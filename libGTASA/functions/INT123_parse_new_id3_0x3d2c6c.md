_Part 1 of 2_ | [Next part](INT123_parse_new_id3_0x3d2c6c_2.md)

---

# Function: `INT123_parse_new_id3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2c6c` |
| **Signature** | `int INT123_parse_new_id3(mpg123_handle * fr, ulong first4bytes)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1525 |
| **Body Range** | `0x3d2c6c` .. `0x3d443f` |

## Function Metadata

**Comment:**

id3.c:527
DWARF DIE: 1f1457
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2c6c
 * Signature: int INT123_parse_new_id3(mpg123_handle * fr, ulong first4bytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: store_id3_text @ 0x3e9e78 | (global)
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: INT123_id3_to_utf8 @ 0x3d2b14 | (global)
 * CALLEE: atof @ 0x324c70 | <EXTERNAL>
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: byte * | byte
 * TYPE: ushort | ushort
 * TYPE: ulong | ulong
 * TYPE: mpg123_text * | mpg123_text
 * TYPE: long | long
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: undefined8 | undefined8
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: uchar | uchar
 * TYPE: size_t * | size_t
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: /DWARF/mpg123.h.in/mpg123_string
pack()
Structure mpg123_string {
   0   char *   8   p   ""
   8    | /DWARF/mpg123.h.in/mpg123_string
pack()
Structure mpg123_string {
   0   char *   8   p   ""
   8   size_t   8   size   ""
   16   size_t   8   fill   ""
}
Length: 24 Alignment: 8
 * TYPE: undefined2 | undefined2
 * TYPE: double | double
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: mpg123_id3v2 * | mpg123_id3v2
 * TYPE: mpg123_pars_struct * | mpg123_pars_struct
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* id3.c:527
   DWARF DIE: 1f1457
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_parse_new_id3(mpg123_handle *fr,ulong first4bytes)

{
  size_t source_size;
  reader **pprVar1;
  long *plVar2;
  mpg123_pars_struct *pmVar3;
  mpg123_id3v2 *pmVar4;
  mpg123_text **ppmVar5;
  size_t *psVar6;
  mpg123_text **ppmVar7;
  size_t *psVar8;
  mpg123_text **ppmVar9;
  size_t *psVar10;
  int *piVar11;
  uint param3;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  uchar uVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  byte *__ptr;
  off_t oVar23;
  byte *pbVar24;
  size_t sVar25;
  undefined8 uVar26;
  byte *pbVar27;
  mpg123_string *pmVar28;
  long lVar29;
  ulong uVar30;
  byte *pbVar31;
  mpg123_text *pmVar32;
  ulong uVar33;
  ushort uVar34;
  byte *source;
  size_t *psVar35;
  ulong uVar36;
  ulong param4;
  mpg123_text *pmVar37;
  size_t sVar38;
  ulong uVar39;
  char *pcVar40;
  byte *pbVar41;
  ulong uVar42;
  float fVar43;
  double dVar44;
  mpg123_text *local_148;
  ulong local_c8;
  uint local_b0;
  byte local_ac;
  uint local_a8;
  ushort local_a4;
  byte local_a2;
  mpg123_string local_a0;
  mpg123_string mStack_88;
  byte local_68;
  byte local_67;
  byte local_66;
  byte local_65;
  byte local_64;
  byte local_63;
  
                    /* Unresolved local var: uchar[6] buf@[DW_OP_fbreg: -88]
                       Unresolved local var: int ret@[???]
                       Unresolved local var: uchar flags@[???]
                       Unresolved local var: ulong length@[???]
                       Unresolved local var: int ret2@[???]
                       Unresolved local var: uchar major@[???] */
  param3 = (uint)first4bytes & 0xff;
  if (param3 == 0xff) {
    return 0;
  }
  pprVar1 = &fr->rd;
  uVar20 = (*(*pprVar1)->read_frame_body)(fr,&local_68,6);
  if ((int)uVar20 < 0) {
    return uVar20;
  }
  if (local_68 == 0xff) {
    return 0;
  }
  if ((char)(local_65 | local_66 | local_64 | local_63) < '\0') {
    if (((byte)(fr->p).flags >> 5 & 1) != 0) {
      return 0;
    }
    fprintf(_stderr,
            "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Bad tag length (not synchsafe): 0x%02x%02x%02x%02x; You got a bad ID3 tag here.\n"
            ,0x247,(uint)local_66,(uint)local_65,(uint)local_64,(uint)local_63);
    return 0;
  }
  plVar2 = &(fr->p).flags;
  param4 = (ulong)local_65 << 0xe | (ulong)local_66 << 0x15 | (ulong)local_64 << 7 | (ulong)local_63
  ;
  pmVar3 = &fr->p;
  uVar20 = (uint)*plVar2;
  if (((uVar20 >> 5 & 1) == 0) && (1 < pmVar3->verbose)) {
    fprintf(_stderr,"Note: ID3v2.%i rev %i tag of %lu bytes\n",param3,(uint)local_68,param4);
    uVar20 = (uint)*plVar2;
  }
  if ((((uVar20 >> 0xd & 1) != 0) || (2 < param3 - 2)) || ((local_67 & 0xf) != 0)) {
    if ((uVar20 >> 5 & 1) == 0) {
      if ((uVar20 >> 0xd & 1) == 0) {
        fprintf(_stderr,
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] warning: ID3v2: Won\'t parse the ID3v2 tag with major version %u and flags 0x%xu - some extra code may be needed\n"
                ,599,param3,(uint)local_67);
      }
      else if (2 < pmVar3->verbose) {
        fwrite("Note: Skipping ID3v2 tag per user request.\n",0x2b,1,_stderr);
      }
    }
    oVar23 = (*(*pprVar1)->skip_bytes)(fr,param4);
    uVar20 = (uint)oVar23;
    if (-1 < (int)uVar20) {
      uVar20 = 1;
    }
    goto joined_r0x003d4414;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uchar * tagdata@[???] */
  pmVar4 = &fr->id3v2;
  pmVar4->version = (uchar)first4bytes;
  __ptr = malloc(param4 + 1);
  if (__ptr == (byte *)0x0) {
    if ((uVar20 >> 5 & 1) == 0) {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: ID3v2: Arrg! Unable to allocate %lu bytes for interpreting ID3v2 data - trying to skip instead.\n"
              ,0x32f,param4);
    }
    oVar23 = (*(*pprVar1)->skip_bytes)(fr,param4);
    return (uint)oVar23 & (int)(uint)oVar23 >> 0x1f;
  }
  uVar20 = (*(*pprVar1)->read_frame_body)(fr,__ptr,(int)param4);
  if ((int)uVar20 < 1) {
    if (((param4 != 0) && (uVar20 != 0xfffffff6)) && (((uint)*plVar2 >> 5 & 1) == 0)) {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: ID3v2: Duh, not able to read ID3v2 tag data.\n"
              ,0x327);
    }
  }
  else {
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ulong tagpos@[???] */
    __ptr[param4] = 0;
    if ((local_67 >> 6 & 1) == 0) {
      local_c8 = 0;
    }
    else {
      bVar12 = *__ptr;
      if (param3 == 3) {
        local_c8 = (ulong)bVar12 << 0x18 | (ulong)__ptr[1] << 0x10 | (ulong)__ptr[2] << 8 |
                   (ulong)__ptr[3];
      }
      else {
        bVar13 = __ptr[1];
        bVar14 = __ptr[2];
        bVar15 = __ptr[3];
        if ((char)(bVar13 | bVar12 | bVar14 | bVar15) < '\0') {
          if (((byte)*plVar2 >> 5 & 1) == 0) {
            fprintf(_stderr,
                    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Bad (non-synchsafe) tag offset: 0x%02x%02x%02x%02x\n"
                    ,0x272,(uint)bVar12,(uint)bVar13,(uint)bVar14,(uint)bVar15);
            uVar20 = 0;
          }
          else {
            uVar20 = 0;
          }
          goto LAB_003d440c;
        }
        local_c8 = (ulong)bVar13 << 0xe | (ulong)bVar12 << 0x15 | (ulong)bVar14 << 7 | (ulong)bVar15
        ;
      }
    }
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: char[5] id@[DW_OP_fbreg: -160]
                       Unresolved local var: ulong fflags@[???]
                       Unresolved local var: ulong framesize@[???] */
    local_ac = 0;
    if (local_c8 < param4 - 10) {
      ppmVar5 = &(fr->id3v2).text;
      psVar6 = &(fr->id3v2).texts;
      ppmVar7 = &(fr->id3v2).comment_list;
      psVar8 = &(fr->id3v2).comments;
      ppmVar9 = &(fr->id3v2).extra;
      psVar10 = &(fr->id3v2).extras;
      do {
        uVar20 = 3;
        lVar29 = 0;
        uVar16 = pmVar4->version;
        if (uVar16 != '\x02') {
          uVar20 = 4;
        }
        uVar42 = (ulong)uVar20;
        do {
          if ((9 < __ptr[lVar29 + local_c8] - 0x30) &&
             (0x19 < (__ptr[lVar29 + local_c8] - 0x41 & 0xff))) goto LAB_003d4404;
          lVar29 = lVar29 + 1;
        } while (lVar29 < (long)uVar42);
        strncpy((char *)&local_b0,(char *)(__ptr + local_c8),uVar42);
        pbVar24 = __ptr + local_c8 + uVar42;
        uVar30 = (ulong)*pbVar24;
        if (pmVar4->version == '\x02') {
          uVar33 = (ulong)pbVar24[2];
          uVar30 = uVar30 << 0x10 | (ulong)pbVar24[1] << 8;
        }
        else if (param3 == 3) {
          uVar33 = (ulong)pbVar24[3];
          uVar30 = uVar30 << 0x18 | (ulong)pbVar24[1] << 0x10 | (ulong)pbVar24[2] << 8;
        }
        else {
          uVar33 = (ulong)pbVar24[3];
          if ((char)(pbVar24[1] | *pbVar24 | pbVar24[2] | pbVar24[3]) < '\0') {
            if (((byte)*plVar2 >> 5 & 1) == 0) {
              fprintf(_stderr,
                      "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: ID3v2: non-syncsafe size of %s frame, skipping the remainder of tag\n"
                      ,0x299,(char *)&local_b0);
            }
            break;
          }
          uVar30 = (ulong)pbVar24[1] << 0xe | uVar30 << 0x15 | (ulong)pbVar24[2] << 7;
        }
        uVar30 = uVar30 | uVar33;
        if ((((byte)*plVar2 >> 5 & 1) == 0) && (2 < pmVar3->verbose)) {
          fprintf(_stderr,"Note: ID3v2 %s frame of size %lu\n",(char *)&local_b0,uVar30);
        }
        uVar42 = local_c8 + uVar42 + uVar42;
        local_c8 = uVar42 + uVar30;
        if (param4 < local_c8) {
          if (((byte)*plVar2 >> 5 & 1) == 0) {
            fprintf(_stderr,
                    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Whoa! ID3v2 frame claims to be larger than the whole rest of the tag.\n"
                    ,0x2a0);
          }
          break;
        }
                    /* Begin: lexical_block_0_0_0_0 - Disjoint
                       Unresolved local var: int head_part@[???]
                       Unresolved local var: ulong pos@[???]
                       Unresolved local var: frame_types tt@[???]
                       Unresolved local var: int i@[???] */
        if (pmVar4->version < 3) {
          uVar34 = 0;
          if (uVar16 != '\x02') goto LAB_003d30ac;
LAB_003d3008:
          uVar33 = 0;
          do {
                    /* Begin: inline int promote_framename(mpg123_handle * fr, char * id)
                       Unresolved local var: size_t i@[???] */
            pcVar40 = (char *)(&ULONG_00922788)[uVar33];
            iVar21 = strncmp((char *)&local_b0,pcVar40,3);
            if (iVar21 == 0) {
              local_b0 = *(undefined4 *)(&ULONG_009228b0)[uVar33];
              if ((((byte)*plVar2 >> 5 & 1) == 0) && (2 < (fr->p).verbose)) {
                fprintf(_stderr,"Translated ID3v2.2 frame %s to %s\n",pcVar40,
                        (char *)(&ULONG_009228b0)[uVar33]);
              }
              goto LAB_003d30ac;
            }
            uVar33 = uVar33 + 1;
          } while (uVar33 < 0x25);
          if ((((byte)*plVar2 >> 5 & 1) == 0) && (2 < (fr->p).verbose)) {
            fprintf(_stderr,"Ignoring untranslated ID3v2.2 frame %c%c%c\n",(uchar)local_b0,
                    local_b0._1_1_,local_b0._2_1_);
          }
        }
        else {
          pbVar24 = __ptr + uVar42;
          uVar42 = uVar42 + 2;
          uVar34 = CONCAT11(*pbVar24,pbVar24[1]);
          local_c8 = local_c8 + 2;
          if (uVar16 == '\x02') goto LAB_003d3008;
LAB_003d30ac:
          if ((uVar34 & 0x8fbc) != 0) {
            if (((byte)*plVar2 >> 5 & 1) == 0) {
              uVar26 = 700;
              pcVar40 = 
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] warning: ID3v2: skipping invalid/unsupported frame\n"
              ;
LAB_003d30d4:
              fprintf(_stderr,pcVar40,uVar26);
            }
            goto LAB_003d4170;
          }
          iVar21 = strncmp(frame_type[0],(char *)&local_b0,4);
          if (iVar21 == 0) {
            iVar21 = 0;
          }
          else {
            iVar21 = strncmp(frame_type[1],(char *)&local_b0,4);
            if (iVar21 == 0) {
              iVar21 = 1;
            }
            else {
              iVar21 = strncmp(frame_type[2],(char *)&local_b0,4);
              if (iVar21 == 0) {
                iVar21 = 2;
              }
              else {
                iVar22 = strncmp(frame_type[3],(char *)&local_b0,4);
                iVar21 = 3;
                if (iVar22 != 0) {
                  iVar21 = -2;
                }
              }
            }
          }
          if ((uchar)local_b0 == 'T' && iVar21 != 1) {
            iVar21 = -1;
          }
          if (iVar21 == -2) goto LAB_003d4170;
          bVar18 = (local_67 & 0x80) != 0;
                    /* Begin: lexical_block_0_0_0_0_1 - Disjoint
                       Unresolved local var: int rva_mode@[???]
                       Unresolved local var: uchar * realdata@[???]
                       Unresolved local var: ulong realsize@[???] */
          bVar19 = (uVar34 & 2) != 0;
          pbVar24 = __ptr + uVar42;
          uVar33 = uVar30;
          if (bVar18 || bVar19) {
                    /* Begin: lexical_block_0_0_0_0_1_0 - Disjoint
                       Unresolved local var: ulong ipos@[???]
                       Unresolved local var: ulong opos@[???] */
            pbVar24 = malloc(uVar30);
            if (pbVar24 == (byte *)0x0) {
              if (((byte)*plVar2 >> 5 & 1) == 0) {
                uVar26 = 0x2d5;
                pcVar40 = 
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: ID3v2: unable to allocate working buffer for de-unsync\n"
                ;
                goto LAB_003d30d4;
              }
              goto LAB_003d4170;
            }
            uVar33 = 1;
            *pbVar24 = __ptr[uVar42];
            uVar36 = uVar42;
            while (uVar39 = uVar36, uVar39 + 1 < uVar42 + uVar30) {
              if ((__ptr[uVar39 + 1] != 0) || (uVar36 = uVar39 + 1, __ptr[uVar39] != 0xff)) {
                pbVar24[uVar33] = __ptr[uVar39 + 1];
                uVar33 = uVar33 + 1;
                uVar36 = uVar39 + 1;
              }
            }
          }
          switch(iVar21) {
          case 0:
          case 3:
                    /* Begin: inline void process_comment(mpg123_handle * fr, frame_types tt, char *
                       realdata, size_t realsize, int rva_level, char * id)
                       Unresolved local var: char * descr@[???]
                       Unresolved local var: mpg123_text * xcom@[???]
                       Unresolved local var: char * lang@[???] */
            pbVar27 = pbVar24 + 4;
            bVar12 = *pbVar24;
            if ((int)uVar33 < 4) {
              if (((byte)*plVar2 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Invalid frame size of %lu (too small for anything).\n"
                        ,0x147,uVar33);
              }
              break;
            }
            if (iVar21 == 3) {
                    /* Begin: inline mpg123_text * add_id3_text(mpg123_text * * list, size_t * size)
                       Unresolved local var: mpg123_text * x@[???] */
              sVar25 = *psVar6 * 0x38 + 0x38;
                    /* Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
              if (*ppmVar5 == (mpg123_text *)0x0) {
                local_148 = malloc(sVar25);
              }
              else {
                local_148 = realloc(*ppmVar5,sVar25);
              }
              if (local_148 == (mpg123_text *)0x0) goto LAB_003d3758;
              *ppmVar5 = local_148;
              psVar35 = psVar6;
LAB_003d3718:
                    /* Begin: inline void init_mpg123_text(mpg123_text * txt) */
              local_148 = local_148 + *psVar35;
              *psVar35 = *psVar35 + 1;
              local_148->id[3] = '\0';
              local_148->id[1] = '\0';
              local_148->id[2] = '\0';
              local_148->lang[0] = '\0';
              local_148->lang[1] = '\0';
              local_148->lang[2] = '\0';
              local_148->id[0] = '\0';
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
              (local_148->text).fill = 0;
              (local_148->text).size = 0;
              (local_148->text).p = (char *)0x0;
              (local_148->description).fill = 0;
              (local_148->description).size = 0;
              (local_148->description).p = (char *)0x0;
              if (((byte)*plVar2 >> 5 & 1) == 0) goto LAB_003d3764;
LAB_003d3774:
              if (local_148 != (mpg123_text *)0x0) goto LAB_003d377c;
LAB_003d3ed4:
              if (((byte)*plVar2 >> 5 & 1) != 0) break;
              fprintf(_stderr,
                      "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Unable to attach new comment!\n"
                      ,0x14e);
LAB_003d3cf8:
              if (!bVar18 && !bVar19) goto LAB_003d4170;
            }
            else {
                    /* Begin: inline mpg123_text * add_id3_text(mpg123_text * * list, size_t * size)
                       Unresolved local var: mpg123_text * x@[???] */
              sVar25 = *psVar8 * 0x38 + 0x38;
                    /* Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
              if (*ppmVar7 == (mpg123_text *)0x0) {
                local_148 = malloc(sVar25);
              }
              else {
                local_148 = realloc(*ppmVar7,sVar25);
              }
              if (local_148 != (mpg123_text *)0x0) {
                *ppmVar7 = local_148;
                psVar35 = psVar8;
                goto LAB_003d3718;
              }
LAB_003d3758:
              local_148 = (mpg123_text *)0x0;
              if (((byte)*plVar2 >> 5 & 1) != 0) goto LAB_003d3774;
LAB_003d3764:
              if (pmVar3->verbose < 4) goto LAB_003d3774;
              pcVar40 = "unknown!";
                    /* Begin: inline char * enc_name(int enc) */
              if ((ulong)(long)(char)*pbVar24 < 4) {
                pcVar40 = (&PTR_s_Latin_1_00922c60)[(char)*pbVar24];
              }
              fprintf(_stderr,"Note: Storing comment from %s encoding\n",pcVar40);
              if (local_148 == (mpg123_text *)0x0) goto LAB_003d3ed4;
LAB_003d377c:
              local_148->lang[2] = pbVar24[3];
              *(undefined2 *)local_148->lang = *(undefined2 *)(pbVar24 + 1);
              *(undefined4 *)local_148->id = local_b0;
              uVar42 = uVar33 - 4;
                    /* Begin: inline char * next_text(char * prev, int encoding, size_t limit)
                       Unresolved local var: char * text@[???]
                       Unresolved local var: size_t width@[???] */
              source = pbVar24 + 3;
              *source = bVar12;
              pbVar31 = pbVar27;
              if (0 < (long)uVar42) {
                uVar30 = (ulong)encoding_widths[bVar12];
                lVar29 = 0;
                pbVar41 = pbVar27;
                do {
                  if (*pbVar41 == 0) {
                    if (uVar42 - lVar29 < uVar30) goto LAB_003d3984;
                    uVar36 = 1;
                    /* Begin: lexical_block_0_0_0_0_1_1_3_0
                       Unresolved local var: size_t i@[???] */
                    if ((ulong)bVar12 - 1 < 2) {
                      do {
                        if (pbVar41[uVar36] != 0) break;
                        uVar36 = uVar36 + 1;
                      } while (uVar36 < uVar30);
                    }
                    pbVar31 = pbVar41 + uVar30;
                    if (uVar36 == uVar30) break;
                  }
                  pbVar31 = pbVar41 + uVar30;
                  lVar29 = (long)pbVar31 - (long)pbVar27;
                  pbVar41 = pbVar31;
                } while (lVar29 < (long)uVar42);
              }
              if ((pbVar31 != (byte *)0x0) &&
                 (uVar30 = (long)pbVar31 - (long)pbVar27, uVar30 < uVar42)) {
                    /* Begin: inline void init_mpg123_text(mpg123_text * txt) */
                local_a2 = 0;
                local_a4 = 0;
                local_a8 = 0;
                mStack_88.p = (char *)0x0;
                local_a0.fill = 0;
                mStack_88.fill = 0;
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
                mStack_88.size = 0;
                local_a0.size = 0;
                local_a0.p = (char *)0x0;
                store_id3_text(&local_148->description,(char *)source,uVar30 + 1,
                               ((uint)*plVar2 >> 5 ^ 0xffffffff) & 1,(uint)*plVar2 & 0x800);
                    /* Begin: inline void store_id3_text(mpg123_string * sb, char * source, size_t
                       source_size, int noquiet, int notranslate) */
                if ((iVar21 == 0) &&
                   (((uVar30 + 1 != 0 &&
                     (uVar20 = ((uint)*plVar2 >> 5 ^ 0xffffffff) & 1,
                     INT123_id3_to_utf8(&local_a0,*source,pbVar27,uVar30,uVar20), uVar20 != 0)) &&
                    (local_a0.fill == 0)))) {
                  fprintf(_stderr,
                          "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: unable to convert string to UTF-8 (out of memory, junk input?)!\n"
                          ,0xd7);
                }
                pbVar31[-1] = bVar12;
                store_id3_text(&local_148->text,(char *)(pbVar31 + -1),
                               (size_t)(pbVar24 + (uVar33 - (long)pbVar31) + 1),
                               ((uint)*plVar2 >> 5 ^ 0xffffffff) & 1,(uint)*plVar2 & 0x800);
                pcVar40 = local_a0.p;
                if ((((byte)*plVar2 >> 5 & 1) == 0) && (3 < pmVar3->verbose)) {
                  fprintf(_stderr,"Note: ID3 comm/uslt desc of length %lu.\n",
                          (local_148->description).fill);
                  fprintf(_stderr,"Note: ID3 comm/uslt text of length %lu.\n",(local_148->text).fill
                         );
                  pcVar40 = local_a0.p;
                }
                local_a0.p = pcVar40;
                if ((local_a0.fill != 0) && (iVar21 == 0)) {
                    /* Begin: lexical_block_0_0_0_0_1_1_5 - Disjoint
                       Unresolved local var: int rva_mode@[???] */
                  iVar21 = strcasecmp(pcVar40,"rva");
                  if ((iVar21 == 0) ||
                     (((iVar21 = strcasecmp(pcVar40,"rva_mix"), iVar21 == 0 ||
                       (iVar21 = strcasecmp(pcVar40,"rva_track"), iVar21 == 0)) ||
                      (iVar21 = strcasecmp(pcVar40,"rva_radio"), iVar21 == 0)))) {
                    lVar29 = 0;
                  }
                  else {
                    iVar21 = strcasecmp(pcVar40,"rva_album");
                    if (((iVar21 != 0) &&
                        (iVar21 = strcasecmp(pcVar40,"rva_audiophile"), iVar21 != 0)) &&
                       (iVar21 = strcasecmp(pcVar40,"rva_user"), iVar21 != 0)) goto LAB_003d3cb0;
                    lVar29 = 1;
                  }
                  piVar11 = (fr->rva).level + lVar29;
                  if (*piVar11 < 2) {
                    /* Begin: inline void store_id3_text(mpg123_string * sb, char * source, size_t
                       source_size, int noquiet, int notranslate) */
                    if (((pbVar24 + (uVar33 - (long)pbVar31) + 1 != (byte *)0x0) &&
                        (uVar20 = ((uint)*plVar2 >> 5 ^ 0xffffffff) & 1,
                        INT123_id3_to_utf8(&mStack_88,pbVar31[-1],pbVar31,
                                           (size_t)(pbVar24 + (uVar33 - (long)pbVar31)),uVar20),
                        uVar20 != 0)) && (mStack_88.fill == 0)) {
                      fprintf(_stderr,
                              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: unable to convert string to UTF-8 (out of memory, junk input?)!\n"
                              ,0xd7);
                    }
                    if (mStack_88.fill != 0) {
                      dVar44 = atof(mStack_88.p);
                      (fr->rva).gain[lVar29] = (float)dVar44;
                      if ((((byte)*plVar2 >> 5 & 1) == 0) && (2 < pmVar3->verbose)) {
                        fprintf(_stderr,"Note: RVA value %fdB\n",(double)(float)dVar44);
                      }
                      (fr->rva).peak[lVar29] = 0.0;
                      *piVar11 = 1;
                    }
                  }
                }
LAB_003d3cb0:
                    /* Begin: inline void free_mpg123_text(mpg123_text * txt)
                       Begin: inline void mpg123_free_string(mpg123_string * sb) */
                if (mStack_88.p != (char *)0x0) {
                  free(mStack_88.p);
                }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
                mStack_88.size = 0;
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
                if (local_a0.p != (char *)0x0) {
                  free(local_a0.p);
                }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
                local_a0.size = 0;
                pmVar28 = &local_a0;
LAB_003d3cf0:
                pmVar28->p = (char *)0x0;
                goto LAB_003d3cf8;
              }
LAB_003d3984:
              if (((byte)*plVar2 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: No comment text / valid description?\n"
                        ,0x159);
              }
                    /* Begin: inline void pop_id3_text(mpg123_text * * list, size_t * size)
                       Unresolved local var: mpg123_text * x@[???] */
              if (*psVar8 == 0) break;
              lVar29 = *psVar8 - 1;
                    /* Begin: inline void free_mpg123_text(mpg123_text * txt) */
              pmVar37 = *ppmVar7;
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
              pcVar40 = pmVar37[lVar29].text.p;
              if (pcVar40 != (char *)0x0) {
                free(pcVar40);
              }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
              pmVar37[lVar29].text.size = 0;
              pmVar37[lVar29].text.fill = 0;
              pmVar37[lVar29].text.p = (char *)0x0;
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
              pcVar40 = pmVar37[lVar29].description.p;
              if (pcVar40 != (char *)0x0) {
                free(pcVar40);
              }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
              pmVar37[lVar29].description.size = 0;
              pmVar37[lVar29].description.fill = 0;
              pmVar37[lVar29].description.p = (char *)0x0;
              pmVar37 = *ppmVar7;
              if (*psVar8 < 2) {
                free(pmVar37);
                *ppmVar7 = (mpg123_text *)0x0;
                pmVar28 = (mpg123_string *)psVar8;
                goto LAB_003d3cf0;
              }
              sVar25 = *psVar8 * 0x38 - 0x38;
                    /* Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
              if (pmVar37 == (mpg123_text *)0x0) {
                pmVar37 = malloc(sVar25);
              }
              else {
                pmVar37 = realloc(pmVar37,sVar25);
              }
              if (pmVar37 == (mpg123_text *)0x0) break;
              *ppmVar7 = pmVar37;
              *psVar8 = *psVar8 - 1;
              if (!bVar18 && !bVar19) goto LAB_003d4170;
            }
            goto LAB_003d4168;
          case 1:
                    /* Begin: inline void process_extra(mpg123_handle * fr, char * realdata, size_t
                       realsize, int rva_level, char * id)
                       Unresolved local var: char * descr@[???]
                       Unresolved local var: char * text@[???] */
            pbVar27 = pbVar24 + 1;
            bVar12 = *pbVar24;
            if ((int)uVar33 < 1) {
              if (((byte)*plVar2 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Invalid frame size of %lu (too small for anything).\n"
                        ,0x199,uVar33);
              }
            }
            else {
              uVar42 = uVar33 - 1;
                    /* Begin: inline char * next_text(char * prev, int encoding, size_t limit)
                       Unresolved local var: char * text@[???]
                       Unresolved local var: size_t width@[???] */
              local_148 = (mpg123_text *)pbVar27;
              if (0 < (long)uVar42) {
                lVar29 = 0;
                uVar30 = (ulong)encoding_widths[bVar12];
                pbVar31 = pbVar27;
                do {
                  if (*pbVar31 == 0) {
                    if (uVar42 - lVar29 < uVar30) {
                      local_148 = (mpg123_text *)0x0;
                      bVar13 = (byte)*plVar2;
                      goto joined_r0x003d3d64;
                    }
                    uVar36 = 1;
                    /* Begin: lexical_block_0_0_0_0_1_3_0_0
                       Unresolved local var: size_t i@[???] */
                    if ((ulong)bVar12 - 1 < 2) {
                      do {
                        if (pbVar31[uVar36] != 0) break;
                        uVar36 = uVar36 + 1;
                      } while (uVar36 < uVar30);
                    }
                    local_148 = (mpg123_text *)(pbVar31 + uVar30);
                    if (uVar36 == uVar30) break;
                  }
                  local_148 = (mpg123_text *)(pbVar31 + uVar30);
                  lVar29 = (long)local_148 - (long)pbVar27;
                  pbVar31 = (byte *)local_148;
                } while (lVar29 < (long)uVar42);
              }
              if (uVar42 <= (ulong)((long)local_148 - (long)pbVar27)) {
                local_148 = (mpg123_text *)0x0;
              }
              bVar13 = (byte)*plVar2;
joined_r0x003d3d64:
              if (((bVar13 >> 5 & 1) == 0) && (3 < pmVar3->verbose)) {
                pcVar40 = "unknown!";
                    /* Begin: inline char * enc_name(int enc) */
                if (bVar12 < 4) {
                  pcVar40 = (&PTR_s_Latin_1_00922c60)[(char)bVar12];
                }
                fprintf(_stderr,"Note: Storing extra from %s encoding\n",pcVar40);
                if (local_148 != (mpg123_text *)0x0) goto LAB_003d343c;
LAB_003d3f6c:
                if (((byte)*plVar2 >> 5 & 1) != 0) break;
                uVar26 = 0x1a0;
                pcVar40 = 
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: No extra frame text / valid description?\n"
                ;
              }
              else {
                if (local_148 == (mpg123_text *)0x0) goto LAB_003d3f6c;
LAB_003d343c:
                    /* Begin: inline mpg123_text * add_id3_text(mpg123_text * * list, size_t * size)
                       Unresolved local var: mpg123_text * x@[???] */
                pmVar37 = *ppmVar9;
                sVar25 = *psVar10 * 0x38 + 0x38;
                    /* Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
                if (pmVar37 == (mpg123_text *)0x0) {
                  pmVar37 = malloc(sVar25);
                }
                else {
                  pmVar37 = realloc(pmVar37,sVar25);
                }
                if (pmVar37 != (mpg123_text *)0x0) {
                    /* Begin: inline void init_mpg123_text(mpg123_text * txt) */
                  *ppmVar9 = pmVar37;
                  sVar38 = *psVar10;
                  pmVar32 = pmVar37 + sVar38;
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
                  *psVar10 = sVar38 + 1;
                  (pmVar32->description).size = 0;
                  (pmVar32->description).p = (char *)0x0;
                  pmVar32->id[3] = '\0';
                  pmVar32->id[1] = '\0';
                  pmVar32->id[2] = '\0';
                  pmVar32->lang[0] = '\0';
                  pmVar32->lang[1] = '\0';
                  pmVar32->lang[2] = '\0';
                  pmVar32->id[0] = '\0';
                  (pmVar32->text).fill = 0;
                  (pmVar32->text).size = 0;
                  (pmVar32->text).p = (char *)0x0;
                  (pmVar32->description).fill = 0;
                  if (pmVar32 != (mpg123_text *)0x0) {
                    *(undefined4 *)pmVar37[sVar38].id = local_b0;
                    /* Begin: inline void init_mpg123_text(mpg123_text * txt) */
                    local_a2 = 0;
                    local_a4 = 0;
                    local_a8 = 0;
                    mStack_88.p = (char *)0x0;
                    local_a0.fill = 0;
                    mStack_88.fill = 0;
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
                    mStack_88.size = 0;
                    local_a0.size = 0;
                    local_a0.p = (char *)0x0;
                    source_size = ((long)local_148 - (long)pbVar27) + 1;
                    store_id3_text(&pmVar32->description,(char *)pbVar24,source_size,
                                   ((uint)*plVar2 >> 5 ^ 0xffffffff) & 1,(uint)*plVar2 & 0x800);
                    /* Begin: inline void store_id3_text(mpg123_string * sb, char * source, size_t
                       source_size, int noquiet, int notranslate) */
                    if (((source_size != 0) &&
                        (uVar20 = ((uint)*plVar2 >> 5 ^ 0xffffffff) & 1,
                        INT123_id3_to_utf8(&local_a0,*pbVar24,pbVar27,
                                           (long)local_148 - (long)pbVar27,uVar20), uVar20 != 0)) &&
                       (local_a0.fill == 0)) {
                      fprintf(_stderr,
                              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: unable to convert string to UTF-8 (out of memory, junk input?)!\n"
                              ,0xd7);
                    }
                    *(byte *)((long)local_148 + -1) = bVar12;
                    pbVar27 = pbVar24 + (uVar33 - (long)local_148);
                    store_id3_text(&pmVar37[sVar38].text,(char *)((long)local_148 + -1),
                                   (size_t)(pbVar27 + 1),((uint)*plVar2 >> 5 ^ 0xffffffff) & 1,
                                   (uint)*plVar2 & 0x800);
                    pcVar40 = local_a0.p;
                    if (local_a0.fill != 0) {
                    /* Begin: lexical_block_0_0_0_0_1_3_5 - Disjoint
                       Unresolved local var: int is_peak@[???]
                       Unresolved local var: int rva_mode@[???] */
                      iVar21 = strncasecmp(local_a0.p,"replaygain_track_",0x11);
                      if (iVar21 == 0) {
                        if ((((byte)*plVar2 >> 5 & 1) == 0) && (2 < pmVar3->verbose)) {
                          fwrite("Note: RVA ReplayGain track gain/peak\n",0x25,1,_stderr);
                          pcVar40 = local_a0.p;
                        }
                        iVar21 = strcasecmp(pcVar40,"replaygain_track_peak");
                        if (iVar21 == 0) {
                          lVar29 = 0;
                          bVar17 = true;
                        }
                        else {
                          iVar21 = strcasecmp(pcVar40,"replaygain_track_gain");
                          if (iVar21 != 0) goto LAB_003d4128;
                          bVar17 = false;
                          lVar29 = 0;
                        }
                      }
                      else {
                        iVar21 = strncasecmp(pcVar40,"replaygain_album_",0x11);
                        if (iVar21 != 0) goto LAB_003d4128;
                        if ((((byte)*plVar2 >> 5 & 1) == 0) && (2 < pmVar3->verbose)) {
                          fwrite("Note: RVA ReplayGain album gain/peak\n",0x25,1,_stderr);
                          pcVar40 = local_a0.p;
                        }
                        iVar21 = strcasecmp(pcVar40,"replaygain_album_peak");
                        if (iVar21 == 0) {
                          bVar17 = true;
                        }
                        else {
                          iVar21 = strcasecmp(pcVar40,"replaygain_album_gain");
                          if (iVar21 != 0) goto LAB_003d4128;
                          bVar17 = false;
                        }
                        lVar29 = 1;
                      }
                      piVar11 = (fr->rva).level + lVar29;
                      if (*piVar11 < 3) {
                    /* Begin: inline void store_id3_text(mpg123_string * sb, char * source, size_t
                       source_size, int noquiet, int notranslate) */
                        if (((pbVar27 + 1 != (byte *)0x0) &&
                            (uVar20 = ((uint)*plVar2 >> 5 ^ 0xffffffff) & 1,
                            INT123_id3_to_utf8(&mStack_88,*(byte *)((long)local_148 + -1),
                                               (uchar *)local_148,(size_t)pbVar27,uVar20),
                            uVar20 != 0)) && (mStack_88.fill == 0)) {
                          fprintf(_stderr,
                                  "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: unable to convert string to UTF-8 (out of memory, junk input?)!\n"
                                  ,0xd7);
                        }
                        if (mStack_88.fill != 0) {
                          dVar44 = atof(mStack_88.p);
                          fVar43 = (float)dVar44;
                          if (bVar17) {
                            (fr->rva).peak[lVar29] = fVar43;
                            if ((((byte)*plVar2 >> 5 & 1) == 0) && (2 < pmVar3->verbose)) {
                              pcVar40 = "Note: RVA peak %f\n";
LAB_003d420c:
                              fprintf(_stderr,pcVar40,(double)fVar43);
                            }
                          }
                          else {
                            (fr->rva).gain[lVar29] = fVar43;
                            if ((((byte)*plVar2 >> 5 & 1) == 0) && (2 < pmVar3->verbose)) {
                              pcVar40 = "Note: RVA gain %fdB\n";
                              goto LAB_003d420c;
                            }
                          }
                          *piVar11 = 2;
                        }
                      }
                    }
LAB_003d4128:
                    /* Begin: inline void free_mpg123_text(mpg123_text * txt)
                       Begin: inline void mpg123_free_string(mpg123_string * sb) */
                    if (mStack_88.p != (char *)0x0) {
                      free(mStack_88.p);
                    }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
                    mStack_88.size = 0;
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
                    if (local_a0.p != (char *)0x0) {
                      free(local_a0.p);
                    }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
                    local_a0.size = 0;
                    break;
                  }
                }
                if (((byte)*plVar2 >> 5 & 1) != 0) break;
                uVar26 = 0x1a6;
                pcVar40 = 
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Unable to attach new extra text!\n"
                ;
              }
              fprintf(_stderr,pcVar40,uVar26);
            }
            break;
          case 2:
            if ((((byte)*plVar2 >> 5 & 1) == 0) && (2 < pmVar3->verbose)) {
              fprintf(_stderr,"Note: RVA2 identification \"%s\"\n",(char *)pbVar24);
            }
            iVar21 = strncasecmp((char *)pbVar24,"album",5);
            if (((iVar21 == 0) ||
                (iVar21 = strncasecmp((char *)pbVar24,"audiophile",10), iVar21 == 0)) ||
               (iVar21 = strncasecmp((char *)pbVar24,"user",4), iVar21 == 0)) {
              lVar29 = 1;
            }
            else {
              lVar29 = 0;
            }
            piVar11 = (fr->rva).level + lVar29;
            if ((*piVar11 < 4) && (sVar25 = strlen((char *)pbVar24), pbVar24[sVar25 + 1] == 1)) {
              fVar43 = (float)(int)CONCAT11(pbVar24[sVar25 + 2],pbVar24[sVar25 + 3]) * 0.001953125;
              (fr->rva).gain[lVar29] = fVar43;
              if ((((byte)*plVar2 >> 5 & 1) == 0) && (2 < pmVar3->verbose)) {
                fprintf(_stderr,"Note: RVA value %fdB\n",(double)fVar43);
              }
              (fr->rva).peak[lVar29] = 0.0;
              *piVar11 = 3;
            }
            break;
          case -1:
                    /* Begin: inline void process_text(mpg123_handle * fr, char * realdata, size_t
                       realsize, char * id)
                       Unresolved local var: mpg123_text * t@[???]
                       Begin: inline mpg123_text * add_id3_text(mpg123_text * * list, size_t * size)
                       Unresolved local var: mpg123_text * x@[???] */
            sVar25 = *psVar6 * 0x38 + 0x38;
                    /* Begin: inline void * INT123_safe_realloc(void * ptr, size_t size) */
            if (*ppmVar5 == (mpg123_text *)0x0) {
              pmVar37 = malloc(sVar25);
              if (pmVar37 == (mpg123_text *)0x0) goto LAB_003d361c;
LAB_003d3328:
                    /* Begin: inline void init_mpg123_text(mpg123_text * txt) */
              *ppmVar5 = pmVar37;
              pmVar37 = pmVar37 + *psVar6;
              *psVar6 = *psVar6 + 1;
              pmVar37->id[3] = '\0';
              pmVar37->id[1] = '\0';
              pmVar37->id[2] = '\0';
              pmVar37->lang[0] = '\0';
              pmVar37->lang[1] = '\0';
              pmVar37->lang[2] = '\0';
              pmVar37->id[0] = '\0';
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
              (pmVar37->text).fill = 0;
              (pmVar37->text).size = 0;
              (pmVar37->text).p = (char *)0x0;
              (pmVar37->description).fill = 0;
              (pmVar37->description).size = 0;
              (pmVar37->description).p = (char *)0x0;
              bVar12 = (byte)*plVar2;
            }
            else {
              pmVar37 = realloc(*ppmVar5,sVar25);
              if (pmVar37 != (mpg123_text *)0x0) goto LAB_003d3328;
LAB_003d361c:
              pmVar37 = (mpg123_text *)0x0;
              bVar12 = (byte)*plVar2;
            }
            if (((bVar12 >> 5 & 1) == 0) && (3 < pmVar3->verbose)) {
              pcVar40 = "unknown!";
                    /* Begin: inline char * enc_name(int enc) */
              if ((ulong)(long)(char)*pbVar24 < 4) {
                pcVar40 = (&PTR_s_Latin_1_00922c60)[(char)*pbVar24];
              }
              fprintf(_stderr,"Note: Storing text from %s encoding\n",pcVar40);
            }
            if (pmVar37 == (mpg123_text *)0x0) {
              if (((byte)*plVar2 >> 5 & 1) == 0) {
                fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Unable to attach new text!\n"
                        ,0x12e);
              }
            }
            else {
              *(undefined4 *)((long)pmVar37 + 3) = local_b0;
              store_id3_text((mpg123_string *)((long)pmVar37 + 0x20),(char *)pbVar24,uVar33,
                             ((uint)*plVar2 >> 5 ^ 0xffffffff) & 1,(uint)*plVar2 & 0x800);
              if ((((byte)*plVar2 >> 5 & 1) == 0) && (3 < pmVar3->verbose)) {
                fprintf(_stderr,"Note: ID3v2 %c%c%c%c text frame: %s\n",(uchar)local_b0,
                        local_b0._1_1_,local_b0._2_1_,local_b0._3_1_,
                        ((mpg123_string *)((long)pmVar37 + 0x20))->p);
              }
            }
            break;
          default:
            if (((byte)*plVar2 >> 5 & 1) == 0) {
              fprintf(_stderr,
                      "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: ID3v2: unknown frame type %i\n"
                      ,0x311,iVar21);
            }
          }
          if (bVar18 || bVar19) {
LAB_003d4168:
            free(pbVar24);
          }
        }
LAB_003d4170:
      } while (local_c8 < param4 - 10);
    }
LAB_003d4404:
    uVar20 = 1;
  }
LAB_003d440c:
  free(__ptr);
joined_r0x003d4414:
  if ((local_67 >> 4 & 1) == 0) {
    return uVar20;
  }
  if (0 < (int)uVar20) {
    oVar23 = (*(*pprVar1)->skip_bytes)(fr,param4);
    if (-1 < (int)(uint)oVar23) {
      return uVar20;
    }
    return (uint)oVar23;
  }
  return uVar20;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d2c94` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40b8, 4), (const, 0xff, 4)` | Bitwise AND |
| 1 | `0x3d2c94` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x3d2c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 3 | `0x3d2ca0` | **CBRANCH** | `` | `(ram, 0x3d2cac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d2cb0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3d2cb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 6 | `0x3d2cb8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3d2cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x3d2cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3d2cc8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 10 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 1)` | `(stack, 0xffffffffffffff98, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff99, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff9a, 1)` | `(stack, 0xffffffffffffff9a, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff9b, 1)` | `(stack, 0xffffffffffffff9b, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 1)` | `(stack, 0xffffffffffffff9c, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff9d, 1)` | `(stack, 0xffffffffffffff9d, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3d2cc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3d2cc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3d2cd0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000193a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 25 | `0x3d2cd0` | **CBRANCH** | `` | `(ram, 0x3d2edc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3d2cd0` | **CAST** | `(unique, 0x1000193a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 27 | `0x3d2cd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| 28 | `0x3d2cd8` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(stack, 0xffffffffffffff98, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x3d2cdc` | **CBRANCH** | `` | `(ram, 0x3d2ca4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3d2ce0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff9a, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x3d2ce4` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(stack, 0xffffffffffffff9b, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x3d2ce8` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(stack, 0xffffffffffffff9c, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3d2cec` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(stack, 0xffffffffffffff9d, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x3d2cf0` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffff9b, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x3d2cf0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff9a, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x3d2cf0` | **INT_OR** | `(unique, 0x10000670, 1)` | `(stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9a, 1)` | Bitwise OR |
| 37 | `0x3d2cf4` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(stack, 0xffffffffffffff9c, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0x3d2cf4` | **INT_OR** | `(unique, 0x10000671, 1)` | `(unique, 0x10000670, 1), (stack, 0xffffffffffffff9c, 1)` | Bitwise OR |
| 39 | `0x3d2cf8` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(stack, 0xffffffffffffff9d, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x3d2cf8` | **INT_OR** | `(unique, 0x10000672, 1)` | `(unique, 0x10000671, 1), (stack, 0xffffffffffffff9d, 1)` | Bitwise OR |
| 41 | `0x3d2d00` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000193e, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 42 | `0x3d2d00` | **CBRANCH** | `` | `(ram, 0x3d2da8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3d2d00` | **CAST** | `(unique, 0x1000193e, 1)` | `(unique, 0x10000672, 1)` | Type cast without changing bit representation |
| 44 | `0x3d2d08` | **INT_LEFT** | `(register, 0x4048, 8)` | `(register, 0x4020, 8), (const, 0xe, 8)` | Left bit shift |
| 45 | `0x3d2d0c` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3d2d0c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000a2e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3d2d14` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x15, 4)` | Left bit shift |
| 48 | `0x3d2d14` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 49 | `0x3d2d18` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 50 | `0x3d2d1c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4028, 8), (const, 0x7, 4)` | Left bit shift |
| 51 | `0x3d2d1c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 52 | `0x3d2d20` | **INT_OR** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4030, 8)` | Bitwise OR |
| 53 | `0x3d2d28` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3d2d2c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40c0, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x3d2d2c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 56 | `0x3d2d2c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 57 | `0x3d2d2c` | **CBRANCH** | `` | `(ram, 0x3d2d3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3d2d2c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 59 | `0x3d2d30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a46, 8)` | Load value from memory address |
| 60 | `0x3d2d30` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3d2d38` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x1, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 62 | `0x3d2d38` | **CBRANCH** | `` | `(ram, 0x3d2e5c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3d2d3c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001597, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x3d2d3c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 65 | `0x3d2d3c` | **INT_NOTEQUAL** | `(unique, 0x1000159b, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x3d2d3c` | **CBRANCH** | `` | `(ram, 0x3d2e84, 1), (unique, 0x1000159b, 1)` | Conditional branch based on boolean condition |
| 67 | `0x3d2d3c` | **MULTIEQUAL** | `(unique, 0x10001597, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3d2d3c` | **MULTIEQUAL** | `(unique, 0x1000159c, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3d2d3c` | **MULTIEQUAL** | `(unique, 0x100015a0, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3d2d3c` | **MULTIEQUAL** | `(unique, 0x100015a1, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3d2d3c` | **MULTIEQUAL** | `(unique, 0x100015a5, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3d2d3c` | **MULTIEQUAL** | `(unique, 0x100015a7, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3d2d3c` | **MULTIEQUAL** | `(unique, 0x100015a8, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3d2d3c` | **MULTIEQUAL** | `(unique, 0x100015b0, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3d2d3c` | **MULTIEQUAL** | `(unique, 0x100015b8, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3d2d40` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x2, 4)` | Integer subtraction |
| 77 | `0x3d2d48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 78 | `0x3d2d48` | **CBRANCH** | `` | `(ram, 0x3d2e84, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3d2d4c` | **INT_AND** | `(unique, 0x100006cb, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0xf, 1)` | Bitwise AND |
| 80 | `0x3d2d50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100006cb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x3d2d50` | **CBRANCH** | `` | `(ram, 0x3d2e84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3d2d58` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3d2d5c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 84 | `0x3d2d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a56, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 85 | `0x3d2d60` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x3d2d60` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100015a8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3d2d60` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x3d2d64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 89 | `0x3d2d64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000159c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3d2d64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100015a0, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3d2d64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100015a1, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3d2d64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x100015a5, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3d2d64` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x100015a7, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3d2d64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3d2d64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100015b0, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3d2d64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100015b8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3d2d6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x3d2d6c` | **CBRANCH** | `` | `(ram, 0x3d2ddc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3d2d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 100 | `0x3d2d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x3d2d80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x3d2d84` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 103 | `0x3d2d84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3d2d84` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3d2d84` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3d2d84` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3d2d84` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3d2d84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3d2d84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3d2d84` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3d2d84` | **SUBPIECE** | `(unique, 0x10000802, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 112 | `0x3d2d90` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001947, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 113 | `0x3d2d90` | **CBRANCH** | `` | `(ram, 0x3d2dfc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3d2d90` | **CAST** | `(unique, 0x10001947, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 115 | `0x3d2d94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x3d2d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x3d2d94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3d2d9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000401, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 119 | `0x3d2d9c` | **CBRANCH** | `` | `(ram, 0x3d2e30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3d2d9c` | **INT_RIGHT** | `(unique, 0x10000400, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 121 | `0x3d2d9c` | **INT_AND** | `(unique, 0x10000401, 1)` | `(unique, 0x10000400, 1), (const, 0x1, 1)` | Bitwise AND |
| 122 | `0x3d2da0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 123 | `0x3d2da4` | **BRANCH** | `` | `(ram, 0x3d2f34, 1)` | Unconditional jump to target address |
| 124 | `0x3d2dac` | **LOAD** | `(unique, 0x100015ea, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x3d2dac` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x3d2dac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000a66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3d2dac` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100015ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x3d2db0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000678, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x3d2db0` | **CBRANCH** | `` | `(ram, 0x3d2ca4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3d2db0` | **INT_RIGHT** | `(unique, 0x10000677, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x3d2db0` | **INT_AND** | `(unique, 0x10000678, 1)` | `(unique, 0x10000677, 1), (const, 0x1, 1)` | Bitwise AND |
| 132 | `0x3d2dd0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000084e, 8), (con...` | Direct function call |
| 133 | `0x3d2dd0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x74a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3d2dd0` | **COPY** | `(unique, 0x1000084e, 8)` | `(const, 0x81d427, 8)` | Direct copy/assignment of a value |
| 135 | `0x3d2ddc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001597, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x3d2ddc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 137 | `0x3d2ddc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 138 | `0x3d2ddc` | **CBRANCH** | `` | `(ram, 0x3d43b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3d2de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 140 | `0x3d2de0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3d2dec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x3d2dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x3d2df0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 144 | `0x3d2df0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3d2df0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 146 | `0x3d2df4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10001943, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 147 | `0x3d2df4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4000, 4), (unique, 0x8100, 4)` | Bitwise AND |
| 148 | `0x3d2df4` | **CAST** | `(unique, 0x10001943, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 149 | `0x3d2dfc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x3d2dfc` | **CBRANCH** | `` | `(ram, 0x3d440c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3d2e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffff6, 4)` | Integer inequality comparison (!=) |
| 152 | `0x3d2e04` | **CBRANCH** | `` | `(ram, 0x3d440c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3d2e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 154 | `0x3d2e0c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x3d2e0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 156 | `0x3d2e0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 157 | `0x3d2e0c` | **CBRANCH** | `` | `(ram, 0x3d440c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3d2e0c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x3d2e28` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008ae, 8), (con...` | Direct function call |
| 160 | `0x3d2e28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3d2e28` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3d2e28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3d2e28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3d2e28` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3d2e28` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3d2e28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3d2e28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3d2e28` | **COPY** | `(unique, 0x100008ae, 8)` | `(const, 0x81d929, 8)` | Direct copy/assignment of a value |
| 169 | `0x3d2e2c` | **BRANCH** | `` | `(ram, 0x3d440c, 1)` | Unconditional jump to target address |
| 170 | `0x3d2e30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 171 | `0x3d2e30` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x3d2e34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 173 | `0x3d2e38` | **CBRANCH** | `` | `(ram, 0x3d2f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x3d2e3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3d2e3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 176 | `0x3d2e3c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x3d2e40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3d2e40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 179 | `0x3d2e40` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x3d2e44` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x3d2e44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 182 | `0x3d2e44` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x3d2e48` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4018, 8), (const, 0x18, 8)` | Left bit shift |
| 184 | `0x3d2e4c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Left bit shift |
| 185 | `0x3d2e4c` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 186 | `0x3d2e50` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Left bit shift |
| 187 | `0x3d2e50` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 188 | `0x3d2e54` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Bitwise OR |
| 189 | `0x3d2e58` | **BRANCH** | `` | `(ram, 0x3d2f34, 1)` | Unconditional jump to target address |
| 190 | `0x3d2e78` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000856, 8), (uni...` | Direct function call |
| 191 | `0x3d2e78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3d2e78` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3d2e78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3d2e78` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3d2e78` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3d2e78` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3d2e78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3d2e78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x726, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3d2e78` | **COPY** | `(unique, 0x10000856, 8)` | `(const, 0x81d4c3, 8)` | Direct copy/assignment of a value |
| 200 | `0x3d2e7c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 201 | `0x3d2e80` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x3d2e84` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001597, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 203 | `0x3d2e84` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 204 | `0x3d2e84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 205 | `0x3d2e84` | **CBRANCH** | `` | `(ram, 0x3d2e98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3d2e88` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001597, 4), (const, 0xd, 4)` | Unsigned (logical) right bit shift |
| 207 | `0x3d2e88` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 208 | `0x3d2e88` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 209 | `0x3d2e88` | **CBRANCH** | `` | `(ram, 0x3d4358, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x3d2e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a7e, 8)` | Load value from memory address |
| 211 | `0x3d2e8c` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3d2e94` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 213 | `0x3d2e94` | **CBRANCH** | `` | `(ram, 0x3d4380, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 214 | `0x3d2e98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 215 | `0x3d2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000159c, 4), (unique, 0x1000159c, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3d2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100015a0, 1), (unique, 0x100015a0, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3d2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100015a1, 4), (unique, 0x100015a1, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3d2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x100015a5, 2), (unique, 0x100015a5, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3d2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x100015a7, 1), (unique, 0x100015a7, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3d2e98` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x100015a8, 8), (unique, 0x100015a8, 8), (ram, 0xe3e340, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3d2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100015b0, 8), (unique, 0x100015b0, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3d2e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100015b8, 8), (unique, 0x100015b8, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3d2ea4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x3d2ea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x3d2ea8` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 226 | `0x3d2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3d2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3d2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3d2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3d2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3d2ea8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3d2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3d2ea8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x6db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3d2ea8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 235 | `0x3d2eac` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000193f, 4)` | Signed integer less-than (<) |
| 236 | `0x3d2eac` | **CAST** | `(unique, 0x1000193f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 237 | `0x3d2eb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3d2eb0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 239 | `0x3d2ebc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001b78, 4)` | Signed integer less-than (<) |
| 240 | `0x3d2ebc` | **CBRANCH** | `` | `(ram, 0x3d2edc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3d2ebc` | **CAST** | `(unique, 0x10001b78, 4)` | `(unique, 0x10001236, 4)` | Type cast without changing bit representation |
| 242 | `0x3d2ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 243 | `0x3d2ecc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x3d2ecc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x3d2ed0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 246 | `0x3d2ed0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000123a, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3d2ed0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x1000123e, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3d2ed0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000123f, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x3d2ed0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x10001243, 2), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3d2ed0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x10001245, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3d2ed0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10001246, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3d2ed0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000124e, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3d2ed0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001256, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3d2ed0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x3d2ed4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001b7c, 4)` | Signed integer less-than (<) |
| 256 | `0x3d2ed4` | **CAST** | `(unique, 0x10001b7c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 257 | `0x3d2ed8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3d2edc` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 259 | `0x3d2f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 260 | `0x3d2f00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 261 | `0x3d2f00` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 262 | `0x3d2f00` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10001236, 4)` | Direct copy/assignment of a value |
| 263 | `0x3d2f00` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 264 | `0x3d2f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 265 | `0x3d2f00` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 266 | `0x3d2f00` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 267 | `0x3d2f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 268 | `0x3d2f00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x3d2f00` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 270 | `0x3d2f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 271 | `0x3d2f00` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10001236, 4)` | Direct copy/assignment of a value |
| 272 | `0x3d2f00` | **COPY** | `(ram, 0xe3e340, 8)` | `(unique, 0x10001246, 8)` | Direct copy/assignment of a value |
| 273 | `0x3d2f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 274 | `0x3d2f00` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |
| 275 | `0x3d2f00` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 276 | `0x3d2f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 277 | `0x3d2f00` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x10001236, 4)` | Direct copy/assignment of a value |
| 278 | `0x3d2f00` | **COPY** | `(ram, 0xe3e340, 8)` | `(unique, 0x10001246, 8)` | Direct copy/assignment of a value |
| 279 | `0x3d2f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 280 | `0x3d2f00` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 281 | `0x3d2f00` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 282 | `0x3d2f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 283 | `0x3d2f00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x3d2f00` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 285 | `0x3d2f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 286 | `0x3d2f00` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 287 | `0x3d2f00` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 288 | `0x3d2f00` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 289 | `0x3d2f04` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x3d2f04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 291 | `0x3d2f04` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 292 | `0x3d2f08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3d2f08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 294 | `0x3d2f08` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 295 | `0x3d2f0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x3d2f0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 297 | `0x3d2f0c` | **INT_ZEXT** | `(register, 0x4030, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 298 | `0x3d2f10` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x3d2f10` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 300 | `0x3d2f10` | **INT_OR** | `(unique, 0x1000067b, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 301 | `0x3d2f14` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 302 | `0x3d2f14` | **INT_OR** | `(unique, 0x1000067c, 1)` | `(unique, 0x1000067b, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 303 | `0x3d2f18` | **INT_ZEXT** | `(register, 0x4030, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 304 | `0x3d2f18` | **INT_OR** | `(unique, 0x1000067d, 1)` | `(unique, 0x1000067c, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 305 | `0x3d2f20` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000194b, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 306 | `0x3d2f20` | **CBRANCH** | `` | `(ram, 0x3d43a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3d2f20` | **CAST** | `(unique, 0x1000194b, 1)` | `(unique, 0x1000067d, 1)` | Type cast without changing bit representation |
| 308 | `0x3d2f24` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4020, 8), (const, 0xe, 8)` | Left bit shift |
| 309 | `0x3d2f28` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4018, 8), (const, 0x15, 4)` | Left bit shift |
| 310 | `0x3d2f28` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 311 | `0x3d2f2c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4028, 8), (const, 0x7, 4)` | Left bit shift |
| 312 | `0x3d2f2c` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 313 | `0x3d2f30` | **INT_OR** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (register, 0x4030, 8)` | Bitwise OR |
| 314 | `0x3d2f34` | **INT_SUB** | `(register, 0x4088, 8)` | `(register, 0x40a0, 8), (const, 0xa, 8)` | Integer subtraction |
| 315 | `0x3d2f34` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3d2f38` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40c0, 8), (register, 0x4088, 8)` | Unsigned integer less-than (<) |
| 317 | `0x3d2f3c` | **COPY** | `(stack, 0xffffffffffffff54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 318 | `0x3d2f40` | **CBRANCH** | `` | `(ram, 0x3d4404, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 319 | `0x3d2f4c` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3d2f4c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000a96, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3d2f58` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3d2f58` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000aa6, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3d2f64` | **PTRSUB** | `(unique, 0x10000ab6, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x3d2f64` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000ab6, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x3d2f70` | **PTRSUB** | `(unique, 0x10000ac6, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3d2f70` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000ac6, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3d2f7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x3d2f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3d2f98` | **PTRSUB** | `(unique, 0x10000ae6, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3d2f98` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000ae6, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3d2fa4` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(register, 0x4000, 8), (const, 0xb768, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3d2fa4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000af6, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3d2fb0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x3d2fb8` | **BRANCH** | `` | `(ram, 0x3d4218, 1)` | Unconditional jump to target address |
| 335 | `0x3d2fc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b0e, 8)` | Load value from memory address |
| 336 | `0x3d2fc0` | **PTRSUB** | `(unique, 0x10000b0e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x3d2fc4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 338 | `0x3d2fc8` | **CBRANCH** | `` | `(ram, 0x3d2ffc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 339 | `0x3d2fd0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x3d2fd4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 341 | `0x3d2fd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3d2fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x3d2fe0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer addition |
| 344 | `0x3d2fe4` | **PIECE** | `(unique, 0x10000734, 2)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 345 | `0x3d2fe8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8)` | Integer addition |
| 346 | `0x3d2ff0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 347 | `0x3d2ff4` | **CBRANCH** | `` | `(ram, 0x3d3008, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x3d2ffc` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 349 | `0x3d3000` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 350 | `0x3d3004` | **CBRANCH** | `` | `(ram, 0x3d30ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x3d3008` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 352 | `0x3d3008` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3d3008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3d3008` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(unique, 0x10000734, 2), (register, 0x4050, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3d3010` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3d3010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3d3010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3d3010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3d3010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3d3010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3d3010` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3d3010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3d3010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3d3018` | **LOAD** | `(unique, 0x10001975, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 365 | `0x3d3018` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(const, 0x0, 8), (const, 0x922788, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3d3018` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009ee, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x3d3018` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x10001975, 8)` | Type cast without changing bit representation |
| 368 | `0x3d301c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x3d3028` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x1000197d, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 370 | `0x3d3028` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3d3028` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3d3028` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3d3028` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3d3028` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3d3028` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3d3028` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3d3028` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3d3028` | **CAST** | `(unique, 0x1000197d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 379 | `0x3d302c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 380 | `0x3d302c` | **CBRANCH** | `` | `(ram, 0x3d307c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 381 | `0x3d3030` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 382 | `0x3d3034` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x25, 8)` | Unsigned integer less-than (<) |
| 383 | `0x3d3038` | **CBRANCH** | `` | `(ram, 0x3d3010, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 384 | `0x3d303c` | **LOAD** | `(unique, 0x100015f2, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 385 | `0x3d303c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100015f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x3d3040` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000683, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 387 | `0x3d3040` | **CBRANCH** | `` | `(ram, 0x3d4170, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 388 | `0x3d3040` | **INT_RIGHT** | `(unique, 0x10000682, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 389 | `0x3d3040` | **INT_AND** | `(unique, 0x10000683, 1)` | `(unique, 0x10000682, 1), (const, 0x1, 1)` | Bitwise AND |
| 390 | `0x3d3048` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b26, 8)` | Load value from memory address |
| 391 | `0x3d3048` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3d3050` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 393 | `0x3d3050` | **CBRANCH** | `` | `(ram, 0x3d4170, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 394 | `0x3d305c` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x3d3060` | **SUBPIECE** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 396 | `0x3d3064` | **SUBPIECE** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 397 | `0x3d3074` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008c6, 8), (sta...` | Direct function call |
| 398 | `0x3d3074` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3d3074` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3d3074` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3d3074` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3d3074` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3d3074` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3d3074` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3d3074` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3d3074` | **COPY** | `(unique, 0x100008c6, 8)` | `(const, 0x81e885, 8)` | Direct copy/assignment of a value |
| 407 | `0x3d3078` | **BRANCH** | `` | `(ram, 0x3d4170, 1)` | Unconditional jump to target address |
| 408 | `0x3d3084` | **LOAD** | `(unique, 0x10001985, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 409 | `0x3d3084` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(const, 0x0, 8), (const, 0x9228b0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x3d3084` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009f6, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x3d3084` | **CAST** | `(register, 0x4018, 8)` | `(unique, 0x10001985, 8)` | Type cast without changing bit representation |
| 412 | `0x3d308c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000198d, 8)` | Load value from memory address |
| 413 | `0x3d308c` | **CAST** | `(unique, 0x1000198d, 8)` | `(unique, 0x10001985, 8)` | Type cast without changing bit representation |
| 414 | `0x3d3094` | **LOAD** | `(unique, 0x100015fa, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 415 | `0x3d3094` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100015fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x3d3098` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000685, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 417 | `0x3d3098` | **CBRANCH** | `` | `(ram, 0x3d30ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3d3098` | **INT_RIGHT** | `(unique, 0x10000684, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 419 | `0x3d3098` | **INT_AND** | `(unique, 0x10000685, 1)` | `(unique, 0x10000684, 1), (const, 0x1, 1)` | Bitwise AND |
| 420 | `0x3d30a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b36, 8)` | Load value from memory address |
| 421 | `0x3d30a0` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3d30a8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 423 | `0x3d30a8` | **CBRANCH** | `` | `(ram, 0x3d35ec, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 424 | `0x3d30ac` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3d30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3d30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3d30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3d30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3d30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3d30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3d30ac` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3d30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3d30ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3d30ac` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (register, 0x4050, 2), (register, 0x4050, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3d30b0` | **INT_AND** | `(register, 0x4040, 2)` | `(register, 0x4050, 2), (const, 0x8fbc, 2)` | Bitwise AND |
| 436 | `0x3d30b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 437 | `0x3d30b4` | **CBRANCH** | `` | `(ram, 0x3d30e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 438 | `0x3d30b8` | **LOAD** | `(unique, 0x10001602, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 439 | `0x3d30b8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001602, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 440 | `0x3d30bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000687, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 441 | `0x3d30bc` | **CBRANCH** | `` | `(ram, 0x3d4170, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 442 | `0x3d30bc` | **INT_RIGHT** | `(unique, 0x10000686, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 443 | `0x3d30bc` | **INT_AND** | `(unique, 0x10000687, 1)` | `(unique, 0x10000686, 1), (const, 0x1, 1)` | Bitwise AND |
| 444 | `0x3d30cc` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2bc, 8)` | Direct copy/assignment of a value |
| 445 | `0x3d30d0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81d78f, 8)` | Direct copy/assignment of a value |
| 446 | `0x3d30d4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3d30d4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3d30d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x3d30d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3d30d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3d30d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3d30d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3d30d4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x3d30d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x3d30d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3d30d8` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 457 | `0x3d30d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3d30d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3d30d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3d30d8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3d30d8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3d30d8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3d30d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3d30d8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3d30dc` | **BRANCH** | `` | `(ram, 0x3d4170, 1)` | Unconditional jump to target address |
| 466 | `0x3d30e8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x3d30f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10001995, 8), (unique, 0x1000199d, 8),...` | Direct function call |
| 468 | `0x3d30f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3d30f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3d30f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3d30f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3d30f8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3d30f8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3d30f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3d30f8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3d30f8` | **PTRSUB** | `(unique, 0x10000816, 8)` | `(const, 0x0, 8), (const, 0x81acfc, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x3d30f8` | **PTRSUB** | `(unique, 0x10001995, 8)` | `(unique, 0x10000816, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 478 | `0x3d30f8` | **CAST** | `(unique, 0x1000199d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 479 | `0x3d30fc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 480 | `0x3d30fc` | **CBRANCH** | `` | `(ram, 0x3d314c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 481 | `0x3d3104` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x3d310c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100019a5, 8), (unique, 0x100019ad, 8),...` | Direct function call |
| 483 | `0x3d310c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3d310c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3d310c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3d310c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3d310c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3d310c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3d310c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3d310c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x36c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3d310c` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(const, 0x0, 8), (const, 0x81acfc, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x3d310c` | **PTRADD** | `(unique, 0x10000826, 8)` | `(unique, 0x1000081e, 8), (const, 0x1, 8), (const, 0x5, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x3d310c` | **PTRSUB** | `(unique, 0x100019a5, 8)` | `(unique, 0x10000826, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 494 | `0x3d310c` | **CAST** | `(unique, 0x100019ad, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 495 | `0x3d3110` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 496 | `0x3d3110` | **CBRANCH** | `` | `(ram, 0x3d3154, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 497 | `0x3d3118` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x3d3120` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100019b5, 8), (unique, 0x100019bd, 8),...` | Direct function call |
| 499 | `0x3d3120` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3d3120` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3d3120` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3d3120` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3d3120` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3d3120` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3d3120` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3d3120` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3d3120` | **PTRSUB** | `(unique, 0x1000082e, 8)` | `(const, 0x0, 8), (const, 0x81acfc, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x3d3120` | **PTRADD** | `(unique, 0x10000836, 8)` | `(unique, 0x1000082e, 8), (const, 0x2, 8), (const, 0x5, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x3d3120` | **PTRSUB** | `(unique, 0x100019b5, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 510 | `0x3d3120` | **CAST** | `(unique, 0x100019bd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 511 | `0x3d3124` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 512 | `0x3d3124` | **CBRANCH** | `` | `(ram, 0x3d315c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 513 | `0x3d312c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x3d3134` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100019c5, 8), (unique, 0x100019cd, 8),...` | Direct function call |
| 515 | `0x3d3134` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3d3134` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3d3134` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3d3134` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3d3134` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3d3134` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3d3134` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x3d3134` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x3d3134` | **PTRSUB** | `(unique, 0x1000083e, 8)` | `(const, 0x0, 8), (const, 0x81acfc, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x3d3134` | **PTRADD** | `(unique, 0x10000846, 8)` | `(unique, 0x1000083e, 8), (const, 0x3, 8), (const, 0x5, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x3d3134` | **PTRSUB** | `(unique, 0x100019c5, 8)` | `(unique, 0x10000846, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 526 | `0x3d3134` | **CAST** | `(unique, 0x100019cd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 527 | `0x3d3138` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 528 | `0x3d313c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 529 | `0x3d3144` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 530 | `0x3d3144` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 531 | `0x3d314c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 532 | `0x3d3150` | **BRANCH** | `` | `(ram, 0x3d3160, 1)` | Unconditional jump to target address |
| 533 | `0x3d3154` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 534 | `0x3d3158` | **BRANCH** | `` | `(ram, 0x3d3160, 1)` | Unconditional jump to target address |
| 535 | `0x3d315c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 536 | `0x3d3160` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x3d3160` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x3d3160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x3d3160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x3d3160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x3d3160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x3d3160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x3d3160` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x3d3160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x3d3160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x3d3168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x54, 1)` | Integer equality comparison (==) |
| 547 | `0x3d316c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 548 | `0x3d3170` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000074d, 1)` | Conditional branch based on boolean condition |
| 549 | `0x3d3170` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 550 | `0x3d3170` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(register, 0x4040, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x3d3170` | **BOOL_AND** | `(unique, 0x1000074d, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 552 | `0x3d3174` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 553 | `0x3d3178` | **CBRANCH** | `` | `(ram, 0x3d4170, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 554 | `0x3d3180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000688, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 555 | `0x3d3180` | **INT_AND** | `(unique, 0x10000688, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x80, 1)` | Bitwise AND |
| 556 | `0x3d3188` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 557 | `0x3d3188` | **INT_AND** | `(unique, 0x7e500, 2)` | `(register, 0x4050, 2), (const, 0x2, 2)` | Bitwise AND |
| 558 | `0x3d3194` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x3d3198` | **BOOL_OR** | `(unique, 0x30c00, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 560 | `0x3d3198` | **CBRANCH** | `` | `(ram, 0x3d320c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 561 | `0x3d3198` | **COPY** | `(unique, 0x10001882, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 562 | `0x3d3198` | **COPY** | `(unique, 0x1000189a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 563 | `0x3d31a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4048, 8)` | Direct function call |
| 564 | `0x3d31a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3d31a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3d31a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3d31a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3d31a8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3d31a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3d31a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3d31a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3d31ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 573 | `0x3d31ac` | **CBRANCH** | `` | `(ram, 0x3d3298, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 574 | `0x3d31b8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 575 | `0x3d31bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 576 | `0x3d31c4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 577 | `0x3d31c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3d31c8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x4048, 8)` | Integer addition |
| 579 | `0x3d31cc` | **BRANCH** | `` | `(ram, 0x3d31dc, 1)` | Unconditional jump to target address |
| 580 | `0x3d31cc` | **COPY** | `(unique, 0x100018a2, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 581 | `0x3d31d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x3d31d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 583 | `0x3d31d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3d31d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 585 | `0x3d31d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 586 | `0x3d31d8` | **COPY** | `(unique, 0x100018b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 587 | `0x3d31dc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3d31dc` | **MULTIEQUAL** | `(unique, 0x100018ba, 8)` | `(unique, 0x100018a2, 8), (unique, 0x100018aa, 8), (unique, 0x100018b2...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3d31dc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3d31dc` | **COPY** | `(register, 0x40c0, 8)` | `(unique, 0x100018ba, 8)` | Direct copy/assignment of a value |
| 591 | `0x3d31e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 592 | `0x3d31e4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 593 | `0x3d31e8` | **CBRANCH** | `` | `(ram, 0x3d3208, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 594 | `0x3d31f0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x10000b76, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 595 | `0x3d31f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 596 | `0x3d31f0` | **INT_ADD** | `(unique, 0x10000b76, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 597 | `0x3d31f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 598 | `0x3d31f4` | **CBRANCH** | `` | `(ram, 0x3d31d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 599 | `0x3d31f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x3d31f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 601 | `0x3d31fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 602 | `0x3d3200` | **CBRANCH** | `` | `(ram, 0x3d31dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 603 | `0x3d3200` | **COPY** | `(unique, 0x100018aa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 604 | `0x3d320c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10001882, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3d320c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x1000189a, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x3d320c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3d320c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3d320c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3d320c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3d320c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3d320c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3d320c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3d320c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3d322c` | **BRANCHIND** | `` | `(unique, 0x3cc00, 4)` | Indirect (computed) branch; target from register/memory |
| 615 | `0x3d322c` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 616 | `0x3d3234` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x3d3234` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 618 | `0x3d3234` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 619 | `0x3d323c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4060, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 620 | `0x3d323c` | **CBRANCH** | `` | `(ram, 0x3d34d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 621 | `0x3d3240` | **LOAD** | `(unique, 0x1000160a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 622 | `0x3d3240` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000160a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 623 | `0x3d3244` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000068b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 624 | `0x3d3244` | **CBRANCH** | `` | `(ram, 0x3d4160, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 625 | `0x3d3244` | **INT_RIGHT** | `(unique, 0x1000068a, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 626 | `0x3d3244` | **INT_AND** | `(unique, 0x1000068b, 1)` | `(unique, 0x1000068a, 1), (const, 0x1, 1)` | Bitwise AND |
| 627 | `0x3d3268` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008ce, 8), (con...` | Direct function call |
| 628 | `0x3d3268` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3d3268` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3d3268` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3d3268` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3d3268` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3d3268` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3d3268` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3d3268` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3d3268` | **COPY** | `(unique, 0x100008ce, 8)` | `(const, 0x81e8b1, 8)` | Direct copy/assignment of a value |
| 637 | `0x3d326c` | **BRANCH** | `` | `(ram, 0x3d32e4, 1)` | Unconditional jump to target address |
| 638 | `0x3d3280` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x3d328c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000087e, 8), (uni...` | Direct function call |
| 640 | `0x3d328c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3d328c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3d328c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3d328c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3d328c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x3d328c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x3d328c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x3d328c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x588, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x3d328c` | **COPY** | `(unique, 0x1000087e, 8)` | `(const, 0x81d6db, 8)` | Direct copy/assignment of a value |
| 649 | `0x3d328c` | **CAST** | `(unique, 0x1000196d, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 650 | `0x3d3294` | **BRANCH** | `` | `(ram, 0x3d431c, 1)` | Unconditional jump to target address |
| 651 | `0x3d3298` | **LOAD** | `(unique, 0x10001612, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 652 | `0x3d3298` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001612, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 653 | `0x3d329c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000068d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 654 | `0x3d329c` | **CBRANCH** | `` | `(ram, 0x3d4170, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 655 | `0x3d329c` | **INT_RIGHT** | `(unique, 0x1000068c, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 656 | `0x3d329c` | **INT_AND** | `(unique, 0x1000068d, 1)` | `(unique, 0x1000068c, 1), (const, 0x1, 1)` | Bitwise AND |
| 657 | `0x3d32ac` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x2d5, 8)` | Direct copy/assignment of a value |
| 658 | `0x3d32b0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81d807, 8)` | Direct copy/assignment of a value |
| 659 | `0x3d32b4` | **BRANCH** | `` | `(ram, 0x3d30d4, 1)` | Unconditional jump to target address |
| 660 | `0x3d32b8` | **LOAD** | `(unique, 0x1000161a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 661 | `0x3d32b8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000161a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 662 | `0x3d32c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000068f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 663 | `0x3d32c0` | **CBRANCH** | `` | `(ram, 0x3d4160, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 664 | `0x3d32c0` | **INT_RIGHT** | `(unique, 0x1000068e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 665 | `0x3d32c0` | **INT_AND** | `(unique, 0x1000068f, 1)` | `(unique, 0x1000068e, 1), (const, 0x1, 1)` | Bitwise AND |
| 666 | `0x3d32e0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008a6, 8), (con...` | Direct function call |
| 667 | `0x3d32e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x3d32e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x3d32e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3d32e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3d32e0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x3d32e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x3d32e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x3d32e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x3d32e0` | **COPY** | `(unique, 0x100008a6, 8)` | `(const, 0x81d8c0, 8)` | Direct copy/assignment of a value |
| 676 | `0x3d3304` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 677 | `0x3d3310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 678 | `0x3d3318` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer multiplication |
| 679 | `0x3d3318` | **INT_ADD** | `(register, 0x4008, 8)` | `(unique, 0x51700, 8), (const, 0x38, 8)` | Integer addition |
| 680 | `0x3d331c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 681 | `0x3d331c` | **CBRANCH** | `` | `(ram, 0x3d3610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 682 | `0x3d3320` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 683 | `0x3d3320` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3d3320` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x3d3320` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x3d3320` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x3d3320` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x3d3320` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3d3320` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x3d3320` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x3d3324` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 692 | `0x3d3324` | **CBRANCH** | `` | `(ram, 0x3d361c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 693 | `0x3d3328` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x3d3328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x3d3328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x3d3328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x3d3328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x3d3328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x3d3328` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x3d3328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x3d3328` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x3d3334` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 703 | `0x3d3334` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x3d333c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 705 | `0x3d3340` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 706 | `0x3d3344` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x3d3348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 708 | `0x3d3348` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x3d334c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 710 | `0x3d334c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x3d334c` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x3d334c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ba6, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x3d3350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000162a, 8), (const, 0x0, 1)` | Store value to memory address |
| 714 | `0x3d3350` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x112d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x3d3350` | **PTRSUB** | `(unique, 0x10001622, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x3d3350` | **PTRADD** | `(unique, 0x1000162a, 8)` | `(unique, 0x10001622, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x3d3350` | **PTRSUB** | `(unique, 0x10001632, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x3d3350` | **PTRADD** | `(unique, 0x1000163a, 8)` | `(unique, 0x10001632, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x3d3350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000163a, 8), (const, 0x0, 1)` | Store value to memory address |
| 720 | `0x3d3354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000164a, 8), (const, 0x0, 1)` | Store value to memory address |
| 721 | `0x3d3354` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x3d3354` | **PTRSUB** | `(unique, 0x10001642, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x3d3354` | **PTRADD** | `(unique, 0x1000164a, 8)` | `(unique, 0x10001642, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x3d3354` | **PTRSUB** | `(unique, 0x10001652, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x3d3354` | **PTRADD** | `(unique, 0x1000165a, 8)` | `(unique, 0x10001652, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x3d3354` | **PTRSUB** | `(unique, 0x10001662, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x3d3354` | **PTRADD** | `(unique, 0x1000166a, 8)` | `(unique, 0x10001662, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x3d3354` | **PTRSUB** | `(unique, 0x10001672, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x3d3354` | **PTRADD** | `(unique, 0x1000167a, 8)` | `(unique, 0x10001672, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x3d3354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000165a, 8), (const, 0x0, 1)` | Store value to memory address |
| 731 | `0x3d3354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000166a, 8), (const, 0x0, 1)` | Store value to memory address |
| 732 | `0x3d3354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000167a, 8), (const, 0x0, 1)` | Store value to memory address |
| 733 | `0x3d3358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c0, 8), (const, 0x0, 8)` | Store value to memory address |
| 734 | `0x3d3358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 735 | `0x3d3358` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x3d3358` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x132d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x3d3358` | **PTRSUB** | `(unique, 0x10000bc6, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x3d3358` | **PTRSUB** | `(unique, 0x10000bd6, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x3d3358` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bc6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x3d3358` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(unique, 0x10000bd6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x3d335c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf6, 8), (const, 0x0, 8)` | Store value to memory address |
| 742 | `0x3d335c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 743 | `0x3d335c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x132f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3d335c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x3d335c` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x3d335c` | **PTRSUB** | `(unique, 0x10000bf6, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x3d335c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x3d335c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000be6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x3d3360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d0, 8), (const, 0x0, 8)` | Store value to memory address |
| 750 | `0x3d3360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c0e, 8), (const, 0x0, 8)` | Store value to memory address |
| 751 | `0x3d3360` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3d3360` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x3d3360` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x3d3360` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x3d3360` | **PTRSUB** | `(unique, 0x10000c16, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x3d3360` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x10000c16, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x3d3364` | **LOAD** | `(unique, 0x10001682, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 758 | `0x3d3364` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001682, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 759 | `0x3d3368` | **INT_EQUAL** | `(unique, 0x10001554, 1)` | `(unique, 0x10001579, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 760 | `0x3d3368` | **CBRANCH** | `` | `(ram, 0x3d3638, 1), (unique, 0x10001554, 1)` | Conditional branch based on boolean condition |
| 761 | `0x3d3368` | **INT_RIGHT** | `(unique, 0x1000157a, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 762 | `0x3d3368` | **INT_AND** | `(unique, 0x10001579, 1)` | `(unique, 0x1000157a, 1), (const, 0x1, 1)` | Bitwise AND |
| 763 | `0x3d3368` | **MULTIEQUAL** | `(unique, 0x1000154c, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x3d3368` | **MULTIEQUAL** | `(unique, 0x10001555, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x3d3368` | **MULTIEQUAL** | `(unique, 0x10001559, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x3d3368` | **MULTIEQUAL** | `(unique, 0x1000155a, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x3d3368` | **MULTIEQUAL** | `(unique, 0x1000155e, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x3d3368` | **MULTIEQUAL** | `(unique, 0x10001560, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x3d3368` | **MULTIEQUAL** | `(unique, 0x10001561, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x3d3368` | **MULTIEQUAL** | `(unique, 0x10001569, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x3d3368` | **MULTIEQUAL** | `(unique, 0x10001571, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x3d3368` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x3d3378` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 774 | `0x3d3378` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 775 | `0x3d3378` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 776 | `0x3d3384` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 777 | `0x3d3384` | **CBRANCH** | `` | `(ram, 0x3d36b8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 778 | `0x3d3388` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer subtraction |
| 779 | `0x3d3398` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x100019fd, 8)` | Signed integer less-than (<) |
| 780 | `0x3d3398` | **CBRANCH** | `` | `(ram, 0x3d340c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 781 | `0x3d3398` | **COPY** | `(unique, 0x1000186a, 8)` | `(unique, 0x10001a05, 8)` | Direct copy/assignment of a value |
| 782 | `0x3d3398` | **CAST** | `(unique, 0x100019fd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 783 | `0x3d3398` | **CAST** | `(unique, 0x10001a05, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 784 | `0x3d33a8` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 785 | `0x3d33ac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 786 | `0x3d33ac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 787 | `0x3d33ac` | **PTRSUB** | `(unique, 0x10000806, 8)` | `(const, 0x0, 8), (const, 0x81a740, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x3d33ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000806, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 789 | `0x3d33b0` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 790 | `0x3d33b4` | **COPY** | `(unique, 0x10001872, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 791 | `0x3d33b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 792 | `0x3d33b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001872, 8), (unique, 0x1000187a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x3d33b8` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x3d33bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 795 | `0x3d33bc` | **CBRANCH** | `` | `(ram, 0x3d33c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 796 | `0x3d33c8` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (register, 0x4060, 8)` | Integer subtraction |
| 797 | `0x3d33cc` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4060, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 798 | `0x3d33d0` | **CBRANCH** | `` | `(ram, 0x3d3d5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 799 | `0x3d33d4` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 800 | `0x3d33dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4058, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 801 | `0x3d33dc` | **CBRANCH** | `` | `(ram, 0x3d33f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 802 | `0x3d33e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x3d33e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 804 | `0x3d33e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x3d33e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 806 | `0x3d33e4` | **CBRANCH** | `` | `(ram, 0x3d33f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 807 | `0x3d33e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 808 | `0x3d33ec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 809 | `0x3d33f0` | **CBRANCH** | `` | `(ram, 0x3d33e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 810 | `0x3d33f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4050, 8)` | Integer equality comparison (==) |
| 811 | `0x3d33f4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x3d33f8` | **PTRADD** | `(unique, 0x10001a0d, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x3d33f8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001a0d, 8)` | Type cast without changing bit representation |
| 814 | `0x3d33fc` | **CBRANCH** | `` | `(ram, 0x3d340c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 815 | `0x3d3400` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x10001a1d, 8), (unique, 0x10001a25, 8)` | Integer subtraction |
| 816 | `0x3d3400` | **PTRADD** | `(unique, 0x10001a15, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 817 | `0x3d3400` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001a15, 8)` | Type cast without changing bit representation |
| 818 | `0x3d3400` | **CAST** | `(unique, 0x10001a1d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 819 | `0x3d3400` | **CAST** | `(unique, 0x10001a25, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 820 | `0x3d3408` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4060, 8), (unique, 0x10001a2d, 8)` | Signed integer less-than (<) |
| 821 | `0x3d3408` | **CBRANCH** | `` | `(ram, 0x3d33b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 822 | `0x3d3408` | **COPY** | `(unique, 0x1000187a, 8)` | `(unique, 0x10001a35, 8)` | Direct copy/assignment of a value |
| 823 | `0x3d3408` | **CAST** | `(unique, 0x10001a2d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 824 | `0x3d3408` | **CAST** | `(unique, 0x10001a35, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 825 | `0x3d340c` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x10001a3d, 8), (unique, 0x10001a45, 8)` | Integer subtraction |
| 826 | `0x3d340c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000186a, 8), (register, 0x4048, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x3d340c` | **CAST** | `(unique, 0x10001a3d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 828 | `0x3d340c` | **CAST** | `(unique, 0x10001a45, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 829 | `0x3d3410` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (unique, 0x10001a4d, 8)` | Unsigned integer less-than-or-equal (<=) |
| 830 | `0x3d3410` | **CAST** | `(unique, 0x10001a4d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 831 | `0x3d3414` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 832 | `0x3d3414` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 833 | `0x3d3414` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4048, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x3d341c` | **LOAD** | `(unique, 0x1000168a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 835 | `0x3d341c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000168a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 836 | `0x3d3428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c2e, 8)` | Load value from memory address |
| 837 | `0x3d3428` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x3d3430` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x3, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 839 | `0x3d3430` | **CBRANCH** | `` | `(ram, 0x3d3f24, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 840 | `0x3d3438` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100014ad, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 841 | `0x3d3438` | **CBRANCH** | `` | `(ram, 0x3d3f6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 842 | `0x3d343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x3d343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x3d343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x3d343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x3d343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x3d343c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x3d343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x3d343c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x3d3448` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 851 | `0x3d3450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 852 | `0x3d3458` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer multiplication |
| 853 | `0x3d3458` | **INT_ADD** | `(register, 0x4008, 8)` | `(unique, 0x51700, 8), (const, 0x38, 8)` | Integer addition |
| 854 | `0x3d345c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 855 | `0x3d345c` | **CBRANCH** | `` | `(ram, 0x3d3a18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 856 | `0x3d3460` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 857 | `0x3d3460` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x3d3460` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3d3460` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x3d3460` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3d3460` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x3d3460` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3d3460` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3d3460` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3d3470` | **LOAD** | `(unique, 0x10001692, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 866 | `0x3d3470` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001692, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 867 | `0x3d3474` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000695, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 868 | `0x3d3474` | **CBRANCH** | `` | `(ram, 0x3d3484, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 869 | `0x3d3474` | **INT_RIGHT** | `(unique, 0x10000694, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 870 | `0x3d3474` | **INT_AND** | `(unique, 0x10000695, 1)` | `(unique, 0x10000694, 1), (const, 0x1, 1)` | Bitwise AND |
| 871 | `0x3d3478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c36, 8)` | Load value from memory address |
| 872 | `0x3d3478` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x3d3480` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 874 | `0x3d3480` | **CBRANCH** | `` | `(ram, 0x3d3df0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 875 | `0x3d3484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x3d3484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x3d3484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x3d3484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x3d3484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x3d3484` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x3d3484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x3d3484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x3d3498` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x100019dd, 8), (unique, 0x10000936, 8),...` | Direct function call |
| 884 | `0x3d3498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x3d3498` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x3d3498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3d3498` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3d3498` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3d3498` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3d3498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3d3498` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x3d3498` | **COPY** | `(unique, 0x10000936, 8)` | `(const, 0x81eaaa, 8)` | Direct copy/assignment of a value |
| 893 | `0x3d3498` | **CAST** | `(unique, 0x100019dd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 894 | `0x3d349c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 895 | `0x3d349c` | **CBRANCH** | `` | `(ram, 0x3d3520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 896 | `0x3d34b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x100019e5, 8), (unique, 0x1000094e, 8),...` | Direct function call |
| 897 | `0x3d34b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3d34b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x3d34b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3d34b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x3d34b0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x3d34b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x3d34b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x3d34b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x3d34b0` | **COPY** | `(unique, 0x1000094e, 8)` | `(const, 0x81eab4, 8)` | Direct copy/assignment of a value |
| 906 | `0x3d34b0` | **CAST** | `(unique, 0x100019e5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 907 | `0x3d34b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 908 | `0x3d34b4` | **CBRANCH** | `` | `(ram, 0x3d3520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 909 | `0x3d34c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x100019ed, 8), (unique, 0x10000966, 8),...` | Direct function call |
| 910 | `0x3d34c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x3d34c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x3d34c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x3d34c8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x3d34c8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3d34c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3d34c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x3d34c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x3d34c8` | **COPY** | `(unique, 0x10000966, 8)` | `(const, 0x81eac3, 8)` | Direct copy/assignment of a value |
| 919 | `0x3d34c8` | **CAST** | `(unique, 0x100019ed, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 920 | `0x3d34cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 921 | `0x3d34cc` | **CBRANCH** | `` | `(ram, 0x3d3520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 922 | `0x3d34d0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 923 | `0x3d34d4` | **BRANCH** | `` | `(ram, 0x3d3524, 1)` | Unconditional jump to target address |
| 924 | `0x3d34d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3cc00, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 925 | `0x3d34ec` | **CBRANCH** | `` | `(ram, 0x3d35bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 926 | `0x3d34fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 927 | `0x3d3504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 928 | `0x3d350c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer multiplication |
| 929 | `0x3d350c` | **INT_ADD** | `(register, 0x4008, 8)` | `(unique, 0x51700, 8), (const, 0x38, 8)` | Integer addition |
| 930 | `0x3d3510` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 931 | `0x3d3510` | **CBRANCH** | `` | `(ram, 0x3d36e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 932 | `0x3d3514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 933 | `0x3d3514` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x3d3514` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x3d3514` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x3d3514` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x3d3514` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x3d3514` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x3d3514` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x3d3514` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x3d3520` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 942 | `0x3d3520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x3d3520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x3d3520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x3d3520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x3d3520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x3d3520` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x3d3520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x3d3520` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x3d3524` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x3d3524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x3d3524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3d3524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x3d3524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x3d3524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x3d3524` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x3d3524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x3d3524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x3d352c` | **PTRSUB** | `(unique, 0x10000c56, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x3d352c` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(unique, 0x10000c56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x3d352c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100012e5, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x3d3530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 963 | `0x3d3540` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 964 | `0x3d3540` | **CBRANCH** | `` | `(ram, 0x3d4160, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 965 | `0x3d3548` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100019f5, 8)` | Direct function call |
| 966 | `0x3d3548` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x3d3548` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x3d3548` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x3d3548` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x3d3548` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x3d3548` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x3d3548` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x3d3548` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x3d3548` | **CAST** | `(unique, 0x100019f5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 975 | `0x3d3554` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (unique, 0x10000c66, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 976 | `0x3d3554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 977 | `0x3d3554` | **INT_ADD** | `(unique, 0x10000c66, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 978 | `0x3d3558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 979 | `0x3d355c` | **CBRANCH** | `` | `(ram, 0x3d4160, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 980 | `0x3d3560` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (unique, 0x10000c6e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x3d3560` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 982 | `0x3d3560` | **INT_ADD** | `(unique, 0x10000c6e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Integer addition |
| 983 | `0x3d3564` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (unique, 0x10000c76, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x3d3564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 985 | `0x3d3564` | **INT_ADD** | `(unique, 0x10000c76, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Integer addition |
| 986 | `0x3d356c` | **INT_SEXT** | `(unique, 0x28400, 4)` | `(unique, 0x10000736, 2)` | Sign-extend integer to a larger bit-width |
| 987 | `0x3d356c` | **PIECE** | `(unique, 0x10000736, 2)` | `(unique, 0x4ab00, 1), (unique, 0x4a100, 1)` | Concatenate two values into a larger one |
| 988 | `0x3d3570` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x28400, 4)` | P-code operation |
| 989 | `0x3d3574` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3b000000, 4)` | Floating-point multiplication |
| 990 | `0x3d357c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 991 | `0x3d357c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x3d357c` | **PTRSUB** | `(unique, 0x10000ca6, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x3d357c` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(unique, 0x10000ca6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x3d357c` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100012fd, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 995 | `0x3d3580` | **LOAD** | `(unique, 0x1000169a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 996 | `0x3d3580` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000169a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 997 | `0x3d3584` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000697, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 998 | `0x3d3584` | **CBRANCH** | `` | `(ram, 0x3d3598, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 999 | `0x3d3584` | **INT_RIGHT** | `(unique, 0x10000696, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1000 | `0x3d3584` | **INT_AND** | `(unique, 0x10000697, 1)` | `(unique, 0x10000696, 1), (const, 0x1, 1)` | Bitwise AND |
| 1001 | `0x3d358c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb6, 8)` | Load value from memory address |
| 1002 | `0x3d358c` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x3d3594` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1004 | `0x3d3594` | **CBRANCH** | `` | `(ram, 0x3d40b8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x3d3598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x3d3598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x3d3598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x3d3598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x3d3598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x3d3598` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x3d3598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x3d3598` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x3d359c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 1014 | `0x3d359c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x3d359c` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x3d359c` | **PTRSUB** | `(unique, 0x10001315, 8)` | `(unique, 0x10000cc6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x3d359c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001315, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x3d35a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x3, 4)` | Store value to memory address |
| 1019 | `0x3d35a4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x3d35c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1021 | `0x3d35d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1022 | `0x3d35d8` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer multiplication |
| 1023 | `0x3d35d8` | **INT_ADD** | `(register, 0x4008, 8)` | `(unique, 0x51700, 8), (const, 0x38, 8)` | Integer addition |
| 1024 | `0x3d35dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1025 | `0x3d35dc` | **CBRANCH** | `` | `(ram, 0x3d3700, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x3d35e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1027 | `0x3d35e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x3d35e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x3d35e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x3d35e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x3d35e0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x3d35e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x3d35e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x3d35e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x3d3604` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008be, 8), (reg...` | Direct function call |
| 1036 | `0x3d3604` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x3d3604` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x3d3604` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x3d3604` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x3d3604` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x3d3604` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x3d3604` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x3d3604` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x3d3604` | **COPY** | `(unique, 0x100008be, 8)` | `(const, 0x81e862, 8)` | Direct copy/assignment of a value |
| 1045 | `0x3d360c` | **BRANCH** | `` | `(ram, 0x3d30ac, 1)` | Unconditional jump to target address |
| 1046 | `0x3d3614` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 1047 | `0x3d3614` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x120f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x3d3614` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x120f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x3d3614` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x120f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x3d3614` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x120f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x3d3614` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x120f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x3d3614` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x120f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x3d3614` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x120f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x3d3614` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x120f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x3d3618` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1056 | `0x3d3618` | **CBRANCH** | `` | `(ram, 0x3d3328, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x3d361c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1058 | `0x3d361c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x3d361c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x3d361c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x3d361c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x3d361c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x3d361c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x3d361c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x3d361c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x3d3620` | **LOAD** | `(unique, 0x100016a2, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1067 | `0x3d3620` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100016a2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1068 | `0x3d362c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cde, 8)` | Load value from memory address |
| 1069 | `0x3d362c` | **PTRSUB** | `(unique, 0x10000cde, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x3d3634` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x3, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1071 | `0x3d3634` | **CBRANCH** | `` | `(ram, 0x3d3e18, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1072 | `0x3d3640` | **INT_ADD** | `(unique, 0x10001b58, 8)` | `(unique, 0x10001b50, 8), (const, 0x20, 8)` | Integer addition |
| 1073 | `0x3d3640` | **CAST** | `(unique, 0x10001b50, 8)` | `(unique, 0x1000154c, 8)` | Type cast without changing bit representation |
| 1074 | `0x3d3640` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b58, 8)` | Type cast without changing bit representation |
| 1075 | `0x3d364c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10001510, 4)` | Store value to memory address |
| 1076 | `0x3d364c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x1000151c, 8), (const, 0x1161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x3d364c` | **INT_ADD** | `(unique, 0x10001b68, 8)` | `(unique, 0x10001b60, 8), (const, 0x3, 8)` | Integer addition |
| 1078 | `0x3d364c` | **CAST** | `(unique, 0x10001b60, 8)` | `(unique, 0x1000154c, 8)` | Type cast without changing bit representation |
| 1079 | `0x3d364c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001b68, 8)` | Type cast without changing bit representation |
| 1080 | `0x3d3650` | **LOAD** | `(unique, 0x100016aa, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1081 | `0x3d3650` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100016aa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1082 | `0x3d3660` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1083 | `0x3d3660` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1084 | `0x3d3660` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 1085 | `0x3d3664` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise AND |
| 1086 | `0x3d3668` | **CALL** | `` | `(ram, 0x3e9e78, 8), (unique, 0x23700, 8), (unique, 0x10001b70, 8), (r...` | Direct function call |
| 1087 | `0x3d3668` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001510, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x3d3668` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x10001514, 1), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x3d3668` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001515, 4), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x3d3668` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x10001519, 2), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x3d3668` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x1000151b, 1), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x3d3668` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x3d3668` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001524, 8), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x3d3668` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000152c, 8), (const, 0x1170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x3d3668` | **CAST** | `(unique, 0x10001b70, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1096 | `0x3d366c` | **LOAD** | `(unique, 0x100016b2, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1097 | `0x3d366c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100016b2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1098 | `0x3d3678` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000069b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1099 | `0x3d3678` | **CBRANCH** | `` | `(ram, 0x3d4160, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x3d3678` | **INT_RIGHT** | `(unique, 0x1000069a, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1101 | `0x3d3678` | **INT_AND** | `(unique, 0x1000069b, 1)` | `(unique, 0x1000069a, 1), (const, 0x1, 1)` | Bitwise AND |
| 1102 | `0x3d367c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf6, 8)` | Load value from memory address |
| 1103 | `0x3d367c` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x3d3684` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1105 | `0x3d3684` | **CBRANCH** | `` | `(ram, 0x3d4160, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x3d3690` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1107 | `0x3d3694` | **SUBPIECE** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1108 | `0x3d3698` | **SUBPIECE** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1109 | `0x3d36a0` | **SUBPIECE** | `(stack, 0xffffffffffffff53, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1110 | `0x3d36a4` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cfe, 8)` | Load value from memory address |
| 1111 | `0x3d36a4` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x3d36b0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100009e6, 8), (sta...` | Direct function call |
| 1113 | `0x3d36b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x3d36b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x3d36b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x3d36b0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x3d36b0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x3d36b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x3d36b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x3d36b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x11a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x3d36b0` | **COPY** | `(unique, 0x100009e6, 8)` | `(const, 0x81ee7c, 8)` | Direct copy/assignment of a value |
| 1122 | `0x3d36b4` | **BRANCH** | `` | `(ram, 0x3d3e80, 1)` | Unconditional jump to target address |
| 1123 | `0x3d36b8` | **LOAD** | `(unique, 0x100016ba, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1124 | `0x3d36b8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100016ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1125 | `0x3d36bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000069d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1126 | `0x3d36bc` | **CBRANCH** | `` | `(ram, 0x3d4158, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1127 | `0x3d36bc` | **INT_RIGHT** | `(unique, 0x1000069c, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1128 | `0x3d36bc` | **INT_AND** | `(unique, 0x1000069d, 1)` | `(unique, 0x1000069c, 1), (const, 0x1, 1)` | Bitwise AND |
| 1129 | `0x3d36dc` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008d6, 8), (con...` | Direct function call |
| 1130 | `0x3d36dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x3d36dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x3d36dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x3d36dc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x3d36dc` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x3d36dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x3d36dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x3d36dc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x3d36dc` | **COPY** | `(unique, 0x100008d6, 8)` | `(const, 0x81e8b1, 8)` | Direct copy/assignment of a value |
| 1139 | `0x3d36e0` | **BRANCH** | `` | `(ram, 0x3d4158, 1)` | Unconditional jump to target address |
| 1140 | `0x3d36e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 1141 | `0x3d36e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x3d36e8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x3d36e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x3d36e8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x3d36e8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x3d36e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x3d36e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x3d36e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3d36ec` | **INT_EQUAL** | `(unique, 0x100014b5, 1)` | `(unique, 0x100014b6, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1150 | `0x3d36ec` | **CBRANCH** | `` | `(ram, 0x3d3758, 1), (unique, 0x100014b5, 1)` | Conditional branch based on boolean condition |
| 1151 | `0x3d36ec` | **MULTIEQUAL** | `(unique, 0x100014b6, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x3d36ec` | **MULTIEQUAL** | `(unique, 0x100014be, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1153 | `0x3d36ec` | **MULTIEQUAL** | `(unique, 0x100014c2, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x3d36ec` | **MULTIEQUAL** | `(unique, 0x100014c3, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x3d36ec` | **MULTIEQUAL** | `(unique, 0x100014c7, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x3d36ec` | **MULTIEQUAL** | `(unique, 0x100014c9, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x3d36ec` | **MULTIEQUAL** | `(unique, 0x100014ca, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x3d36ec` | **MULTIEQUAL** | `(unique, 0x100014d2, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x3d36ec` | **MULTIEQUAL** | `(unique, 0x100014da, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x3d36f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100014b6, 8)` | Store value to memory address |
| 1161 | `0x3d36f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100014ca, 8), (const, 0xb8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x3d36fc` | **BRANCH** | `` | `(ram, 0x3d3718, 1)` | Unconditional jump to target address |
| 1163 | `0x3d36fc` | **COPY** | `(unique, 0x1000188a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1164 | `0x3d3704` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 1165 | `0x3d3704` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x3d3704` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x3d3704` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x3d3704` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x3d3704` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x3d3704` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x3d3704` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x3d3704` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xbe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x3d3708` | **INT_NOTEQUAL** | `(unique, 0x100011a7, 1)` | `(unique, 0x100011a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1174 | `0x3d3708` | **CBRANCH** | `` | `(ram, 0x3d3758, 1), (unique, 0x100011a7, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x3d3708` | **MULTIEQUAL** | `(unique, 0x100011a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x3d3708` | **MULTIEQUAL** | `(unique, 0x100011b0, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x3d3708` | **MULTIEQUAL** | `(unique, 0x100011b4, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x3d3708` | **MULTIEQUAL** | `(unique, 0x100011b5, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x3d3708` | **MULTIEQUAL** | `(unique, 0x100011b9, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x3d3708` | **MULTIEQUAL** | `(unique, 0x100011bb, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x3d3708` | **MULTIEQUAL** | `(unique, 0x100011bc, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x3d3708` | **MULTIEQUAL** | `(unique, 0x100011c4, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x3d3708` | **MULTIEQUAL** | `(unique, 0x100011cc, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x3d3710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x100011a8, 8)` | Store value to memory address |
| 1185 | `0x3d3710` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100011bc, 8), (const, 0xbdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x3d3714` | **COPY** | `(unique, 0x10001892, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1187 | `0x3d3718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1188 | `0x3d3718` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x100014b6, 8), (unique, 0x100011a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x3d3718` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x1000188a, 8), (unique, 0x10001892, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x3d3718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100014be, 4), (unique, 0x100011b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x3d3718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100014c2, 1), (unique, 0x100011b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x3d3718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100014c3, 4), (unique, 0x100011b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x3d3718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x100014c7, 2), (unique, 0x100011b9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x3d3718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x100014c9, 1), (unique, 0x100011bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x3d3718` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x3d3718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100014d2, 8), (unique, 0x100011c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x3d3718` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100014da, 8), (unique, 0x100011cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x3d3724` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1199 | `0x3d3728` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1200 | `0x3d372c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1201 | `0x3d372c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x3d3730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1203 | `0x3d3730` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xba8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x3d3730` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x3d3730` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d1e, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1206 | `0x3d3734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016ca, 8), (const, 0x0, 1)` | Store value to memory address |
| 1207 | `0x3d3734` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3d3734` | **PTRSUB** | `(unique, 0x100016c2, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x3d3734` | **PTRADD** | `(unique, 0x100016ca, 8)` | `(unique, 0x100016c2, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1210 | `0x3d3734` | **PTRSUB** | `(unique, 0x100016d2, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x3d3734` | **PTRADD** | `(unique, 0x100016da, 8)` | `(unique, 0x100016d2, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1212 | `0x3d3734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016da, 8), (const, 0x0, 1)` | Store value to memory address |
| 1213 | `0x3d3738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016ea, 8), (const, 0x0, 1)` | Store value to memory address |
| 1214 | `0x3d3738` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x3d3738` | **PTRSUB** | `(unique, 0x100016e2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x3d3738` | **PTRADD** | `(unique, 0x100016ea, 8)` | `(unique, 0x100016e2, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1217 | `0x3d3738` | **PTRSUB** | `(unique, 0x100016f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x3d3738` | **PTRADD** | `(unique, 0x100016fa, 8)` | `(unique, 0x100016f2, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x3d3738` | **PTRSUB** | `(unique, 0x10001702, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x3d3738` | **PTRADD** | `(unique, 0x1000170a, 8)` | `(unique, 0x10001702, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x3d3738` | **PTRSUB** | `(unique, 0x10001712, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x3d3738` | **PTRADD** | `(unique, 0x1000171a, 8)` | `(unique, 0x10001712, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1223 | `0x3d3738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016fa, 8), (const, 0x0, 1)` | Store value to memory address |
| 1224 | `0x3d3738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000170a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1225 | `0x3d3738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000171a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1226 | `0x3d373c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000378, 8), (const, 0x0, 8)` | Store value to memory address |
| 1227 | `0x3d373c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1228 | `0x3d373c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x3d373c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x3d373c` | **PTRSUB** | `(unique, 0x10000d3e, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x3d373c` | **PTRSUB** | `(unique, 0x10000d4e, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x3d373c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000d3e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x3d373c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x10000d4e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x3d3740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6e, 8), (const, 0x0, 8)` | Store value to memory address |
| 1235 | `0x3d3740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1236 | `0x3d3740` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x3d3740` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x3d3740` | **PTRSUB** | `(unique, 0x10000d5e, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x3d3740` | **PTRSUB** | `(unique, 0x10000d6e, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x3d3740` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x3d3740` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000d5e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x3d3748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000388, 8), (const, 0x0, 8)` | Store value to memory address |
| 1243 | `0x3d3748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d86, 8), (const, 0x0, 8)` | Store value to memory address |
| 1244 | `0x3d3748` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x3d3748` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x3d3748` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x3d3748` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x3d3748` | **PTRSUB** | `(unique, 0x10000d8e, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x3d3748` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x10000d8e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x3d374c` | **LOAD** | `(unique, 0x10001722, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1251 | `0x3d374c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001722, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1252 | `0x3d3750` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000069f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1253 | `0x3d3750` | **CBRANCH** | `` | `(ram, 0x3d3774, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1254 | `0x3d3750` | **INT_RIGHT** | `(unique, 0x1000069e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1255 | `0x3d3750` | **INT_AND** | `(unique, 0x1000069f, 1)` | `(unique, 0x1000069e, 1), (const, 0x1, 1)` | Bitwise AND |
| 1256 | `0x3d3758` | **COPY** | `(stack, 0xfffffffffffffeb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1257 | `0x3d3758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100014be, 4), (unique, 0x100011b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x3d3758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100014c2, 1), (unique, 0x100011b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x3d3758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100014c3, 4), (unique, 0x100011b5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x3d3758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x100014c7, 2), (unique, 0x100011b9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x3d3758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x100014c9, 1), (unique, 0x100011bb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x3d3758` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x100014ca, 8), (unique, 0x100011bc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x3d3758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100014d2, 8), (unique, 0x100011c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x3d3758` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100014da, 8), (unique, 0x100011cc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x3d375c` | **LOAD** | `(unique, 0x1000172a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1266 | `0x3d375c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000172a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1267 | `0x3d3760` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1268 | `0x3d3760` | **CBRANCH** | `` | `(ram, 0x3d3774, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x3d3760` | **INT_RIGHT** | `(unique, 0x100006a0, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1270 | `0x3d3760` | **INT_AND** | `(unique, 0x100006a1, 1)` | `(unique, 0x100006a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 1271 | `0x3d3764` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x3d3764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x3d3764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x3d3764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x3d3764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x3d3764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x3d3764` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x3d3764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x3d3764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x3d3768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d9e, 8)` | Load value from memory address |
| 1281 | `0x3d3768` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x3d3770` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 1283 | `0x3d3770` | **CBRANCH** | `` | `(ram, 0x3d3e90, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1284 | `0x3d3774` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x3d3774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x3d3774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x3d3774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x3d3774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x3d3774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x3d3774` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x3d3774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x3d3774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x3d3778` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1294 | `0x3d3778` | **CBRANCH** | `` | `(ram, 0x3d3ed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1295 | `0x3d377c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 8)` | `(stack, 0xfffffffffffffeb8, 8), (stack, 0xfffffffffffffeb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x3d377c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x3d377c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x3d377c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x3d377c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x3d377c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x3d377c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x3d377c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x3d377c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x3d3780` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1305 | `0x3d3784` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x3d3784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1307 | `0x3d3788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1308 | `0x3d3788` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x3d3788` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x3d3788` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000da6, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1311 | `0x3d378c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10001ac7, 8)` | Load value from memory address |
| 1312 | `0x3d378c` | **CAST** | `(unique, 0x10001ac7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1313 | `0x3d3790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001acf, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 1314 | `0x3d3790` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x3d3790` | **PTRSUB** | `(unique, 0x10000db6, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x3d3790` | **CAST** | `(unique, 0x10001acf, 8)` | `(unique, 0x10000db6, 8)` | Type cast without changing bit representation |
| 1317 | `0x3d379c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad7, 8), (stack, 0xffffffffffffff5...` | Store value to memory address |
| 1318 | `0x3d379c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x3d379c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x3d379c` | **CAST** | `(unique, 0x10001ad7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1321 | `0x3d37a4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4060, 8), (const, 0x4, 8)` | Integer subtraction |
| 1322 | `0x3d37ac` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1323 | `0x3d37ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 1324 | `0x3d37ac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x3d37b8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10001adf, 8)` | Signed integer less-than (<) |
| 1326 | `0x3d37b8` | **CBRANCH** | `` | `(ram, 0x3d3828, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x3d37b8` | **COPY** | `(unique, 0x100018f2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1328 | `0x3d37b8` | **CAST** | `(unique, 0x10001adf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1329 | `0x3d37c4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1330 | `0x3d37c4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 1331 | `0x3d37c4` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(const, 0x0, 8), (const, 0x81a740, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x3d37c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000080e, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1333 | `0x3d37c8` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1334 | `0x3d37cc` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 1335 | `0x3d37d0` | **COPY** | `(unique, 0x100018fa, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1336 | `0x3d37d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1337 | `0x3d37d4` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x3d37d4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100018fa, 8), (unique, 0x10001902, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x3d37d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1340 | `0x3d37d8` | **CBRANCH** | `` | `(ram, 0x3d37e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1341 | `0x3d37e4` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8)` | Integer subtraction |
| 1342 | `0x3d37e8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 1343 | `0x3d37ec` | **CBRANCH** | `` | `(ram, 0x3d3984, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1344 | `0x3d37f0` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1345 | `0x3d37f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4050, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 1346 | `0x3d37f8` | **CBRANCH** | `` | `(ram, 0x3d3810, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1347 | `0x3d37fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40c8, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1348 | `0x3d37fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1349 | `0x3d37fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1350 | `0x3d3800` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1351 | `0x3d3800` | **CBRANCH** | `` | `(ram, 0x3d3810, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1352 | `0x3d3804` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 1353 | `0x3d3808` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 1354 | `0x3d380c` | **CBRANCH** | `` | `(ram, 0x3d37fc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1355 | `0x3d3810` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 1356 | `0x3d3810` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x3d3814` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x3d3818` | **CBRANCH** | `` | `(ram, 0x3d3828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1359 | `0x3d381c` | **INT_SUB** | `(register, 0x4058, 8)` | `(unique, 0x10001ae7, 8), (unique, 0x10001aef, 8)` | Integer subtraction |
| 1360 | `0x3d381c` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1361 | `0x3d381c` | **CAST** | `(unique, 0x10001ae7, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1362 | `0x3d381c` | **CAST** | `(unique, 0x10001aef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1363 | `0x3d3824` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4058, 8), (unique, 0x10001af7, 8)` | Signed integer less-than (<) |
| 1364 | `0x3d3824` | **CBRANCH** | `` | `(ram, 0x3d37d4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1365 | `0x3d3824` | **COPY** | `(unique, 0x10001902, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 1366 | `0x3d3824` | **CAST** | `(unique, 0x10001af7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1367 | `0x3d3828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1368 | `0x3d3828` | **CBRANCH** | `` | `(ram, 0x3d3984, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1369 | `0x3d3828` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100018f2, 8), (register, 0x40c8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x3d382c` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10001aff, 8), (unique, 0x10001b07, 8)` | Integer subtraction |
| 1371 | `0x3d382c` | **CAST** | `(unique, 0x10001aff, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1372 | `0x3d382c` | **CAST** | `(unique, 0x10001b07, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 1373 | `0x3d3834` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 1374 | `0x3d3838` | **CBRANCH** | `` | `(ram, 0x3d3984, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x3d3844` | **COPY** | `(stack, 0xffffffffffffff5e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1376 | `0x3d3848` | **COPY** | `(stack, 0xffffffffffffff5c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1377 | `0x3d384c` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1378 | `0x3d3850` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1379 | `0x3d3850` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1380 | `0x3d3850` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1381 | `0x3d3850` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1382 | `0x3d3854` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1383 | `0x3d3854` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1384 | `0x3d385c` | **LOAD** | `(unique, 0x10001732, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1385 | `0x3d385c` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10001732, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1386 | `0x3d3864` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1387 | `0x3d3868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x3d3870` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1389 | `0x3d3870` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1390 | `0x3d3870` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 1391 | `0x3d3874` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise AND |
| 1392 | `0x3d387c` | **CALL** | `` | `(ram, 0x3e9e78, 8), (unique, 0x23700, 8), (unique, 0x10001b0f, 8), (u...` | Direct function call |
| 1393 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x3d387c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x3d387c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x3d387c` | **CAST** | `(unique, 0x10001b0f, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1406 | `0x3d3884` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1407 | `0x3d3884` | **CBRANCH** | `` | `(ram, 0x3d3d08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1408 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1410 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1412 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x3d3888` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x3d3888` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x3d3894` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1421 | `0x3d3894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 1422 | `0x3d3894` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x875, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x3d38a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x3d38a4` | **LOAD** | `(unique, 0x1000173a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1425 | `0x3d38a4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x1000173a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1426 | `0x3d38a8` | **INT_SUB** | `(unique, 0x10000dde, 8)` | `(register, 0x4060, 8), (unique, 0x10001b17, 8)` | Integer subtraction |
| 1427 | `0x3d38a8` | **CAST** | `(unique, 0x10001b17, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1428 | `0x3d38ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (unique, 0x10000dfe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1429 | `0x3d38ac` | **INT_ADD** | `(unique, 0x10000dfe, 8)` | `(unique, 0x10000dde, 8), (const, 0x1, 8)` | Integer addition |
| 1430 | `0x3d38b4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1431 | `0x3d38b4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1432 | `0x3d38b4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 1433 | `0x3d38b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise AND |
| 1434 | `0x3d38c0` | **CALL** | `` | `(ram, 0x3e9e78, 8), (unique, 0x23700, 8), (unique, 0x10001b1f, 8), (u...` | Direct function call |
| 1435 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x3d38c0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x3d38c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x3d38c0` | **CAST** | `(unique, 0x10001b1f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1448 | `0x3d38c0` | **CAST** | `(unique, 0x10001b27, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1449 | `0x3d38c4` | **LOAD** | `(unique, 0x10001742, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1450 | `0x3d38c4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001742, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1451 | `0x3d38c8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006a3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1452 | `0x3d38c8` | **CBRANCH** | `` | `(ram, 0x3d38dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1453 | `0x3d38c8` | **INT_RIGHT** | `(unique, 0x100006a2, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1454 | `0x3d38c8` | **INT_AND** | `(unique, 0x100006a3, 1)` | `(unique, 0x100006a2, 1), (const, 0x1, 1)` | Bitwise AND |
| 1455 | `0x3d38c8` | **COPY** | `(unique, 0x1000192a, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 1456 | `0x3d38d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e06, 8)` | Load value from memory address |
| 1457 | `0x3d38d0` | **PTRSUB** | `(unique, 0x10000e06, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x3d38d8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x3, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1459 | `0x3d38d8` | **CBRANCH** | `` | `(ram, 0x3d4074, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1460 | `0x3d38e0` | **INT_NOTEQUAL** | `(unique, 0x100011d4, 1)` | `(unique, 0x1000126d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1461 | `0x3d38e0` | **CBRANCH** | `` | `(ram, 0x3d3cb0, 1), (unique, 0x100011d4, 1)` | Conditional branch based on boolean condition |
| 1462 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x100011d5, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x100011d9, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x100011da, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x100011de, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x100011e0, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x100011e1, 8)` | `(unique, 0x10001922, 8), (unique, 0x1000192a, 8), (unique, 0x1000192a...` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x100011e9, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x100011f1, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x100011f9, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x10001201, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x10001209, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x3d38e0` | **MULTIEQUAL** | `(unique, 0x1000126d, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x3d38e0` | **COPY** | `(unique, 0x10001912, 8)` | `(unique, 0x100011e1, 8)` | Direct copy/assignment of a value |
| 1475 | `0x3d38e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x3cc00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1476 | `0x3d38e8` | **CBRANCH** | `` | `(ram, 0x3d3cb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1477 | `0x3d38fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100011e1, 8), (unique, 0x10000906, 8)` | Direct function call |
| 1478 | `0x3d38fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100011d5, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x3d38fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100011d9, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x3d38fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100011da, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x3d38fc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x100011de, 2), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x3d38fc` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x100011e0, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x3d38fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001912, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x3d38fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100011e9, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x3d38fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(unique, 0x100011f1, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x3d38fc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100011f9, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x3d38fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001201, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x3d38fc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001209, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x3d38fc` | **COPY** | `(unique, 0x10000906, 8)` | `(const, 0x81ea86, 8)` | Direct copy/assignment of a value |
| 1490 | `0x3d3900` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1491 | `0x3d3900` | **CBRANCH** | `` | `(ram, 0x3d3bf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1492 | `0x3d3910` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100011e1, 8), (unique, 0x1000090e, 8)` | Direct function call |
| 1493 | `0x3d3910` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x3d3910` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x3d3910` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x3d3910` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x3d3910` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x3d3910` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x3d3910` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x3d3910` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x3d3910` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x3d3910` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x3d3910` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x3d3910` | **COPY** | `(unique, 0x1000090e, 8)` | `(const, 0x81ea8a, 8)` | Direct copy/assignment of a value |
| 1505 | `0x3d3914` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1506 | `0x3d3914` | **CBRANCH** | `` | `(ram, 0x3d3bf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1507 | `0x3d3924` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100011e1, 8), (unique, 0x10000916, 8)` | Direct function call |
| 1508 | `0x3d3924` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x3d3924` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x3d3924` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x3d3924` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x3d3924` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x3d3924` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x3d3924` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x3d3924` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x3d3924` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x3d3924` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x3d3924` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x3d3924` | **COPY** | `(unique, 0x10000916, 8)` | `(const, 0x81ea92, 8)` | Direct copy/assignment of a value |
| 1520 | `0x3d3928` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1521 | `0x3d3928` | **CBRANCH** | `` | `(ram, 0x3d3bf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1522 | `0x3d3938` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100011e1, 8), (unique, 0x1000091e, 8)` | Direct function call |
| 1523 | `0x3d3938` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x3d3938` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x3d3938` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x3d3938` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x3d3938` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x3d3938` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x3d3938` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x3d3938` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x3d3938` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x3d3938` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x3d3938` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x3d3938` | **COPY** | `(unique, 0x1000091e, 8)` | `(const, 0x81ea9c, 8)` | Direct copy/assignment of a value |
| 1535 | `0x3d393c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1536 | `0x3d393c` | **CBRANCH** | `` | `(ram, 0x3d3bf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1537 | `0x3d394c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100011e1, 8), (unique, 0x10000926, 8)` | Direct function call |
| 1538 | `0x3d394c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x3d394c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x3d394c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x3d394c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x3d394c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x3d394c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x3d394c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x3d394c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x3d394c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x3d394c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x3d394c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x3d394c` | **COPY** | `(unique, 0x10000926, 8)` | `(const, 0x81eaa6, 8)` | Direct copy/assignment of a value |
| 1550 | `0x3d3950` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1551 | `0x3d3950` | **CBRANCH** | `` | `(ram, 0x3d397c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1552 | `0x3d3960` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100011e1, 8), (unique, 0x1000093e, 8)` | Direct function call |
| 1553 | `0x3d3960` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x3d3960` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3d3960` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x3d3960` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x3d3960` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x3d3960` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x3d3960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x3d3960` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x3d3960` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x3d3960` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x3d3960` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x3d3960` | **COPY** | `(unique, 0x1000093e, 8)` | `(const, 0x81eab0, 8)` | Direct copy/assignment of a value |
| 1565 | `0x3d3964` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1566 | `0x3d3964` | **CBRANCH** | `` | `(ram, 0x3d397c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1567 | `0x3d3974` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100011e1, 8), (unique, 0x10000956, 8)` | Direct function call |
| 1568 | `0x3d3974` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x3d3974` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x3d3974` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x3d3974` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x3d3974` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x3d3974` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x3d3974` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x3d3974` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x3d3974` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x3d3974` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x3d3974` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x919, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x3d3974` | **COPY** | `(unique, 0x10000956, 8)` | `(const, 0x81eabf, 8)` | Direct copy/assignment of a value |
| 1580 | `0x3d3978` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1581 | `0x3d3978` | **CBRANCH** | `` | `(ram, 0x3d3cb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1582 | `0x3d397c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 1583 | `0x3d397c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x3d397c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x3d397c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x3d397c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x3d397c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x3d397c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x3d397c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x3d397c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x3d397c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x3d397c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x3d397c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x3d3980` | **BRANCH** | `` | `(ram, 0x3d3bf4, 1)` | Unconditional jump to target address |
| 1595 | `0x3d3984` | **LOAD** | `(unique, 0x1000174a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1596 | `0x3d3984` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000174a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1597 | `0x3d3988` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006a5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1598 | `0x3d3988` | **CBRANCH** | `` | `(ram, 0x3d3f04, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1599 | `0x3d3988` | **INT_RIGHT** | `(unique, 0x100006a4, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1600 | `0x3d3988` | **INT_AND** | `(unique, 0x100006a5, 1)` | `(unique, 0x100006a4, 1), (const, 0x1, 1)` | Bitwise AND |
| 1601 | `0x3d398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1602 | `0x3d398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x3d398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x3d398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x3d398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x3d398c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x3d398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x3d398c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x3d3998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1610 | `0x3d399c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1611 | `0x3d399c` | **CBRANCH** | `` | `(ram, 0x3d4160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1612 | `0x3d39a4` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 1613 | `0x3d39ac` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1614 | `0x3d39b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e56, 8)` | Load value from memory address |
| 1615 | `0x3d39b8` | **PTRADD** | `(unique, 0x10000e46, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1616 | `0x3d39b8` | **PTRSUB** | `(register, 0x40c8, 8)` | `(unique, 0x10000e46, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x3d39b8` | **PTRSUB** | `(unique, 0x10000e56, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1618 | `0x3d39bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1619 | `0x3d39bc` | **CBRANCH** | `` | `(ram, 0x3d39c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1620 | `0x3d39c0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1621 | `0x3d39c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x3d39c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x3d39c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x3d39c0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x3d39c0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x3d39c0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x3d39c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x3d39c0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x3d39c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x3d39c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x3d39c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x3d39c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x3d39c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x3d39c4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x3d39c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x3d39c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x3d39c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1638 | `0x3d39c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1639 | `0x3d39c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x3d39c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x3d39c8` | **PTRADD** | `(unique, 0x10000e5e, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1642 | `0x3d39c8` | **PTRSUB** | `(unique, 0x10000e66, 8)` | `(unique, 0x10000e5e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x3d39c8` | **PTRADD** | `(unique, 0x10000e76, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1644 | `0x3d39c8` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(unique, 0x10000e76, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1645 | `0x3d39c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000e66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x3d39c8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000e7e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1647 | `0x3d39cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e8e, 8), (const, 0x0, 8)` | Store value to memory address |
| 1648 | `0x3d39cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x3d39cc` | **PTRSUB** | `(unique, 0x10000e8e, 8)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x3d39d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ed6, 8)` | Load value from memory address |
| 1651 | `0x3d39d8` | **PTRADD** | `(unique, 0x10000ec6, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1652 | `0x3d39d8` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x10000ec6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x3d39d8` | **PTRSUB** | `(unique, 0x10000ed6, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x3d39dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1655 | `0x3d39dc` | **CBRANCH** | `` | `(ram, 0x3d39e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1656 | `0x3d39e0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1657 | `0x3d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x3d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x3d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x3d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x3d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x3d39e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x3d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x3d39e0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x3d39e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1666 | `0x3d39e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1667 | `0x3d39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x3d39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x3d39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x3d39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x3d39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x3d39e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x3d39e4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x3d39e4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x3d39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x3d39e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x3d39e4` | **PTRADD** | `(unique, 0x10000ede, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1678 | `0x3d39e4` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(unique, 0x10000ede, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x3d39e4` | **PTRADD** | `(unique, 0x10000ef6, 8)` | `(register, 0x40b8, 8), (register, 0x40c0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1680 | `0x3d39e4` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(unique, 0x10000ef6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x3d39e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ee6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x3d39e4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000efe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x3d39e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f0e, 8), (const, 0x0, 8)` | Store value to memory address |
| 1684 | `0x3d39e8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x3d39e8` | **PTRSUB** | `(unique, 0x10000f0e, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x3d39f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1687 | `0x3d39f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1688 | `0x3d39f8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Unsigned integer less-than (<) |
| 1689 | `0x3d39fc` | **CBRANCH** | `` | `(ram, 0x3d3ce0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1690 | `0x3d3a04` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer multiplication |
| 1691 | `0x3d3a08` | **INT_SUB** | `(register, 0x4008, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Integer subtraction |
| 1692 | `0x3d3a0c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1693 | `0x3d3a0c` | **CBRANCH** | `` | `(ram, 0x3d3d6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1694 | `0x3d3a10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1695 | `0x3d3a10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x3d3a10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x3d3a10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x3d3a10` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x3d3a10` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x3d3a10` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x3d3a10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x3d3a10` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xab4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x3d3a14` | **BRANCH** | `` | `(ram, 0x3d3d74, 1)` | Unconditional jump to target address |
| 1704 | `0x3d3a1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 1705 | `0x3d3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3d3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x3d3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x3d3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x3d3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x3d3a1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x3d3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x3d3a1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1036, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x3d3a24` | **INT_NOTEQUAL** | `(unique, 0x1000117a, 1)` | `(unique, 0x1000117b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1714 | `0x3d3a24` | **CBRANCH** | `` | `(ram, 0x3d3bd0, 1), (unique, 0x1000117a, 1)` | Conditional branch based on boolean condition |
| 1715 | `0x3d3a24` | **MULTIEQUAL** | `(unique, 0x1000117b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x3d3a24` | **MULTIEQUAL** | `(unique, 0x10001183, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x3d3a24` | **MULTIEQUAL** | `(unique, 0x10001187, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x3d3a24` | **MULTIEQUAL** | `(unique, 0x10001188, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x3d3a24` | **MULTIEQUAL** | `(unique, 0x1000118c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x3d3a24` | **MULTIEQUAL** | `(unique, 0x1000118e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x3d3a24` | **MULTIEQUAL** | `(unique, 0x1000118f, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x3d3a24` | **MULTIEQUAL** | `(unique, 0x10001197, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x3d3a24` | **MULTIEQUAL** | `(unique, 0x1000119f, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x3d3a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000117b, 8)` | Store value to memory address |
| 1725 | `0x3d3a38` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x1000118f, 8), (const, 0xdb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x3d3a40` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1727 | `0x3d3a48` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000117b, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1728 | `0x3d3a4c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 1729 | `0x3d3a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1730 | `0x3d3a54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x3d3a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000390, 8), (const, 0x0, 8)` | Store value to memory address |
| 1732 | `0x3d3a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f2e, 8), (const, 0x0, 8)` | Store value to memory address |
| 1733 | `0x3d3a58` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x3d3a58` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x131b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x3d3a58` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x3d3a58` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x3d3a58` | **PTRSUB** | `(unique, 0x10000f36, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x3d3a58` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(unique, 0x10000f36, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x3d3a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1740 | `0x3d3a5c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3d3a5c` | **PTRSUB** | `(unique, 0x10000f46, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1742 | `0x3d3a5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f46, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1743 | `0x3d3a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000175a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1744 | `0x3d3a60` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x3d3a60` | **PTRSUB** | `(unique, 0x10001752, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x3d3a60` | **PTRADD** | `(unique, 0x1000175a, 8)` | `(unique, 0x10001752, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1747 | `0x3d3a60` | **PTRSUB** | `(unique, 0x10001762, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x3d3a60` | **PTRADD** | `(unique, 0x1000176a, 8)` | `(unique, 0x10001762, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1749 | `0x3d3a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000176a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1750 | `0x3d3a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000177a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1751 | `0x3d3a64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xdce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x3d3a64` | **PTRSUB** | `(unique, 0x10001772, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x3d3a64` | **PTRADD** | `(unique, 0x1000177a, 8)` | `(unique, 0x10001772, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1754 | `0x3d3a64` | **PTRSUB** | `(unique, 0x10001782, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x3d3a64` | **PTRADD** | `(unique, 0x1000178a, 8)` | `(unique, 0x10001782, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1756 | `0x3d3a64` | **PTRSUB** | `(unique, 0x10001792, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1757 | `0x3d3a64` | **PTRADD** | `(unique, 0x1000179a, 8)` | `(unique, 0x10001792, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1758 | `0x3d3a64` | **PTRSUB** | `(unique, 0x100017a2, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x3d3a64` | **PTRADD** | `(unique, 0x100017aa, 8)` | `(unique, 0x100017a2, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1760 | `0x3d3a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000178a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1761 | `0x3d3a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000179a, 8), (const, 0x0, 1)` | Store value to memory address |
| 1762 | `0x3d3a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017aa, 8), (const, 0x0, 1)` | Store value to memory address |
| 1763 | `0x3d3a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000398, 8), (const, 0x0, 8)` | Store value to memory address |
| 1764 | `0x3d3a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1765 | `0x3d3a68` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x131d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x3d3a68` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x131e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x3d3a68` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x3d3a68` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1769 | `0x3d3a68` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x3d3a68` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000f76, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x3d3a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f96, 8), (const, 0x0, 8)` | Store value to memory address |
| 1772 | `0x3d3a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1773 | `0x3d3a6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x3d3a6c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1321, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x3d3a6c` | **PTRSUB** | `(unique, 0x10000f86, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x3d3a6c` | **PTRSUB** | `(unique, 0x10000f96, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x3d3a6c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x3d3a6c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f86, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x3d3a70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1780 | `0x3d3a70` | **CBRANCH** | `` | `(ram, 0x3d3bd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1781 | `0x3d3a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a56, 8), (unique, 0x10001183, 4)` | Store value to memory address |
| 1782 | `0x3d3a88` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x3d3a88` | **PTRADD** | `(unique, 0x10000fae, 8)` | `(unique, 0x1000117b, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1784 | `0x3d3a88` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000fae, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x3d3a88` | **CAST** | `(unique, 0x10001a56, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 1786 | `0x3d3a90` | **COPY** | `(stack, 0xffffffffffffff5e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1787 | `0x3d3a94` | **COPY** | `(stack, 0xffffffffffffff5c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1788 | `0x3d3a98` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1789 | `0x3d3a9c` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1790 | `0x3d3a9c` | **COPY** | `(stack, 0xffffffffffffff70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1791 | `0x3d3a9c` | **COPY** | `(stack, 0xffffffffffffff78, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1792 | `0x3d3a9c` | **COPY** | `(stack, 0xffffffffffffff88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1793 | `0x3d3aa0` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1794 | `0x3d3aa0` | **COPY** | `(stack, 0xffffffffffffff60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1795 | `0x3d3aa4` | **LOAD** | `(unique, 0x100017b2, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1796 | `0x3d3aa4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100017b2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1797 | `0x3d3aac` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10001a5e, 8), (unique, 0x10001a66, 8)` | Integer subtraction |
| 1798 | `0x3d3aac` | **CAST** | `(unique, 0x10001a5e, 8)` | `(unique, 0x100014ad, 8)` | Type cast without changing bit representation |
| 1799 | `0x3d3aac` | **CAST** | `(unique, 0x10001a66, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 1800 | `0x3d3ab4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1801 | `0x3d3abc` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1802 | `0x3d3abc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1803 | `0x3d3abc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 1804 | `0x3d3ac0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise AND |
| 1805 | `0x3d3ac8` | **CALL** | `` | `(ram, 0x3e9e78, 8), (register, 0x4000, 8), (unique, 0x10001a6e, 8), (...` | Direct function call |
| 1806 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001183, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x10001187, 1), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x3d3ac8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x3d3ac8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x3d3ac8` | **CAST** | `(unique, 0x10001a6e, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1819 | `0x3d3acc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1820 | `0x3d3acc` | **CBRANCH** | `` | `(ram, 0x3d3b04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1821 | `0x3d3ad4` | **LOAD** | `(unique, 0x100017ba, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1822 | `0x3d3ad4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100017ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1823 | `0x3d3ae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 1824 | `0x3d3ae8` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1825 | `0x3d3ae8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1826 | `0x3d3ae8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 1827 | `0x3d3af4` | **CALL** | `` | `(ram, 0x3d2b14, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (regi...` | Direct function call |
| 1828 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x3d3af4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x3d3af4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x3d3af8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1841 | `0x3d3af8` | **CBRANCH** | `` | `(ram, 0x3d3b04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1842 | `0x3d3b00` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1843 | `0x3d3b00` | **CBRANCH** | `` | `(ram, 0x3d40d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1844 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x3d3b04` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x3d3b04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x3d3b20` | **PTRADD** | `(unique, 0x10000fce, 8)` | `(unique, 0x1000117b, 8), (register, 0x40b8, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1857 | `0x3d3b20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fce, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1858 | `0x3d3b24` | **INT_ADD** | `(unique, 0x10001a7e, 8)` | `(unique, 0x10001a76, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1859 | `0x3d3b24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 1860 | `0x3d3b24` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x3d3b24` | **CAST** | `(unique, 0x10001a76, 8)` | `(unique, 0x100014ad, 8)` | Type cast without changing bit representation |
| 1862 | `0x3d3b24` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001a7e, 8)` | Type cast without changing bit representation |
| 1863 | `0x3d3b2c` | **LOAD** | `(unique, 0x100017c2, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1864 | `0x3d3b2c` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100017c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1865 | `0x3d3b30` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x10000fc6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1866 | `0x3d3b30` | **INT_SUB** | `(unique, 0x10000fc6, 8)` | `(register, 0x4060, 8), (unique, 0x10001a86, 8)` | Integer subtraction |
| 1867 | `0x3d3b30` | **CAST** | `(unique, 0x10001a86, 8)` | `(unique, 0x100014ad, 8)` | Type cast without changing bit representation |
| 1868 | `0x3d3b38` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1869 | `0x3d3b3c` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1870 | `0x3d3b3c` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 1871 | `0x3d3b3c` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 1872 | `0x3d3b40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x800, 4)` | Bitwise AND |
| 1873 | `0x3d3b48` | **CALL** | `` | `(ram, 0x3e9e78, 8), (unique, 0x23700, 8), (unique, 0x10001a8e, 8), (u...` | Direct function call |
| 1874 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x3d3b48` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x3d3b48` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x3d3b48` | **COPY** | `(unique, 0x10001852, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 1887 | `0x3d3b48` | **CAST** | `(unique, 0x10001a8e, 8)` | `(unique, 0x10001a7e, 8)` | Type cast without changing bit representation |
| 1888 | `0x3d3b48` | **CAST** | `(unique, 0x10001a96, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1889 | `0x3d3b50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1890 | `0x3d3b50` | **CBRANCH** | `` | `(ram, 0x3d4128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1891 | `0x3d3b68` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (stack, 0xffffffffffffff60, 8), (unique, 0x100009...` | Direct function call |
| 1892 | `0x3d3b68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x3d3b68` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x3d3b68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x3d3b68` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x3d3b68` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x3d3b68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x3d3b68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x3d3b68` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x3d3b68` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x3d3b68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x3d3b68` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x3d3b68` | **COPY** | `(unique, 0x10000996, 8)` | `(const, 0x81ed00, 8)` | Direct copy/assignment of a value |
| 1904 | `0x3d3b6c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1905 | `0x3d3b6c` | **CBRANCH** | `` | `(ram, 0x3d3da4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1906 | `0x3d3b80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x10001852, 8), (unique, 0x100009b6, 8),...` | Direct function call |
| 1907 | `0x3d3b80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x3d3b80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x3d3b80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x3d3b80` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x3d3b80` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x3d3b80` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x3d3b80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x3d3b80` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x3d3b80` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x3d3b80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x3d3b80` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x3d3b80` | **COPY** | `(unique, 0x100009b6, 8)` | `(const, 0x81ed64, 8)` | Direct copy/assignment of a value |
| 1919 | `0x3d3b84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1920 | `0x3d3b84` | **CBRANCH** | `` | `(ram, 0x3d4128, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1921 | `0x3d3b88` | **LOAD** | `(unique, 0x100017ca, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1922 | `0x3d3b88` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100017ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1923 | `0x3d3b8c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006a7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1924 | `0x3d3b8c` | **CBRANCH** | `` | `(ram, 0x3d3ba0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1925 | `0x3d3b8c` | **INT_RIGHT** | `(unique, 0x100006a6, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1926 | `0x3d3b8c` | **INT_AND** | `(unique, 0x100006a7, 1)` | `(unique, 0x100006a6, 1), (const, 0x1, 1)` | Bitwise AND |
| 1927 | `0x3d3b8c` | **COPY** | `(unique, 0x100018c2, 8)` | `(unique, 0x10001852, 8)` | Direct copy/assignment of a value |
| 1928 | `0x3d3b94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fde, 8)` | Load value from memory address |
| 1929 | `0x3d3b94` | **PTRSUB** | `(unique, 0x10000fde, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x3d3b9c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1931 | `0x3d3b9c` | **CBRANCH** | `` | `(ram, 0x3d41d0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 1932 | `0x3d3b9c` | **COPY** | `(unique, 0x100018ca, 8)` | `(unique, 0x10001852, 8)` | Direct copy/assignment of a value |
| 1933 | `0x3d3ba0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100018c2, 8), (unique, 0x100018ca, 8), (unique, 0x100018d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x3d3ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x3d3ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x3d3ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x3d3ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x3d3ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x3d3ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x3d3ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x3d3ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x3d3ba0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x3d3ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x3d3ba0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x3d3bac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40c8, 8), (unique, 0x100009c6, 8)` | Direct function call |
| 1946 | `0x3d3bac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x3d3bac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x3d3bac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x3d3bac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x3d3bac` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x3d3bac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x3d3bac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x3d3bac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x3d3bac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x3d3bac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x3d3bac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xead, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x3d3bac` | **COPY** | `(unique, 0x100009c6, 8)` | `(const, 0x81ed9c, 8)` | Direct copy/assignment of a value |
| 1958 | `0x3d3bb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1959 | `0x3d3bb0` | **CBRANCH** | `` | `(ram, 0x3d3fa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1960 | `0x3d3bc0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40c8, 8), (unique, 0x100009ce, 8)` | Direct function call |
| 1961 | `0x3d3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x3d3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x3d3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x3d3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x3d3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x3d3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x3d3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x3d3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x3d3bc0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x3d3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x3d3bc0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xeba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x3d3bc0` | **COPY** | `(unique, 0x100009ce, 8)` | `(const, 0x81edb2, 8)` | Direct copy/assignment of a value |
| 1973 | `0x3d3bc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1974 | `0x3d3bc4` | **CBRANCH** | `` | `(ram, 0x3d4128, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1975 | `0x3d3bc8` | **COPY** | `(unique, 0x100007fd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1976 | `0x3d3bcc` | **BRANCH** | `` | `(ram, 0x3d3fac, 1)` | Unconditional jump to target address |
| 1977 | `0x3d3bd0` | **LOAD** | `(unique, 0x100017d2, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1978 | `0x3d3bd0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (unique, 0x1000118f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x3d3bd0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100017d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1980 | `0x3d3bd4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006a9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1981 | `0x3d3bd4` | **CBRANCH** | `` | `(ram, 0x3d4158, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1982 | `0x3d3bd4` | **INT_RIGHT** | `(unique, 0x100006a8, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1983 | `0x3d3bd4` | **INT_AND** | `(unique, 0x100006a9, 1)` | `(unique, 0x100006a8, 1), (const, 0x1, 1)` | Bitwise AND |
| 1984 | `0x3d3be4` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1a6, 8)` | Direct copy/assignment of a value |
| 1985 | `0x3d3be8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81ec93, 8)` | Direct copy/assignment of a value |
| 1986 | `0x3d3bec` | **BRANCH** | `` | `(ram, 0x3d3f88, 1)` | Unconditional jump to target address |
| 1987 | `0x3d3bf0` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1988 | `0x3d3bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x3d3bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x3d3bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x3d3bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x3d3bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x3d3bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x3d3bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x3d3bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x3d3bf0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x3d3bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x3d3bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x3d3bf4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x3d3bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x3d3bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2002 | `0x3d3bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2003 | `0x3d3bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x3d3bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x3d3bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x3d3bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x3d3bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x3d3bf4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x3d3bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x3d3bf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x3d3bfc` | **PTRSUB** | `(unique, 0x10000ff6, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x3d3bfc` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0x10000ff6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x3d3bfc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001385, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2014 | `0x3d3c00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2015 | `0x3d3c08` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 2016 | `0x3d3c08` | **CBRANCH** | `` | `(ram, 0x3d3cb0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2017 | `0x3d3c10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2018 | `0x3d3c10` | **CBRANCH** | `` | `(ram, 0x3d3c68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2019 | `0x3d3c14` | **LOAD** | `(unique, 0x100017da, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2020 | `0x3d3c14` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100017da, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2021 | `0x3d3c1c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2022 | `0x3d3c1c` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2023 | `0x3d3c24` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2024 | `0x3d3c24` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 2025 | `0x3d3c24` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 2026 | `0x3d3c30` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x10000dd6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2027 | `0x3d3c30` | **INT_SUB** | `(unique, 0x10000dd6, 8)` | `(register, 0x4060, 8), (unique, 0x10001b2f, 8)` | Integer subtraction |
| 2028 | `0x3d3c30` | **CAST** | `(unique, 0x10001b2f, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 2029 | `0x3d3c3c` | **CALL** | `` | `(ram, 0x3d2b14, 8), (unique, 0x23700, 8), (unique, 0x4d400, 1), (regi...` | Direct function call |
| 2030 | `0x3d3c3c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x3d3c3c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x3d3c3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x3d3c3c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x3d3c3c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x3d3c3c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x3d3c3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x3d3c3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x3d3c3c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x3d3c3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x3d3c3c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x95e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x3d3c3c` | **CAST** | `(unique, 0x10001b37, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 2042 | `0x3d3c44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2043 | `0x3d3c44` | **CBRANCH** | `` | `(ram, 0x3d3c6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2044 | `0x3d3c48` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2045 | `0x3d3c48` | **CBRANCH** | `` | `(ram, 0x3d3c6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2046 | `0x3d3c64` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000096e, 8), (con...` | Direct function call |
| 2047 | `0x3d3c64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x3d3c64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x3d3c64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x3d3c64` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x3d3c64` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x3d3c64` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x3d3c64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x3d3c64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x3d3c64` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x3d3c64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x3d3c64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x974, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x3d3c64` | **COPY** | `(unique, 0x1000096e, 8)` | `(const, 0x81eb6c, 8)` | Direct copy/assignment of a value |
| 2059 | `0x3d3c6c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2060 | `0x3d3c6c` | **CBRANCH** | `` | `(ram, 0x3d3cb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2061 | `0x3d3c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x3d3c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x3d3c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x3d3c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x3d3c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x3d3c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x3d3c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x3d3c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x3d3c6c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x3d3c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x3d3c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x3d3c74` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (stack, 0xffffffffffffff78, 8)` | Direct function call |
| 2073 | `0x3d3c74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x3d3c74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x3d3c74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x3d3c74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x3d3c74` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x3d3c74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x3d3c74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x3d3c74` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x3d3c74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x3d3c74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x3d3c78` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2084 | `0x3d3c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2085 | `0x3d3c84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x3d3c84` | **PTRSUB** | `(unique, 0x1000102e, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x3d3c84` | **PTRSUB** | `(unique, 0x1000139d, 8)` | `(unique, 0x1000102e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2088 | `0x3d3c84` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x1000139d, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2089 | `0x3d3c88` | **LOAD** | `(unique, 0x100017e2, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2090 | `0x3d3c88` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100017e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2091 | `0x3d3c8c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006ab, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2092 | `0x3d3c8c` | **CBRANCH** | `` | `(ram, 0x3d3ca0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2093 | `0x3d3c8c` | **INT_RIGHT** | `(unique, 0x100006aa, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2094 | `0x3d3c8c` | **INT_AND** | `(unique, 0x100006ab, 1)` | `(unique, 0x100006aa, 1), (const, 0x1, 1)` | Bitwise AND |
| 2095 | `0x3d3c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000103e, 8)` | Load value from memory address |
| 2096 | `0x3d3c94` | **PTRSUB** | `(unique, 0x1000103e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x3d3c9c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2098 | `0x3d3c9c` | **CBRANCH** | `` | `(ram, 0x3d4188, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2099 | `0x3d3ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2100 | `0x3d3ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x3d3ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2102 | `0x3d3ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x3d3ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x3d3ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x3d3ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2106 | `0x3d3ca0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x3d3ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2108 | `0x3d3ca0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x3d3ca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 2110 | `0x3d3ca4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x3d3ca4` | **PTRSUB** | `(unique, 0x1000104e, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 2112 | `0x3d3ca4` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(unique, 0x1000104e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2113 | `0x3d3ca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100013b5, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2114 | `0x3d3cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x1, 4)` | Store value to memory address |
| 2115 | `0x3d3cac` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x3d3cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x100011d5, 4), (unique, 0x100011d5, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x3d3cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100011d9, 1), (unique, 0x100011d9, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x3d3cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100011da, 4), (unique, 0x100011da, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x3d3cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x100011de, 2), (unique, 0x100011de, 2), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x3d3cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x100011e0, 1), (unique, 0x100011e0, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x3d3cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(unique, 0x10001912, 8), (unique, 0x10001912, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2122 | `0x3d3cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(unique, 0x100011e9, 8), (unique, 0x100011e9, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2123 | `0x3d3cb0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x100011f9, 8), (unique, 0x100011f9, 8), (ram, 0xe3e340, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 2124 | `0x3d3cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001201, 8), (unique, 0x10001201, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x3d3cb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001209, 8), (unique, 0x10001209, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x3d3cb4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2127 | `0x3d3cb4` | **CBRANCH** | `` | `(ram, 0x3d3cbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2128 | `0x3d3cb8` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff78, 8)` | Direct function call |
| 2129 | `0x3d3cb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x3d3cb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x3d3cb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x3d3cb8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x3d3cb8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x3d3cb8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x3d3cb8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x3d3cb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x3d3cb8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x3d3cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x3d3cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x3d3cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x3d3cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x3d3cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x3d3cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x3d3cbc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x3d3cbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x3d3cc0` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2147 | `0x3d3ccc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2148 | `0x3d3ccc` | **CBRANCH** | `` | `(ram, 0x3d3cd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2149 | `0x3d3cd0` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff60, 8)` | Direct function call |
| 2150 | `0x3d3cd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x3d3cd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x3d3cd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x3d3cd0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x3d3cd0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x3d3cd0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x3d3cd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x3d3cd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x3d3cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x3d3cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x3d3cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x3d3cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x3d3cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2163 | `0x3d3cd4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2164 | `0x3d3cd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2165 | `0x3d3cd8` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2166 | `0x3d3cdc` | **BRANCH** | `` | `(ram, 0x3d3cf0, 1)` | Unconditional jump to target address |
| 2167 | `0x3d3cdc` | **COPY** | `(unique, 0x1000185a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2168 | `0x3d3ce0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 2169 | `0x3d3ce0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x3d3ce0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x3d3ce0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x3d3ce0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x3d3ce0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x3d3ce0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x3d3ce0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x3d3ce0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xad4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x3d3ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2178 | `0x3d3ce8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x3d3cec` | **COPY** | `(unique, 0x10001862, 8)` | `(unique, 0x10001b3f, 8)` | Direct copy/assignment of a value |
| 2180 | `0x3d3cec` | **CAST** | `(unique, 0x10001b3f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 2181 | `0x3d3cf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105e, 8), (const, 0x0, 8)` | Store value to memory address |
| 2182 | `0x3d3cf0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000185a, 8), (unique, 0x10001862, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x3d3cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x3d3cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x3d3cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x3d3cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x3d3cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2188 | `0x3d3cf0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x3d3cf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x3d3cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x3d3cf0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x3d3cf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x3d3cf0` | **PTRSUB** | `(unique, 0x1000105e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x3d3cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2195 | `0x3d3cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2196 | `0x3d3cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2197 | `0x3d3cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x3d3cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2199 | `0x3d3cf8` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x3d3cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2201 | `0x3d3cf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x3d3d00` | **CBRANCH** | `` | `(ram, 0x3d4168, 1), (unique, 0x10001426, 1)` | Conditional branch based on boolean condition |
| 2203 | `0x3d3d00` | **BOOL_AND** | `(unique, 0x10001426, 1)` | `(unique, 0x10001427, 1), (unique, 0x10001428, 1)` | Boolean AND |
| 2204 | `0x3d3d00` | **BOOL_NEGATE** | `(unique, 0x10001427, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 2205 | `0x3d3d00` | **BOOL_NEGATE** | `(unique, 0x10001428, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 2206 | `0x3d3d08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2207 | `0x3d3d08` | **CBRANCH** | `` | `(ram, 0x3d3888, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2208 | `0x3d3d10` | **LOAD** | `(unique, 0x100017ea, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2209 | `0x3d3d10` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100017ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2210 | `0x3d3d1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 2211 | `0x3d3d24` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2212 | `0x3d3d24` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 2213 | `0x3d3d24` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 2214 | `0x3d3d2c` | **CALL** | `` | `(ram, 0x3d2b14, 8), (unique, 0x23700, 8), (unique, 0x4a100, 1), (regi...` | Direct function call |
| 2215 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x3d3d2c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x3d3d2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x3d3d30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2228 | `0x3d3d30` | **CBRANCH** | `` | `(ram, 0x3d3888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2229 | `0x3d3d38` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2230 | `0x3d3d38` | **CBRANCH** | `` | `(ram, 0x3d3888, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2231 | `0x3d3d54` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000976, 8), (con...` | Direct function call |
| 2232 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x3d3d54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x3d3d54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x3d3d54` | **COPY** | `(unique, 0x10000976, 8)` | `(const, 0x81eb6c, 8)` | Direct copy/assignment of a value |
| 2245 | `0x3d3d58` | **BRANCH** | `` | `(ram, 0x3d3888, 1)` | Unconditional jump to target address |
| 2246 | `0x3d3d5c` | **COPY** | `(stack, 0xfffffffffffffeb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2247 | `0x3d3d60` | **LOAD** | `(unique, 0x100017f2, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2248 | `0x3d3d60` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100017f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2249 | `0x3d3d64` | **INT_EQUAL** | `(unique, 0x100014ac, 1)` | `(unique, 0x100014e2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2250 | `0x3d3d64` | **CBRANCH** | `` | `(ram, 0x3d3424, 1), (unique, 0x100014ac, 1)` | Conditional branch based on boolean condition |
| 2251 | `0x3d3d64` | **INT_RIGHT** | `(unique, 0x100014e3, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2252 | `0x3d3d64` | **INT_AND** | `(unique, 0x100014e2, 1)` | `(unique, 0x100014e3, 1), (const, 0x1, 1)` | Bitwise AND |
| 2253 | `0x3d3d64` | **MULTIEQUAL** | `(unique, 0x100014ad, 8)` | `(stack, 0xfffffffffffffeb8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x3d3d64` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x3d3d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4008, 8)` | Direct function call |
| 2256 | `0x3d3d70` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x3d3d70` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x3d3d70` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x3d3d70` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x3d3d70` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x3d3d70` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x3d3d70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x3d3d70` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x3d3d74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x3d3d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x3d3d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x3d3d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x3d3d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x3d3d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x3d3d74` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x3d3d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x3d3d74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x3d3d7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2274 | `0x3d3d7c` | **CBRANCH** | `` | `(ram, 0x3d4160, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2275 | `0x3d3d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2276 | `0x3d3d84` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xabf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x3d3d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2278 | `0x3d3d90` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 2279 | `0x3d3d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2280 | `0x3d3d94` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x3d3d9c` | **CBRANCH** | `` | `(ram, 0x3d4168, 1), (unique, 0x1000142b, 1)` | Conditional branch based on boolean condition |
| 2282 | `0x3d3d9c` | **BOOL_AND** | `(unique, 0x1000142b, 1)` | `(unique, 0x1000142c, 1), (unique, 0x1000142d, 1)` | Boolean AND |
| 2283 | `0x3d3d9c` | **BOOL_NEGATE** | `(unique, 0x1000142c, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 2284 | `0x3d3d9c` | **BOOL_NEGATE** | `(unique, 0x1000142d, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 2285 | `0x3d3da4` | **LOAD** | `(unique, 0x100017fa, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2286 | `0x3d3da4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100017fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2287 | `0x3d3da8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006af, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2288 | `0x3d3da8` | **CBRANCH** | `` | `(ram, 0x3d3dbc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2289 | `0x3d3da8` | **INT_RIGHT** | `(unique, 0x100006ae, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2290 | `0x3d3da8` | **INT_AND** | `(unique, 0x100006af, 1)` | `(unique, 0x100006ae, 1), (const, 0x1, 1)` | Bitwise AND |
| 2291 | `0x3d3da8` | **COPY** | `(unique, 0x100018da, 8)` | `(unique, 0x10001852, 8)` | Direct copy/assignment of a value |
| 2292 | `0x3d3db0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001076, 8)` | Load value from memory address |
| 2293 | `0x3d3db0` | **PTRSUB** | `(unique, 0x10001076, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2294 | `0x3d3db8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2295 | `0x3d3db8` | **CBRANCH** | `` | `(ram, 0x3d41a8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2296 | `0x3d3db8` | **COPY** | `(unique, 0x100018e2, 8)` | `(unique, 0x10001852, 8)` | Direct copy/assignment of a value |
| 2297 | `0x3d3dbc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100018da, 8), (unique, 0x100018e2, 8), (unique, 0x100018ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x3d3dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x3d3dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x3d3dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x3d3dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x3d3dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x3d3dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x3d3dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x3d3dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x3d3dbc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x3d3dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x3d3dbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x3d3dc8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40c8, 8), (unique, 0x100009a6, 8)` | Direct function call |
| 2310 | `0x3d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x3d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x3d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x3d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x3d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x3d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x3d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x3d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x3d3dc8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x3d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x3d3dc8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x3d3dc8` | **COPY** | `(unique, 0x100009a6, 8)` | `(const, 0x81ed38, 8)` | Direct copy/assignment of a value |
| 2322 | `0x3d3dcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2323 | `0x3d3dcc` | **CBRANCH** | `` | `(ram, 0x3d3f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2324 | `0x3d3ddc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40c8, 8), (unique, 0x100009ae, 8)` | Direct function call |
| 2325 | `0x3d3ddc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x3d3ddc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x3d3ddc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x3d3ddc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x3d3ddc` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x3d3ddc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x3d3ddc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x3d3ddc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x3d3ddc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x3d3ddc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x3d3ddc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1002, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x3d3ddc` | **COPY** | `(unique, 0x100009ae, 8)` | `(const, 0x81ed4e, 8)` | Direct copy/assignment of a value |
| 2337 | `0x3d3de0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2338 | `0x3d3de0` | **CBRANCH** | `` | `(ram, 0x3d4128, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2339 | `0x3d3de4` | **COPY** | `(unique, 0x100007fa, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2340 | `0x3d3de8` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2341 | `0x3d3dec` | **BRANCH** | `` | `(ram, 0x3d3fb0, 1)` | Unconditional jump to target address |
| 2342 | `0x3d3e0c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000088e, 8), (uni...` | Direct function call |
| 2343 | `0x3d3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x3d3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x3d3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x3d3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x3d3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x3d3e0c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x3d3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x3d3e0c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x3d3e0c` | **COPY** | `(unique, 0x1000088e, 8)` | `(const, 0x81d88a, 8)` | Direct copy/assignment of a value |
| 2352 | `0x3d3e0c` | **CAST** | `(unique, 0x100019d5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2353 | `0x3d3e14` | **BRANCH** | `` | `(ram, 0x3d3484, 1)` | Unconditional jump to target address |
| 2354 | `0x3d3e1c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 2355 | `0x3d3e1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001b47, 1)` | Sign-extend integer to a larger bit-width |
| 2356 | `0x3d3e1c` | **CAST** | `(unique, 0x10001b47, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 2357 | `0x3d3e28` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81eaeb, 8)` | Direct copy/assignment of a value |
| 2358 | `0x3d3e34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001b48, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 2359 | `0x3d3e34` | **CBRANCH** | `` | `(ram, 0x3d3e44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2360 | `0x3d3e34` | **CAST** | `(unique, 0x10001b48, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2361 | `0x3d3e40` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2362 | `0x3d3e40` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(const, 0x0, 8), (const, 0x922c60, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x3d3e40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009fe, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2364 | `0x3d3e44` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x3d3e4c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (unique, 0x10001561, 8), (unique, 0x100009d6, 8),...` | Direct function call |
| 2366 | `0x3d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001555, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x3d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x10001559, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x3d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000155a, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x3d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x1000155e, 2), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x3d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x10001560, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x3d3e4c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x10001561, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x3d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001569, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x3d3e4c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001571, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x3d3e4c` | **COPY** | `(unique, 0x100009d6, 8)` | `(const, 0x81edf0, 8)` | Direct copy/assignment of a value |
| 2375 | `0x3d3e50` | **INT_EQUAL** | `(unique, 0x10001507, 1)` | `(unique, 0x1000154c, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2376 | `0x3d3e50` | **CBRANCH** | `` | `(ram, 0x3d363c, 1), (unique, 0x10001507, 1)` | Conditional branch based on boolean condition |
| 2377 | `0x3d3e50` | **MULTIEQUAL** | `(unique, 0x10001510, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10001555, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x3d3e50` | **MULTIEQUAL** | `(unique, 0x10001514, 1)` | `(stack, 0xffffffffffffff54, 1), (unique, 0x10001559, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x3d3e50` | **MULTIEQUAL** | `(unique, 0x10001515, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x1000155a, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x3d3e50` | **MULTIEQUAL** | `(unique, 0x10001519, 2)` | `(stack, 0xffffffffffffff5c, 2), (unique, 0x1000155e, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x3d3e50` | **MULTIEQUAL** | `(unique, 0x1000151b, 1)` | `(stack, 0xffffffffffffff5e, 1), (unique, 0x10001560, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x3d3e50` | **MULTIEQUAL** | `(unique, 0x1000151c, 8)` | `(ram, 0xe3e340, 8), (unique, 0x10001561, 8), (unique, 0x10001561, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x3d3e50` | **MULTIEQUAL** | `(unique, 0x10001524, 8)` | `(stack, 0xffffffffffffff68, 8), (unique, 0x10001569, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x3d3e50` | **MULTIEQUAL** | `(unique, 0x1000152c, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x10001571, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x3d3e54` | **LOAD** | `(unique, 0x10001802, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2386 | `0x3d3e54` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001802, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2387 | `0x3d3e60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006b1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2388 | `0x3d3e60` | **CBRANCH** | `` | `(ram, 0x3d4160, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2389 | `0x3d3e60` | **INT_RIGHT** | `(unique, 0x100006b0, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2390 | `0x3d3e60` | **INT_AND** | `(unique, 0x100006b1, 1)` | `(unique, 0x100006b0, 1), (const, 0x1, 1)` | Bitwise AND |
| 2391 | `0x3d3e7c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (unique, 0x1000151c, 8), (unique, 0x100009de, 8),...` | Direct function call |
| 2392 | `0x3d3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001510, 4), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x3d3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x10001514, 1), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x3d3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001515, 4), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x3d3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x10001519, 2), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x3d3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x1000151b, 1), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x3d3e7c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x1000151c, 8), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x3d3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001524, 8), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x3d3e7c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000152c, 8), (const, 0x11cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x3d3e7c` | **COPY** | `(unique, 0x100009de, 8)` | `(const, 0x81ee15, 8)` | Direct copy/assignment of a value |
| 2401 | `0x3d3e9c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81eaeb, 8)` | Direct copy/assignment of a value |
| 2402 | `0x3d3ea0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 2403 | `0x3d3ea0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001abe, 1)` | Sign-extend integer to a larger bit-width |
| 2404 | `0x3d3ea0` | **CAST** | `(unique, 0x10001abe, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 2405 | `0x3d3eb0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001abf, 8), (const, 0x4, 8)` | Unsigned integer less-than (<) |
| 2406 | `0x3d3eb0` | **CBRANCH** | `` | `(ram, 0x3d3ec0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2407 | `0x3d3eb0` | **CAST** | `(unique, 0x10001abf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2408 | `0x3d3ebc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2409 | `0x3d3ebc` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(const, 0x0, 8), (const, 0x922c60, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x3d3ebc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a06, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2411 | `0x3d3ec0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x3d3ec8` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008de, 8), (reg...` | Direct function call |
| 2413 | `0x3d3ec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x3d3ec8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xb84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x3d3ec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x3d3ec8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xb84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x3d3ec8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xb84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x3d3ec8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x3d3ec8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x3d3ec8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x3d3ec8` | **COPY** | `(unique, 0x100008de, 8)` | `(const, 0x81e931, 8)` | Direct copy/assignment of a value |
| 2422 | `0x3d3ed0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2423 | `0x3d3ed0` | **CBRANCH** | `` | `(ram, 0x3d377c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2424 | `0x3d3ed4` | **LOAD** | `(unique, 0x1000180a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2425 | `0x3d3ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x3d3ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x3d3ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x3d3ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x3d3ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x3d3ed4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x3d3ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x3d3ed4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x3d3ed4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000180a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2434 | `0x3d3ee0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006b3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2435 | `0x3d3ee0` | **CBRANCH** | `` | `(ram, 0x3d4160, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2436 | `0x3d3ee0` | **INT_RIGHT** | `(unique, 0x100006b2, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2437 | `0x3d3ee0` | **INT_AND** | `(unique, 0x100006b3, 1)` | `(unique, 0x100006b2, 1), (const, 0x1, 1)` | Bitwise AND |
| 2438 | `0x3d3efc` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008e6, 8), (con...` | Direct function call |
| 2439 | `0x3d3efc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x3d3efc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x3d3efc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x3d3efc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x3d3efc` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x3d3efc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x3d3efc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x3d3efc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x3d3efc` | **COPY** | `(unique, 0x100008e6, 8)` | `(const, 0x81e959, 8)` | Direct copy/assignment of a value |
| 2448 | `0x3d3f00` | **BRANCH** | `` | `(ram, 0x3d3cf8, 1)` | Unconditional jump to target address |
| 2449 | `0x3d3f1c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008ee, 8), (con...` | Direct function call |
| 2450 | `0x3d3f1c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x3d3f1c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x3d3f1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x3d3f1c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x3d3f1c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x3d3f1c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x3d3f1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x3d3f1c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x3d3f1c` | **COPY** | `(unique, 0x100008ee, 8)` | `(const, 0x81e9c3, 8)` | Direct copy/assignment of a value |
| 2459 | `0x3d3f20` | **BRANCH** | `` | `(ram, 0x3d398c, 1)` | Unconditional jump to target address |
| 2460 | `0x3d3f30` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81eaeb, 8)` | Direct copy/assignment of a value |
| 2461 | `0x3d3f40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x49f00, 1), (const, 0x4, 1)` | Unsigned integer less-than (<) |
| 2462 | `0x3d3f40` | **CBRANCH** | `` | `(ram, 0x3d3f58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2463 | `0x3d3f50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001a55, 1)` | Sign-extend integer to a larger bit-width |
| 2464 | `0x3d3f50` | **CAST** | `(unique, 0x10001a55, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 2465 | `0x3d3f54` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2466 | `0x3d3f54` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(const, 0x0, 8), (const, 0x922c60, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x3d3f54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a0e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2468 | `0x3d3f58` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x3d3f60` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000098e, 8), (reg...` | Direct function call |
| 2470 | `0x3d3f60` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x3d3f60` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x3d3f60` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x3d3f60` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x3d3f60` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x3d3f60` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x3d3f60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x3d3f60` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x3d3f60` | **COPY** | `(unique, 0x1000098e, 8)` | `(const, 0x81ebf8, 8)` | Direct copy/assignment of a value |
| 2479 | `0x3d3f68` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x100014ad, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2480 | `0x3d3f68` | **CBRANCH** | `` | `(ram, 0x3d343c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2481 | `0x3d3f6c` | **LOAD** | `(unique, 0x10001812, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2482 | `0x3d3f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x3d3f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x3d3f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x3d3f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x3d3f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x3d3f6c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x3d3f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x3d3f6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x3d3f6c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001812, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2491 | `0x3d3f70` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006b5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2492 | `0x3d3f70` | **CBRANCH** | `` | `(ram, 0x3d4158, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2493 | `0x3d3f70` | **INT_RIGHT** | `(unique, 0x100006b4, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2494 | `0x3d3f70` | **INT_AND** | `(unique, 0x100006b5, 1)` | `(unique, 0x100006b4, 1), (const, 0x1, 1)` | Bitwise AND |
| 2495 | `0x3d3f80` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x1a0, 8)` | Direct copy/assignment of a value |
| 2496 | `0x3d3f84` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81ec1e, 8)` | Direct copy/assignment of a value |
| 2497 | `0x3d3f88` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x3d3f88` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x3d3f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001183, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x3d3f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x10001187, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x3d3f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001188, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x3d3f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x1000118c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x3d3f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x1000118e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x3d3f88` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x3d3f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001197, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x3d3f88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x1000119f, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2507 | `0x3d3f8c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 2508 | `0x3d3f8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x3d3f8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x3d3f8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x3d3f8c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x3d3f8c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x3d3f8c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x3d3f8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x3d3f8c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xd9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x3d3f90` | **BRANCH** | `` | `(ram, 0x3d4158, 1)` | Unconditional jump to target address |
| 2517 | `0x3d3f98` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2518 | `0x3d3f9c` | **COPY** | `(unique, 0x100007f9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2519 | `0x3d3fa0` | **BRANCH** | `` | `(ram, 0x3d3fb0, 1)` | Unconditional jump to target address |
| 2520 | `0x3d3fa8` | **COPY** | `(unique, 0x100007fc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2521 | `0x3d3fac` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 2522 | `0x3d3fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x3d3fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x3d3fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x3d3fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x3d3fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x3d3fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x3d3fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x3d3fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x3d3fac` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x3d3fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x3d3fac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x3d3fac` | **MULTIEQUAL** | `(unique, 0x100007fb, 1)` | `(unique, 0x100007fd, 1), (unique, 0x100007fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x3d3fb0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x3d3fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x3d3fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x3d3fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x3d3fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x3d3fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x3d3fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x3d3fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x3d3fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2543 | `0x3d3fb0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x3d3fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2545 | `0x3d3fb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2546 | `0x3d3fb0` | **MULTIEQUAL** | `(unique, 0x100007f8, 1)` | `(unique, 0x100007fb, 1), (unique, 0x100007fa, 1), (unique, 0x100007f9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2547 | `0x3d3fb8` | **PTRSUB** | `(unique, 0x100010a6, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 2548 | `0x3d3fb8` | **PTRSUB** | `(unique, 0x100013c5, 8)` | `(unique, 0x100010a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2549 | `0x3d3fb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100013c5, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2550 | `0x3d3fc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2551 | `0x3d3fc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 2552 | `0x3d3fc8` | **CBRANCH** | `` | `(ram, 0x3d4128, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2553 | `0x3d3fcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2554 | `0x3d3fcc` | **CBRANCH** | `` | `(ram, 0x3d401c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2555 | `0x3d3fd4` | **LOAD** | `(unique, 0x1000181a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2556 | `0x3d3fd4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x1000181a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2557 | `0x3d3fe0` | **INT_ADD** | `(unique, 0x10001aa6, 8)` | `(unique, 0x10001a9e, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2558 | `0x3d3fe0` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 2559 | `0x3d3fe0` | **CAST** | `(unique, 0x10001a9e, 8)` | `(unique, 0x100014ad, 8)` | Type cast without changing bit representation |
| 2560 | `0x3d3fe0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001aa6, 8)` | Type cast without changing bit representation |
| 2561 | `0x3d3fe4` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2562 | `0x3d3fe4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x7f00, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 2563 | `0x3d3fe4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x2b700, 4), (const, 0x1, 4)` | Bitwise AND |
| 2564 | `0x3d3ff0` | **CALL** | `` | `(ram, 0x3d2b14, 8), (unique, 0x23700, 8), (unique, 0x4d400, 1), (uniq...` | Direct function call |
| 2565 | `0x3d3ff0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x3d3ff0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x3d3ff0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x3d3ff0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x3d3ff0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x3d3ff0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x3d3ff0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x3d3ff0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x3d3ff0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x3d3ff0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x3d3ff0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xefa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x3d3ff0` | **CAST** | `(unique, 0x10001aae, 8)` | `(unique, 0x100014ad, 8)` | Type cast without changing bit representation |
| 2577 | `0x3d3ff0` | **CAST** | `(unique, 0x10001ab6, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 2578 | `0x3d3ff8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x2b900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2579 | `0x3d3ff8` | **CBRANCH** | `` | `(ram, 0x3d4020, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2580 | `0x3d3ffc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2581 | `0x3d3ffc` | **CBRANCH** | `` | `(ram, 0x3d4020, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2582 | `0x3d4018` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000097e, 8), (con...` | Direct function call |
| 2583 | `0x3d4018` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x3d4018` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x3d4018` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x3d4018` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x3d4018` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x3d4018` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x3d4018` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x3d4018` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x3d4018` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x3d4018` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x3d4018` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x3d4018` | **COPY** | `(unique, 0x1000097e, 8)` | `(const, 0x81eb6c, 8)` | Direct copy/assignment of a value |
| 2595 | `0x3d4020` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff88, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2596 | `0x3d4020` | **CBRANCH** | `` | `(ram, 0x3d4128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2597 | `0x3d4020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x3d4020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x3d4020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x3d4020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x3d4020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x3d4020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x3d4020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x3d4020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x3d4020` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x3d4020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x3d4020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x3d4028` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x324c70, 8), (stack, 0xffffffffffffff78, 8)` | Direct function call |
| 2609 | `0x3d4028` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x3d4028` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x3d4028` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x3d4028` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x3d4028` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x3d4028` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x3d4028` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x3d4028` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x3d4028` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x3d4028` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x3d4030` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 8)` | P-code operation |
| 2620 | `0x3d4034` | **CBRANCH** | `` | `(ram, 0x3d40f8, 1), (unique, 0x100007f8, 1)` | Conditional branch based on boolean condition |
| 2621 | `0x3d4040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2622 | `0x3d4040` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x3d4040` | **PTRSUB** | `(unique, 0x100010c6, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 2624 | `0x3d4040` | **PTRSUB** | `(unique, 0x100013dd, 8)` | `(unique, 0x100010c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x3d4040` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x100013dd, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2626 | `0x3d4044` | **LOAD** | `(unique, 0x10001822, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2627 | `0x3d4044` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001822, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2628 | `0x3d4048` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2629 | `0x3d4048` | **CBRANCH** | `` | `(ram, 0x3d411c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2630 | `0x3d4048` | **INT_RIGHT** | `(unique, 0x100006b6, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2631 | `0x3d4048` | **INT_AND** | `(unique, 0x100006b7, 1)` | `(unique, 0x100006b6, 1), (const, 0x1, 1)` | Bitwise AND |
| 2632 | `0x3d4050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100010d6, 8)` | Load value from memory address |
| 2633 | `0x3d4050` | **PTRSUB** | `(unique, 0x100010d6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2634 | `0x3d4058` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2635 | `0x3d4058` | **CBRANCH** | `` | `(ram, 0x3d411c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2636 | `0x3d4068` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 2637 | `0x3d406c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81edc8, 8)` | Direct copy/assignment of a value |
| 2638 | `0x3d4070` | **BRANCH** | `` | `(ram, 0x3d420c, 1)` | Unconditional jump to target address |
| 2639 | `0x3d4090` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2640 | `0x3d4090` | **PTRSUB** | `(unique, 0x100010de, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2641 | `0x3d4090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010de, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x3d4094` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008f6, 8), (reg...` | Direct function call |
| 2643 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x3d4094` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x3d4094` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x3d4094` | **COPY** | `(unique, 0x100008f6, 8)` | `(const, 0x81ea34, 8)` | Direct copy/assignment of a value |
| 2656 | `0x3d409c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2657 | `0x3d409c` | **PTRSUB** | `(unique, 0x100010ee, 8)` | `(stack, 0xfffffffffffffeb8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2658 | `0x3d409c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010ee, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2659 | `0x3d40a8` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008fe, 8), (reg...` | Direct function call |
| 2660 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x3d40a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x3d40a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x3d40a8` | **COPY** | `(unique, 0x100008fe, 8)` | `(const, 0x81ea5d, 8)` | Direct copy/assignment of a value |
| 2673 | `0x3d40b0` | **COPY** | `(unique, 0x10001922, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 2674 | `0x3d40c4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 2675 | `0x3d40d0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000896, 8), (reg...` | Direct function call |
| 2676 | `0x3d40d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x3d40d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x3d40d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x3d40d0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x3d40d0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x3d40d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x3d40d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x3d40d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xcda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x3d40d0` | **COPY** | `(unique, 0x10000896, 8)` | `(const, 0x81d8aa, 8)` | Direct copy/assignment of a value |
| 2685 | `0x3d40d4` | **BRANCH** | `` | `(ram, 0x3d3598, 1)` | Unconditional jump to target address |
| 2686 | `0x3d40f0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000986, 8), (con...` | Direct function call |
| 2687 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x3d40f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x3d40f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x3d40f0` | **COPY** | `(unique, 0x10000986, 8)` | `(const, 0x81eb6c, 8)` | Direct copy/assignment of a value |
| 2700 | `0x3d40f4` | **BRANCH** | `` | `(ram, 0x3d3b04, 1)` | Unconditional jump to target address |
| 2701 | `0x3d4100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x284300, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2702 | `0x3d4100` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x3d4100` | **PTRSUB** | `(unique, 0x1000110e, 8)` | `(register, 0x4000, 8), (const, 0x94e0, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x3d4100` | **PTRSUB** | `(unique, 0x10001405, 8)` | `(unique, 0x1000110e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2705 | `0x3d4100` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10001405, 8), (register, 0x40d8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2706 | `0x3d4104` | **LOAD** | `(unique, 0x1000182a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2707 | `0x3d4104` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000182a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2708 | `0x3d4108` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006b9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2709 | `0x3d4108` | **CBRANCH** | `` | `(ram, 0x3d411c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2710 | `0x3d4108` | **INT_RIGHT** | `(unique, 0x100006b8, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2711 | `0x3d4108` | **INT_AND** | `(unique, 0x100006b9, 1)` | `(unique, 0x100006b8, 1), (const, 0x1, 1)` | Bitwise AND |
| 2712 | `0x3d4110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000111e, 8)` | Load value from memory address |
| 2713 | `0x3d4110` | **PTRSUB** | `(unique, 0x1000111e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2714 | `0x3d4118` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2715 | `0x3d4118` | **CBRANCH** | `` | `(ram, 0x3d41f8, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2716 | `0x3d411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x3d411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x3d411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x3d411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x3d411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x3d411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x3d411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x3d411c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x3d411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x3d411c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x3d4124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x2, 4)` | Store value to memory address |
| 2727 | `0x3d4124` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x3d4128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x3d4128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x3d4128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x3d4128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x3d4128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x3d4128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x3d4128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x3d4128` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x3d4128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x3d4128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x3d412c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff78, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2739 | `0x3d412c` | **CBRANCH** | `` | `(ram, 0x3d4134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2740 | `0x3d4130` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff78, 8)` | Direct function call |
| 2741 | `0x3d4130` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x3d4130` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x3d4130` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x3d4130` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x3d4130` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x3d4130` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x3d4130` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x3d4130` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x3d4130` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x3d4134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x3d4134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x3d4134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x3d4134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x3d4134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x3d4134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (stack, 0xffffffffffffff60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x3d4134` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x3d4134` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x3d4138` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2759 | `0x3d4144` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff60, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2760 | `0x3d4144` | **CBRANCH** | `` | `(ram, 0x3d414c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2761 | `0x3d4148` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffff60, 8)` | Direct function call |
| 2762 | `0x3d4148` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x3d4148` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xf79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x3d4148` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x3d4148` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xf79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x3d4148` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xf79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x3d4148` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x3d4148` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x3d4148` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x3d414c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x3d414c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x3d414c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x3d414c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x3d414c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x3d414c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x3d414c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x3d4150` | **COPY** | `(stack, 0xffffffffffffff68, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2778 | `0x3d4164` | **CBRANCH** | `` | `(ram, 0x3d4170, 1), (unique, 0x1000149c, 1)` | Conditional branch based on boolean condition |
| 2779 | `0x3d4164` | **BOOL_OR** | `(unique, 0x1000149c, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 2780 | `0x3d4164` | **MULTIEQUAL** | `(unique, 0x10001478, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x3d4164` | **MULTIEQUAL** | `(unique, 0x1000147c, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x3d4164` | **MULTIEQUAL** | `(unique, 0x1000147d, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x3d4164` | **MULTIEQUAL** | `(unique, 0x10001481, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x3d4164` | **MULTIEQUAL** | `(unique, 0x10001483, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x3d4164` | **MULTIEQUAL** | `(unique, 0x10001484, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x3d4164` | **MULTIEQUAL** | `(unique, 0x1000148c, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x3d4164` | **MULTIEQUAL** | `(unique, 0x10001494, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x3d4168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001478, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x3d4168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x1000147c, 1), (stack, 0xffffffffffffff54, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x3d4168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000147d, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x3d4168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x10001481, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x3d4168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x10001483, 1), (stack, 0xffffffffffffff5e, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x3d4168` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x10001484, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x3d4168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x1000148c, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x3d4168` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10001494, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x3d416c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4050, 8)` | Direct function call |
| 2797 | `0x3d416c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x3d416c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x3d416c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x3d416c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x3d416c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x3d416c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x3d416c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x3d416c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x3d4170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x3d4170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2807 | `0x3d4170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x3d4170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2809 | `0x3d4170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x3d4170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2811 | `0x3d4170` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x3d4170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2813 | `0x3d4170` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x3d417c` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xffffffffffffff38, 8), (register, 0x4088, 8)` | Unsigned integer less-than (<) |
| 2815 | `0x3d4180` | **CBRANCH** | `` | `(ram, 0x3d4218, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2816 | `0x3d4194` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 2817 | `0x3d41a0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000089e, 8), (reg...` | Direct function call |
| 2818 | `0x3d41a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x3d41a0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x3d41a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x3d41a0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x3d41a0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x3d41a0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x3d41a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x3d41a0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x3d41a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x3d41a0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x3d41a0` | **COPY** | `(unique, 0x1000089e, 8)` | `(const, 0x81d8aa, 8)` | Direct copy/assignment of a value |
| 2829 | `0x3d41a4` | **BRANCH** | `` | `(ram, 0x3d3ca0, 1)` | Unconditional jump to target address |
| 2830 | `0x3d41c4` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000099e, 8), (const, 0x25, 8), (const...` | Direct function call |
| 2831 | `0x3d41c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x3d41c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x3d41c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x3d41c4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x3d41c4` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x3d41c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x3d41c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x3d41c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x3d41c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x3d41c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x3d41c4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x101f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x3d41c4` | **COPY** | `(unique, 0x1000099e, 8)` | `(const, 0x81ed12, 8)` | Direct copy/assignment of a value |
| 2843 | `0x3d41cc` | **BRANCH** | `` | `(ram, 0x3d3dbc, 1)` | Unconditional jump to target address |
| 2844 | `0x3d41cc` | **COPY** | `(unique, 0x100018ea, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 2845 | `0x3d41ec` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x100009be, 8), (const, 0x25, 8), (const...` | Direct function call |
| 2846 | `0x3d41ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x3d41ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x3d41ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x3d41ec` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x3d41ec` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x3d41ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x3d41ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x3d41ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x3d41ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x3d41ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x3d41ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xfce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x3d41ec` | **COPY** | `(unique, 0x100009be, 8)` | `(const, 0x81ed76, 8)` | Direct copy/assignment of a value |
| 2858 | `0x3d41f4` | **BRANCH** | `` | `(ram, 0x3d3ba0, 1)` | Unconditional jump to target address |
| 2859 | `0x3d41f4` | **COPY** | `(unique, 0x100018d2, 8)` | `(stack, 0xffffffffffffff60, 8)` | Direct copy/assignment of a value |
| 2860 | `0x3d4208` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x81eddb, 8)` | Direct copy/assignment of a value |
| 2861 | `0x3d420c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x3d420c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x3d4210` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (register, 0x4008, 8), (regis...` | Direct function call |
| 2864 | `0x3d4210` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x3d4210` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0xf5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x3d4210` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x3d4210` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xf5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x3d4210` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0xf5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x3d4210` | **INDIRECT** | `(stack, 0xffffffffffffff60, 8)` | `(stack, 0xffffffffffffff60, 8), (const, 0xf5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x3d4210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x3d4210` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xf5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x3d4210` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x3d4210` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xf5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x3d4214` | **BRANCH** | `` | `(ram, 0x3d411c, 1)` | Unconditional jump to target address |
| 2875 | `0x3d4218` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x3d4218` | **COPY** | `(register, 0x4090, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 2877 | `0x3d4218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2878 | `0x3d4218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2879 | `0x3d4218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2880 | `0x3d4218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x3d4218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2882 | `0x3d4218` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2883 | `0x3d4218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2884 | `0x3d4218` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2885 | `0x3d421c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2886 | `0x3d4220` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001126, 8)` | Load value from memory address |
| 2887 | `0x3d4220` | **PTRSUB** | `(unique, 0x10001126, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2888 | `0x3d4228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 2889 | `0x3d422c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2890 | `0x3d422c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2891 | `0x3d422c` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x34700, 4)` | Zero-extend integer to a larger bit-width |
| 2892 | `0x3d422c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4090, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2893 | `0x3d4234` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x1000112e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2894 | `0x3d4234` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2895 | `0x3d4234` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2896 | `0x3d4234` | **INT_ADD** | `(unique, 0x1000112e, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Integer addition |
| 2897 | `0x3d4238` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x30, 4)` | Integer subtraction |
| 2898 | `0x3d4238` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2899 | `0x3d423c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x9, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 2900 | `0x3d4240` | **CBRANCH** | `` | `(ram, 0x3d4254, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2901 | `0x3d4244` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x41, 4)` | Integer subtraction |
| 2902 | `0x3d4248` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xff, 4)` | Bitwise AND |
| 2903 | `0x3d424c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x19, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 2904 | `0x3d4250` | **CBRANCH** | `` | `(ram, 0x3d4404, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2905 | `0x3d4254` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2906 | `0x3d425c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000194c, 8)` | Signed integer less-than (<) |
| 2907 | `0x3d425c` | **CBRANCH** | `` | `(ram, 0x3d4234, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2908 | `0x3d425c` | **CAST** | `(unique, 0x1000194c, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 2909 | `0x3d4268` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2910 | `0x3d4270` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2911 | `0x3d4274` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10001954, 8), (unique, 0x1000195c, 8),...` | Direct function call |
| 2912 | `0x3d4274` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x3d4274` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x3d4274` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x3d4274` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x3d4274` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x3d4274` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x3d4274` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x3d4274` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x3d4274` | **CAST** | `(unique, 0x10001954, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2921 | `0x3d4274` | **CAST** | `(unique, 0x1000195c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 2922 | `0x3d427c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40c0, 8), (register, 0x40c8, 8)` | Integer addition |
| 2923 | `0x3d4280` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2924 | `0x3d4284` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000113e, 8)` | Load value from memory address |
| 2925 | `0x3d4284` | **PTRSUB** | `(unique, 0x1000113e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2926 | `0x3d4288` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2927 | `0x3d4288` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2928 | `0x3d428c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 2929 | `0x3d4290` | **CBRANCH** | `` | `(ram, 0x3d42ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2930 | `0x3d4294` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2931 | `0x3d4294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2932 | `0x3d4294` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2933 | `0x3d4298` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2934 | `0x3d4298` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2935 | `0x3d4298` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2936 | `0x3d42a0` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Left bit shift |
| 2937 | `0x3d42a4` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Left bit shift |
| 2938 | `0x3d42a4` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 2939 | `0x3d42a8` | **BRANCH** | `` | `(ram, 0x3d4300, 1)` | Unconditional jump to target address |
| 2940 | `0x3d42b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 2941 | `0x3d42b4` | **CBRANCH** | `` | `(ram, 0x3d42d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2942 | `0x3d42b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2943 | `0x3d42b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2944 | `0x3d42b8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2945 | `0x3d42bc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2946 | `0x3d42bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2947 | `0x3d42bc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2948 | `0x3d42c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2949 | `0x3d42c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2950 | `0x3d42c0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2951 | `0x3d42c4` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Left bit shift |
| 2952 | `0x3d42c8` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4050, 8), (const, 0x10, 8)` | Left bit shift |
| 2953 | `0x3d42c8` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 2954 | `0x3d42cc` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Left bit shift |
| 2955 | `0x3d42cc` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 2956 | `0x3d42d0` | **BRANCH** | `` | `(ram, 0x3d4300, 1)` | Unconditional jump to target address |
| 2957 | `0x3d42d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2958 | `0x3d42d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2959 | `0x3d42d4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2960 | `0x3d42d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2961 | `0x3d42d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2962 | `0x3d42d8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2963 | `0x3d42dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2964 | `0x3d42dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2965 | `0x3d42dc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2966 | `0x3d42e0` | **INT_OR** | `(unique, 0x100006ba, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 2967 | `0x3d42e4` | **INT_OR** | `(unique, 0x100006bb, 1)` | `(unique, 0x100006ba, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 2968 | `0x3d42e8` | **INT_OR** | `(unique, 0x100006bc, 1)` | `(unique, 0x100006bb, 1), (unique, 0x4a100, 1)` | Bitwise OR |
| 2969 | `0x3d42f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001964, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 2970 | `0x3d42f0` | **CBRANCH** | `` | `(ram, 0x3d43fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2971 | `0x3d42f0` | **CAST** | `(unique, 0x10001964, 1)` | `(unique, 0x100006bc, 1)` | Type cast without changing bit representation |
| 2972 | `0x3d42f4` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Left bit shift |
| 2973 | `0x3d42f8` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4040, 8), (const, 0x15, 4)` | Left bit shift |
| 2974 | `0x3d42f8` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 2975 | `0x3d42fc` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x7, 4)` | Left bit shift |
| 2976 | `0x3d42fc` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 2977 | `0x3d4300` | **LOAD** | `(unique, 0x10001832, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2978 | `0x3d4300` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x3d4300` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2980 | `0x3d4300` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001832, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2981 | `0x3d4304` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Bitwise OR |
| 2982 | `0x3d430c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006c2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2983 | `0x3d430c` | **CBRANCH** | `` | `(ram, 0x3d431c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2984 | `0x3d430c` | **INT_RIGHT** | `(unique, 0x100006c1, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2985 | `0x3d430c` | **INT_AND** | `(unique, 0x100006c2, 1)` | `(unique, 0x100006c1, 1), (const, 0x1, 1)` | Bitwise AND |
| 2986 | `0x3d4310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001146, 8)` | Load value from memory address |
| 2987 | `0x3d4310` | **PTRSUB** | `(unique, 0x10001146, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2988 | `0x3d4318` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2989 | `0x3d4318` | **CBRANCH** | `` | `(ram, 0x3d3270, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2990 | `0x3d431c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x40c8, 8)` | Integer addition |
| 2991 | `0x3d431c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2992 | `0x3d431c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2993 | `0x3d431c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2994 | `0x3d431c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2995 | `0x3d431c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2996 | `0x3d431c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x3d431c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2998 | `0x3d431c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2999 | `0x3d4320` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x24100, 8), (register, 0x4048, 8)` | Integer addition |
| 3000 | `0x3d432c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x40a0, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 3001 | `0x3d432c` | **CBRANCH** | `` | `(ram, 0x3d2fbc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 3002 | `0x3d4330` | **LOAD** | `(unique, 0x1000183a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3003 | `0x3d4330` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000183a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3004 | `0x3d4334` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3005 | `0x3d4334` | **CBRANCH** | `` | `(ram, 0x3d4404, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3006 | `0x3d4334` | **INT_RIGHT** | `(unique, 0x100006c3, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3007 | `0x3d4334` | **INT_AND** | `(unique, 0x100006c4, 1)` | `(unique, 0x100006c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 3008 | `0x3d4350` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000886, 8), (con...` | Direct function call |
| 3009 | `0x3d4350` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x3d4350` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x3d4350` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x3d4350` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x3d4350` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x3d4350` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x3d4350` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x3d4350` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x3d4350` | **COPY** | `(unique, 0x10000886, 8)` | `(const, 0x81d6fd, 8)` | Direct copy/assignment of a value |
| 3018 | `0x3d4354` | **BRANCH** | `` | `(ram, 0x3d4404, 1)` | Unconditional jump to target address |
| 3019 | `0x3d4378` | **CALL** | `` | `(ram, 0x31d8a0, 8), (unique, 0x100015a8, 8), (unique, 0x10000866, 8),...` | Direct function call |
| 3020 | `0x3d4378` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffff99, 1)` | Zero-extend integer to a larger bit-width |
| 3021 | `0x3d4378` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000159c, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x3d4378` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100015a0, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x3d4378` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100015a1, 4), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x3d4378` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x100015a5, 2), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x3d4378` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x100015a7, 1), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x3d4378` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100015a8, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x3d4378` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100015b0, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x3d4378` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100015b8, 8), (const, 0x714, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x3d4378` | **COPY** | `(unique, 0x10000866, 8)` | `(const, 0x81d517, 8)` | Direct copy/assignment of a value |
| 3030 | `0x3d437c` | **BRANCH** | `` | `(ram, 0x3d2e98, 1)` | Unconditional jump to target address |
| 3031 | `0x3d439c` | **CALL** | `` | `(ram, 0x32b650, 8), (unique, 0x1000085e, 8), (const, 0x2b, 8), (const...` | Direct function call |
| 3032 | `0x3d439c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x1000159c, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x3d439c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(unique, 0x100015a0, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x3d439c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100015a1, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x3d439c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(unique, 0x100015a5, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x3d439c` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(unique, 0x100015a7, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x3d439c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100015a8, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x3d439c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x100015b0, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x3d439c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x100015b8, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x3d439c` | **COPY** | `(unique, 0x1000085e, 8)` | `(const, 0x81d4eb, 8)` | Direct copy/assignment of a value |
| 3041 | `0x3d43a0` | **BRANCH** | `` | `(ram, 0x3d2e98, 1)` | Unconditional jump to target address |
| 3042 | `0x3d43a4` | **LOAD** | `(unique, 0x10001842, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3043 | `0x3d43a4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001842, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3044 | `0x3d43a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006c6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3045 | `0x3d43a8` | **CBRANCH** | `` | `(ram, 0x3d43d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3046 | `0x3d43a8` | **INT_RIGHT** | `(unique, 0x100006c5, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3047 | `0x3d43a8` | **INT_AND** | `(unique, 0x100006c6, 1)` | `(unique, 0x100006c5, 1), (const, 0x1, 1)` | Bitwise AND |
| 3048 | `0x3d43ac` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3049 | `0x3d43b0` | **BRANCH** | `` | `(ram, 0x3d440c, 1)` | Unconditional jump to target address |
| 3050 | `0x3d43d0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008b6, 8), (con...` | Direct function call |
| 3051 | `0x3d43d0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x3d43d0` | **COPY** | `(unique, 0x100008b6, 8)` | `(const, 0x81d9a2, 8)` | Direct copy/assignment of a value |
| 3053 | `0x3d43d4` | **BRANCH** | `` | `(ram, 0x3d2de0, 1)` | Unconditional jump to target address |
| 3054 | `0x3d43f0` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000086e, 8), (con...` | Direct function call |
| 3055 | `0x3d43f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x3d43f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x3d43f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x3d43f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x3d43f0` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x3d43f0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x3d43f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x3d43f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x3d43f0` | **COPY** | `(unique, 0x1000086e, 8)` | `(const, 0x81d5cc, 8)` | Direct copy/assignment of a value |
| 3064 | `0x3d43f4` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3065 | `0x3d43f8` | **BRANCH** | `` | `(ram, 0x3d440c, 1)` | Unconditional jump to target address |
| 3066 | `0x3d43fc` | **LOAD** | `(unique, 0x1000184a, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3067 | `0x3d43fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000184a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3068 | `0x3d4400` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100006c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3069 | `0x3d4400` | **CBRANCH** | `` | `(ram, 0x3d441c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3070 | `0x3d4400` | **INT_RIGHT** | `(unique, 0x100006c7, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3071 | `0x3d4400` | **INT_AND** | `(unique, 0x100006c8, 1)` | `(unique, 0x100006c7, 1), (const, 0x1, 1)` | Bitwise AND |
| 3072 | `0x3d4404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x3d4404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x3d4404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x3d4404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x3d4404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x3d4404` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x3d4404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x3d4404` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x3d4408` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3081 | `0x3d440c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x3d440c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x3d440c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x3d440c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x3d440c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x3d440c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x3d440c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x3d440c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x3d440c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x3d4410` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 3091 | `0x3d4410` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x3d4410` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x3d4410` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x3d4410` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x3d4410` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x3d4410` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x3d4410` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x3d4410` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x3d4414` | **INT_EQUAL** | `(unique, 0x10001235, 1)` | `(unique, 0x10001283, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3100 | `0x3d4414` | **CBRANCH** | `` | `(ram, 0x3d2eb8, 1), (unique, 0x10001235, 1)` | Conditional branch based on boolean condition |
| 3101 | `0x3d4414` | **INT_RIGHT** | `(unique, 0x10001284, 1)` | `(stack, 0xffffffffffffff99, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 3102 | `0x3d4414` | **INT_AND** | `(unique, 0x10001283, 1)` | `(unique, 0x10001284, 1), (const, 0x1, 1)` | Bitwise AND |
| 3103 | `0x3d4414` | **MULTIEQUAL** | `(unique, 0x10001236, 4)` | `(register, 0x40c0, 4), (register, 0x4000, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x3d4414` | **MULTIEQUAL** | `(unique, 0x1000123a, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x3d4414` | **MULTIEQUAL** | `(unique, 0x1000123e, 1)` | `(stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x3d4414` | **MULTIEQUAL** | `(unique, 0x1000123f, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x3d4414` | **MULTIEQUAL** | `(unique, 0x10001243, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x3d4414` | **MULTIEQUAL** | `(unique, 0x10001245, 1)` | `(stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x3d4414` | **MULTIEQUAL** | `(unique, 0x10001246, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x3d4414` | **MULTIEQUAL** | `(unique, 0x1000124e, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x3d4414` | **MULTIEQUAL** | `(unique, 0x10001256, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x3d4434` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 3113 | `0x3d4438` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000876, 8), (con...` | Direct function call |
| 3114 | `0x3d4438` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x3d4438` | **INDIRECT** | `(stack, 0xffffffffffffff54, 1)` | `(stack, 0xffffffffffffff54, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x3d4438` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x3d4438` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x3d4438` | **INDIRECT** | `(stack, 0xffffffffffffff5e, 1)` | `(stack, 0xffffffffffffff5e, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x3d4438` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x3d4438` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x3d4438` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x3d4438` | **COPY** | `(unique, 0x10000876, 8)` | `(const, 0x81d64b, 8)` | Direct copy/assignment of a value |
| 3123 | `0x3d4438` | **CAST** | `(unique, 0x10001965, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 3124 | `0x3d443c` | **BRANCH** | `` | `(ram, 0x3d4404, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| BOOL_AND | Boolean AND |
| BOOL_OR | Boolean OR |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_MULT | Integer multiplication |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| INT_XOR | Bitwise exclusive OR |
| FLOAT2FLOAT | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4050, 8) | ? | — | 2033 | 26429 | 24396 |
| uVar34 | (unique, 0x10000734, 2) | ? | — | 14779 | 25504 | 10725 |
| uVar34 | (register, 0x4050, 2) | ? | — | 25504 | 25506 | 2 |
| uVar34 | (register, 0x4050, 2) | ? | — | 25503 | 25504 | 1 |
| uVar34 | (register, 0x4050, 2) | ? | — | 25503 | 25507 | 4 |
| uVar33 | (unique, 0x23700, 8) | ? | — | 1255 | 12971 | 11716 |
| uVar33 | (unique, 0x23700, 8) | ? | — | 1096 | 11857 | 10761 |
| uVar33 | (unique, 0x1000189a, 8) | ? | — | 11862 | 26344 | 14482 |
| uVar33 | (register, 0x4048, 8) | ? | — | 600 | 11287 | 10687 |
| uVar33 | (register, 0x4048, 8) | ? | — | 576 | 11287 | 10711 |
| uVar33 | (register, 0x4048, 8) | ? | — | 1442 | 11287 | 9845 |
| uVar33 | (register, 0x4048, 8) | ? | — | 1485 | 11287 | 9802 |
| uVar33 | (register, 0x4060, 8) | ? | — | 1914 | 25772 | 23858 |
| uVar33 | (register, 0x4060, 8) | ? | — | 1091 | 11862 | 10771 |
| uVar33 | (register, 0x4060, 8) | ? | — | 1022 | 11857 | 10835 |
| uVar33 | (register, 0x40b8, 8) | ? | — | 1255 | 25625 | 24370 |
| uVar33 | (register, 0x40b8, 8) | ? | — | 1227 | 12971 | 11744 |
| pmVar32 | (register, 0x4048, 8) | ? | — | 3539 | 26310 | 22771 |
| pbVar31 | (unique, 0x24100, 8) | ? | — | 2861 | 13033 | 10172 |
| pbVar31 | (unique, 0x10001872, 8) | ? | — | 11243 | 26339 | 15096 |
| pbVar31 | (unique, 0x1000187a, 8) | ? | — | 11243 | 26340 | 15097 |
| pbVar31 | (unique, 0x100018f2, 8) | ? | — | 13033 | 26355 | 13322 |
| pbVar31 | (register, 0x4048, 8) | ? | — | 3370 | 11243 | 7873 |
| pbVar31 | (register, 0x40c8, 8) | ? | — | 2082 | 26433 | 24351 |
| pbVar31 | (register, 0x40c8, 8) | ? | — | 13033 | 26424 | 13391 |
| uVar30 | (register, 0x4040, 8) | ? | — | 558 | 1501 | 943 |
| uVar30 | (register, 0x4040, 8) | ? | — | 600 | 11072 | 10472 |
| uVar30 | (register, 0x4040, 8) | ? | — | 595 | 11072 | 10477 |
| uVar30 | (register, 0x4040, 8) | ? | — | 1475 | 11072 | 9597 |
| uVar30 | (register, 0x4040, 8) | ? | — | 1504 | 11072 | 9568 |
| uVar30 | (register, 0x4048, 8) | ? | — | 600 | 26344 | 25744 |
| uVar30 | (register, 0x4048, 8) | ? | — | 2053 | 13034 | 10981 |
| uVar30 | (register, 0x4048, 8) | ? | — | 2084 | 2619 | 535 |
| uVar30 | (register, 0x4050, 8) | ? | — | 3366 | 11242 | 7876 |
| lVar29 | (unique, 0x23700, 8) | ? | — | 503 | 11074 | 10571 |
| lVar29 | (register, 0x4040, 8) | ? | — | 503 | 25817 | 25314 |
| lVar29 | (register, 0x4040, 8) | ? | — | 436 | 11074 | 10638 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2797 | 11631 | 8834 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2054 | 11631 | 9577 |
| lVar29 | (register, 0x4058, 8) | ? | — | 2070 | 11631 | 9561 |
| lVar29 | (register, 0x4060, 8) | ? | — | 4233 | 11837 | 7604 |
| lVar29 | (register, 0x4060, 8) | ? | — | 3360 | 11837 | 8477 |
| lVar29 | (register, 0x4060, 8) | ? | — | 3382 | 11837 | 8455 |
| lVar29 | (register, 0x40c0, 8) | ? | — | 13008 | 25991 | 12983 |
| lVar29 | (register, 0x40c0, 8) | ? | — | 3113 | 13008 | 9895 |
| lVar29 | (register, 0x40c0, 8) | ? | — | 3292 | 13008 | 9716 |
| lVar29 | (register, 0x40c0, 8) | ? | — | 12998 | 25994 | 12996 |
| lVar29 | (register, 0x40c0, 8) | ? | — | 2332 | 12998 | 10666 |
| lVar29 | (register, 0x40c0, 8) | ? | — | 2554 | 12998 | 10444 |
| lVar29 | (register, 0x40c0, 8) | ? | — | 2663 | 25746 | 23083 |
| lVar29 | (register, 0x40d8, 8) | ? | — | 13055 | 25997 | 12942 |
| lVar29 | (register, 0x40d8, 8) | ? | — | 3777 | 13055 | 9278 |
| lVar29 | (register, 0x40d8, 8) | ? | — | 4104 | 13055 | 8951 |
| lVar29 | (register, 0x40d8, 8) | ? | — | 4107 | 13055 | 8948 |
| pmVar28 | (unique, 0x1000185a, 8) | ? | — | 11024 | 26336 | 15312 |
| pmVar28 | (unique, 0x10001862, 8) | ? | — | 11024 | 26337 | 15313 |
| pmVar28 | (register, 0x4040, 8) | ? | — | 11024 | 25791 | 14767 |
| pbVar27 | (unique, 0x24100, 8) | ? | — | 3666 | 26417 | 22751 |
| pbVar27 | (register, 0x4040, 8) | ? | — | 1872 | 26428 | 24556 |
| pbVar27 | (register, 0x40c8, 8) | ? | — | 3316 | 26407 | 23091 |
| uVar26 | (register, 0x4010, 8) | ? | — | 829 | 10021 | 9192 |
| uVar26 | (register, 0x4010, 8) | ? | — | 818 | 10021 | 9203 |
| uVar26 | (register, 0x4010, 8) | ? | — | 1212 | 10021 | 8809 |
| uVar26 | (register, 0x4010, 8) | ? | — | 3487 | 9999 | 6512 |
| uVar26 | (register, 0x4010, 8) | ? | — | 3475 | 9999 | 6524 |
| uVar26 | (register, 0x4010, 8) | ? | — | 4166 | 9999 | 5833 |
| sVar25 | (register, 0x4000, 8) | ? | — | 3153 | 25666 | 22513 |
| sVar25 | (register, 0x4008, 8) | ? | — | 3454 | 4150 | 696 |
| sVar25 | (register, 0x4008, 8) | ? | — | 3028 | 3044 | 16 |
| sVar25 | (register, 0x4008, 8) | ? | — | 1950 | 3011 | 1061 |
| sVar25 | (register, 0x4008, 8) | ? | — | 2736 | 2770 | 34 |
| sVar25 | (register, 0x4008, 8) | ? | — | 4356 | 4623 | 267 |
| pbVar24 | (unique, 0x24100, 8) | ? | — | 549 | 1483 | 934 |
| pbVar24 | (unique, 0x24100, 8) | ? | — | 746 | 753 | 7 |
| pbVar24 | (unique, 0x10001882, 8) | ? | — | 11471 | 26341 | 14870 |
| pbVar24 | (register, 0x4000, 8) | ? | — | 1014 | 11471 | 10457 |
| pbVar24 | (register, 0x4050, 8) | ? | — | 1191 | 26442 | 25251 |
| oVar23 | (register, 0x4000, 8) | ? | — | 1755 | 25520 | 23765 |
| oVar23 | (register, 0x4000, 8) | ? | — | 1699 | 25521 | 23822 |
| oVar23 | (register, 0x4000, 8) | ? | — | 708 | 25523 | 24815 |
| __ptr | (register, 0x4000, 8) | ? | — | 272 | 1596 | 1324 |
| iVar22 | (register, 0x4000, 4) | ? | — | 902 | 908 | 6 |
| iVar21 | (unique, 0x3b200, 4) | ? | — | 921 | 14466 | 13545 |
| iVar21 | (unique, 0x3cc00, 4) | ? | — | 970 | 6955 | 5985 |
| iVar21 | (unique, 0x3cc00, 4) | ? | — | 963 | 6955 | 5992 |
| iVar21 | (register, 0x4000, 4) | ? | — | 1249 | 1250 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 863 | 864 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 876 | 877 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 889 | 890 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 3082 | 3083 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 3096 | 3097 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 3110 | 3111 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 3705 | 3706 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 4085 | 4086 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 4098 | 4099 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 3719 | 3720 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 3757 | 3758 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 3770 | 3771 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 2251 | 2252 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 2264 | 2265 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 2277 | 2278 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 2290 | 2291 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 2303 | 2304 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 2316 | 2317 | 1 |
| iVar21 | (register, 0x4000, 4) | ? | — | 2329 | 2330 | 1 |
| iVar21 | (register, 0x4040, 4) | ? | — | 6955 | 14692 | 7737 |
| iVar21 | (register, 0x4040, 4) | ? | — | 14466 | 14469 | 3 |
| iVar21 | (register, 0x4040, 4) | ? | — | 14466 | 14468 | 2 |
| iVar21 | (register, 0x4040, 4) | ? | — | 14466 | 14467 | 1 |
| iVar21 | (register, 0x4040, 4) | ? | — | 14463 | 14466 | 3 |
| uVar20 | (unique, 0x2b900, 4) | ? | — | 3623 | 3629 | 6 |
| uVar20 | (unique, 0x2b900, 4) | ? | — | 3829 | 3837 | 8 |
| uVar20 | (unique, 0x2b900, 4) | ? | — | 2615 | 2620 | 5 |
| uVar20 | (unique, 0x2b900, 4) | ? | — | 2383 | 2401 | 18 |
| uVar20 | (unique, 0x34700, 4) | ? | — | 457 | 6708 | 6251 |
| uVar20 | (unique, 0x34700, 4) | ? | — | 456 | 6708 | 6252 |
| uVar20 | (unique, 0x3c500, 4) | ? | — | 1770 | 25871 | 24101 |
| uVar20 | (unique, 0x10001236, 4) | ? | — | 25871 | 26443 | 572 |
| uVar20 | (unique, 0x10001597, 4) | ? | — | 229 | 26182 | 25953 |
| uVar20 | (register, 0x4000, 4) | ? | — | 135 | 26364 | 26229 |
| uVar20 | (register, 0x4000, 4) | ? | — | 285 | 26368 | 26083 |
| uVar20 | (register, 0x4000, 4) | ? | — | 25520 | 26366 | 846 |
| uVar20 | (register, 0x4090, 4) | ? | — | 6708 | 14433 | 7725 |
| uVar20 | (register, 0x40c0, 4) | ? | — | 12995 | 26182 | 13187 |
| uVar20 | (register, 0x40c0, 4) | ? | — | 209 | 26182 | 25973 |
| uVar20 | (register, 0x40c0, 4) | ? | — | 14380 | 25871 | 11491 |
| uVar20 | (register, 0x40c0, 4) | ? | — | 14380 | 14384 | 4 |
| uVar20 | (register, 0x40c0, 4) | ? | — | 14380 | 14383 | 3 |
| uVar20 | (register, 0x40c0, 4) | ? | — | 14380 | 14382 | 2 |
| bVar19 | (register, 0x108, 1) | ? | — | 988 | 25986 | 24998 |
| bVar18 | (register, 0x108, 1) | ? | — | 980 | 25985 | 25005 |
| bVar17 | (unique, 0x100007f8, 1) | ? | — | 3873 | 25513 | 21640 |
| bVar17 | (unique, 0x100007f9, 1) | ? | — | 25513 | 25514 | 1 |
| bVar17 | (unique, 0x100007fa, 1) | ? | — | 25513 | 25515 | 2 |
| bVar17 | (unique, 0x100007fb, 1) | ? | — | 25513 | 25516 | 3 |
| bVar17 | (unique, 0x100007fc, 1) | ? | — | 25516 | 25517 | 1 |
| bVar17 | (unique, 0x100007fd, 1) | ? | — | 25516 | 25518 | 2 |
| uVar16 | (unique, 0x4a100, 1) | ? | — | 438 | 1392 | 954 |
| bVar15 | (unique, 0x4a100, 1) | ? | — | 1597 | 14684 | 13087 |
| local_148 | (unique, 0x24100, 8) | ? | — | 11241 | 26395 | 15154 |
| local_148 | (unique, 0x3b500, 8) | ? | — | 6937 | 26023 | 19086 |
| local_148 | (unique, 0x3b500, 8) | ? | — | 3407 | 6937 | 3530 |
| local_148 | (unique, 0x100011a8, 8) | ? | — | 3039 | 25841 | 22802 |
| local_148 | (unique, 0x100014ad, 8) | ? | — | 3438 | 26416 | 22978 |
| local_148 | (unique, 0x100014b6, 8) | ? | — | 2956 | 26025 | 23069 |
| local_148 | (unique, 0x1000186a, 8) | ? | — | 11241 | 26338 | 15097 |
| local_148 | (register, 0x4000, 8) | ? | — | 9640 | 25685 | 16045 |
| local_148 | (register, 0x4000, 8) | ? | — | 3044 | 25841 | 22797 |
| local_148 | (register, 0x4000, 8) | ? | — | 3032 | 25841 | 22809 |
| local_148 | (register, 0x4000, 8) | ? | — | 3011 | 26025 | 23014 |
| local_148 | (register, 0x4000, 8) | ? | — | 1954 | 26025 | 24071 |
| local_148 | (register, 0x4040, 8) | ? | — | 15373 | 26288 | 10915 |
| local_148 | (register, 0x4048, 8) | ? | — | 6937 | 26401 | 19464 |
| local_148 | (register, 0x4048, 8) | ? | — | 11241 | 26400 | 15159 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 1960 | 15374 | 13414 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 2951 | 15374 | 12423 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 1988 | 15374 | 13386 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 15355 | 25809 | 10454 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | ? | — | 4304 | 26023 | 21719 |
| bVar14 | (unique, 0x4a100, 1) | ? | — | 1594 | 14683 | 13089 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 1591 | 14682 | 13091 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 14729 | 26036 | 11307 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 26036 | 26323 | 287 |
| bVar13 | (unique, 0x4a100, 1) | ? | — | 26036 | 26270 | 234 |
| bVar12 | (unique, 0x49f00, 1) | ? | — | 3317 | 26404 | 23087 |
| bVar12 | (unique, 0x49f00, 1) | ? | — | 1873 | 2165 | 292 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 1532 | 14682 | 13150 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 14701 | 26118 | 11417 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 26118 | 26269 | 151 |
| bVar12 | (unique, 0x4a100, 1) | ? | — | 26118 | 26273 | 155 |
| param3 | (unique, 0x24300, 4) | ? | — | 47 | 1830 | 1783 |
| piVar11 | (unique, 0x24100, 8) | ? | — | 3132 | 25989 | 22857 |
| piVar11 | (unique, 0x24100, 8) | ? | — | 3797 | 25995 | 22198 |
| piVar11 | (unique, 0x24100, 8) | ? | — | 2351 | 25992 | 23641 |
| psVar10 | (unique, 0x24100, 8) | ? | — | 3452 | 25919 | 22467 |
| ppmVar9 | (unique, 0x24100, 8) | ? | — | 3448 | 25918 | 22470 |
| psVar8 | (unique, 0x24100, 8) | ? | — | 2658 | 26435 | 23777 |
| ppmVar7 | (unique, 0x24100, 8) | ? | — | 2668 | 25916 | 23248 |
| psVar6 | (unique, 0x24100, 8) | ? | — | 1948 | 26342 | 24394 |
| local_c8 | (unique, 0x23700, 8) | ? | — | 784 | 18665 | 17881 |
| local_c8 | (unique, 0x24100, 8) | ? | — | 633 | 18665 | 18032 |
| local_c8 | (register, 0x40c0, 8) | ? | — | 531 | 25817 | 25286 |
| local_c8 | (register, 0x40c0, 8) | ? | — | 320 | 13017 | 12697 |
| local_c8 | (register, 0x40c0, 8) | ? | — | 317 | 13017 | 12700 |
| local_c8 | (register, 0x40c0, 8) | ? | — | 1588 | 13017 | 11429 |
| local_c8 | (register, 0x40c0, 8) | ? | — | 1618 | 13017 | 11399 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 18612 | 18665 | 53 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 18612 | 18661 | 49 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 838 | 18612 | 17774 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 1337 | 19282 | 17945 |
| local_b0 | (unique, 0x10001183, 4) | ? | — | 3558 | 25998 | 22440 |
| local_b0 | (unique, 0x100011b0, 4) | ? | — | 19261 | 25842 | 6581 |
| local_b0 | (unique, 0x100011d5, 4) | ? | — | 19162 | 25851 | 6689 |
| local_b0 | (unique, 0x1000123a, 4) | ? | — | 19186 | 25872 | 6686 |
| local_b0 | (unique, 0x10001478, 4) | ? | — | 19232 | 25998 | 6766 |
| local_b0 | (unique, 0x100014be, 4) | ? | — | 19261 | 26026 | 6765 |
| local_b0 | (unique, 0x10001510, 4) | ? | — | 4449 | 26074 | 21625 |
| local_b0 | (unique, 0x10001555, 4) | ? | — | 19178 | 26108 | 6930 |
| local_b0 | (unique, 0x1000159c, 4) | ? | — | 19094 | 26184 | 7090 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19091 | 19091 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19091 | 26184 | 7093 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19097 | 19100 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19100 | 19287 | 187 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19101 | 19287 | 186 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19093 | 26184 | 7091 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19096 | 19291 | 195 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19096 | 25872 | 6776 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19186 | 19186 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19106 | 19283 | 177 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19083 | 19283 | 200 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19108 | 19233 | 125 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19109 | 19282 | 173 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19183 | 19279 | 96 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19183 | 19233 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19109 | 19281 | 172 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19110 | 19281 | 171 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19111 | 19281 | 170 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19112 | 19281 | 169 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19084 | 19281 | 197 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19113 | 19280 | 167 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19114 | 25998 | 6884 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19175 | 25998 | 6823 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19105 | 19286 | 181 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19114 | 25998 | 6884 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19177 | 19278 | 101 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19278 | 26108 | 6830 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19123 | 19257 | 134 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19124 | 25832 | 6708 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19116 | 19274 | 158 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19116 | 19269 | 153 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19117 | 19269 | 152 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19118 | 19270 | 152 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19147 | 26026 | 6879 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19269 | 19270 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19119 | 25998 | 6879 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19119 | 25998 | 6879 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19252 | 25998 | 6746 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19145 | 25842 | 6697 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19107 | 19282 | 175 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19176 | 19278 | 102 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19277 | 26108 | 6831 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19085 | 25998 | 6913 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19181 | 25998 | 6817 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19121 | 25998 | 6877 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19146 | 26026 | 6880 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19144 | 25842 | 6698 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19261 | 19272 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19266 | 19272 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19148 | 19272 | 124 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19254 | 19272 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2018 | 19255 | 17237 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19156 | 19240 | 84 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19159 | 19240 | 81 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19159 | 25851 | 6692 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19162 | 19229 | 67 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19163 | 19229 | 66 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19164 | 19229 | 65 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19165 | 19229 | 64 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19166 | 19224 | 58 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19167 | 19224 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19168 | 19224 | 56 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19224 | 19225 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19151 | 25998 | 6847 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19151 | 19251 | 100 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19152 | 19251 | 99 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19152 | 19248 | 96 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19153 | 19248 | 95 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19155 | 19241 | 86 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19123 | 25832 | 6709 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19125 | 19250 | 125 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19126 | 19250 | 124 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19128 | 19250 | 122 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19128 | 19228 | 100 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19129 | 19243 | 114 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19133 | 19236 | 103 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19135 | 19236 | 101 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19135 | 19234 | 99 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19136 | 19234 | 98 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19225 | 19229 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19169 | 19227 | 58 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19169 | 19227 | 58 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19170 | 19227 | 57 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19171 | 19227 | 56 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19171 | 19222 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19222 | 19223 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19173 | 19245 | 72 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19173 | 19245 | 72 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19174 | 19245 | 71 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19174 | 19239 | 65 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19238 | 19239 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19153 | 19238 | 85 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19238 | 19258 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19232 | 19258 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19157 | 19240 | 83 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19158 | 19240 | 82 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19154 | 19241 | 87 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19232 | 25998 | 6766 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19131 | 19243 | 112 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19131 | 19235 | 104 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19132 | 19235 | 103 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19115 | 19274 | 159 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19178 | 26074 | 6896 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19179 | 25998 | 6819 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19148 | 19255 | 107 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19149 | 25998 | 6849 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19149 | 19258 | 109 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19150 | 19253 | 103 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19122 | 19257 | 135 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19256 | 25998 | 6742 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19143 | 19260 | 117 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19143 | 25998 | 6855 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19234 | 19235 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19137 | 19237 | 100 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19137 | 19237 | 100 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19138 | 19237 | 99 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19139 | 19237 | 98 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19139 | 19230 | 91 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19160 | 19161 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19161 | 25851 | 6690 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19120 | 19252 | 132 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19127 | 19250 | 123 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19228 | 19230 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19141 | 19249 | 108 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19141 | 19249 | 108 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19142 | 19249 | 107 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19142 | 19247 | 105 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19247 | 25998 | 6751 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19182 | 19232 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19182 | 19233 | 51 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19233 | 19285 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19172 | 19222 | 50 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19130 | 19243 | 113 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19134 | 19236 | 102 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19140 | 19230 | 90 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19103 | 19285 | 182 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19103 | 19286 | 183 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19184 | 19286 | 102 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19184 | 19285 | 101 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19094 | 19291 | 197 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19095 | 19291 | 196 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19102 | 19287 | 185 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19285 | 19287 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19185 | 19287 | 102 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19185 | 25872 | 6687 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 19104 | 19285 | 181 |
| local_ac | (unique, 0x10001187, 1) | ? | — | 19329 | 25999 | 6670 |
| local_ac | (unique, 0x100011b4, 1) | ? | — | 19465 | 25843 | 6378 |
| local_ac | (unique, 0x100011d9, 1) | ? | — | 19366 | 25852 | 6486 |
| local_ac | (unique, 0x1000123e, 1) | ? | — | 19390 | 25873 | 6483 |
| local_ac | (unique, 0x1000147c, 1) | ? | — | 19436 | 25999 | 6563 |
| local_ac | (unique, 0x100014c2, 1) | ? | — | 19465 | 26027 | 6562 |
| local_ac | (unique, 0x10001514, 1) | ? | — | 19383 | 26075 | 6692 |
| local_ac | (unique, 0x10001559, 1) | ? | — | 19382 | 26109 | 6727 |
| local_ac | (unique, 0x100015a0, 1) | ? | — | 19298 | 26185 | 6887 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19295 | 19295 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19295 | 26185 | 6890 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19301 | 19304 | 3 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19304 | 19491 | 187 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19305 | 19491 | 186 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19297 | 26185 | 6888 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19300 | 19495 | 195 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19300 | 25873 | 6573 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19390 | 19390 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 332 | 19489 | 19157 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19310 | 19487 | 177 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19310 | 19487 | 177 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19312 | 19437 | 125 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19313 | 19486 | 173 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19387 | 19483 | 96 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19387 | 19437 | 50 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19313 | 19485 | 172 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19314 | 19485 | 171 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19315 | 19485 | 170 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19316 | 19485 | 169 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19317 | 19485 | 168 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19317 | 19484 | 167 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19318 | 25999 | 6681 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19379 | 25999 | 6620 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19309 | 19490 | 181 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19318 | 25999 | 6681 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19381 | 19482 | 101 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19482 | 26109 | 6627 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19327 | 19461 | 134 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19328 | 25833 | 6505 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19320 | 19478 | 158 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19320 | 19473 | 153 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19321 | 19473 | 152 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19322 | 19474 | 152 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19351 | 26027 | 6676 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19473 | 19474 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19323 | 25999 | 6676 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19323 | 25999 | 6676 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19456 | 25999 | 6543 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19349 | 25843 | 6494 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19311 | 19486 | 175 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19380 | 19482 | 102 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19481 | 26109 | 6628 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19384 | 25999 | 6615 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19385 | 25999 | 6614 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19325 | 25999 | 6674 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19350 | 26027 | 6677 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19348 | 25843 | 6495 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19465 | 19476 | 11 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19470 | 19476 | 6 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19352 | 19476 | 124 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19458 | 19476 | 18 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19354 | 19459 | 105 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19360 | 19444 | 84 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19363 | 19444 | 81 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19363 | 25852 | 6489 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19366 | 19433 | 67 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19367 | 19433 | 66 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19368 | 19433 | 65 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19369 | 19433 | 64 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19370 | 19428 | 58 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19371 | 19428 | 57 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19372 | 19428 | 56 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19428 | 19429 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19355 | 25999 | 6644 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19355 | 19455 | 100 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19356 | 19455 | 99 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19356 | 19452 | 96 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19357 | 19452 | 95 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19359 | 19445 | 86 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19327 | 25833 | 6506 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19329 | 19454 | 125 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19330 | 19454 | 124 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19332 | 19454 | 122 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19332 | 19432 | 100 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19333 | 19447 | 114 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19337 | 19440 | 103 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19339 | 19440 | 101 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19339 | 19438 | 99 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19340 | 19438 | 98 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19429 | 19433 | 4 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19373 | 19431 | 58 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19373 | 19431 | 58 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19374 | 19431 | 57 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19375 | 19431 | 56 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19375 | 19426 | 51 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19426 | 19427 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19377 | 19449 | 72 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19377 | 19449 | 72 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19378 | 19449 | 71 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19378 | 19443 | 65 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19442 | 19443 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19357 | 19442 | 85 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19442 | 19462 | 20 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19436 | 19462 | 26 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19361 | 19444 | 83 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19362 | 19444 | 82 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19358 | 19445 | 87 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19436 | 25999 | 6563 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19335 | 19447 | 112 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19335 | 19439 | 104 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19336 | 19439 | 103 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19319 | 19478 | 159 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19382 | 26075 | 6693 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19383 | 25999 | 6616 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19352 | 19459 | 107 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19353 | 25999 | 6646 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19353 | 19462 | 109 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19354 | 19457 | 103 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19326 | 19461 | 135 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19460 | 25999 | 6539 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19347 | 19464 | 117 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19347 | 25999 | 6652 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19438 | 19439 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19341 | 19441 | 100 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19341 | 19441 | 100 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19342 | 19441 | 99 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19343 | 19441 | 98 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19343 | 19434 | 91 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19364 | 19365 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19365 | 25852 | 6487 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19324 | 19456 | 132 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19331 | 19454 | 123 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19432 | 19434 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19345 | 19453 | 108 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19345 | 19453 | 108 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19346 | 19453 | 107 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19346 | 19451 | 105 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19451 | 25999 | 6548 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19386 | 19436 | 50 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19386 | 19437 | 51 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19437 | 19489 | 52 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19376 | 19426 | 50 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19334 | 19447 | 113 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19338 | 19440 | 102 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19344 | 19434 | 90 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19307 | 19489 | 182 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19307 | 19490 | 183 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19388 | 19490 | 102 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19388 | 19489 | 101 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19298 | 19495 | 197 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19299 | 19495 | 196 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19306 | 19491 | 185 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19489 | 19491 | 2 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19389 | 19491 | 102 |
| local_ac | (stack, 0xffffffffffffff54, 1) | ? | — | 19389 | 25873 | 6484 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| first4bytes | ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar22 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| iVar21 | int | (register, 0x4000, 4) |
| uVar20 | uint | (register, 0x4000, 4) |
| uVar20 | uint | (register, 0x4000, 4) |
| uVar20 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar34 | (register, 0x4050, 2) | 0x3d30ac | INT_AND@0x3d30b0, INT_AND@0x3d3188 |
| uVar34 | (register, 0x4050, 2) | 0x3d3008 | MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac |
| uVar33 | (register, 0x4048, 8) | 0x3d4300 | INT_OR@0x3d4304 |
| uVar33 | (register, 0x4060, 8) | 0x3d320c | SUBPIECE@0x3d322c, CALL@0x3d36dc, INT_SUB@0x3d3388, INT_SUB@0x3d3b30, CALL@0x3d3268, IN... |
| uVar33 | (register, 0x4060, 8) | 0x3d31dc | MULTIEQUAL@0x3d31dc, PTRADD@0x3d31d0, INT_ADD@0x3d31d4, MULTIEQUAL@0x3d320c |
| uVar33 | (register, 0x40b8, 8) | 0x3d3010 | PTRADD@0x3d3018, PTRADD@0x3d3084, INT_ADD@0x3d3030 |
| pbVar31 | (register, 0x4048, 8) | 0x3d33b8 | LOAD@0x3d33b8, PTRADD@0x3d33e0, PTRADD@0x3d33f8, PTRADD@0x3d3400 |
| pbVar31 | (register, 0x40c8, 8) | 0x3d3828 | INT_NOTEQUAL@0x3d3828, CAST@0x3d382c, PTRADD@0x3d3894, CAST@0x3d38a8, PTRADD@0x3d3c1c, ... |
| uVar30 | (register, 0x4040, 8) | 0x3d4300 | INT_OR@0x3d4304 |
| lVar29 | (register, 0x4040, 8) | 0x3d4234 | INT_ADD@0x3d4234, INT_ADD@0x3d4254 |
| lVar29 | (register, 0x4058, 8) | 0x3d37d4 | INT_SUB@0x3d37e4 |
| lVar29 | (register, 0x4060, 8) | 0x3d33b8 | INT_SUB@0x3d33c8 |
| lVar29 | (register, 0x40c0, 8) | 0x3d3524 | PTRADD@0x3d352c, PTRADD@0x3d357c, PTRADD@0x3d359c |
| lVar29 | (register, 0x40c0, 8) | 0x3d3bf4 | PTRADD@0x3d3bfc, PTRADD@0x3d3c84, PTRADD@0x3d3ca4 |
| lVar29 | (register, 0x40d8, 8) | 0x3d3fb0 | PTRADD@0x3d3fb8, PTRADD@0x3d4100, PTRADD@0x3d4040 |
| pmVar28 | (register, 0x4040, 8) | 0x3d3cf0 | PTRSUB@0x3d3cf0 |
| uVar26 | (register, 0x4010, 8) | 0x3d30d4 | CALL@0x3d30d8 |
| uVar26 | (register, 0x4010, 8) | 0x3d3f88 | CALL@0x3d3f8c |
| pbVar24 | (register, 0x4050, 8) | 0x3d320c | CAST@0x3d3e0c, CAST@0x3d3498, CAST@0x3d34b0, CAST@0x3d34c8, CAST@0x3d3548, PTRADD@0x3d3... |
| iVar21 | (unique, 0x3cc00, 4) | 0x3d3170 | INT_EQUAL@0x3d3174, BRANCHIND@0x3d322c, CALL@0x3d32e0, INT_EQUAL@0x3d34d8, INT_EQUAL@0x... |
| iVar21 | (register, 0x4040, 4) | 0x3d3160 | INT_NOTEQUAL@0x3d316c, MULTIEQUAL@0x3d3170 |
| uVar20 | (unique, 0x34700, 4) | 0x3d422c | INT_ZEXT@0x3d422c |
| uVar20 | (unique, 0x10001236, 4) | 0x3d4414 | COPY@0x3d2f00, CAST@0x3d2ebc, COPY@0x3d2f00, COPY@0x3d2f00 |
| uVar20 | (unique, 0x10001597, 4) | 0x3d2d3c | INT_RIGHT@0x3d2d3c, INT_RIGHT@0x3d2e84, INT_RIGHT@0x3d2e88, INT_RIGHT@0x3d2ddc |
| uVar20 | (register, 0x40c0, 4) | 0x3d440c | MULTIEQUAL@0x3d4414 |
| bVar17 | (unique, 0x100007f8, 1) | 0x3d3fb0 | CBRANCH@0x3d4034 |
| bVar17 | (unique, 0x100007fb, 1) | 0x3d3fac | MULTIEQUAL@0x3d3fb0 |
| local_148 | (unique, 0x3b500, 8) | 0x3d3414 | MULTIEQUAL@0x3d3d64 |
| local_148 | (unique, 0x100011a8, 8) | 0x3d3708 | INT_NOTEQUAL@0x3d3708, STORE@0x3d3710, MULTIEQUAL@0x3d3718 |
| local_148 | (unique, 0x100014ad, 8) | 0x3d3d64 | INT_EQUAL@0x3d3438, INT_NOTEQUAL@0x3d3f68, CAST@0x3d3aac, CAST@0x3d3b24, CAST@0x3d3b30,... |
| local_148 | (unique, 0x100014b6, 8) | 0x3d36ec | INT_EQUAL@0x3d36ec, STORE@0x3d36f4, MULTIEQUAL@0x3d3718 |
| local_148 | (register, 0x4000, 8) | 0x3d3718 | PTRADD@0x3d3728 |
| local_148 | (register, 0x4048, 8) | 0x3d340c | CAST@0x3d340c, MULTIEQUAL@0x3d3414 |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d3764 | INT_EQUAL@0x3d3ed0, MULTIEQUAL@0x3d3774, MULTIEQUAL@0x3d377c |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d3774 | INT_NOTEQUAL@0x3d3778, MULTIEQUAL@0x3d377c |
| local_148 | (stack, 0xfffffffffffffeb8, 8) | 0x3d377c | PTRSUB@0x3d3788, PTRSUB@0x3d3790, PTRSUB@0x3d379c, PTRSUB@0x3d3868, PTRSUB@0x3d38a0, PT... |
| bVar13 | (unique, 0x4a100, 1) | 0x3d3d64 | INT_RIGHT@0x3d3d64 |
| bVar12 | (unique, 0x4a100, 1) | 0x3d3368 | INT_RIGHT@0x3d3368 |
| local_c8 | (register, 0x40c0, 8) | 0x3d4218 | INT_ADD@0x3d4234, PTRADD@0x3d4270, INT_ADD@0x3d427c |
| local_c8 | (register, 0x40c0, 8) | 0x3d2f34 | INT_LESS@0x3d2f38, MULTIEQUAL@0x3d4218 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3d3008 | MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d4170, MUL... |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3d30ac | MULTIEQUAL@0x3d4170, MULTIEQUAL@0x3d4170, MULTIEQUAL@0x3d4170, MULTIEQUAL@0x3d4170, MUL... |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x3d4170 | MULTIEQUAL@0x3d4218, INT_LESS@0x3d417c |
| local_b0 | (unique, 0x10001183, 4) | 0x3d3a24 | STORE@0x3d3a88, INDIRECT@0x3d3ac8, MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_b0 | (unique, 0x100011b0, 4) | 0x3d3708 | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_b0 | (unique, 0x100011d5, 4) | 0x3d38e0 | INDIRECT@0x3d38fc, MULTIEQUAL@0x3d3cb0, MULTIEQUAL@0x3d3cb0 |
| local_b0 | (unique, 0x1000123a, 4) | 0x3d4414 | INDIRECT@0x3d2ed0 |
| local_b0 | (unique, 0x10001478, 4) | 0x3d4164 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_b0 | (unique, 0x100014be, 4) | 0x3d36ec | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_b0 | (unique, 0x10001510, 4) | 0x3d3e50 | STORE@0x3d364c, INDIRECT@0x3d3668, INDIRECT@0x3d3e7c, MULTIEQUAL@0x3d4164 |
| local_b0 | (unique, 0x10001555, 4) | 0x3d3368 | INDIRECT@0x3d3e4c, MULTIEQUAL@0x3d3e50, MULTIEQUAL@0x3d3e50 |
| local_b0 | (unique, 0x1000159c, 4) | 0x3d2d3c | INDIRECT@0x3d4378, INDIRECT@0x3d439c, MULTIEQUAL@0x3d2e98, MULTIEQUAL@0x3d2e98, INDIREC... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d2e98 | INDIRECT@0x3d2ea8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3010 | INDIRECT@0x3d3028 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d30ac | INDIRECT@0x3d30f8, MULTIEQUAL@0x3d30d4, MULTIEQUAL@0x3d4170 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d30d4 | INDIRECT@0x3d30d8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3160 | SUBPIECE@0x3d3160, INDIRECT@0x3d31a8, MULTIEQUAL@0x3d320c, MULTIEQUAL@0x3d4170 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d320c | INDIRECT@0x3d32e0, INDIRECT@0x3d3e0c, MULTIEQUAL@0x3d3484, MULTIEQUAL@0x3d3484, INDIREC... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3328 | MULTIEQUAL@0x3d3368 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d343c | INDIRECT@0x3d3a1c, INDIRECT@0x3d3460 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3484 | INDIRECT@0x3d3498 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3520 | MULTIEQUAL@0x3d3524 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3524 | INDIRECT@0x3d3548, MULTIEQUAL@0x3d4164 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3598 | MULTIEQUAL@0x3d4164 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d361c | MULTIEQUAL@0x3d3368 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3718 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3758 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3764 | INDIRECT@0x3d3ec8, MULTIEQUAL@0x3d3774 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3774 | MULTIEQUAL@0x3d3ed4, MULTIEQUAL@0x3d377c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d377c | STORE@0x3d379c, INDIRECT@0x3d387c, INDIRECT@0x3d3f1c, MULTIEQUAL@0x3d398c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3888 | INDIRECT@0x3d38c0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d397c | MULTIEQUAL@0x3d3bf4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d398c | INDIRECT@0x3d39c0, MULTIEQUAL@0x3d39c4, MULTIEQUAL@0x3d4164 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d39c4 | INDIRECT@0x3d39e0, MULTIEQUAL@0x3d39e4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d39e4 | INDIRECT@0x3d3ce0, INDIRECT@0x3d3d70, INDIRECT@0x3d3a10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3b04 | INDIRECT@0x3d3b48 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3ba0 | INDIRECT@0x3d3bac |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3bf0 | MULTIEQUAL@0x3d3bf4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3bf4 | INDIRECT@0x3d3c3c, MULTIEQUAL@0x3d3c6c, MULTIEQUAL@0x3d3cb0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3c6c | INDIRECT@0x3d3c74, MULTIEQUAL@0x3d3cb0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3ca0 | MULTIEQUAL@0x3d3cb0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3cb0 | INDIRECT@0x3d3cb8, MULTIEQUAL@0x3d3cbc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3cbc | INDIRECT@0x3d3cd0, MULTIEQUAL@0x3d3cd4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3cd4 | MULTIEQUAL@0x3d3cf0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3cf0 | MULTIEQUAL@0x3d3cf8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3cf8 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3d74 | MULTIEQUAL@0x3d4164, MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3dbc | INDIRECT@0x3d3dc8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3ed4 | INDIRECT@0x3d3efc, MULTIEQUAL@0x3d4164 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3f6c | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3f88 | INDIRECT@0x3d3f8c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3fac | MULTIEQUAL@0x3d3fb0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d3fb0 | INDIRECT@0x3d3ff0, MULTIEQUAL@0x3d4020, MULTIEQUAL@0x3d4128 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d4020 | INDIRECT@0x3d4028, MULTIEQUAL@0x3d4128 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d411c | MULTIEQUAL@0x3d4128 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d4128 | INDIRECT@0x3d4130, MULTIEQUAL@0x3d4134 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d4134 | INDIRECT@0x3d4148, MULTIEQUAL@0x3d414c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d414c | MULTIEQUAL@0x3d4164 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d4168 | INDIRECT@0x3d416c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d4170 | MULTIEQUAL@0x3d4218, MULTIEQUAL@0x3d4404 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d4218 | INDIRECT@0x3d4274, MULTIEQUAL@0x3d4404 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d431c | INDIRECT@0x3d4350, MULTIEQUAL@0x3d3010, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTI... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d4404 | MULTIEQUAL@0x3d440c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x3d440c | INDIRECT@0x3d4410 |
| local_ac | (unique, 0x10001187, 1) | 0x3d3a24 | INDIRECT@0x3d3ac8, MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_ac | (unique, 0x100011b4, 1) | 0x3d3708 | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_ac | (unique, 0x100011d9, 1) | 0x3d38e0 | INDIRECT@0x3d38fc, MULTIEQUAL@0x3d3cb0, MULTIEQUAL@0x3d3cb0 |
| local_ac | (unique, 0x1000123e, 1) | 0x3d4414 | INDIRECT@0x3d2ed0 |
| local_ac | (unique, 0x1000147c, 1) | 0x3d4164 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_ac | (unique, 0x100014c2, 1) | 0x3d36ec | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_ac | (unique, 0x10001514, 1) | 0x3d3e50 | INDIRECT@0x3d3668, INDIRECT@0x3d3e7c, MULTIEQUAL@0x3d4164 |
| local_ac | (unique, 0x10001559, 1) | 0x3d3368 | INDIRECT@0x3d3e4c, MULTIEQUAL@0x3d3e50, MULTIEQUAL@0x3d3e50 |
| local_ac | (unique, 0x100015a0, 1) | 0x3d2d3c | INDIRECT@0x3d4378, INDIRECT@0x3d439c, MULTIEQUAL@0x3d2e98, MULTIEQUAL@0x3d2e98, INDIREC... |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d2e98 | INDIRECT@0x3d2ea8 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3010 | INDIRECT@0x3d3028 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d30ac | INDIRECT@0x3d30f8, MULTIEQUAL@0x3d30d4, MULTIEQUAL@0x3d4170 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d30d4 | INDIRECT@0x3d30d8 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3160 | INDIRECT@0x3d31a8, MULTIEQUAL@0x3d320c, MULTIEQUAL@0x3d4170 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d320c | INDIRECT@0x3d32e0, INDIRECT@0x3d3e0c, MULTIEQUAL@0x3d3484, MULTIEQUAL@0x3d3484, INDIREC... |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3328 | MULTIEQUAL@0x3d3368 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d343c | INDIRECT@0x3d3a1c, INDIRECT@0x3d3460 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3484 | INDIRECT@0x3d3498 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3520 | MULTIEQUAL@0x3d3524 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3524 | INDIRECT@0x3d3548, MULTIEQUAL@0x3d4164 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3598 | MULTIEQUAL@0x3d4164 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d361c | MULTIEQUAL@0x3d3368 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3718 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3758 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3764 | INDIRECT@0x3d3ec8, MULTIEQUAL@0x3d3774 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3774 | MULTIEQUAL@0x3d3ed4, MULTIEQUAL@0x3d377c |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d377c | INDIRECT@0x3d387c, INDIRECT@0x3d3f1c, MULTIEQUAL@0x3d398c |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3888 | INDIRECT@0x3d38c0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d397c | MULTIEQUAL@0x3d3bf4 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d398c | INDIRECT@0x3d39c0, MULTIEQUAL@0x3d39c4, MULTIEQUAL@0x3d4164 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d39c4 | INDIRECT@0x3d39e0, MULTIEQUAL@0x3d39e4 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d39e4 | INDIRECT@0x3d3ce0, INDIRECT@0x3d3d70, INDIRECT@0x3d3a10 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3b04 | INDIRECT@0x3d3b48 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3ba0 | INDIRECT@0x3d3bac |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3bf0 | MULTIEQUAL@0x3d3bf4 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3bf4 | INDIRECT@0x3d3c3c, MULTIEQUAL@0x3d3c6c, MULTIEQUAL@0x3d3cb0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3c6c | INDIRECT@0x3d3c74, MULTIEQUAL@0x3d3cb0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3ca0 | MULTIEQUAL@0x3d3cb0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3cb0 | INDIRECT@0x3d3cb8, MULTIEQUAL@0x3d3cbc |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3cbc | INDIRECT@0x3d3cd0, MULTIEQUAL@0x3d3cd4 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3cd4 | MULTIEQUAL@0x3d3cf0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3cf0 | MULTIEQUAL@0x3d3cf8 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3cf8 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3d74 | MULTIEQUAL@0x3d4164, MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3dbc | INDIRECT@0x3d3dc8 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3ed4 | INDIRECT@0x3d3efc, MULTIEQUAL@0x3d4164 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3f6c | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3f88 | INDIRECT@0x3d3f8c |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3fac | MULTIEQUAL@0x3d3fb0 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d3fb0 | INDIRECT@0x3d3ff0, MULTIEQUAL@0x3d4020, MULTIEQUAL@0x3d4128 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d4020 | INDIRECT@0x3d4028, MULTIEQUAL@0x3d4128 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d411c | MULTIEQUAL@0x3d4128 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d4128 | INDIRECT@0x3d4130, MULTIEQUAL@0x3d4134 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d4134 | INDIRECT@0x3d4148, MULTIEQUAL@0x3d414c |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d414c | MULTIEQUAL@0x3d4164 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d4168 | INDIRECT@0x3d416c |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d4170 | MULTIEQUAL@0x3d4218, MULTIEQUAL@0x3d4404 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d4218 | INDIRECT@0x3d4274, MULTIEQUAL@0x3d4404 |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d431c | INDIRECT@0x3d4350, MULTIEQUAL@0x3d3010, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTI... |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d4404 | MULTIEQUAL@0x3d440c |
| local_ac | (stack, 0xffffffffffffff54, 1) | 0x3d440c | INDIRECT@0x3d4410 |
| local_a2 | (unique, 0x1000118e, 1) | 0x3d3a24 | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_a2 | (unique, 0x100011bb, 1) | 0x3d3708 | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_a2 | (unique, 0x100011e0, 1) | 0x3d38e0 | INDIRECT@0x3d38fc, MULTIEQUAL@0x3d3cb0, MULTIEQUAL@0x3d3cb0 |
| local_a2 | (unique, 0x10001245, 1) | 0x3d4414 | INDIRECT@0x3d2ed0 |
| local_a2 | (unique, 0x10001483, 1) | 0x3d4164 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a2 | (unique, 0x100014c9, 1) | 0x3d36ec | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_a2 | (unique, 0x1000151b, 1) | 0x3d3e50 | INDIRECT@0x3d3668, INDIRECT@0x3d3e7c, MULTIEQUAL@0x3d4164 |
| local_a2 | (unique, 0x10001560, 1) | 0x3d3368 | INDIRECT@0x3d3e4c, MULTIEQUAL@0x3d3e50, MULTIEQUAL@0x3d3e50 |
| local_a2 | (unique, 0x100015a7, 1) | 0x3d2d3c | INDIRECT@0x3d4378, INDIRECT@0x3d439c, MULTIEQUAL@0x3d2e98, MULTIEQUAL@0x3d2e98, INDIREC... |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d2e98 | INDIRECT@0x3d2ea8 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3010 | INDIRECT@0x3d3028 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d30ac | INDIRECT@0x3d30f8, MULTIEQUAL@0x3d30d4, MULTIEQUAL@0x3d4170 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d30d4 | INDIRECT@0x3d30d8 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3160 | INDIRECT@0x3d31a8, MULTIEQUAL@0x3d320c, MULTIEQUAL@0x3d4170 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d320c | INDIRECT@0x3d32e0, INDIRECT@0x3d3e0c, MULTIEQUAL@0x3d3484, MULTIEQUAL@0x3d3484, INDIREC... |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3328 | MULTIEQUAL@0x3d3368 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d343c | INDIRECT@0x3d3a1c, INDIRECT@0x3d3460 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3484 | INDIRECT@0x3d3498 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3520 | MULTIEQUAL@0x3d3524 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3524 | INDIRECT@0x3d3548, MULTIEQUAL@0x3d4164 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3598 | MULTIEQUAL@0x3d4164 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d361c | MULTIEQUAL@0x3d3368 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3718 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3758 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3764 | INDIRECT@0x3d3ec8, MULTIEQUAL@0x3d3774 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3774 | MULTIEQUAL@0x3d3ed4, MULTIEQUAL@0x3d377c |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d377c | INDIRECT@0x3d3f1c, MULTIEQUAL@0x3d398c |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3888 | INDIRECT@0x3d38c0 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d397c | MULTIEQUAL@0x3d3bf4 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d398c | INDIRECT@0x3d39c0, MULTIEQUAL@0x3d39c4, MULTIEQUAL@0x3d4164 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d39c4 | INDIRECT@0x3d39e0, MULTIEQUAL@0x3d39e4 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d39e4 | INDIRECT@0x3d3ce0, INDIRECT@0x3d3d70, INDIRECT@0x3d3a10 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3b04 | INDIRECT@0x3d3b48 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3ba0 | INDIRECT@0x3d3bac |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3bf0 | MULTIEQUAL@0x3d3bf4 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3bf4 | INDIRECT@0x3d3c3c, MULTIEQUAL@0x3d3c6c, MULTIEQUAL@0x3d3cb0 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3c6c | INDIRECT@0x3d3c74, MULTIEQUAL@0x3d3cb0 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3ca0 | MULTIEQUAL@0x3d3cb0 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3cb0 | INDIRECT@0x3d3cb8, MULTIEQUAL@0x3d3cbc |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3cbc | INDIRECT@0x3d3cd0, MULTIEQUAL@0x3d3cd4 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3cd4 | MULTIEQUAL@0x3d3cf0 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3cf0 | MULTIEQUAL@0x3d3cf8 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3cf8 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3d74 | MULTIEQUAL@0x3d4164, MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3dbc | INDIRECT@0x3d3dc8 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3ed4 | INDIRECT@0x3d3efc, MULTIEQUAL@0x3d4164 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3f6c | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3f88 | INDIRECT@0x3d3f8c |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3fac | MULTIEQUAL@0x3d3fb0 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d3fb0 | INDIRECT@0x3d3ff0, MULTIEQUAL@0x3d4020, MULTIEQUAL@0x3d4128 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d4020 | INDIRECT@0x3d4028, MULTIEQUAL@0x3d4128 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d411c | MULTIEQUAL@0x3d4128 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d4128 | INDIRECT@0x3d4130, MULTIEQUAL@0x3d4134 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d4134 | INDIRECT@0x3d4148, MULTIEQUAL@0x3d414c |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d414c | MULTIEQUAL@0x3d4164 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d4168 | INDIRECT@0x3d416c |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d4170 | MULTIEQUAL@0x3d4218, MULTIEQUAL@0x3d4404 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d4218 | INDIRECT@0x3d4274, MULTIEQUAL@0x3d4404 |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d431c | INDIRECT@0x3d4350, MULTIEQUAL@0x3d3010, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTI... |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d4404 | MULTIEQUAL@0x3d440c |
| local_a2 | (stack, 0xffffffffffffff5e, 1) | 0x3d440c | INDIRECT@0x3d4410 |
| local_a0 | (unique, 0x10001197, 8) | 0x3d3a24 | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_a0 | (unique, 0x100011c4, 8) | 0x3d3708 | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_a0 | (unique, 0x10001201, 8) | 0x3d38e0 | INDIRECT@0x3d38fc, MULTIEQUAL@0x3d3cb0, MULTIEQUAL@0x3d3cb0 |
| local_a0 | (unique, 0x1000124e, 8) | 0x3d4414 | INDIRECT@0x3d2ed0 |
| local_a0 | (unique, 0x1000148c, 8) | 0x3d4164 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a0 | (unique, 0x100014d2, 8) | 0x3d36ec | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_a0 | (unique, 0x10001524, 8) | 0x3d3e50 | INDIRECT@0x3d3668, INDIRECT@0x3d3e7c, MULTIEQUAL@0x3d4164 |
| local_a0 | (unique, 0x10001569, 8) | 0x3d3368 | INDIRECT@0x3d3e4c, MULTIEQUAL@0x3d3e50, MULTIEQUAL@0x3d3e50 |
| local_a0 | (unique, 0x100015b0, 8) | 0x3d2d3c | INDIRECT@0x3d4378, INDIRECT@0x3d439c, MULTIEQUAL@0x3d2e98, MULTIEQUAL@0x3d2e98, INDIREC... |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d2e98 | INDIRECT@0x3d2ea8 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3010 | INDIRECT@0x3d3028 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d30ac | INDIRECT@0x3d30f8, MULTIEQUAL@0x3d30d4, MULTIEQUAL@0x3d4170 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d30d4 | INDIRECT@0x3d30d8 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3160 | INDIRECT@0x3d31a8, MULTIEQUAL@0x3d320c, MULTIEQUAL@0x3d4170 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d320c | INDIRECT@0x3d32e0, INDIRECT@0x3d3e0c, MULTIEQUAL@0x3d3484, MULTIEQUAL@0x3d3484, INDIREC... |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3328 | MULTIEQUAL@0x3d3368 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d343c | INDIRECT@0x3d3a1c, INDIRECT@0x3d3460 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3484 | INDIRECT@0x3d3498 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3520 | MULTIEQUAL@0x3d3524 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3524 | INDIRECT@0x3d3548, MULTIEQUAL@0x3d4164 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3598 | MULTIEQUAL@0x3d4164 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d361c | MULTIEQUAL@0x3d3368 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3718 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3758 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3764 | INDIRECT@0x3d3ec8, MULTIEQUAL@0x3d3774 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3774 | MULTIEQUAL@0x3d3ed4, MULTIEQUAL@0x3d377c |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d377c | INDIRECT@0x3d3f1c, MULTIEQUAL@0x3d398c |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3888 | INDIRECT@0x3d38c0 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d397c | MULTIEQUAL@0x3d3bf4 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d398c | INDIRECT@0x3d39c0, MULTIEQUAL@0x3d39c4, MULTIEQUAL@0x3d4164 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d39c4 | INDIRECT@0x3d39e0, MULTIEQUAL@0x3d39e4 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d39e4 | INDIRECT@0x3d3ce0, INDIRECT@0x3d3d70, INDIRECT@0x3d3a10 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3b04 | INDIRECT@0x3d3b48 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3ba0 | INDIRECT@0x3d3bac |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3bf0 | MULTIEQUAL@0x3d3bf4 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3bf4 | INDIRECT@0x3d3c3c, MULTIEQUAL@0x3d3c6c, MULTIEQUAL@0x3d3cb0 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3c6c | INDIRECT@0x3d3c74, MULTIEQUAL@0x3d3cb0 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3ca0 | MULTIEQUAL@0x3d3cb0 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3cb0 | INDIRECT@0x3d3cb8, MULTIEQUAL@0x3d3cbc |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3cbc | INDIRECT@0x3d3cd0 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3cf0 | INDIRECT@0x3d3cf0 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3cf8 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3d74 | MULTIEQUAL@0x3d4164, MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3dbc | INDIRECT@0x3d3dc8 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3ed4 | INDIRECT@0x3d3efc, MULTIEQUAL@0x3d4164 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3f6c | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3f88 | INDIRECT@0x3d3f8c |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3fac | MULTIEQUAL@0x3d3fb0 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d3fb0 | INDIRECT@0x3d3ff0, MULTIEQUAL@0x3d4020, MULTIEQUAL@0x3d4128 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d4020 | INDIRECT@0x3d4028, MULTIEQUAL@0x3d4128 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d411c | MULTIEQUAL@0x3d4128 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d4128 | INDIRECT@0x3d4130, MULTIEQUAL@0x3d4134 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d4134 | INDIRECT@0x3d4148 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d4168 | INDIRECT@0x3d416c |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d4170 | MULTIEQUAL@0x3d4218, MULTIEQUAL@0x3d4404 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d4218 | INDIRECT@0x3d4274, MULTIEQUAL@0x3d4404 |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d431c | INDIRECT@0x3d4350, MULTIEQUAL@0x3d3010, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTI... |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d4404 | MULTIEQUAL@0x3d440c |
| local_a0 | (stack, 0xffffffffffffff68, 8) | 0x3d440c | INDIRECT@0x3d4410 |
| local_a8 | (unique, 0x10001188, 4) | 0x3d3a24 | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_a8 | (unique, 0x100011b5, 4) | 0x3d3708 | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_a8 | (unique, 0x100011da, 4) | 0x3d38e0 | INDIRECT@0x3d38fc, MULTIEQUAL@0x3d3cb0, MULTIEQUAL@0x3d3cb0 |
| local_a8 | (unique, 0x1000123f, 4) | 0x3d4414 | INDIRECT@0x3d2ed0 |
| local_a8 | (unique, 0x1000147d, 4) | 0x3d4164 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a8 | (unique, 0x100014c3, 4) | 0x3d36ec | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_a8 | (unique, 0x10001515, 4) | 0x3d3e50 | INDIRECT@0x3d3668, INDIRECT@0x3d3e7c, MULTIEQUAL@0x3d4164 |
| local_a8 | (unique, 0x1000155a, 4) | 0x3d3368 | INDIRECT@0x3d3e4c, MULTIEQUAL@0x3d3e50, MULTIEQUAL@0x3d3e50 |
| local_a8 | (unique, 0x100015a1, 4) | 0x3d2d3c | INDIRECT@0x3d4378, INDIRECT@0x3d439c, MULTIEQUAL@0x3d2e98, MULTIEQUAL@0x3d2e98, INDIREC... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d2e98 | INDIRECT@0x3d2ea8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3010 | INDIRECT@0x3d3028 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d30ac | INDIRECT@0x3d30f8, MULTIEQUAL@0x3d30d4, MULTIEQUAL@0x3d4170 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d30d4 | INDIRECT@0x3d30d8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3160 | INDIRECT@0x3d31a8, MULTIEQUAL@0x3d320c, MULTIEQUAL@0x3d4170 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d320c | INDIRECT@0x3d32e0, INDIRECT@0x3d3e0c, MULTIEQUAL@0x3d3484, MULTIEQUAL@0x3d3484, INDIREC... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3328 | MULTIEQUAL@0x3d3368 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d343c | INDIRECT@0x3d3a1c, INDIRECT@0x3d3460 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3484 | INDIRECT@0x3d3498 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3520 | MULTIEQUAL@0x3d3524 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3524 | INDIRECT@0x3d3548, MULTIEQUAL@0x3d4164 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3598 | MULTIEQUAL@0x3d4164 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d361c | MULTIEQUAL@0x3d3368 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3718 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3758 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3764 | INDIRECT@0x3d3ec8, MULTIEQUAL@0x3d3774 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3774 | MULTIEQUAL@0x3d3ed4, MULTIEQUAL@0x3d377c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d377c | INDIRECT@0x3d3f1c, MULTIEQUAL@0x3d398c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3888 | INDIRECT@0x3d38c0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d397c | MULTIEQUAL@0x3d3bf4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d398c | INDIRECT@0x3d39c0, MULTIEQUAL@0x3d39c4, MULTIEQUAL@0x3d4164 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d39c4 | INDIRECT@0x3d39e0, MULTIEQUAL@0x3d39e4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d39e4 | INDIRECT@0x3d3ce0, INDIRECT@0x3d3d70, INDIRECT@0x3d3a10 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3b04 | INDIRECT@0x3d3b48 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3ba0 | INDIRECT@0x3d3bac |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3bf0 | MULTIEQUAL@0x3d3bf4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3bf4 | INDIRECT@0x3d3c3c, MULTIEQUAL@0x3d3c6c, MULTIEQUAL@0x3d3cb0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3c6c | INDIRECT@0x3d3c74, MULTIEQUAL@0x3d3cb0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3ca0 | MULTIEQUAL@0x3d3cb0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3cb0 | INDIRECT@0x3d3cb8, MULTIEQUAL@0x3d3cbc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3cbc | INDIRECT@0x3d3cd0, MULTIEQUAL@0x3d3cd4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3cd4 | MULTIEQUAL@0x3d3cf0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3cf0 | MULTIEQUAL@0x3d3cf8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3cf8 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3d74 | MULTIEQUAL@0x3d4164, MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3dbc | INDIRECT@0x3d3dc8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3ed4 | INDIRECT@0x3d3efc, MULTIEQUAL@0x3d4164 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3f6c | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3f88 | INDIRECT@0x3d3f8c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3fac | MULTIEQUAL@0x3d3fb0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d3fb0 | INDIRECT@0x3d3ff0, MULTIEQUAL@0x3d4020, MULTIEQUAL@0x3d4128 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d4020 | INDIRECT@0x3d4028, MULTIEQUAL@0x3d4128 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d411c | MULTIEQUAL@0x3d4128 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d4128 | INDIRECT@0x3d4130, MULTIEQUAL@0x3d4134 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d4134 | INDIRECT@0x3d4148, MULTIEQUAL@0x3d414c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d414c | MULTIEQUAL@0x3d4164 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d4168 | INDIRECT@0x3d416c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d4170 | MULTIEQUAL@0x3d4218, MULTIEQUAL@0x3d4404 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d4218 | INDIRECT@0x3d4274, MULTIEQUAL@0x3d4404 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d431c | INDIRECT@0x3d4350, MULTIEQUAL@0x3d3010, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTI... |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d4404 | MULTIEQUAL@0x3d440c |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x3d440c | INDIRECT@0x3d4410 |
| local_a4 | (unique, 0x1000118c, 2) | 0x3d3a24 | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_a4 | (unique, 0x100011b9, 2) | 0x3d3708 | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_a4 | (unique, 0x100011de, 2) | 0x3d38e0 | INDIRECT@0x3d38fc, MULTIEQUAL@0x3d3cb0, MULTIEQUAL@0x3d3cb0 |
| local_a4 | (unique, 0x10001243, 2) | 0x3d4414 | INDIRECT@0x3d2ed0 |
| local_a4 | (unique, 0x10001481, 2) | 0x3d4164 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a4 | (unique, 0x100014c7, 2) | 0x3d36ec | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| local_a4 | (unique, 0x10001519, 2) | 0x3d3e50 | INDIRECT@0x3d3668, INDIRECT@0x3d3e7c, MULTIEQUAL@0x3d4164 |
| local_a4 | (unique, 0x1000155e, 2) | 0x3d3368 | INDIRECT@0x3d3e4c, MULTIEQUAL@0x3d3e50, MULTIEQUAL@0x3d3e50 |
| local_a4 | (unique, 0x100015a5, 2) | 0x3d2d3c | INDIRECT@0x3d4378, INDIRECT@0x3d439c, MULTIEQUAL@0x3d2e98, MULTIEQUAL@0x3d2e98, INDIREC... |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d2e98 | INDIRECT@0x3d2ea8 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3010 | INDIRECT@0x3d3028 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d30ac | INDIRECT@0x3d30f8, MULTIEQUAL@0x3d30d4, MULTIEQUAL@0x3d4170 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d30d4 | INDIRECT@0x3d30d8 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3160 | INDIRECT@0x3d31a8, MULTIEQUAL@0x3d320c, MULTIEQUAL@0x3d4170 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d320c | INDIRECT@0x3d32e0, INDIRECT@0x3d3e0c, MULTIEQUAL@0x3d3484, MULTIEQUAL@0x3d3484, INDIREC... |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3328 | MULTIEQUAL@0x3d3368 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d343c | INDIRECT@0x3d3a1c, INDIRECT@0x3d3460 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3484 | INDIRECT@0x3d3498 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3520 | MULTIEQUAL@0x3d3524 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3524 | INDIRECT@0x3d3548, MULTIEQUAL@0x3d4164 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3598 | MULTIEQUAL@0x3d4164 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d361c | MULTIEQUAL@0x3d3368 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3718 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3758 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3764 | INDIRECT@0x3d3ec8, MULTIEQUAL@0x3d3774 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3774 | MULTIEQUAL@0x3d3ed4, MULTIEQUAL@0x3d377c |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d377c | INDIRECT@0x3d3f1c, MULTIEQUAL@0x3d398c |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3888 | INDIRECT@0x3d38c0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d397c | MULTIEQUAL@0x3d3bf4 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d398c | INDIRECT@0x3d39c0, MULTIEQUAL@0x3d39c4, MULTIEQUAL@0x3d4164 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d39c4 | INDIRECT@0x3d39e0, MULTIEQUAL@0x3d39e4 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d39e4 | INDIRECT@0x3d3ce0, INDIRECT@0x3d3d70, INDIRECT@0x3d3a10 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3b04 | INDIRECT@0x3d3b48 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3ba0 | INDIRECT@0x3d3bac |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3bf0 | MULTIEQUAL@0x3d3bf4 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3bf4 | INDIRECT@0x3d3c3c, MULTIEQUAL@0x3d3c6c, MULTIEQUAL@0x3d3cb0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3c6c | INDIRECT@0x3d3c74, MULTIEQUAL@0x3d3cb0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3ca0 | MULTIEQUAL@0x3d3cb0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3cb0 | INDIRECT@0x3d3cb8, MULTIEQUAL@0x3d3cbc |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3cbc | INDIRECT@0x3d3cd0, MULTIEQUAL@0x3d3cd4 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3cd4 | MULTIEQUAL@0x3d3cf0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3cf0 | MULTIEQUAL@0x3d3cf8 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3cf8 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3d74 | MULTIEQUAL@0x3d4164, MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3dbc | INDIRECT@0x3d3dc8 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3ed4 | INDIRECT@0x3d3efc, MULTIEQUAL@0x3d4164 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3f6c | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3f88 | INDIRECT@0x3d3f8c |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3fac | MULTIEQUAL@0x3d3fb0 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d3fb0 | INDIRECT@0x3d3ff0, MULTIEQUAL@0x3d4020, MULTIEQUAL@0x3d4128 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d4020 | INDIRECT@0x3d4028, MULTIEQUAL@0x3d4128 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d411c | MULTIEQUAL@0x3d4128 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d4128 | INDIRECT@0x3d4130, MULTIEQUAL@0x3d4134 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d4134 | INDIRECT@0x3d4148, MULTIEQUAL@0x3d414c |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d414c | MULTIEQUAL@0x3d4164 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d4168 | INDIRECT@0x3d416c |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d4170 | MULTIEQUAL@0x3d4218, MULTIEQUAL@0x3d4404 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d4218 | INDIRECT@0x3d4274, MULTIEQUAL@0x3d4404 |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d431c | INDIRECT@0x3d4350, MULTIEQUAL@0x3d3010, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTI... |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d4404 | MULTIEQUAL@0x3d440c |
| local_a4 | (stack, 0xffffffffffffff5c, 2) | 0x3d440c | INDIRECT@0x3d4410 |
| uVar42 | (register, 0x40c0, 8) | 0x3d30ac | PTRADD@0x3d3194, INT_ADD@0x3d31c8, COPY@0x3d31cc |
| uVar42 | (register, 0x40c0, 8) | 0x3d3008 | MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac |
| pbVar41 | (register, 0x40c8, 8) | 0x3d37d4 | LOAD@0x3d37d4, PTRADD@0x3d37fc, PTRADD@0x3d3814, PTRADD@0x3d381c |
| pcVar40 | (unique, 0x100011e1, 8) | 0x3d38e0 | COPY@0x3d38e0, CALL@0x3d38fc, CALL@0x3d3910, CALL@0x3d3924, CALL@0x3d3938, CALL@0x3d394... |
| pcVar40 | (register, 0x4008, 8) | 0x3d30d4 | CALL@0x3d30d8 |
| pcVar40 | (register, 0x4008, 8) | 0x3d3f88 | CALL@0x3d3f8c |
| pcVar40 | (register, 0x4008, 8) | 0x3d420c | CALL@0x3d4210 |
| pcVar40 | (register, 0x4010, 8) | 0x3d3f58 | CALL@0x3d3f60 |
| pcVar40 | (register, 0x4010, 8) | 0x3d3ec0 | CALL@0x3d3ec8 |
| pcVar40 | (register, 0x4010, 8) | 0x3d3e44 | CALL@0x3d3e4c |
| pcVar40 | (register, 0x40c8, 8) | 0x3d3ba0 | CALL@0x3d3bac, CALL@0x3d3bc0 |
| pcVar40 | (register, 0x40c8, 8) | 0x3d3dbc | CALL@0x3d3dc8, CALL@0x3d3ddc |
| pmVar37 | (unique, 0x1000117b, 8) | 0x3d3a24 | INT_NOTEQUAL@0x3d3a24, STORE@0x3d3a38, PTRADD@0x3d3a48, PTRADD@0x3d3a88, PTRADD@0x3d3b20 |
| pmVar37 | (unique, 0x1000154c, 8) | 0x3d3368 | INT_EQUAL@0x3d3e50, CAST@0x3d3640, CAST@0x3d364c |
| pmVar37 | (register, 0x4000, 8) | 0x3d3d74 | INT_EQUAL@0x3d3d7c, STORE@0x3d3d84 |
| pmVar37 | (register, 0x4000, 8) | 0x3d3328 | STORE@0x3d3334, PTRADD@0x3d3344 |
| uVar36 | (unique, 0x100018ba, 8) | 0x3d31dc | COPY@0x3d31dc |
| uVar36 | (register, 0x4058, 8) | 0x3d3810 | INT_EQUAL@0x3d3810 |
| uVar36 | (register, 0x4058, 8) | 0x3d37fc | PTRADD@0x3d37fc, INT_ADD@0x3d3804, MULTIEQUAL@0x3d3810 |
| uVar36 | (register, 0x4060, 8) | 0x3d33f4 | INT_EQUAL@0x3d33f4 |
| uVar36 | (register, 0x4060, 8) | 0x3d33e0 | PTRADD@0x3d33e0, INT_ADD@0x3d33e8, MULTIEQUAL@0x3d33f4 |
| psVar35 | (register, 0x4058, 8) | 0x3d3718 | LOAD@0x3d3718, STORE@0x3d372c |
| mStack_88 | (unique, 0x1000119f, 8) | 0x3d3a24 | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| mStack_88 | (unique, 0x100011cc, 8) | 0x3d3708 | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| mStack_88 | (unique, 0x10001209, 8) | 0x3d38e0 | INDIRECT@0x3d38fc, MULTIEQUAL@0x3d3cb0, MULTIEQUAL@0x3d3cb0 |
| mStack_88 | (unique, 0x10001256, 8) | 0x3d4414 | INDIRECT@0x3d2ed0 |
| mStack_88 | (unique, 0x10001494, 8) | 0x3d4164 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| mStack_88 | (unique, 0x100014da, 8) | 0x3d36ec | MULTIEQUAL@0x3d3718, MULTIEQUAL@0x3d3758 |
| mStack_88 | (unique, 0x1000152c, 8) | 0x3d3e50 | INDIRECT@0x3d3668, INDIRECT@0x3d3e7c, MULTIEQUAL@0x3d4164 |
| mStack_88 | (unique, 0x10001571, 8) | 0x3d3368 | INDIRECT@0x3d3e4c, MULTIEQUAL@0x3d3e50, MULTIEQUAL@0x3d3e50 |
| mStack_88 | (unique, 0x100015b8, 8) | 0x3d2d3c | INDIRECT@0x3d4378, INDIRECT@0x3d439c, MULTIEQUAL@0x3d2e98, MULTIEQUAL@0x3d2e98, INDIREC... |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d2e98 | INDIRECT@0x3d2ea8 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3010 | INDIRECT@0x3d3028 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d30ac | INDIRECT@0x3d30f8, MULTIEQUAL@0x3d30d4, MULTIEQUAL@0x3d4170 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d30d4 | INDIRECT@0x3d30d8 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3160 | INDIRECT@0x3d31a8, MULTIEQUAL@0x3d320c, MULTIEQUAL@0x3d4170 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d320c | INDIRECT@0x3d32e0, INDIRECT@0x3d3e0c, MULTIEQUAL@0x3d3484, MULTIEQUAL@0x3d3484, INDIREC... |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3328 | MULTIEQUAL@0x3d3368 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d343c | INDIRECT@0x3d3a1c, INDIRECT@0x3d3460 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3484 | INDIRECT@0x3d3498 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3520 | MULTIEQUAL@0x3d3524 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3524 | INDIRECT@0x3d3548, MULTIEQUAL@0x3d4164 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3598 | MULTIEQUAL@0x3d4164 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d361c | MULTIEQUAL@0x3d3368 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3718 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3758 | MULTIEQUAL@0x3d3764, MULTIEQUAL@0x3d3774 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3764 | INDIRECT@0x3d3ec8, MULTIEQUAL@0x3d3774 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3774 | MULTIEQUAL@0x3d3ed4, MULTIEQUAL@0x3d377c |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d377c | INDIRECT@0x3d3f1c, MULTIEQUAL@0x3d398c |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3888 | INDIRECT@0x3d38c0 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d397c | MULTIEQUAL@0x3d3bf4 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d398c | INDIRECT@0x3d39c0, MULTIEQUAL@0x3d39c4, MULTIEQUAL@0x3d4164 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d39c4 | INDIRECT@0x3d39e0, MULTIEQUAL@0x3d39e4 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d39e4 | INDIRECT@0x3d3ce0, INDIRECT@0x3d3d70, INDIRECT@0x3d3a10 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3b04 | INDIRECT@0x3d3b48 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3ba0 | INDIRECT@0x3d3bac |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3bf0 | MULTIEQUAL@0x3d3bf4 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3bf4 | INDIRECT@0x3d3c3c, MULTIEQUAL@0x3d3c6c, MULTIEQUAL@0x3d3cb0 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3c6c | INDIRECT@0x3d3c74, MULTIEQUAL@0x3d3cb0 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3ca0 | MULTIEQUAL@0x3d3cb0 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3cb0 | INDIRECT@0x3d3cb8 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3cd4 | MULTIEQUAL@0x3d3cf0 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3cf0 | INDIRECT@0x3d3cf0 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3cf8 | MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3d74 | MULTIEQUAL@0x3d4164, MULTIEQUAL@0x3d4168, MULTIEQUAL@0x3d4170 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3dbc | INDIRECT@0x3d3dc8 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3ed4 | INDIRECT@0x3d3efc, MULTIEQUAL@0x3d4164 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3f6c | MULTIEQUAL@0x3d3f88, MULTIEQUAL@0x3d4164 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3f88 | INDIRECT@0x3d3f8c |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3fac | MULTIEQUAL@0x3d3fb0 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d3fb0 | INDIRECT@0x3d3ff0, MULTIEQUAL@0x3d4020, MULTIEQUAL@0x3d4128 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d4020 | INDIRECT@0x3d4028, MULTIEQUAL@0x3d4128 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d411c | MULTIEQUAL@0x3d4128 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d4128 | INDIRECT@0x3d4130 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d414c | MULTIEQUAL@0x3d4164 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d4168 | INDIRECT@0x3d416c |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d4170 | MULTIEQUAL@0x3d4218, MULTIEQUAL@0x3d4404 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d4218 | INDIRECT@0x3d4274, MULTIEQUAL@0x3d4404 |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d431c | INDIRECT@0x3d4350, MULTIEQUAL@0x3d3010, MULTIEQUAL@0x3d30ac, MULTIEQUAL@0x3d30ac, MULTI... |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d4404 | MULTIEQUAL@0x3d440c |
| mStack_88 | (stack, 0xffffffffffffff80, 8) | 0x3d440c | INDIRECT@0x3d4410 |

### SSA Def-Use Graph

Nodes: 1388 | Edges: 4238

## Decompiler AST

Nodes: 6553 | Edges: 6552

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d2c6c | — |
| block_1 | BlockNode | B1 | 0x3d2ca4 | — |
| block_2 | BlockNode | B2 | 0x3d2cac | — |
| block_3 | BlockNode | B3 | 0x3d2edc | — |
| block_4 | BlockNode | B4 | 0x3d2cd4 | — |
| block_5 | BlockNode | B5 | 0x3d2ca4 | — |
| block_6 | BlockNode | B6 | 0x3d2ce0 | — |
| block_7 | BlockNode | B7 | 0x3d2da8 | — |
| block_8 | BlockNode | B8 | 0x3d2db4 | — |
| block_9 | BlockNode | B9 | 0x3d2ca4 | — |
| block_10 | BlockNode | B10 | 0x3d2d04 | — |
| block_11 | BlockNode | B11 | 0x3d2d30 | — |
| block_12 | BlockNode | B12 | 0x3d2e5c | — |
| block_13 | BlockNode | B13 | 0x3d2d3c | — |
| block_14 | BlockNode | B14 | 0x3d2d40 | — |
| block_15 | BlockNode | B15 | 0x3d2d4c | — |
| block_16 | BlockNode | B16 | 0x3d2e84 | — |
| block_17 | BlockNode | B17 | 0x3d2e88 | — |
| block_18 | BlockNode | B18 | 0x3d4358 | — |
| block_19 | BlockNode | B19 | 0x3d2e8c | — |
| block_20 | BlockNode | B20 | 0x3d4380 | — |
| block_21 | BlockNode | B21 | 0x3d2e98 | — |
| block_22 | BlockNode | B22 | 0x3d2eb0 | — |
| block_23 | BlockNode | B23 | 0x3d2d54 | — |
| block_24 | BlockNode | B24 | 0x3d2ddc | — |
| block_25 | BlockNode | B25 | 0x3d43b4 | — |
| block_26 | BlockNode | B26 | 0x3d2de0 | — |
| block_27 | BlockNode | B27 | 0x3d2d70 | — |
| block_28 | BlockNode | B28 | 0x3d2dfc | — |
| block_29 | BlockNode | B29 | 0x3d2e00 | — |
| block_30 | BlockNode | B30 | 0x3d2e08 | — |
| block_31 | BlockNode | B31 | 0x3d2e10 | — |
| block_32 | BlockNode | B32 | 0x3d2d94 | — |
| block_33 | BlockNode | B33 | 0x3d2e30 | — |
| block_34 | BlockNode | B34 | 0x3d2f04 | — |
| block_35 | BlockNode | B35 | 0x3d43a4 | — |
| block_36 | BlockNode | B36 | 0x3d43d8 | — |
| block_37 | BlockNode | B37 | 0x3d43ac | — |
| block_38 | BlockNode | B38 | 0x3d2f24 | — |
| block_39 | BlockNode | B39 | 0x3d2e3c | — |
| block_40 | BlockNode | B40 | 0x3d2da0 | — |
| block_41 | BlockNode | B41 | 0x3d2f34 | — |
| block_42 | BlockNode | B42 | 0x3d2f44 | — |
| block_43 | BlockNode | B43 | 0x3d4218 | — |
| block_44 | BlockNode | B44 | 0x3d422c | — |
| block_45 | BlockNode | B45 | 0x3d422c | — |
| block_46 | BlockNode | B46 | 0x3d4234 | — |
| block_47 | BlockNode | B47 | 0x3d4244 | — |
| block_48 | BlockNode | B48 | 0x3d4254 | — |
| block_49 | BlockNode | B49 | 0x3d4260 | — |
| block_50 | BlockNode | B50 | 0x3d42ac | — |
| block_51 | BlockNode | B51 | 0x3d42d4 | — |
| block_52 | BlockNode | B52 | 0x3d43fc | — |
| block_53 | BlockNode | B53 | 0x3d441c | — |
| block_54 | BlockNode | B54 | 0x3d42f4 | — |
| block_55 | BlockNode | B55 | 0x3d42b8 | — |
| block_56 | BlockNode | B56 | 0x3d4294 | — |
| block_57 | BlockNode | B57 | 0x3d4300 | — |
| block_58 | BlockNode | B58 | 0x3d4310 | — |
| block_59 | BlockNode | B59 | 0x3d3270 | — |
| block_60 | BlockNode | B60 | 0x3d431c | — |
| block_61 | BlockNode | B61 | 0x3d4330 | — |
| block_62 | BlockNode | B62 | 0x3d4338 | — |
| block_63 | BlockNode | B63 | 0x3d2fbc | — |
| block_64 | BlockNode | B64 | 0x3d2fcc | — |
| block_65 | BlockNode | B65 | 0x3d2ffc | — |
| block_66 | BlockNode | B66 | 0x3d3008 | — |
| block_67 | BlockNode | B67 | 0x3d3010 | — |
| block_68 | BlockNode | B68 | 0x3d307c | — |
| block_69 | BlockNode | B69 | 0x3d309c | — |
| block_70 | BlockNode | B70 | 0x3d35ec | — |
| block_71 | BlockNode | B71 | 0x3d30ac | — |
| block_72 | BlockNode | B72 | 0x3d30b8 | — |
| block_73 | BlockNode | B73 | 0x3d30c0 | — |
| block_74 | BlockNode | B74 | 0x3d30e0 | — |
| block_75 | BlockNode | B75 | 0x3d314c | — |
| block_76 | BlockNode | B76 | 0x3d3100 | — |
| block_77 | BlockNode | B77 | 0x3d3154 | — |
| block_78 | BlockNode | B78 | 0x3d3114 | — |
| block_79 | BlockNode | B79 | 0x3d315c | — |
| block_80 | BlockNode | B80 | 0x3d3128 | — |
| block_81 | BlockNode | B81 | 0x3d3144 | — |
| block_82 | BlockNode | B82 | 0x3d3160 | — |
| block_83 | BlockNode | B83 | 0x3d3170 | — |
| block_84 | BlockNode | B84 | 0x3d3170 | — |
| block_85 | BlockNode | B85 | 0x3d317c | — |
| block_86 | BlockNode | B86 | 0x3d319c | — |
| block_87 | BlockNode | B87 | 0x3d3298 | — |
| block_88 | BlockNode | B88 | 0x3d32a0 | — |
| block_89 | BlockNode | B89 | 0x3d30d4 | — |
| block_90 | BlockNode | B90 | 0x3d31b0 | — |
| block_91 | BlockNode | B91 | 0x3d31dc | — |
| block_92 | BlockNode | B92 | 0x3d31ec | — |
| block_93 | BlockNode | B93 | 0x3d31f8 | — |
| block_94 | BlockNode | B94 | 0x3d31d0 | — |
| block_95 | BlockNode | B95 | 0x3d320c | — |
| block_96 | BlockNode | B96 | 0x3d32b8 | — |
| block_97 | BlockNode | B97 | 0x3d32c4 | — |
| block_98 | BlockNode | B98 | 0x3d3470 | — |
| block_99 | BlockNode | B99 | 0x3d3478 | — |
| block_100 | BlockNode | B100 | 0x3d3df0 | — |
| block_101 | BlockNode | B101 | 0x3d3484 | — |
| block_102 | BlockNode | B102 | 0x3d34a0 | — |
| block_103 | BlockNode | B103 | 0x3d34b8 | — |
| block_104 | BlockNode | B104 | 0x3d3520 | — |
| block_105 | BlockNode | B105 | 0x3d34d0 | — |
| block_106 | BlockNode | B106 | 0x3d3524 | — |
| block_107 | BlockNode | B107 | 0x3d3544 | — |
| block_108 | BlockNode | B108 | 0x3d3560 | — |
| block_109 | BlockNode | B109 | 0x3d3588 | — |
| block_110 | BlockNode | B110 | 0x3d40b8 | — |
| block_111 | BlockNode | B111 | 0x3d3598 | — |
| block_112 | BlockNode | B112 | 0x3d3370 | — |
| block_113 | BlockNode | B113 | 0x3d36b8 | — |
| block_114 | BlockNode | B114 | 0x3d36c0 | — |
| block_115 | BlockNode | B115 | 0x3d3388 | — |
| block_116 | BlockNode | B116 | 0x3d339c | — |
| block_117 | BlockNode | B117 | 0x3d33b8 | — |
| block_118 | BlockNode | B118 | 0x3d33c8 | — |
| block_119 | BlockNode | B119 | 0x3d3d5c | — |
| block_120 | BlockNode | B120 | 0x3d33d4 | — |
| block_121 | BlockNode | B121 | 0x3d33e0 | — |
| block_122 | BlockNode | B122 | 0x3d33e8 | — |
| block_123 | BlockNode | B123 | 0x3d33f4 | — |
| block_124 | BlockNode | B124 | 0x3d3400 | — |
| block_125 | BlockNode | B125 | 0x3d340c | — |
| block_126 | BlockNode | B126 | 0x3d3414 | — |
| block_127 | BlockNode | B127 | 0x3d3414 | — |
| block_128 | BlockNode | B128 | 0x3d3d64 | — |
| block_129 | BlockNode | B129 | 0x3d3424 | — |
| block_130 | BlockNode | B130 | 0x3d3434 | — |
| block_131 | BlockNode | B131 | 0x3d3f24 | — |
| block_132 | BlockNode | B132 | 0x3d3f44 | — |
| block_133 | BlockNode | B133 | 0x3d3f58 | — |
| block_134 | BlockNode | B134 | 0x3d3f6c | — |
| block_135 | BlockNode | B135 | 0x3d3f74 | — |
| block_136 | BlockNode | B136 | 0x3d343c | — |
| block_137 | BlockNode | B137 | 0x3d3a18 | — |
| block_138 | BlockNode | B138 | 0x3d3460 | — |
| block_139 | BlockNode | B139 | 0x3d3a24 | — |
| block_140 | BlockNode | B140 | 0x3d3a28 | — |
| block_141 | BlockNode | B141 | 0x3d3a74 | — |
| block_142 | BlockNode | B142 | 0x3d3ad0 | — |
| block_143 | BlockNode | B143 | 0x3d3afc | — |
| block_144 | BlockNode | B144 | 0x3d40d8 | — |
| block_145 | BlockNode | B145 | 0x3d3b04 | — |
| block_146 | BlockNode | B146 | 0x3d3b54 | — |
| block_147 | BlockNode | B147 | 0x3d3da4 | — |
| block_148 | BlockNode | B148 | 0x3d3dac | — |
| block_149 | BlockNode | B149 | 0x3d41a8 | — |
| block_150 | BlockNode | B150 | 0x3d3dbc | — |
| block_151 | BlockNode | B151 | 0x3d3f94 | — |
| block_152 | BlockNode | B152 | 0x3d3dd0 | — |
| block_153 | BlockNode | B153 | 0x3d3de4 | — |
| block_154 | BlockNode | B154 | 0x3d3b70 | — |
| block_155 | BlockNode | B155 | 0x3d3b88 | — |
| block_156 | BlockNode | B156 | 0x3d3b90 | — |
| block_157 | BlockNode | B157 | 0x3d41d0 | — |
| block_158 | BlockNode | B158 | 0x3d3ba0 | — |
| block_159 | BlockNode | B159 | 0x3d3fa4 | — |
| block_160 | BlockNode | B160 | 0x3d3bb4 | — |
| block_161 | BlockNode | B161 | 0x3d3bc8 | — |
| block_162 | BlockNode | B162 | 0x3d3fac | — |
| block_163 | BlockNode | B163 | 0x3d3fb0 | — |
| block_164 | BlockNode | B164 | 0x3d3fcc | — |
| block_165 | BlockNode | B165 | 0x3d3fd0 | — |
| block_166 | BlockNode | B166 | 0x3d3ffc | — |
| block_167 | BlockNode | B167 | 0x3d4000 | — |
| block_168 | BlockNode | B168 | 0x3d4020 | — |
| block_169 | BlockNode | B169 | 0x3d4024 | — |
| block_170 | BlockNode | B170 | 0x3d40f8 | — |
| block_171 | BlockNode | B171 | 0x3d410c | — |
| block_172 | BlockNode | B172 | 0x3d41f8 | — |
| block_173 | BlockNode | B173 | 0x3d4038 | — |
| block_174 | BlockNode | B174 | 0x3d404c | — |
| block_175 | BlockNode | B175 | 0x3d405c | — |
| block_176 | BlockNode | B176 | 0x3d420c | — |
| block_177 | BlockNode | B177 | 0x3d411c | — |
| block_178 | BlockNode | B178 | 0x3d4128 | — |
| block_179 | BlockNode | B179 | 0x3d4130 | — |
| block_180 | BlockNode | B180 | 0x3d4134 | — |
| block_181 | BlockNode | B181 | 0x3d4148 | — |
| block_182 | BlockNode | B182 | 0x3d414c | — |
| block_183 | BlockNode | B183 | 0x3d3bd0 | — |
| block_184 | BlockNode | B184 | 0x3d3bd8 | — |
| block_185 | BlockNode | B185 | 0x3d3f88 | — |
| block_186 | BlockNode | B186 | 0x3d3230 | — |
| block_187 | BlockNode | B187 | 0x3d3240 | — |
| block_188 | BlockNode | B188 | 0x3d3248 | — |
| block_189 | BlockNode | B189 | 0x3d34d8 | — |
| block_190 | BlockNode | B190 | 0x3d35bc | — |
| block_191 | BlockNode | B191 | 0x3d3700 | — |
| block_192 | BlockNode | B192 | 0x3d35e0 | — |
| block_193 | BlockNode | B193 | 0x3d3708 | — |
| block_194 | BlockNode | B194 | 0x3d370c | — |
| block_195 | BlockNode | B195 | 0x3d34f0 | — |
| block_196 | BlockNode | B196 | 0x3d36e4 | — |
| block_197 | BlockNode | B197 | 0x3d3514 | — |
| block_198 | BlockNode | B198 | 0x3d36ec | — |
| block_199 | BlockNode | B199 | 0x3d36f0 | — |
| block_200 | BlockNode | B200 | 0x3d3718 | — |
| block_201 | BlockNode | B201 | 0x3d3758 | — |
| block_202 | BlockNode | B202 | 0x3d3764 | — |
| block_203 | BlockNode | B203 | 0x3d3e90 | — |
| block_204 | BlockNode | B204 | 0x3d3eb4 | — |
| block_205 | BlockNode | B205 | 0x3d3ec0 | — |
| block_206 | BlockNode | B206 | 0x3d3774 | — |
| block_207 | BlockNode | B207 | 0x3d3ed4 | — |
| block_208 | BlockNode | B208 | 0x3d3ee4 | — |
| block_209 | BlockNode | B209 | 0x3d377c | — |
| block_210 | BlockNode | B210 | 0x3d37bc | — |
| block_211 | BlockNode | B211 | 0x3d37d4 | — |
| block_212 | BlockNode | B212 | 0x3d37e4 | — |
| block_213 | BlockNode | B213 | 0x3d37f0 | — |
| block_214 | BlockNode | B214 | 0x3d37fc | — |
| block_215 | BlockNode | B215 | 0x3d3804 | — |
| block_216 | BlockNode | B216 | 0x3d3810 | — |
| block_217 | BlockNode | B217 | 0x3d381c | — |
| block_218 | BlockNode | B218 | 0x3d3828 | — |
| block_219 | BlockNode | B219 | 0x3d382c | — |
| block_220 | BlockNode | B220 | 0x3d383c | — |
| block_221 | BlockNode | B221 | 0x3d3d08 | — |
| block_222 | BlockNode | B222 | 0x3d3d0c | — |
| block_223 | BlockNode | B223 | 0x3d3d34 | — |
| block_224 | BlockNode | B224 | 0x3d3d3c | — |
| block_225 | BlockNode | B225 | 0x3d3888 | — |
| block_226 | BlockNode | B226 | 0x3d38cc | — |
| block_227 | BlockNode | B227 | 0x3d4074 | — |
| block_228 | BlockNode | B228 | 0x3d38e0 | — |
| block_229 | BlockNode | B229 | 0x3d38e4 | — |
| block_230 | BlockNode | B230 | 0x3d38ec | — |
| block_231 | BlockNode | B231 | 0x3d3904 | — |
| block_232 | BlockNode | B232 | 0x3d3918 | — |
| block_233 | BlockNode | B233 | 0x3d392c | — |
| block_234 | BlockNode | B234 | 0x3d3bf0 | — |
| block_235 | BlockNode | B235 | 0x3d3940 | — |
| block_236 | BlockNode | B236 | 0x3d3954 | — |
| block_237 | BlockNode | B237 | 0x3d3968 | — |
| block_238 | BlockNode | B238 | 0x3d397c | — |
| block_239 | BlockNode | B239 | 0x3d3bf4 | — |
| block_240 | BlockNode | B240 | 0x3d3c0c | — |
| block_241 | BlockNode | B241 | 0x3d3c14 | — |
| block_242 | BlockNode | B242 | 0x3d3c48 | — |
| block_243 | BlockNode | B243 | 0x3d3c4c | — |
| block_244 | BlockNode | B244 | 0x3d3c6c | — |
| block_245 | BlockNode | B245 | 0x3d3c70 | — |
| block_246 | BlockNode | B246 | 0x3d3c90 | — |
| block_247 | BlockNode | B247 | 0x3d4188 | — |
| block_248 | BlockNode | B248 | 0x3d3ca0 | — |
| block_249 | BlockNode | B249 | 0x3d3cb0 | — |
| block_250 | BlockNode | B250 | 0x3d3cb8 | — |
| block_251 | BlockNode | B251 | 0x3d3cbc | — |
| block_252 | BlockNode | B252 | 0x3d3cd0 | — |
| block_253 | BlockNode | B253 | 0x3d3cd4 | — |
| block_254 | BlockNode | B254 | 0x3d3984 | — |
| block_255 | BlockNode | B255 | 0x3d3f04 | — |
| block_256 | BlockNode | B256 | 0x3d398c | — |
| block_257 | BlockNode | B257 | 0x3d39a0 | — |
| block_258 | BlockNode | B258 | 0x3d39c0 | — |
| block_259 | BlockNode | B259 | 0x3d39c4 | — |
| block_260 | BlockNode | B260 | 0x3d39e0 | — |
| block_261 | BlockNode | B261 | 0x3d39e4 | — |
| block_262 | BlockNode | B262 | 0x3d3ce0 | — |
| block_263 | BlockNode | B263 | 0x3d3cf0 | — |
| block_264 | BlockNode | B264 | 0x3d3cf8 | — |
| block_265 | BlockNode | B265 | 0x3d3a00 | — |
| block_266 | BlockNode | B266 | 0x3d3d6c | — |
| block_267 | BlockNode | B267 | 0x3d3a10 | — |
| block_268 | BlockNode | B268 | 0x3d3d74 | — |
| block_269 | BlockNode | B269 | 0x3d3d80 | — |
| block_270 | BlockNode | B270 | 0x3d32f4 | — |
| block_271 | BlockNode | B271 | 0x3d3610 | — |
| block_272 | BlockNode | B272 | 0x3d3320 | — |
| block_273 | BlockNode | B273 | 0x3d361c | — |
| block_274 | BlockNode | B274 | 0x3d3328 | — |
| block_275 | BlockNode | B275 | 0x3d3368 | — |
| block_276 | BlockNode | B276 | 0x3d3628 | — |
| block_277 | BlockNode | B277 | 0x3d3e18 | — |
| block_278 | BlockNode | B278 | 0x3d3e38 | — |
| block_279 | BlockNode | B279 | 0x3d3e44 | — |
| block_280 | BlockNode | B280 | 0x3d3e50 | — |
| block_281 | BlockNode | B281 | 0x3d363c | — |
| block_282 | BlockNode | B282 | 0x3d367c | — |
| block_283 | BlockNode | B283 | 0x3d3688 | — |
| block_284 | BlockNode | B284 | 0x3d3e54 | — |
| block_285 | BlockNode | B285 | 0x3d3e64 | — |
| block_286 | BlockNode | B286 | 0x3d4164 | — |
| block_287 | BlockNode | B287 | 0x3d4168 | — |
| block_288 | BlockNode | B288 | 0x3d3030 | — |
| block_289 | BlockNode | B289 | 0x3d303c | — |
| block_290 | BlockNode | B290 | 0x3d3044 | — |
| block_291 | BlockNode | B291 | 0x3d3054 | — |
| block_292 | BlockNode | B292 | 0x3d4170 | — |
| block_293 | BlockNode | B293 | 0x3d4404 | — |
| block_294 | BlockNode | B294 | 0x3d440c | — |
| block_295 | BlockNode | B295 | 0x3d4414 | — |
| block_296 | BlockNode | B296 | 0x3d2edc | — |
| block_297 | BlockNode | B297 | 0x3d2eb8 | — |
| block_298 | BlockNode | B298 | 0x3d2edc | — |
| block_299 | BlockNode | B299 | 0x3d2ec0 | — |
| block_300 | BlockNode | B300 | 0x3d2edc | — |
| block_301 | BlockNode | B301 | 0x3d2ed8 | — |
| stmt_0 | StmtNode | assignment | 0x3d2c94 | 0 |
| expr_1 | ExprNode | (unique, 0x24300, 4) (register, 0x40b8, 4), (const, 0xff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d2c94 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3d2c98 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xff, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x3d2ca0 | 3 |
| expr_7 | ExprNode | None (ram, 0x3d2cac, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d2cb0 | 4 |
| expr_9 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3d2cb4 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d2cb8 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3d2cc4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3d2cc4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | call | 0x3d2cc8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_20 | StmtNode | assignment | 0x3d2cc8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x87, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d2cc8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff54, 1) (stack, 0xffffffffffffff54, 1), (const, 0x87, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d2cc8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x87, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d2cc8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff5c, 2) (stack, 0xffffffffffffff5c, 2), (const, 0x87, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3d2cc8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff5e, 1) (stack, 0xffffffffffffff5e, 1), (const, 0x87, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d2cc8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 1) (stack, 0xffffffffffffff98, 1), (const, 0x87, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3d2cc8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff99, 1) (stack, 0xffffffffffffff99, 1), (const, 0x87, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d2cc8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff9a, 1) (stack, 0xffffffffffffff9a, 1), (const, 0x87, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3d2cc8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff9b, 1) (stack, 0xffffffffffffff9b, 1), (const, 0x87, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3d2cc8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff9c, 1) (stack, 0xffffffffffffff9c, 1), (const, 0x87, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3d2cc8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff9d, 1) (stack, 0xffffffffffffff9d, 1), (const, 0x87, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3d2cc8 | 21 |
| expr_43 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x87, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3d2cc8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x87, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3d2cc8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x87, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3d2cd0 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000193a, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3d2cd0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3d2edc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3d2cd0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000193a, 4) (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3d2cd8 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0xff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3d2cd8 | 28 |
| expr_57 | ExprNode | (register, 0x4018, 4) (stack, 0xffffffffffffff98, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x3d2cdc | 29 |
| expr_59 | ExprNode | None (ram, 0x3d2ca4, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3d2ce0 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff9a, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3d2ce4 | 31 |
| expr_63 | ExprNode | (register, 0x4020, 8) (stack, 0xffffffffffffff9b, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3d2ce8 | 32 |
| expr_65 | ExprNode | (register, 0x4028, 8) (stack, 0xffffffffffffff9c, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3d2cec | 33 |
| expr_67 | ExprNode | (register, 0x4030, 8) (stack, 0xffffffffffffff9d, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3d2cf0 | 34 |
| expr_69 | ExprNode | (register, 0x4020, 4) (stack, 0xffffffffffffff9b, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3d2cf0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffff9a, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3d2cf0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000670, 1) (stack, 0xffffffffffffff9b, 1), (stack, 0xfffffffffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x3d2cf4 | 37 |
| expr_75 | ExprNode | (register, 0x4028, 4) (stack, 0xffffffffffffff9c, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3d2cf4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000671, 1) (unique, 0x10000670, 1), (stack, 0xffffffffffffff9c, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3d2cf8 | 39 |
| expr_79 | ExprNode | (register, 0x4030, 4) (stack, 0xffffffffffffff9d, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x3d2cf8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000672, 1) (unique, 0x10000671, 1), (stack, 0xffffffffffffff9d, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3d2d00 | 41 |
| expr_83 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000193e, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x3d2d00 | 42 |
| expr_85 | ExprNode | None (ram, 0x3d2da8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3d2d00 | 43 |
| expr_87 | ExprNode | (unique, 0x1000193e, 1) (unique, 0x10000672, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3d2d08 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (register, 0x4020, 8), (const, 0xe, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3d2d0c | 45 |
| expr_91 | ExprNode | (unique, 0x10000a2e, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3d2d0c | 46 |
| expr_93 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000a2e, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3d2d14 | 47 |
| expr_95 | ExprNode | (unique, 0x8800, 8) (register, 0x4040, 8), (const, 0x15, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3d2d14 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4048, 8), (unique, 0x8800, 8) | — | — |
| stmt_98 | StmtNode | load | 0x3d2d18 | 49 |
| expr_99 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3d2d1c | 50 |
| expr_101 | ExprNode | (unique, 0x8800, 8) (register, 0x4028, 8), (const, 0x7, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3d2d1c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x8800, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3d2d20 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (register, 0x4040, 8), (register, 0x4030, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3d2d28 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3d2d2c | 54 |
| expr_109 | ExprNode | (unique, 0x30900, 4) (register, 0x40c0, 4), (const, 0x5, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3d2d2c | 55 |
| expr_111 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3d2d2c | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x3d2d2c | 57 |
| expr_115 | ExprNode | None (ram, 0x3d2d3c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3d2d2c | 58 |
| expr_117 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | load | 0x3d2d30 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000a46, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3d2d30 | 60 |
| expr_121 | ExprNode | (unique, 0x10000a46, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3d2d38 | 61 |
| expr_123 | ExprNode | (unique, 0x2200, 1) (const, 0x1, 4), (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x3d2d38 | 62 |
| expr_125 | ExprNode | None (ram, 0x3d2e5c, 1), (unique, 0x2200, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3d2d3c | 63 |
| expr_127 | ExprNode | (unique, 0x30900, 4) (unique, 0x10001597, 4), (const, 0xd, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3d2d3c | 64 |
| expr_129 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3d2d3c | 65 |
| expr_131 | ExprNode | (unique, 0x1000159b, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3d2d3c | 66 |
| expr_133 | ExprNode | None (ram, 0x3d2e84, 1), (unique, 0x1000159b, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3d2d3c | 67 |
| expr_135 | ExprNode | (unique, 0x10001597, 4) (register, 0x40c0, 4), (register, 0x40c0, 4), (regist... | — | — |
| stmt_136 | StmtNode | assignment | 0x3d2d3c | 68 |
| expr_137 | ExprNode | (unique, 0x1000159c, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xfffffffffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x3d2d3c | 69 |
| expr_139 | ExprNode | (unique, 0x100015a0, 1) (stack, 0xffffffffffffff54, 1), (stack, 0xfffffffffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x3d2d3c | 70 |
| expr_141 | ExprNode | (unique, 0x100015a1, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x3d2d3c | 71 |
| expr_143 | ExprNode | (unique, 0x100015a5, 2) (stack, 0xffffffffffffff5c, 2), (stack, 0xfffffffffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x3d2d3c | 72 |
| expr_145 | ExprNode | (unique, 0x100015a7, 1) (stack, 0xffffffffffffff5e, 1), (stack, 0xfffffffffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x3d2d3c | 73 |
| expr_147 | ExprNode | (unique, 0x100015a8, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e34... | — | — |
| stmt_148 | StmtNode | assignment | 0x3d2d3c | 74 |
| expr_149 | ExprNode | (unique, 0x100015b0, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xfffffffffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x3d2d3c | 75 |
| expr_151 | ExprNode | (unique, 0x100015b8, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xfffffffffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3d2d40 | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3d2d48 | 77 |
| expr_155 | ExprNode | (unique, 0x1d00, 1) (const, 0x2, 4), (unique, 0x78c00, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x3d2d48 | 78 |
| expr_157 | ExprNode | None (ram, 0x3d2e84, 1), (unique, 0x1d00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3d2d4c | 79 |
| expr_159 | ExprNode | (unique, 0x100006cb, 1) (stack, 0xffffffffffffff99, 1), (const, 0xf, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3d2d50 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x100006cb, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x3d2d50 | 81 |
| expr_163 | ExprNode | None (ram, 0x3d2e84, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3d2d58 | 82 |
| expr_165 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb768, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3d2d5c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_168 | StmtNode | store | 0x3d2d60 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a56, 8), (unique, 0x74700, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3d2d60 | 85 |
| expr_171 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3d2d60 | 86 |
| expr_173 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x100015a8, 8), (const, 0x10e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3d2d60 | 87 |
| expr_175 | ExprNode | (unique, 0x10000a56, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | call | 0x3d2d64 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3d2d64 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff50, 4) (unique, 0x1000159c, 4), (const, 0x110, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3d2d64 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff54, 1) (unique, 0x100015a0, 1), (const, 0x110, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3d2d64 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff58, 4) (unique, 0x100015a1, 4), (const, 0x110, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3d2d64 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff5c, 2) (unique, 0x100015a5, 2), (const, 0x110, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3d2d64 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff5e, 1) (unique, 0x100015a7, 1), (const, 0x110, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3d2d64 | 94 |
| expr_189 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x110, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3d2d64 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x100015b0, 8), (const, 0x110, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3d2d64 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff80, 8) (unique, 0x100015b8, 8), (const, 0x110, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3d2d6c | 97 |
| expr_195 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x3d2d6c | 98 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d2c94 | (unique, 0x24300, 4) = int_and((register, 0x40b8, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x40b8, 4), (const, 0xff, 4) | inferred |
| 1 | 0x3d2c94 | (register, 0x40b8, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 2 | 0x3d2c98 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xff, 4) | inferred |
| 3 | 0x3d2ca0 | if ((register, 0x108, 1)) goto (ram, 0x3d2cac, 1) |  | (ram, 0x3d2cac, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3d2cb0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 5 | 0x3d2cb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 6 | 0x3d2cb8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 7 | 0x3d2cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x3d2cc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 9 | 0x3d2cc8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x6, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 10 | 0x3d2cc8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x87, 4) | inferred |
| 11 | 0x3d2cc8 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x87, 4) | inferred |
| 12 | 0x3d2cc8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x87, 4) | inferred |
| 13 | 0x3d2cc8 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x87, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x87, 4) | inferred |
| 14 | 0x3d2cc8 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x87, 4) | inferred |
| 15 | 0x3d2cc8 | (stack, 0xffffffffffffff98, 1) = indirect((stack, 0xffffffffffffff98, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff98, 1) | (stack, 0xffffffffffffff98, 1), (const, 0x87, 4) | inferred |
| 16 | 0x3d2cc8 | (stack, 0xffffffffffffff99, 1) = indirect((stack, 0xffffffffffffff99, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff99, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x87, 4) | inferred |
| 17 | 0x3d2cc8 | (stack, 0xffffffffffffff9a, 1) = indirect((stack, 0xffffffffffffff9a, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff9a, 1) | (stack, 0xffffffffffffff9a, 1), (const, 0x87, 4) | inferred |
| 18 | 0x3d2cc8 | (stack, 0xffffffffffffff9b, 1) = indirect((stack, 0xffffffffffffff9b, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff9b, 1) | (stack, 0xffffffffffffff9b, 1), (const, 0x87, 4) | inferred |
| 19 | 0x3d2cc8 | (stack, 0xffffffffffffff9c, 1) = indirect((stack, 0xffffffffffffff9c, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff9c, 1) | (stack, 0xffffffffffffff9c, 1), (const, 0x87, 4) | inferred |
| 20 | 0x3d2cc8 | (stack, 0xffffffffffffff9d, 1) = indirect((stack, 0xffffffffffffff9d, 1), (const, 0x87, 4)) | (stack, 0xffffffffffffff9d, 1) | (stack, 0xffffffffffffff9d, 1), (const, 0x87, 4) | inferred |
| 21 | 0x3d2cc8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x87, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x87, 4) | inferred |
| 22 | 0x3d2cc8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x87, 4) | inferred |
| 23 | 0x3d2cc8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x87, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x87, 4) | inferred |
| 24 | 0x3d2cd0 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000193a, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x1000193a, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3d2cd0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d2edc, 1) |  | (ram, 0x3d2edc, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x3d2cd0 | (unique, 0x1000193a, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000193a, 4) | (register, 0x4000, 4) | inferred |
| 27 | 0x3d2cd8 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0xff, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0xff, 4) | inferred |
| 28 | 0x3d2cd8 | (register, 0x4018, 4) = int_zext((stack, 0xffffffffffffff98, 1)) | (register, 0x4018, 4) | (stack, 0xffffffffffffff98, 1) | inferred |
| 29 | 0x3d2cdc | if ((register, 0x108, 1)) goto (ram, 0x3d2ca4, 1) |  | (ram, 0x3d2ca4, 1), (register, 0x108, 1) | inferred |
| 30 | 0x3d2ce0 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffff9a, 1)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff9a, 1) | inferred |
| 31 | 0x3d2ce4 | (register, 0x4020, 8) = int_zext((stack, 0xffffffffffffff9b, 1)) | (register, 0x4020, 8) | (stack, 0xffffffffffffff9b, 1) | inferred |
| 32 | 0x3d2ce8 | (register, 0x4028, 8) = int_zext((stack, 0xffffffffffffff9c, 1)) | (register, 0x4028, 8) | (stack, 0xffffffffffffff9c, 1) | inferred |
| 33 | 0x3d2cec | (register, 0x4030, 8) = int_zext((stack, 0xffffffffffffff9d, 1)) | (register, 0x4030, 8) | (stack, 0xffffffffffffff9d, 1) | inferred |
| 34 | 0x3d2cf0 | (register, 0x4020, 4) = int_zext((stack, 0xffffffffffffff9b, 1)) | (register, 0x4020, 4) | (stack, 0xffffffffffffff9b, 1) | inferred |
| 35 | 0x3d2cf0 | (register, 0x4040, 4) = int_zext((stack, 0xffffffffffffff9a, 1)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff9a, 1) | inferred |
| 36 | 0x3d2cf0 | (unique, 0x10000670, 1) = int_or((stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9a, 1)) | (unique, 0x10000670, 1) | (stack, 0xffffffffffffff9b, 1), (stack, 0xffffffffffffff9a, 1) | inferred |
| 37 | 0x3d2cf4 | (register, 0x4028, 4) = int_zext((stack, 0xffffffffffffff9c, 1)) | (register, 0x4028, 4) | (stack, 0xffffffffffffff9c, 1) | inferred |
| 38 | 0x3d2cf4 | (unique, 0x10000671, 1) = int_or((unique, 0x10000670, 1), (stack, 0xffffffffffffff9c, 1)) | (unique, 0x10000671, 1) | (unique, 0x10000670, 1), (stack, 0xffffffffffffff9c, 1) | inferred |
| 39 | 0x3d2cf8 | (register, 0x4030, 4) = int_zext((stack, 0xffffffffffffff9d, 1)) | (register, 0x4030, 4) | (stack, 0xffffffffffffff9d, 1) | inferred |
| 40 | 0x3d2cf8 | (unique, 0x10000672, 1) = int_or((unique, 0x10000671, 1), (stack, 0xffffffffffffff9d, 1)) | (unique, 0x10000672, 1) | (unique, 0x10000671, 1), (stack, 0xffffffffffffff9d, 1) | inferred |
| 41 | 0x3d2d00 | (unique, 0x30c00, 1) = int_sless((unique, 0x1000193e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000193e, 1), (const, 0x0, 1) | inferred |
| 42 | 0x3d2d00 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d2da8, 1) |  | (ram, 0x3d2da8, 1), (unique, 0x30c00, 1) | inferred |
| 43 | 0x3d2d00 | (unique, 0x1000193e, 1) = cast((unique, 0x10000672, 1)) | (unique, 0x1000193e, 1) | (unique, 0x10000672, 1) | inferred |
| 44 | 0x3d2d08 | (register, 0x4048, 8) = int_left((register, 0x4020, 8), (const, 0xe, 8)) | (register, 0x4048, 8) | (register, 0x4020, 8), (const, 0xe, 8) | inferred |
| 45 | 0x3d2d0c | (unique, 0x10000a2e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000a2e, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 46 | 0x3d2d0c | (unique, 0x24100, 8) = ptrsub((unique, 0x10000a2e, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a2e, 8), (const, 0x8, 8) | inferred |
| 47 | 0x3d2d14 | (unique, 0x8800, 8) = int_left((register, 0x4040, 8), (const, 0x15, 4)) | (unique, 0x8800, 8) | (register, 0x4040, 8), (const, 0x15, 4) | inferred |
| 48 | 0x3d2d14 | (register, 0x4040, 8) = int_or((register, 0x4048, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4048, 8), (unique, 0x8800, 8) | inferred |
| 49 | 0x3d2d18 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 50 | 0x3d2d1c | (unique, 0x8800, 8) = int_left((register, 0x4028, 8), (const, 0x7, 4)) | (unique, 0x8800, 8) | (register, 0x4028, 8), (const, 0x7, 4) | inferred |
| 51 | 0x3d2d1c | (register, 0x4040, 8) = int_or((register, 0x4040, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | inferred |
| 52 | 0x3d2d20 | (register, 0x40a0, 8) = int_or((register, 0x4040, 8), (register, 0x4030, 8)) | (register, 0x40a0, 8) | (register, 0x4040, 8), (register, 0x4030, 8) | inferred |
| 53 | 0x3d2d28 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 54 | 0x3d2d2c | (unique, 0x30900, 4) = int_right((register, 0x40c0, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x40c0, 4), (const, 0x5, 4) | inferred |
| 55 | 0x3d2d2c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 56 | 0x3d2d2c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 57 | 0x3d2d2c | if ((unique, 0x30c00, 1)) goto (ram, 0x3d2d3c, 1) |  | (ram, 0x3d2d3c, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x3d2d2c | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 59 | 0x3d2d30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000a46, 8) | exact |
| 60 | 0x3d2d30 | (unique, 0x10000a46, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000a46, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3d2d38 | (unique, 0x2200, 1) = int_sless((const, 0x1, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x1, 4), (unique, 0x48f00, 4) | inferred |
| 62 | 0x3d2d38 | if ((unique, 0x2200, 1)) goto (ram, 0x3d2e5c, 1) |  | (ram, 0x3d2e5c, 1), (unique, 0x2200, 1) | inferred |
| 63 | 0x3d2d3c | (unique, 0x30900, 4) = int_right((unique, 0x10001597, 4), (const, 0xd, 4)) | (unique, 0x30900, 4) | (unique, 0x10001597, 4), (const, 0xd, 4) | inferred |
| 64 | 0x3d2d3c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 65 | 0x3d2d3c | (unique, 0x1000159b, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x1000159b, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 66 | 0x3d2d3c | if ((unique, 0x1000159b, 1)) goto (ram, 0x3d2e84, 1) |  | (ram, 0x3d2e84, 1), (unique, 0x1000159b, 1) | inferred |
| 67 | 0x3d2d3c | (unique, 0x10001597, 4) = phi((register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)) | (unique, 0x10001597, 4) | (register, 0x40c0, 4), (register, 0x40c0, 4), (register, 0x40c0, 4) | inferred |
| 68 | 0x3d2d3c | (unique, 0x1000159c, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x1000159c, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 69 | 0x3d2d3c | (unique, 0x100015a0, 1) = phi((stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1)) | (unique, 0x100015a0, 1) | (stack, 0xffffffffffffff54, 1), (stack, 0xffffffffffffff54, 1), (st... | inferred |
| 70 | 0x3d2d3c | (unique, 0x100015a1, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x100015a1, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 71 | 0x3d2d3c | (unique, 0x100015a5, 2) = phi((stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)) | (unique, 0x100015a5, 2) | (stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2), (st... | inferred |
| 72 | 0x3d2d3c | (unique, 0x100015a7, 1) = phi((stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1)) | (unique, 0x100015a7, 1) | (stack, 0xffffffffffffff5e, 1), (stack, 0xffffffffffffff5e, 1), (st... | inferred |
| 73 | 0x3d2d3c | (unique, 0x100015a8, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x100015a8, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 74 | 0x3d2d3c | (unique, 0x100015b0, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (unique, 0x100015b0, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (st... | inferred |
| 75 | 0x3d2d3c | (unique, 0x100015b8, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (unique, 0x100015b8, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 76 | 0x3d2d40 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x2, 4) | exact |
| 77 | 0x3d2d48 | (unique, 0x1d00, 1) = int_less((const, 0x2, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x2, 4), (unique, 0x78c00, 4) | inferred |
| 78 | 0x3d2d48 | if ((unique, 0x1d00, 1)) goto (ram, 0x3d2e84, 1) |  | (ram, 0x3d2e84, 1), (unique, 0x1d00, 1) | inferred |
| 79 | 0x3d2d4c | (unique, 0x100006cb, 1) = int_and((stack, 0xffffffffffffff99, 1), (const, 0xf, 1)) | (unique, 0x100006cb, 1) | (stack, 0xffffffffffffff99, 1), (const, 0xf, 1) | inferred |
| 80 | 0x3d2d50 | (unique, 0x31300, 1) = int_notequal((unique, 0x100006cb, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100006cb, 1), (const, 0x0, 1) | inferred |
| 81 | 0x3d2d50 | if ((unique, 0x31300, 1)) goto (ram, 0x3d2e84, 1) |  | (ram, 0x3d2e84, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x3d2d58 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb768, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb768, 8) | inferred |
| 83 | 0x3d2d5c | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 84 | 0x3d2d60 | *((unique, 0x10000a56, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a56, 8), (unique, 0x74700, 1) | exact |
| 85 | 0x3d2d60 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 86 | 0x3d2d60 | (ram, 0xe3e340, 8) = indirect((unique, 0x100015a8, 8), (const, 0x10e, 4)) | (ram, 0xe3e340, 8) | (unique, 0x100015a8, 8), (const, 0x10e, 4) | inferred |
| 87 | 0x3d2d60 | (unique, 0x10000a56, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000a56, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3d2d64 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 89 | 0x3d2d64 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x1000159c, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x1000159c, 4), (const, 0x110, 4) | inferred |
| 90 | 0x3d2d64 | (stack, 0xffffffffffffff54, 1) = indirect((unique, 0x100015a0, 1), (const, 0x110, 4)) | (stack, 0xffffffffffffff54, 1) | (unique, 0x100015a0, 1), (const, 0x110, 4) | inferred |
| 91 | 0x3d2d64 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x100015a1, 4), (const, 0x110, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100015a1, 4), (const, 0x110, 4) | inferred |
| 92 | 0x3d2d64 | (stack, 0xffffffffffffff5c, 2) = indirect((unique, 0x100015a5, 2), (const, 0x110, 4)) | (stack, 0xffffffffffffff5c, 2) | (unique, 0x100015a5, 2), (const, 0x110, 4) | inferred |
| 93 | 0x3d2d64 | (stack, 0xffffffffffffff5e, 1) = indirect((unique, 0x100015a7, 1), (const, 0x110, 4)) | (stack, 0xffffffffffffff5e, 1) | (unique, 0x100015a7, 1), (const, 0x110, 4) | inferred |
| 94 | 0x3d2d64 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x110, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x110, 4) | inferred |
| 95 | 0x3d2d64 | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x100015b0, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x100015b0, 8), (const, 0x110, 4) | inferred |
| 96 | 0x3d2d64 | (stack, 0xffffffffffffff80, 8) = indirect((unique, 0x100015b8, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x100015b8, 8), (const, 0x110, 4) | inferred |
| 97 | 0x3d2d6c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 98 | 0x3d2d6c | if ((unique, 0x31600, 1)) goto (ram, 0x3d2ddc, 1) |  | (ram, 0x3d2ddc, 1), (unique, 0x31600, 1) | inferred |
| 99 | 0x3d2d70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 100 | 0x3d2d80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x3d2d80 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 102 | 0x3d2d84 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x10000802, 4)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 103 | 0x3d2d84 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x11d, 4) | inferred |
| 104 | 0x3d2d84 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x11d, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x11d, 4) | inferred |
| 105 | 0x3d2d84 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x11d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x11d, 4) | inferred |
| 106 | 0x3d2d84 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x11d, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x11d, 4) | inferred |
| 107 | 0x3d2d84 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x11d, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x11d, 4) | inferred |
| 108 | 0x3d2d84 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x11d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x11d, 4) | inferred |
| 109 | 0x3d2d84 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x11d, 4) | inferred |
| 110 | 0x3d2d84 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x11d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x11d, 4) | inferred |
| 111 | 0x3d2d84 | (unique, 0x10000802, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000802, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 112 | 0x3d2d90 | (unique, 0x2400, 1) = int_sless((unique, 0x10001947, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10001947, 4), (const, 0x1, 4) | inferred |
| 113 | 0x3d2d90 | if ((unique, 0x2400, 1)) goto (ram, 0x3d2dfc, 1) |  | (ram, 0x3d2dfc, 1), (unique, 0x2400, 1) | inferred |
| 114 | 0x3d2d90 | (unique, 0x10001947, 4) = cast((register, 0x4000, 4)) | (unique, 0x10001947, 4) | (register, 0x4000, 4) | inferred |
| 115 | 0x3d2d94 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 116 | 0x3d2d94 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 117 | 0x3d2d94 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x131, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x131, 4) | inferred |
| 118 | 0x3d2d9c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000401, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000401, 1), (const, 0x0, 1) | inferred |
| 119 | 0x3d2d9c | if ((unique, 0x30c00, 1)) goto (ram, 0x3d2e30, 1) |  | (ram, 0x3d2e30, 1), (unique, 0x30c00, 1) | inferred |
| 120 | 0x3d2d9c | (unique, 0x10000400, 1) = int_right((stack, 0xffffffffffffff99, 1), (const, 0x6, 4)) | (unique, 0x10000400, 1) | (stack, 0xffffffffffffff99, 1), (const, 0x6, 4) | inferred |
| 121 | 0x3d2d9c | (unique, 0x10000401, 1) = int_and((unique, 0x10000400, 1), (const, 0x1, 1)) | (unique, 0x10000401, 1) | (unique, 0x10000400, 1), (const, 0x1, 1) | inferred |
| 122 | 0x3d2da0 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 123 | 0x3d2da4 | branch((ram, 0x3d2f34, 1)) |  | (ram, 0x3d2f34, 1) | inferred |
| 124 | 0x3d2dac | (unique, 0x100015ea, 8) = *((const, 0x1b1, 4)) | (unique, 0x100015ea, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x3d2dac | (unique, 0x10000a66, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x10000a66, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 126 | 0x3d2dac | (unique, 0xe300, 8) = ptrsub((unique, 0x10000a66, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000a66, 8), (const, 0x8, 8) | inferred |
| 127 | 0x3d2dac | (unique, 0x4a300, 1) = subpiece((unique, 0x100015ea, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100015ea, 8), (const, 0x0, 4) | inferred |
| 128 | 0x3d2db0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000678, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000678, 1), (const, 0x0, 1) | inferred |
| 129 | 0x3d2db0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3d2ca4, 1) |  | (ram, 0x3d2ca4, 1), (unique, 0x30c00, 1) | inferred |
| 130 | 0x3d2db0 | (unique, 0x10000677, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000677, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 131 | 0x3d2db0 | (unique, 0x10000678, 1) = int_and((unique, 0x10000677, 1), (const, 0x1, 1)) | (unique, 0x10000678, 1) | (unique, 0x10000677, 1), (const, 0x1, 1) | inferred |
| 132 | 0x3d2dd0 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x1000084e, 8), (const, 0x247, 4), (register, 0x4040, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000084e, 8), (c... | inferred |
| 133 | 0x3d2dd0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x74a, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x74a, 4) | inferred |
| 134 | 0x3d2dd0 | (unique, 0x1000084e, 8) = copy((const, 0x81d427, 8)) | (unique, 0x1000084e, 8) | (const, 0x81d427, 8) | inferred |
| 135 | 0x3d2ddc | (unique, 0x30900, 4) = int_right((unique, 0x10001597, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (unique, 0x10001597, 4), (const, 0x5, 4) | inferred |
| 136 | 0x3d2ddc | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 137 | 0x3d2ddc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 138 | 0x3d2ddc | if ((unique, 0x30c00, 1)) goto (ram, 0x3d43b4, 1) |  | (ram, 0x3d43b4, 1), (unique, 0x30c00, 1) | inferred |
| 139 | 0x3d2de0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 140 | 0x3d2de0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 141 | 0x3d2dec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x3d2dec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 143 | 0x3d2df0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 144 | 0x3d2df0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x6a3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x6a3, 4) | inferred |
| 145 | 0x3d2df0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x3d2df4 | (unique, 0x8100, 4) = int_sright((unique, 0x10001943, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10001943, 4), (const, 0x1f, 4) | inferred |
| 147 | 0x3d2df4 | (unique, 0x24900, 4) = int_and((register, 0x4000, 4), (unique, 0x8100, 4)) | (unique, 0x24900, 4) | (register, 0x4000, 4), (unique, 0x8100, 4) | inferred |
| 148 | 0x3d2df4 | (unique, 0x10001943, 4) = cast((register, 0x4000, 4)) | (unique, 0x10001943, 4) | (register, 0x4000, 4) | inferred |
| 149 | 0x3d2dfc | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 150 | 0x3d2dfc | if ((unique, 0x31600, 1)) goto (ram, 0x3d440c, 1) |  | (ram, 0x3d440c, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x3d2e00 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfffffff6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffff6, 4) | inferred |
| 152 | 0x3d2e04 | if ((register, 0x108, 1)) goto (ram, 0x3d440c, 1) |  | (ram, 0x3d440c, 1), (register, 0x108, 1) | inferred |
| 153 | 0x3d2e08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 154 | 0x3d2e0c | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 155 | 0x3d2e0c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 156 | 0x3d2e0c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 157 | 0x3d2e0c | if ((unique, 0x30c00, 1)) goto (ram, 0x3d440c, 1) |  | (ram, 0x3d440c, 1), (unique, 0x30c00, 1) | inferred |
| 158 | 0x3d2e0c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 159 | 0x3d2e28 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x100008ae, 8), (const, 0x327, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x100008ae, 8), (c... | inferred |
| 160 | 0x3d2e28 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x694, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x694, 4) | inferred |
| 161 | 0x3d2e28 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x694, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x694, 4) | inferred |
| 162 | 0x3d2e28 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x694, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x694, 4) | inferred |
| 163 | 0x3d2e28 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x694, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x694, 4) | inferred |
| 164 | 0x3d2e28 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x694, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x694, 4) | inferred |
| 165 | 0x3d2e28 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x694, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x694, 4) | inferred |
| 166 | 0x3d2e28 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x694, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x694, 4) | inferred |
| 167 | 0x3d2e28 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x694, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x694, 4) | inferred |
| 168 | 0x3d2e28 | (unique, 0x100008ae, 8) = copy((const, 0x81d929, 8)) | (unique, 0x100008ae, 8) | (const, 0x81d929, 8) | inferred |
| 169 | 0x3d2e2c | branch((ram, 0x3d440c, 1)) |  | (ram, 0x3d440c, 1) | inferred |
| 170 | 0x3d2e30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 171 | 0x3d2e30 | (register, 0x4018, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4018, 8) | (unique, 0x4a100, 1) | inferred |
| 172 | 0x3d2e34 | (register, 0x108, 1) = int_equal((unique, 0x24300, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0x3, 4) | inferred |
| 173 | 0x3d2e38 | if ((register, 0x108, 1)) goto (ram, 0x3d2f04, 1) |  | (ram, 0x3d2f04, 1), (register, 0x108, 1) | inferred |
| 174 | 0x3d2e3c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 175 | 0x3d2e3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 176 | 0x3d2e3c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 177 | 0x3d2e40 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 178 | 0x3d2e40 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 179 | 0x3d2e40 | (register, 0x4048, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 8) | (unique, 0x4a100, 1) | inferred |
| 180 | 0x3d2e44 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 181 | 0x3d2e44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 182 | 0x3d2e44 | (register, 0x4050, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 8) | (unique, 0x4a100, 1) | inferred |
| 183 | 0x3d2e48 | (register, 0x4058, 8) = int_left((register, 0x4018, 8), (const, 0x18, 8)) | (register, 0x4058, 8) | (register, 0x4018, 8), (const, 0x18, 8) | inferred |
| 184 | 0x3d2e4c | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 185 | 0x3d2e4c | (register, 0x4058, 8) = int_or((register, 0x4058, 8), (unique, 0x29400, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x29400, 8) | inferred |
| 186 | 0x3d2e50 | (unique, 0x29400, 8) = int_left((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x29400, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 187 | 0x3d2e50 | (register, 0x4058, 8) = int_or((register, 0x4058, 8), (unique, 0x29400, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x29400, 8) | inferred |
| 188 | 0x3d2e54 | (register, 0x40c0, 8) = int_or((register, 0x4058, 8), (register, 0x4050, 8)) | (register, 0x40c0, 8) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 189 | 0x3d2e58 | branch((ram, 0x3d2f34, 1)) |  | (ram, 0x3d2f34, 1) | inferred |
| 190 | 0x3d2e78 | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000856, 8), (unique, 0x24300, 4), (register, 0x4018, 4), (register, 0x40a0, 8)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000856, 8), (u... | inferred |
| 191 | 0x3d2e78 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x726, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x726, 4) | inferred |
| 192 | 0x3d2e78 | (stack, 0xffffffffffffff54, 1) = indirect((stack, 0xffffffffffffff54, 1), (const, 0x726, 4)) | (stack, 0xffffffffffffff54, 1) | (stack, 0xffffffffffffff54, 1), (const, 0x726, 4) | inferred |
| 193 | 0x3d2e78 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x726, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x726, 4) | inferred |
| 194 | 0x3d2e78 | (stack, 0xffffffffffffff5c, 2) = indirect((stack, 0xffffffffffffff5c, 2), (const, 0x726, 4)) | (stack, 0xffffffffffffff5c, 2) | (stack, 0xffffffffffffff5c, 2), (const, 0x726, 4) | inferred |
| 195 | 0x3d2e78 | (stack, 0xffffffffffffff5e, 1) = indirect((stack, 0xffffffffffffff5e, 1), (const, 0x726, 4)) | (stack, 0xffffffffffffff5e, 1) | (stack, 0xffffffffffffff5e, 1), (const, 0x726, 4) | inferred |
| 196 | 0x3d2e78 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x726, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x726, 4) | inferred |
| 197 | 0x3d2e78 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x726, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x726, 4) | inferred |
| 198 | 0x3d2e78 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x726, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x726, 4) | inferred |
| 199 | 0x3d2e78 | (unique, 0x10000856, 8) = copy((const, 0x81d4c3, 8)) | (unique, 0x10000856, 8) | (const, 0x81d4c3, 8) | inferred |
| 200 | 0x3d2e7c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |

---

[Next part →](INT123_parse_new_id3_0x3d2c6c_2.md)
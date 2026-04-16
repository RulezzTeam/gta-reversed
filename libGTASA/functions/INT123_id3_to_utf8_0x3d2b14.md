_Part 1 of 6_ | [Next part](INT123_id3_to_utf8_0x3d2b14_2.md)

---

# Function: `INT123_id3_to_utf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d2b14` |
| **Signature** | `void INT123_id3_to_utf8(mpg123_string * sb, uchar encoding, uchar * source, size_t source_size, int noquiet)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 122 |
| **Body Range** | `0x3d2b14` .. `0x83f693` |

## Function Metadata

**Comment:**

id3.c:219
DWARF DIE: 1f108a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d2b14
 * Signature: void INT123_id3_to_utf8(mpg123_string * sb, uchar encoding, uchar * source, size_t source_size, int noquiet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: INT123_dct64 @ 0x3cdd94 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: INT123_synth_ntom @ 0x3e40ac | (global)
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * CALLEE: INT123_synth_ntom_8bit @ 0x3e5ca8 | (global)
 * CALLEE: INT123_synth_ntom_real @ 0x3e76b0 | (global)
 * CALLEE: INT123_synth_ntom_s32 @ 0x3e9230 | (global)
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: check_bom @ 0x3e9df0 | (global)
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x0, 4) | (global)
 * CALLEE: ? @ (const, 0x186, 4) | (global)
 * CALLEE: ? @ (const, 0x169, 4) | (global)
 * CALLEE: ? @ (const, 0x18f, 4) | (global)
 * CALLEE: ? @ (const, 0x8c, 4) | (global)
 * CALLEE: ? @ (const, 0x9d, 4) | (global)
 * CALLEE: ? @ (const, 0x187, 4) | (global)
 * CALLEE: ? @ (const, 0x10e, 4) | (global)
 * CALLEE: ? @ (const, 0xc4, 4) | (global)
 * CALLEE: ? @ (const, 0xf6, 4) | (global)
 * CALLEE: ? @ (const, 0x18e, 4) | (global)
 * CALLEE: ? @ (const, 0x170, 4) | (global)
 * CALLEE: ? @ (const, 0x101, 4) | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x78, 4) | (global)
 * CALLEE: ? @ (unique, 0x90100, 8) | (global)
 * CALLEE: ? @ 0xa54960 | (global)
 * TYPE: undefined1[32] | undefined1[32
 * TYPE: undefined8 | undefined8
 * TYPE: double | double
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: uchar | uchar
 * TYPE: undefined2 | undefined2
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: undefined8[2] | undefined8[2
 * TYPE: mpg123_string * | mpg123_string
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: undefined * | undefined
 * TYPE: size_t * | size_t
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: long | long
 * TYPE: ulong | ulong
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0081e7f0) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* id3.c:219
   DWARF DIE: 1f108a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void INT123_id3_to_utf8(mpg123_string *sb,uchar encoding,uchar *source,size_t source_size,
                       int noquiet)

{
  double *pdVar1;
  double *pdVar2;
  size_t *psVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  bool bVar10;
  code *pcVar11;
  double *pdVar12;
  double *pdVar13;
  double *pdVar14;
  double *pdVar15;
  double *pdVar16;
  double *pdVar17;
  double *pdVar18;
  double *pdVar19;
  undefined1[32] auVar20 [32];
  undefined1[32] auVar21 [32];
  undefined1[32] auVar22 [32];
  undefined1[32] auVar23 [32];
  undefined1[32] auVar24 [32];
  undefined8 uVar25;
  undefined8 uVar26;
  ushort uVar27;
  undefined1 uVar28;
  char cVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  int iVar32;
  char *pcVar33;
  double *pdVar34;
  byte *pbVar35;
  double *pdVar36;
  int iVar37;
  int iVar38;
  undefined8 in_x5;
  ulong uVar39;
  long lVar40;
  long lVar41;
  double *pdVar42;
  ulong uVar43;
  undefined4 *puVar44;
  undefined4 *extraout_x9;
  uchar *puVar45;
  long lVar46;
  undefined8 uVar47;
  long *plVar48;
  long lVar49;
  undefined2 uVar50;
  uint uVar51;
  undefined4 uVar52;
  undefined8 uVar53;
  undefined4 in_w11;
  undefined4 extraout_w11;
  undefined2 *puVar54;
  undefined1 *puVar55;
  undefined8 uVar56;
  int *piVar57;
  byte *pbVar58;
  byte bVar59;
  int iVar60;
  undefined8 uVar61;
  uint uVar62;
  undefined8 in_x14;
  undefined8 extraout_x14;
  undefined2 in_w15;
  undefined2 extraout_w15;
  ulong uVar63;
  double *pdVar64;
  uint uVar65;
  double *pdVar66;
  undefined2 *in_x18;
  undefined2 *extraout_x18;
  undefined8 *unaff_x19;
  uint uVar67;
  long unaff_x21;
  size_t sVar68;
  size_t sVar69;
  int unaff_w22;
  uchar *puVar70;
  ulong uVar71;
  ulong uVar72;
  long lVar73;
  undefined2 *puVar74;
  long lVar75;
  undefined1 *puVar76;
  double *pdVar77;
  int *piVar78;
  undefined8 unaff_x28;
  undefined1[32] in_z0 [32];
  undefined1[16] in_q1 [16];
  double dVar79;
  double dVar80;
  undefined1[32] in_z3 [32];
  undefined1[32] auVar81 [32];
  undefined8 in_d4;
  double dVar82;
  undefined8 in_register_00005088;
  undefined8 in_register_00005090;
  undefined8 in_register_00005098;
  undefined1[32] in_z6 [32];
  undefined1[32] in_z7 [32];
  undefined1[32] in_z8 [32];
  undefined1[32] in_z9 [32];
  undefined1[32] in_z10 [32];
  undefined1[32] in_z11 [32];
  undefined1[32] in_z12 [32];
  undefined1[16] in_q14 [16];
  undefined1[16] in_register_000051d0 [16];
  undefined1[32] in_z15 [32];
  undefined8 in_d17;
  undefined8 extraout_d17;
  undefined8 in_register_00005228;
  undefined8 in_register_00005230;
  undefined8 in_register_00005238;
  undefined1[32] in_z18 [32];
  undefined1[16] in_q19 [16];
  undefined1 in_b22;
  undefined1 extraout_b22;
  undefined1 in_register_000052c1;
  undefined1 extraout_var;
  undefined1 in_register_000052c2;
  undefined1 extraout_var_00;
  undefined1 in_register_000052c3;
  undefined1 extraout_var_01;
  undefined1 in_register_000052c4;
  undefined1 extraout_var_02;
  undefined1 in_register_000052c5;
  undefined1 extraout_var_03;
  undefined1 in_register_000052c6;
  undefined1 extraout_var_04;
  undefined1 in_register_000052c7;
  undefined1 extraout_var_05;
  undefined1 in_register_000052c8;
  undefined1 in_register_000052c9;
  undefined1 in_register_000052ca;
  undefined1 in_register_000052cb;
  undefined1 in_register_000052cc;
  undefined1 in_register_000052cd;
  undefined1 in_register_000052ce;
  undefined1 in_register_000052cf;
  undefined8 in_register_000052d0;
  undefined8 in_register_000052d8;
  undefined4 in_s23;
  undefined4 extraout_s23;
  undefined4 in_register_000052e4;
  undefined4 extraout_var_06;
  undefined4 in_register_000052e8;
  undefined4 in_register_000052ec;
  undefined1[32] in_z24 [32];
  undefined4 in_s25;
  undefined4 extraout_s25;
  undefined4 in_register_00005324;
  undefined4 extraout_var_07;
  undefined4 in_register_00005328;
  undefined4 in_register_0000532c;
  undefined1[32] in_z27 [32];
  undefined1[32] in_z31 [32];
  undefined4 in_p0;
  undefined4 in_p1;
  undefined4 in_p2;
  undefined4 in_p3;
  undefined4 in_p5;
  uchar auStack_1040 [2048];
  uchar auStack_840 [1024];
  uchar auStack_440 [488];
  uchar auStack_258 [24];
  undefined8[2] auStack_240 [2];
  undefined8 uStack_230;
  undefined8 uStack_220;
  undefined8 uStack_210;
  undefined8 uStack_200;
  undefined8 uStack_1f0;
  undefined8 uStack_1e0;
  undefined8 uStack_1d0;
  undefined8 uStack_1c0;
  undefined8 uStack_1b0;
  undefined8 uStack_1a0;
  undefined8 uStack_190;
  undefined8 uStack_180;
  undefined8 uStack_170;
  undefined8 uStack_160;
  undefined8 uStack_150;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined2 uStack_c0;
  undefined2 uStack_be;
  undefined2 uStack_bc;
  undefined2 uStack_ba;
  undefined4 uStack_b8;
  undefined2 uStack_b4;
  undefined2 uStack_b0;
  undefined2 uStack_ae;
  undefined2 uStack_ac;
  undefined2 uStack_aa;
  undefined4 uStack_a8;
  undefined2 uStack_a4;
  undefined2 uStack_a0;
  undefined2 uStack_9e;
  undefined2 uStack_9c;
  undefined2 uStack_9a;
  undefined4 uStack_98;
  undefined2 uStack_94;
  undefined2 uStack_90;
  undefined2 uStack_8e;
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  undefined4 uStack_88;
  undefined2 uStack_84;
  uchar uStack_82;
  uchar uStack_80;
  undefined1 uStack_7f;
  uchar uStack_7e;
  undefined1 uStack_7d;
  uchar uStack_7c;
  undefined1 uStack_7b;
  uchar uStack_7a;
  undefined1 uStack_79;
  undefined4 uStack_78;
  undefined2 uStack_74;
  uchar uStack_72;
  uchar uStack_70;
  undefined1 uStack_6f;
  uchar uStack_6e;
  undefined1 uStack_6d;
  uchar uStack_6c;
  undefined1 uStack_6b;
  uchar uStack_6a;
  undefined1 uStack_69;
  undefined4 uStack_68;
  undefined2 uStack_64;
  uchar uStack_62;
  uchar uVar83;
  uchar uVar84;
  uchar uVar86;
  ulonglong in_stack_ffffffffffffffa0;
  uchar uVar87;
  uchar uVar90;
  uchar uVar91;
  uchar uVar93;
  size_t in_stack_ffffffffffffffa8;
  uchar uVar94;
  uchar uVar97;
  uchar uVar98;
  uchar uVar100;
  ulonglong in_stack_ffffffffffffffb0;
  undefined2 uVar101;
  undefined2 uVar103;
  uchar *in_stack_ffffffffffffffb8;
  undefined2 uVar85;
  undefined2 uVar88;
  undefined4 uVar89;
  undefined2 uVar92;
  undefined2 uVar95;
  undefined4 uVar96;
  undefined2 uVar99;
  undefined4 uVar102;
  
                    /* Unresolved local var: uint bwidth@[???] */
  if (3 < encoding) {
    if (noquiet == 0) {
                    /* Begin: inline void mpg123_free_string(mpg123_string * sb) */
      pcVar33 = sb->p;
    }
    else {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Unknown text encoding %u, I take no chances, sorry!\n"
              ,0xe3,(uint)encoding);
      pcVar33 = sb->p;
    }
    if (pcVar33 != (char *)0x0) {
      free(pcVar33);
    }
                    /* Begin: inline void mpg123_init_string(mpg123_string * sb) */
    sb->size = 0;
    sb->fill = 0;
    sb->p = (char *)0x0;
    return;
  }
  uVar39 = (ulong)encoding_widths[(uint)encoding];
  uVar67 = (uint)encoding;
  uVar28 = 1 < uVar67;
  cVar29 = SBORROW4(uVar67,2);
  uVar30 = (int)(uVar67 - 2) < 0;
  uVar31 = uVar67 == 2;
  if (!(bool)uVar31) {
    uVar28 = source_size <= uVar39;
    cVar29 = SBORROW8(uVar39,source_size);
    uVar30 = (long)(uVar39 - source_size) < 0;
    uVar31 = uVar39 == source_size;
    if (!(bool)uVar28) {
      do {
        if ((uchar)((mpg123_handle *)source)->fresh != '\0') break;
        source_size = source_size - 1;
        uVar28 = uVar39 <= source_size;
        cVar29 = SBORROW8(source_size,uVar39);
        uVar30 = (long)(source_size - uVar39) < 0;
        uVar31 = source_size == uVar39;
        source = (uchar *)((long)&((mpg123_handle *)source)->fresh + 1);
      } while ((bool)uVar28 && !(bool)uVar31);
    }
  }
  puVar44 = (undefined4 *)0x0;
  if (uVar39 != 0) {
    puVar44 = (undefined4 *)(source_size / uVar39);
  }
  lVar73 = source_size - (long)puVar44 * uVar39;
  if (lVar73 != 0) {
    if (noquiet != 0) {
      fprintf(_stderr,
              "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] warning: Weird tag size %d for encoding %u - I will probably trim too early or something but I think the MP3 is broken.\n"
              ,0xf4,(int)source_size,uVar67);
      puVar44 = extraout_x9;
      in_x14 = extraout_x14;
      in_x18 = extraout_x18;
      in_d17 = extraout_d17;
      in_b22 = extraout_b22;
      in_register_000052c1 = extraout_var;
      in_register_000052c2 = extraout_var_00;
      in_register_000052c3 = extraout_var_01;
      in_register_000052c4 = extraout_var_02;
      in_register_000052c5 = extraout_var_03;
      in_register_000052c6 = extraout_var_04;
      in_register_000052c7 = extraout_var_05;
      in_s23 = extraout_s23;
      in_register_000052e4 = extraout_var_06;
      in_s25 = extraout_s25;
      in_register_00005324 = extraout_var_07;
      in_w11 = extraout_w11;
      in_w15 = extraout_w15;
    }
    source_size = source_size - lVar73;
  }
  iVar32 = (int)source;
  uVar50 = (undefined2)in_stack_ffffffffffffffa0;
  uVar85 = (undefined2)((ulong)in_stack_ffffffffffffffa0 >> 0x20);
  uVar88 = (undefined2)in_stack_ffffffffffffffa8;
  uVar92 = (undefined2)(in_stack_ffffffffffffffa8 >> 0x20);
  uVar95 = (undefined2)in_stack_ffffffffffffffb0;
  uVar99 = (undefined2)((ulong)in_stack_ffffffffffffffb0 >> 0x20);
  uVar101 = SUB82(in_stack_ffffffffffffffb8,0);
  uVar103 = (undefined2)((ulong)in_stack_ffffffffffffffb8 >> 0x20);
  uVar83 = (uchar)((ulong)in_stack_ffffffffffffffa0 >> 0x10);
  uVar84 = (uchar)((ulong)in_stack_ffffffffffffffa0 >> 0x20);
  uVar86 = (uchar)((ulong)in_stack_ffffffffffffffa0 >> 0x30);
  uVar87 = (uchar)in_stack_ffffffffffffffa8;
  uVar90 = (uchar)(in_stack_ffffffffffffffa8 >> 0x10);
  uVar91 = (uchar)(in_stack_ffffffffffffffa8 >> 0x20);
  uVar93 = (uchar)(in_stack_ffffffffffffffa8 >> 0x30);
  uVar94 = (uchar)in_stack_ffffffffffffffb0;
  uVar97 = (uchar)((ulong)in_stack_ffffffffffffffb0 >> 0x10);
  uVar98 = (uchar)((ulong)in_stack_ffffffffffffffb0 >> 0x20);
  uVar100 = (uchar)((ulong)in_stack_ffffffffffffffb0 >> 0x30);
  uVar52 = (undefined4)in_stack_ffffffffffffffa0;
  uVar89 = (undefined4)in_stack_ffffffffffffffa8;
  uVar96 = (undefined4)in_stack_ffffffffffffffb0;
  uVar102 = SUB84(in_stack_ffffffffffffffb8,0);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
  switch((&text_converters)[encoding]) {
  case (undefined *)0x3e2c0c:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) == 0) {
LAB_003e2ca8:
      if (iVar32 != 0) goto LAB_003e2cb0;
LAB_003e2dac:
      lVar73 = lVar73 + lVar40;
      lVar40 = 0;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
        goto LAB_003e2ca8;
      }
      dVar80 = *(double *)(lVar75 + 0x4880);
      pcVar33 = sb[1].p;
      dVar82 = (double)sb->fill;
      sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
      sb->p = (char *)((double)sb->p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4890);
      sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
      sb->fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48a0);
      dVar82 = (double)sb[2].size;
      pcVar33 = sb[2].p;
      sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
      sb[1].size = (size_t)((double)sb[1].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48b0);
      sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
      sb[2].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x48c0);
      dVar80 = (double)sb[2].fill;
      dVar79 = (double)sb[3].size;
      sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
      sb[2].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x48d0);
      sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
      sb[3].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48e0);
      pcVar33 = sb[5].p;
      dVar82 = (double)sb[4].fill;
      sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
      sb[4].p = (char *)((double)sb[4].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48f0);
      sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
      sb[4].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4900);
      dVar82 = (double)sb[6].size;
      pcVar33 = sb[6].p;
      sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
      sb[5].size = (size_t)((double)sb[5].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4910);
      sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
      sb[6].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x4920);
      dVar80 = (double)sb[6].fill;
      dVar79 = (double)sb[7].size;
      sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
      sb[6].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x4930);
      sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
      sb[7].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4940);
      pcVar33 = sb[9].p;
      dVar82 = (double)sb[8].fill;
      sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
      sb[8].p = (char *)((double)sb[8].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4950);
      sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
      sb[8].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4960);
      dVar82 = (double)sb[10].size;
      pcVar33 = sb[10].p;
      sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
      sb[9].size = (size_t)((double)sb[9].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4970);
      sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
      sb[10].p = (char *)((double)pcVar33 * dVar80);
      if (iVar32 == 0) goto LAB_003e2dac;
LAB_003e2cb0:
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 2;
      lVar40 = 1;
    }
    lVar40 = source_size + lVar40 * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (0x1f0 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = ((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                           pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                         pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                       pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) + pdVar34[8] * pdVar42[8]
                     ) - pdVar34[9] * pdVar42[9]) + pdVar34[10] * pdVar42[10]) -
                  pdVar34[0xb] * pdVar42[0xb]) + pdVar34[0xc] * pdVar42[0xc]) -
                pdVar34[0xd] * pdVar42[0xd]) + pdVar34[0xe] * pdVar42[0xe]) -
               pdVar34[0xf] * pdVar42[0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          *(short *)(lVar73 + lVar40) = (short)(int)dVar80;
        }
        else {
          *(undefined2 *)(lVar73 + lVar40) = 0x8000;
        }
      }
      else {
        *(undefined2 *)(lVar73 + lVar40) = 0x7fff;
      }
      lVar40 = lVar40 + 4;
      pdVar42 = pdVar42 + 0x20;
      pdVar34 = pdVar34 + 0x10;
    } while ((int)lVar40 != 0x40);
    dVar80 = *(double *)(lVar75 + 0x110) * pdVar77[0x102] +
             pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
             pdVar77[0x104] * *(double *)(lVar75 + 0x120) +
             pdVar77[0x106] * *(double *)(lVar75 + 0x130) +
             pdVar77[0x108] * *(double *)(lVar75 + 0x140) +
             pdVar77[0x10a] * *(double *)(lVar75 + 0x150) +
             pdVar77[0x10c] * *(double *)(lVar75 + 0x160) +
             pdVar77[0x10e] * *(double *)(lVar75 + 0x170);
    if (dVar80 <= 32767.0) {
      if (-32768.0 <= dVar80) {
        *(short *)(lVar73 + 0x40) = (short)(int)dVar80;
        goto LAB_003e2fbc;
      }
      uVar50 = 0x8000;
    }
    else {
      uVar50 = 0x7fff;
    }
    *(undefined2 *)(lVar73 + 0x40) = uVar50;
LAB_003e2fbc:
    puVar74 = (undefined2 *)(lVar73 + 0x44);
    lVar73 = 0x780;
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 0x1ef) - lVar49) * 8);
    do {
      pdVar34 = (double *)((long)pdVar77 + lVar73);
      dVar80 = ((((((((((((((-(pdVar42[-1] * pdVar34[1]) - *pdVar42 * *pdVar34) -
                           pdVar34[2] * pdVar42[-2]) - pdVar34[3] * pdVar42[-3]) -
                         pdVar34[4] * pdVar42[-4]) - pdVar34[5] * pdVar42[-5]) -
                       pdVar34[6] * pdVar42[-6]) - pdVar34[7] * pdVar42[-7]) -
                     pdVar34[8] * pdVar42[-8]) - pdVar34[9] * pdVar42[-9]) -
                   pdVar34[10] * pdVar42[-10]) - pdVar34[0xb] * pdVar42[-0xb]) -
                 pdVar34[0xc] * pdVar42[-0xc]) - pdVar34[0xd] * pdVar42[-0xd]) -
               pdVar34[0xe] * pdVar42[-0xe]) - pdVar34[0xf] * pdVar42[-0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          *puVar74 = (short)(int)dVar80;
        }
        else {
          *puVar74 = 0x8000;
        }
      }
      else {
        *puVar74 = 0x7fff;
      }
      puVar74 = puVar74 + 2;
      lVar73 = lVar73 + -0x80;
      pdVar42 = pdVar42 + -0x20;
    } while ((int)lVar73 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x80;
    }
    return;
  case (undefined *)0x3e30cc:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar73 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = (uchar *)&uStack_c0;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[0][0])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar73;
    *(undefined2 *)puVar70 = uStack_c0;
    *(undefined2 *)(puVar70 + 2) = uStack_bc;
    *(undefined2 *)(puVar70 + 4) = (undefined2)uStack_b8;
    *(undefined2 *)(puVar70 + 6) = uStack_b4;
    *(undefined2 *)(puVar70 + 8) = uStack_b0;
    *(undefined2 *)(puVar70 + 10) = uStack_ac;
    *(undefined2 *)(puVar70 + 0xc) = (undefined2)uStack_a8;
    *(undefined2 *)(puVar70 + 0xe) = uStack_a4;
    *(undefined2 *)(puVar70 + 0x10) = uStack_a0;
    *(undefined2 *)(puVar70 + 0x12) = uStack_9c;
    *(undefined2 *)(puVar70 + 0x14) = (undefined2)uStack_98;
    *(undefined2 *)(puVar70 + 0x16) = uStack_94;
    *(undefined2 *)(puVar70 + 0x18) = uStack_90;
    *(undefined2 *)(puVar70 + 0x1a) = uStack_8c;
    *(undefined2 *)(puVar70 + 0x1c) = (undefined2)uStack_88;
    *(undefined2 *)(puVar70 + 0x1e) = uStack_84;
    *(ushort *)(puVar70 + 0x20) = CONCAT11(uStack_7f,uStack_80);
    *(ushort *)(puVar70 + 0x22) = CONCAT11(uStack_7b,uStack_7c);
    *(undefined2 *)(puVar70 + 0x24) = (undefined2)uStack_78;
    *(undefined2 *)(puVar70 + 0x26) = uStack_74;
    *(ushort *)(puVar70 + 0x28) = CONCAT11(uStack_6f,uStack_70);
    *(ushort *)(puVar70 + 0x2a) = CONCAT11(uStack_6b,uStack_6c);
    *(undefined2 *)(puVar70 + 0x2c) = (undefined2)uStack_68;
    *(undefined2 *)(puVar70 + 0x2e) = uStack_64;
    *(undefined2 *)(puVar70 + 0x30) = uVar50;
    *(undefined2 *)(puVar70 + 0x32) = uVar85;
    *(undefined2 *)(puVar70 + 0x34) = uVar88;
    *(undefined2 *)(puVar70 + 0x36) = uVar92;
    *(undefined2 *)(puVar70 + 0x38) = uVar95;
    *(undefined2 *)(puVar70 + 0x3a) = uVar99;
    *(undefined2 *)(puVar70 + 0x3c) = uVar101;
    *(undefined2 *)(puVar70 + 0x3e) = uVar103;
    (((mpg123_handle *)source)->buffer).fill = lVar73 + 0x40;
    return;
  case (undefined *)0x3e3244:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[0][0])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x7c));
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x78));
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 0x74));
    *(undefined2 *)(puVar70 + (sVar68 - 0x7e)) = *(undefined2 *)(puVar70 + (sVar68 - 0x80));
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x70));
    *(undefined2 *)(puVar70 + (sVar68 - 0x7a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x6c));
    *(undefined2 *)(puVar70 + (sVar68 - 0x76)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x68));
    *(undefined2 *)(puVar70 + (sVar68 - 0x72)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 100));
    *(undefined2 *)(puVar70 + (sVar68 - 0x6e)) = uVar92;
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x60));
    *(undefined2 *)(puVar70 + (sVar68 - 0x6a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x5c));
    *(undefined2 *)(puVar70 + (sVar68 - 0x66)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x58));
    *(undefined2 *)(puVar70 + (sVar68 - 0x62)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 0x54));
    *(undefined2 *)(puVar70 + (sVar68 - 0x5e)) = uVar92;
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x50));
    *(undefined2 *)(puVar70 + (sVar68 - 0x5a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x4c));
    *(undefined2 *)(puVar70 + (sVar68 - 0x56)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x48));
    *(undefined2 *)(puVar70 + (sVar68 - 0x52)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 0x44));
    *(undefined2 *)(puVar70 + (sVar68 - 0x4e)) = uVar92;
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x40));
    *(undefined2 *)(puVar70 + (sVar68 - 0x4a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x3c));
    *(undefined2 *)(puVar70 + (sVar68 - 0x46)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x38));
    *(undefined2 *)(puVar70 + (sVar68 - 0x42)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 0x34));
    *(undefined2 *)(puVar70 + (sVar68 - 0x3e)) = uVar92;
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x30));
    *(undefined2 *)(puVar70 + (sVar68 - 0x3a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x2c));
    *(undefined2 *)(puVar70 + (sVar68 - 0x36)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x28));
    *(undefined2 *)(puVar70 + (sVar68 - 0x32)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 0x24));
    *(undefined2 *)(puVar70 + (sVar68 - 0x2e)) = uVar92;
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x20));
    *(undefined2 *)(puVar70 + (sVar68 - 0x2a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x1c));
    *(undefined2 *)(puVar70 + (sVar68 - 0x26)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x18));
    *(undefined2 *)(puVar70 + (sVar68 - 0x22)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 0x14));
    *(undefined2 *)(puVar70 + (sVar68 - 0x1e)) = uVar92;
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x10));
    *(undefined2 *)(puVar70 + (sVar68 - 0x1a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0xc));
    *(undefined2 *)(puVar70 + (sVar68 - 0x16)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 8));
    *(undefined2 *)(puVar70 + (sVar68 - 0x12)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 4));
    *(undefined2 *)(puVar70 + (sVar68 - 0xe)) = uVar92;
    *(undefined2 *)(puVar70 + (sVar68 - 10)) = uVar50;
    *(undefined2 *)(puVar70 + (sVar68 - 6)) = uVar85;
    *(undefined2 *)(puVar70 + (sVar68 - 2)) = uVar88;
    return;
  case (undefined *)0x3e338c:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) == 0) {
LAB_003e3428:
      if (iVar32 != 0) goto LAB_003e3430;
LAB_003e352c:
      lVar73 = lVar73 + lVar40;
      lVar40 = 0;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
        goto LAB_003e3428;
      }
      dVar80 = *(double *)(lVar75 + 0x4880);
      pcVar33 = sb[1].p;
      dVar82 = (double)sb->fill;
      sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
      sb->p = (char *)((double)sb->p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4890);
      sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
      sb->fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48a0);
      dVar82 = (double)sb[2].size;
      pcVar33 = sb[2].p;
      sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
      sb[1].size = (size_t)((double)sb[1].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48b0);
      sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
      sb[2].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x48c0);
      dVar80 = (double)sb[2].fill;
      dVar79 = (double)sb[3].size;
      sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
      sb[2].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x48d0);
      sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
      sb[3].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48e0);
      pcVar33 = sb[5].p;
      dVar82 = (double)sb[4].fill;
      sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
      sb[4].p = (char *)((double)sb[4].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48f0);
      sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
      sb[4].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4900);
      dVar82 = (double)sb[6].size;
      pcVar33 = sb[6].p;
      sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
      sb[5].size = (size_t)((double)sb[5].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4910);
      sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
      sb[6].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x4920);
      dVar80 = (double)sb[6].fill;
      dVar79 = (double)sb[7].size;
      sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
      sb[6].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x4930);
      sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
      sb[7].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4940);
      pcVar33 = sb[9].p;
      dVar82 = (double)sb[8].fill;
      sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
      sb[8].p = (char *)((double)sb[8].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4950);
      sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
      sb[8].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4960);
      dVar82 = (double)sb[10].size;
      pcVar33 = sb[10].p;
      sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
      sb[9].size = (size_t)((double)sb[9].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4970);
      sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
      sb[10].p = (char *)((double)pcVar33 * dVar80);
      if (iVar32 == 0) goto LAB_003e352c;
LAB_003e3430:
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 2;
      lVar40 = 1;
    }
    lVar40 = source_size + lVar40 * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (0x1d0 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = ((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                           pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                         pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                       pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) + pdVar34[8] * pdVar42[8]
                     ) - pdVar34[9] * pdVar42[9]) + pdVar34[10] * pdVar42[10]) -
                  pdVar34[0xb] * pdVar42[0xb]) + pdVar34[0xc] * pdVar42[0xc]) -
                pdVar34[0xd] * pdVar42[0xd]) + pdVar34[0xe] * pdVar42[0xe]) -
               pdVar34[0xf] * pdVar42[0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          *(short *)(lVar73 + lVar40) = (short)(int)dVar80;
        }
        else {
          *(undefined2 *)(lVar73 + lVar40) = 0x8000;
        }
      }
      else {
        *(undefined2 *)(lVar73 + lVar40) = 0x7fff;
      }
      lVar40 = lVar40 + 4;
      pdVar42 = pdVar42 + 0x40;
      pdVar34 = pdVar34 + 0x20;
    } while ((int)lVar40 != 0x20);
    dVar80 = *(double *)(lVar75 + 0x210) * pdVar77[0x102] +
             pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
             pdVar77[0x104] * *(double *)(lVar75 + 0x220) +
             pdVar77[0x106] * *(double *)(lVar75 + 0x230) +
             pdVar77[0x108] * *(double *)(lVar75 + 0x240) +
             pdVar77[0x10a] * *(double *)(lVar75 + 0x250) +
             pdVar77[0x10c] * *(double *)(lVar75 + 0x260) +
             pdVar77[0x10e] * *(double *)(lVar75 + 0x270);
    if (dVar80 <= 32767.0) {
      if (-32768.0 <= dVar80) {
        *(short *)(lVar73 + 0x20) = (short)(int)dVar80;
        goto LAB_003e373c;
      }
      uVar50 = 0x8000;
    }
    else {
      uVar50 = 0x7fff;
    }
    *(undefined2 *)(lVar73 + 0x20) = uVar50;
LAB_003e373c:
    puVar74 = (undefined2 *)(lVar73 + 0x24);
    lVar73 = 0x700;
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 0x1cf) - lVar49) * 8);
    do {
      pdVar34 = (double *)((long)pdVar77 + lVar73);
      dVar80 = ((((((((((((((-(pdVar42[-1] * pdVar34[1]) - *pdVar42 * *pdVar34) -
                           pdVar34[2] * pdVar42[-2]) - pdVar34[3] * pdVar42[-3]) -
                         pdVar34[4] * pdVar42[-4]) - pdVar34[5] * pdVar42[-5]) -
                       pdVar34[6] * pdVar42[-6]) - pdVar34[7] * pdVar42[-7]) -
                     pdVar34[8] * pdVar42[-8]) - pdVar34[9] * pdVar42[-9]) -
                   pdVar34[10] * pdVar42[-10]) - pdVar34[0xb] * pdVar42[-0xb]) -
                 pdVar34[0xc] * pdVar42[-0xc]) - pdVar34[0xd] * pdVar42[-0xd]) -
               pdVar34[0xe] * pdVar42[-0xe]) - pdVar34[0xf] * pdVar42[-0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          *puVar74 = (short)(int)dVar80;
        }
        else {
          *puVar74 = 0x8000;
        }
      }
      else {
        *puVar74 = 0x7fff;
      }
      puVar74 = puVar74 + 2;
      lVar73 = lVar73 + -0x100;
      pdVar42 = pdVar42 + -0x40;
    } while ((int)lVar73 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x40;
    }
    return;
  case (undefined *)0x3e384c:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar73 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = &uStack_80;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[1][0])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar73;
    *(ushort *)puVar70 = CONCAT11(uStack_7f,uStack_80);
    *(ushort *)(puVar70 + 2) = CONCAT11(uStack_7b,uStack_7c);
    *(undefined2 *)(puVar70 + 4) = (undefined2)uStack_78;
    *(undefined2 *)(puVar70 + 6) = uStack_74;
    *(ushort *)(puVar70 + 8) = CONCAT11(uStack_6f,uStack_70);
    *(ushort *)(puVar70 + 10) = CONCAT11(uStack_6b,uStack_6c);
    *(undefined2 *)(puVar70 + 0xc) = (undefined2)uStack_68;
    *(undefined2 *)(puVar70 + 0xe) = uStack_64;
    *(undefined2 *)(puVar70 + 0x10) = uVar50;
    *(undefined2 *)(puVar70 + 0x12) = uVar85;
    *(undefined2 *)(puVar70 + 0x14) = uVar88;
    *(undefined2 *)(puVar70 + 0x16) = uVar92;
    *(undefined2 *)(puVar70 + 0x18) = uVar95;
    *(undefined2 *)(puVar70 + 0x1a) = uVar99;
    *(undefined2 *)(puVar70 + 0x1c) = uVar101;
    *(undefined2 *)(puVar70 + 0x1e) = uVar103;
    (((mpg123_handle *)source)->buffer).fill = lVar73 + 0x20;
    return;
  case (undefined *)0x3e3944:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[1][0])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x3c));
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x38));
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 0x34));
    *(undefined2 *)(puVar70 + (sVar68 - 0x3e)) = *(undefined2 *)(puVar70 + (sVar68 - 0x40));
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x30));
    *(undefined2 *)(puVar70 + (sVar68 - 0x3a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x2c));
    *(undefined2 *)(puVar70 + (sVar68 - 0x36)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x28));
    *(undefined2 *)(puVar70 + (sVar68 - 0x32)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 0x24));
    *(undefined2 *)(puVar70 + (sVar68 - 0x2e)) = uVar92;
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x20));
    *(undefined2 *)(puVar70 + (sVar68 - 0x2a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x1c));
    *(undefined2 *)(puVar70 + (sVar68 - 0x26)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x18));
    *(undefined2 *)(puVar70 + (sVar68 - 0x22)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 0x14));
    *(undefined2 *)(puVar70 + (sVar68 - 0x1e)) = uVar92;
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x10));
    *(undefined2 *)(puVar70 + (sVar68 - 0x1a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0xc));
    *(undefined2 *)(puVar70 + (sVar68 - 0x16)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 8));
    *(undefined2 *)(puVar70 + (sVar68 - 0x12)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 4));
    *(undefined2 *)(puVar70 + (sVar68 - 0xe)) = uVar92;
    *(undefined2 *)(puVar70 + (sVar68 - 10)) = uVar50;
    *(undefined2 *)(puVar70 + (sVar68 - 6)) = uVar85;
    *(undefined2 *)(puVar70 + (sVar68 - 2)) = uVar88;
    return;
  case (undefined *)0x3e3a0c:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) == 0) {
LAB_003e3aa8:
      if (iVar32 != 0) goto LAB_003e3ab0;
LAB_003e3bac:
      lVar73 = lVar73 + lVar40;
      lVar40 = 0;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
        goto LAB_003e3aa8;
      }
      dVar80 = *(double *)(lVar75 + 0x4880);
      pcVar33 = sb[1].p;
      dVar82 = (double)sb->fill;
      sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
      sb->p = (char *)((double)sb->p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4890);
      sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
      sb->fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48a0);
      dVar82 = (double)sb[2].size;
      pcVar33 = sb[2].p;
      sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
      sb[1].size = (size_t)((double)sb[1].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48b0);
      sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
      sb[2].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x48c0);
      dVar80 = (double)sb[2].fill;
      dVar79 = (double)sb[3].size;
      sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
      sb[2].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x48d0);
      sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
      sb[3].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48e0);
      pcVar33 = sb[5].p;
      dVar82 = (double)sb[4].fill;
      sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
      sb[4].p = (char *)((double)sb[4].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48f0);
      sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
      sb[4].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4900);
      dVar82 = (double)sb[6].size;
      pcVar33 = sb[6].p;
      sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
      sb[5].size = (size_t)((double)sb[5].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4910);
      sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
      sb[6].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x4920);
      dVar80 = (double)sb[6].fill;
      dVar79 = (double)sb[7].size;
      sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
      sb[6].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x4930);
      sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
      sb[7].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4940);
      pcVar33 = sb[9].p;
      dVar82 = (double)sb[8].fill;
      sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
      sb[8].p = (char *)((double)sb[8].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4950);
      sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
      sb[8].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4960);
      dVar82 = (double)sb[10].size;
      pcVar33 = sb[10].p;
      sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
      sb[9].size = (size_t)((double)sb[9].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4970);
      sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
      sb[10].p = (char *)((double)pcVar33 * dVar80);
      if (iVar32 == 0) goto LAB_003e3bac;
LAB_003e3ab0:
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 2;
      lVar40 = 1;
    }
    lVar40 = source_size + lVar40 * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (400 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = ((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                           pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                         pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                       pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) + pdVar34[8] * pdVar42[8]
                     ) - pdVar34[9] * pdVar42[9]) + pdVar34[10] * pdVar42[10]) -
                  pdVar34[0xb] * pdVar42[0xb]) + pdVar34[0xc] * pdVar42[0xc]) -
                pdVar34[0xd] * pdVar42[0xd]) + pdVar34[0xe] * pdVar42[0xe]) -
               pdVar34[0xf] * pdVar42[0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          *(short *)(lVar73 + lVar40) = (short)(int)dVar80;
        }
        else {
          *(undefined2 *)(lVar73 + lVar40) = 0x8000;
        }
      }
      else {
        *(undefined2 *)(lVar73 + lVar40) = 0x7fff;
      }
      lVar40 = lVar40 + 4;
      pdVar42 = pdVar42 + 0x80;
      pdVar34 = pdVar34 + 0x40;
    } while ((int)lVar40 != 0x10);
    dVar80 = *(double *)(lVar75 + 0x410) * pdVar77[0x102] +
             pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
             pdVar77[0x104] * *(double *)(lVar75 + 0x420) +
             pdVar77[0x106] * *(double *)(lVar75 + 0x430) +
             pdVar77[0x108] * *(double *)(lVar75 + 0x440) +
             pdVar77[0x10a] * *(double *)(lVar75 + 0x450) +
             pdVar77[0x10c] * *(double *)(lVar75 + 0x460) +
             pdVar77[0x10e] * *(double *)(lVar75 + 0x470);
    if (dVar80 <= 32767.0) {
      if (-32768.0 <= dVar80) {
        *(short *)(lVar73 + 0x10) = (short)(int)dVar80;
        goto LAB_003e3dbc;
      }
      uVar50 = 0x8000;
    }
    else {
      uVar50 = 0x7fff;
    }
    *(undefined2 *)(lVar73 + 0x10) = uVar50;
LAB_003e3dbc:
    puVar74 = (undefined2 *)(lVar73 + 0x14);
    lVar73 = 0x600;
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 399) - lVar49) * 8);
    do {
      pdVar34 = (double *)((long)pdVar77 + lVar73);
      dVar80 = ((((((((((((((-(pdVar42[-1] * pdVar34[1]) - *pdVar42 * *pdVar34) -
                           pdVar34[2] * pdVar42[-2]) - pdVar34[3] * pdVar42[-3]) -
                         pdVar34[4] * pdVar42[-4]) - pdVar34[5] * pdVar42[-5]) -
                       pdVar34[6] * pdVar42[-6]) - pdVar34[7] * pdVar42[-7]) -
                     pdVar34[8] * pdVar42[-8]) - pdVar34[9] * pdVar42[-9]) -
                   pdVar34[10] * pdVar42[-10]) - pdVar34[0xb] * pdVar42[-0xb]) -
                 pdVar34[0xc] * pdVar42[-0xc]) - pdVar34[0xd] * pdVar42[-0xd]) -
               pdVar34[0xe] * pdVar42[-0xe]) - pdVar34[0xf] * pdVar42[-0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          *puVar74 = (short)(int)dVar80;
        }
        else {
          *puVar74 = 0x8000;
        }
      }
      else {
        *puVar74 = 0x7fff;
      }
      puVar74 = puVar74 + 2;
      lVar73 = lVar73 + -0x200;
      pdVar42 = pdVar42 + -0x80;
    } while ((int)lVar73 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x20;
    }
    return;
  case (undefined *)0x3e3ecc:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar73 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = &stack0xffffffffffffffa0;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[2][0])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar73;
    *(undefined2 *)puVar70 = uVar50;
    *(undefined2 *)(puVar70 + 2) = uVar85;
    *(undefined2 *)(puVar70 + 4) = uVar88;
    *(undefined2 *)(puVar70 + 6) = uVar92;
    *(undefined2 *)(puVar70 + 8) = uVar95;
    *(undefined2 *)(puVar70 + 10) = uVar99;
    *(undefined2 *)(puVar70 + 0xc) = uVar101;
    *(undefined2 *)(puVar70 + 0xe) = uVar103;
    (((mpg123_handle *)source)->buffer).fill = lVar73 + 0x10;
    return;
  case (undefined *)0x3e3f84:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[2][0])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0x1c));
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 0x18));
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 0x14));
    *(undefined2 *)(puVar70 + (sVar68 - 0x1e)) = *(undefined2 *)(puVar70 + (sVar68 - 0x20));
    uVar92 = *(undefined2 *)(puVar70 + (sVar68 - 0x10));
    *(undefined2 *)(puVar70 + (sVar68 - 0x1a)) = uVar50;
    uVar50 = *(undefined2 *)(puVar70 + (sVar68 - 0xc));
    *(undefined2 *)(puVar70 + (sVar68 - 0x16)) = uVar85;
    uVar85 = *(undefined2 *)(puVar70 + (sVar68 - 8));
    *(undefined2 *)(puVar70 + (sVar68 - 0x12)) = uVar88;
    uVar88 = *(undefined2 *)(puVar70 + (sVar68 - 4));
    *(undefined2 *)(puVar70 + (sVar68 - 0xe)) = uVar92;
    *(undefined2 *)(puVar70 + (sVar68 - 10)) = uVar50;
    *(undefined2 *)(puVar70 + (sVar68 - 6)) = uVar85;
    *(undefined2 *)(puVar70 + (sVar68 - 2)) = uVar88;
    return;
  case (undefined *)0x3e400c:
    psVar3 = &(((mpg123_handle *)source)->buffer).fill;
    sVar68 = *psVar3;
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (((mpg123_handle *)source)->buffer).data = auStack_440;
    *psVar3 = 0;
    INT123_synth_ntom((double *)sb,0,(mpg123_handle *)source,1);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    uVar39 = *psVar3;
    if (3 < uVar39) {
      uVar43 = 0;
      puVar45 = auStack_440;
      do {
        *(undefined2 *)(puVar70 + uVar43 * 2 + sVar68) = *(undefined2 *)puVar45;
        uVar39 = *psVar3;
        uVar43 = uVar43 + 1;
        puVar45 = (uchar *)((long)puVar45 + 4);
      } while (uVar43 < uVar39 >> 2);
    }
    *psVar3 = sVar68 + (uVar39 >> 1);
    return;
  case (undefined *)0x3e40ac:
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *(long *)(source_size + 0xb468);
    if (*(int *)(source_size + 0x4878) != 0) {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
      }
      else {
        dVar80 = *(double *)(lVar75 + 0x4880);
        pcVar33 = sb[1].p;
        dVar82 = (double)sb->fill;
        sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
        sb->p = (char *)((double)sb->p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4890);
        sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
        sb->fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48a0);
        dVar82 = (double)sb[2].size;
        pcVar33 = sb[2].p;
        sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
        sb[1].size = (size_t)((double)sb[1].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48b0);
        sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
        sb[2].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x48c0);
        dVar80 = (double)sb[2].fill;
        dVar79 = (double)sb[3].size;
        sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
        sb[2].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x48d0);
        sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
        sb[3].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48e0);
        pcVar33 = sb[5].p;
        dVar82 = (double)sb[4].fill;
        sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
        sb[4].p = (char *)((double)sb[4].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48f0);
        sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
        sb[4].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4900);
        dVar82 = (double)sb[6].size;
        pcVar33 = sb[6].p;
        sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
        sb[5].size = (size_t)((double)sb[5].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4910);
        sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
        sb[6].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x4920);
        dVar80 = (double)sb[6].fill;
        dVar79 = (double)sb[7].size;
        sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
        sb[6].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x4930);
        sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
        sb[7].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4940);
        pcVar33 = sb[9].p;
        dVar82 = (double)sb[8].fill;
        sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
        sb[8].p = (char *)((double)sb[8].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4950);
        sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
        sb[8].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4960);
        dVar82 = (double)sb[10].size;
        pcVar33 = sb[10].p;
        sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
        sb[9].size = (size_t)((double)sb[9].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4970);
        sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
        sb[10].p = (char *)((double)pcVar33 * dVar80);
      }
    }
    if (iVar32 == 0) {
      puVar74 = (undefined2 *)(lVar73 + lVar40);
      uVar51 = *(int *)(source_size + 0x485c) + 0xf;
      uVar67 = uVar51 & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
      uVar47 = *(undefined8 *)(source_size + 0x91c0);
      plVar48 = (long *)(source_size + 0x4830);
      *(undefined8 *)(source_size + 0x91c8) = uVar47;
    }
    else {
      uVar47 = *(undefined8 *)(source_size + 0x91c8);
      uVar67 = *(uint *)(source_size + 0x485c);
      puVar74 = (undefined2 *)(lVar73 + lVar40 + 2);
      plVar48 = (long *)(source_size + 0x4840);
      uVar51 = uVar67;
    }
    if ((uVar51 & 1) == 0) {
      pdVar77 = (double *)plVar48[1];
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*plVar48 + uVar39),(double *)((long)pdVar77 + uVar39 + 8),(double *)sb
                  );
    }
    else {
      pdVar77 = (double *)*plVar48;
      INT123_dct64((double *)(plVar48[1] + (ulong)(uVar67 + 1 & 0xf) * 8),pdVar77 + (int)uVar67,
                   (double *)sb);
    }
    lVar73 = *(long *)(source_size + 0x4870);
    piVar78 = (int *)(source_size + 0x91d0);
    uVar53 = *(undefined8 *)piVar78;
    iVar60 = 0x10;
    pdVar42 = (double *)(lVar73 + (long)(int)uVar67 * -8 + 0x80);
    uVar51 = (int)uVar53 + (int)uVar47;
    pdVar34 = pdVar77;
    do {
      uVar62 = uVar51;
      if (0x7fff < (int)uVar51) {
        iVar37 = uVar51 + 0x8000;
        uVar62 = 0xffff0000;
        if (-0x10000 < (int)~uVar51) {
          uVar62 = ~uVar51;
        }
        uVar62 = iVar37 + uVar62;
        puVar54 = puVar74 + (ulong)(uVar62 >> 0xe & 0x3fffe) + 2;
        dVar80 = ((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                             pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                           pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                         pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) +
                       pdVar34[8] * pdVar42[8]) - pdVar34[9] * pdVar42[9]) +
                     pdVar34[10] * pdVar42[10]) - pdVar34[0xb] * pdVar42[0xb]) +
                   pdVar34[0xc] * pdVar42[0xc]) - pdVar34[0xd] * pdVar42[0xd]) +
                 pdVar34[0xe] * pdVar42[0xe]) - pdVar34[0xf] * pdVar42[0xf];
        do {
          if (dVar80 <= 32767.0) {
            if (-32768.0 <= dVar80) {
              *puVar74 = (short)(int)dVar80;
            }
            else {
              *puVar74 = 0x8000;
            }
          }
          else {
            *puVar74 = 0x7fff;
          }
          iVar37 = iVar37 + -0x8000;
          puVar74 = puVar74 + 2;
        } while (0xffff < iVar37);
        uVar53 = *(undefined8 *)piVar78;
        puVar74 = puVar54;
        uVar62 = (uVar51 - 0x8000) - (uVar62 & 0xffff8000);
      }
      pdVar34 = pdVar34 + 0x10;
      iVar60 = iVar60 + -1;
      pdVar42 = pdVar42 + 0x20;
      uVar51 = (int)uVar53 + uVar62;
    } while (iVar60 != 0);
    lVar40 = lVar73 + (0x1f0 - (long)(int)uVar67) * 8;
    if (0x7fff < (int)uVar51) {
      uVar65 = 0xffff0000;
      if (-0x10000 < (int)~uVar51) {
        uVar65 = ~uVar51;
      }
      uVar65 = uVar65 + uVar51 + 0x8000;
      dVar80 = *(double *)(lVar40 + 0x110) * pdVar77[0x102] +
               pdVar77[0x100] * *(double *)(lVar73 + (0x210 - (long)(int)uVar67) * 8) +
               pdVar77[0x104] * *(double *)(lVar40 + 0x120) +
               pdVar77[0x106] * *(double *)(lVar40 + 0x130) +
               pdVar77[0x108] * *(double *)(lVar40 + 0x140) +
               pdVar77[0x10a] * *(double *)(lVar40 + 0x150) +
               pdVar77[0x10c] * *(double *)(lVar40 + 0x160) +
               pdVar77[0x10e] * *(double *)(lVar40 + 0x170);
      iVar60 = (int)uVar53 + uVar62 + 0x8000;
      puVar54 = puVar74 + ((uVar65 >> 0xe & 0x3fffe) + 2);
      do {
        if (dVar80 <= 32767.0) {
          if (-32768.0 <= dVar80) {
            *puVar74 = (short)(int)dVar80;
          }
          else {
            *puVar74 = 0x8000;
          }
        }
        else {
          *puVar74 = 0x7fff;
        }
        iVar60 = iVar60 + -0x8000;
        puVar74 = puVar74 + 2;
      } while (0xffff < iVar60);
      uVar51 = (uVar51 - 0x8000) - (uVar65 & 0xffff8000);
      puVar74 = puVar54;
    }
    iVar60 = 0xf;
    lVar40 = lVar40 + (long)(int)(uVar67 << 1) * 8;
    pdVar42 = pdVar77 + 0xf0;
    pdVar77 = pdVar77 + 0x100;
    do {
      pdVar34 = pdVar42;
      uVar51 = *piVar78 + uVar51;
      puVar54 = puVar74;
      if (0x7fff < (int)uVar51) {
        uVar67 = 0xffff0000;
        if (-0x10000 < (int)~uVar51) {
          uVar67 = ~uVar51;
        }
        uVar67 = uVar67 + uVar51 + 0x8000;
        dVar80 = ((((((((((((((-(*(double *)(lVar40 + -0x10) * pdVar77[-0xf]) -
                              *(double *)(lVar40 + -8) * *pdVar34) -
                             pdVar77[-0xe] * *(double *)(lVar40 + -0x18)) -
                            pdVar77[-0xd] * *(double *)(lVar40 + -0x20)) -
                           pdVar77[-0xc] * *(double *)(lVar40 + -0x28)) -
                          pdVar77[-0xb] * *(double *)(lVar40 + -0x30)) -
                         pdVar77[-10] * *(double *)(lVar40 + -0x38)) -
                        pdVar77[-9] * *(double *)(lVar40 + -0x40)) -
                       pdVar77[-8] * *(double *)(lVar40 + -0x48)) -
                      pdVar77[-7] * *(double *)(lVar40 + -0x50)) -
                     pdVar77[-6] * *(double *)(lVar40 + -0x58)) -
                    pdVar77[-5] * *(double *)(lVar40 + -0x60)) -
                   pdVar77[-4] * *(double *)(lVar40 + -0x68)) -
                  pdVar77[-3] * *(double *)(lVar40 + -0x70)) -
                 pdVar77[-2] * *(double *)(lVar40 + -0x78)) -
                 pdVar77[-1] * *(double *)(lVar40 + -0x80);
        puVar54 = puVar74 + (ulong)(uVar67 >> 0xe & 0x3fffe) + 2;
        iVar37 = uVar51 + 0x8000;
        do {
          if (dVar80 <= 32767.0) {
            if (-32768.0 <= dVar80) {
              *puVar74 = (short)(int)dVar80;
            }
            else {
              *puVar74 = 0x8000;
            }
          }
          else {
            *puVar74 = 0x7fff;
          }
          iVar37 = iVar37 + -0x8000;
          puVar74 = puVar74 + 2;
        } while (0xffff < iVar37);
        uVar51 = (uVar51 - 0x8000) - (uVar67 & 0xffff8000);
      }
      iVar60 = iVar60 + -1;
      lVar40 = lVar40 + -0x100;
      pdVar42 = pdVar34 + -0x10;
      puVar74 = puVar54;
      pdVar77 = pdVar34;
    } while (iVar60 != 0);
    *(long *)(source_size + (long)iVar32 * 8 + 0x91c0) = (long)(int)uVar51;
    if (noquiet != 0) {
      lVar73 = -2;
      if (iVar32 == 0) {
        lVar73 = 0;
      }
      *(long *)(source_size + 0xb468) = (long)puVar54 + (lVar73 - *(long *)(source_size + 0xb458));
    }
    return;
  case (undefined *)0x3e46c8:
    psVar3 = &(((mpg123_handle *)source)->buffer).fill;
    sVar68 = *psVar3;
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    INT123_synth_ntom((double *)sb,0,(mpg123_handle *)source,1);
    if (3 < *psVar3 - sVar68) {
      uVar39 = 0;
      puVar70 = puVar70 + sVar68;
      do {
        uVar39 = uVar39 + 1;
        *(undefined2 *)(puVar70 + 2) = *(undefined2 *)puVar70;
        puVar70 = puVar70 + 4;
      } while (uVar39 < *psVar3 - sVar68 >> 2);
    }
    return;
  case (undefined *)0x3e4748:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) != 0) {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
      }
      else {
        dVar80 = *(double *)(lVar75 + 0x4880);
        pcVar33 = sb[1].p;
        dVar82 = (double)sb->fill;
        sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
        sb->p = (char *)((double)sb->p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4890);
        sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
        sb->fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48a0);
        dVar82 = (double)sb[2].size;
        pcVar33 = sb[2].p;
        sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
        sb[1].size = (size_t)((double)sb[1].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48b0);
        sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
        sb[2].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x48c0);
        dVar80 = (double)sb[2].fill;
        dVar79 = (double)sb[3].size;
        sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
        sb[2].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x48d0);
        sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
        sb[3].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48e0);
        pcVar33 = sb[5].p;
        dVar82 = (double)sb[4].fill;
        sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
        sb[4].p = (char *)((double)sb[4].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48f0);
        sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
        sb[4].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4900);
        dVar82 = (double)sb[6].size;
        pcVar33 = sb[6].p;
        sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
        sb[5].size = (size_t)((double)sb[5].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4910);
        sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
        sb[6].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x4920);
        dVar80 = (double)sb[6].fill;
        dVar79 = (double)sb[7].size;
        sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
        sb[6].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x4930);
        sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
        sb[7].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4940);
        pcVar33 = sb[9].p;
        dVar82 = (double)sb[8].fill;
        sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
        sb[8].p = (char *)((double)sb[8].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4950);
        sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
        sb[8].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4960);
        dVar82 = (double)sb[10].size;
        pcVar33 = sb[10].p;
        sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
        sb[9].size = (size_t)((double)sb[9].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4970);
        sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
        sb[10].p = (char *)((double)pcVar33 * dVar80);
      }
    }
    if (iVar32 == 0) {
      lVar73 = lVar73 + lVar40;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 1;
    }
    lVar40 = source_size + (ulong)(iVar32 != 0) * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (0x1f0 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = ((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                           pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                         pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                       pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) + pdVar34[8] * pdVar42[8]
                     ) - pdVar34[9] * pdVar42[9]) + pdVar34[10] * pdVar42[10]) -
                  pdVar34[0xb] * pdVar42[0xb]) + pdVar34[0xc] * pdVar42[0xc]) -
                pdVar34[0xd] * pdVar42[0xd]) + pdVar34[0xe] * pdVar42[0xe]) -
               pdVar34[0xf] * pdVar42[0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          iVar32 = (int)dVar80;
        }
        else {
          iVar32 = 0x8000;
        }
      }
      else {
        iVar32 = 0x7fff;
      }
      pdVar42 = pdVar42 + 0x20;
      pdVar34 = pdVar34 + 0x10;
      *(undefined1 *)(lVar73 + lVar40) =
           *(undefined1 *)(*(long *)(source_size + 0x4ab0) + (long)((iVar32 << 0x10) >> 0x13));
      lVar40 = lVar40 + 2;
    } while ((int)lVar40 != 0x20);
    dVar80 = *(double *)(lVar75 + 0x110) * pdVar77[0x102] +
             pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
             pdVar77[0x104] * *(double *)(lVar75 + 0x120) +
             pdVar77[0x106] * *(double *)(lVar75 + 0x130) +
             pdVar77[0x108] * *(double *)(lVar75 + 0x140) +
             pdVar77[0x10a] * *(double *)(lVar75 + 0x150) +
             pdVar77[0x10c] * *(double *)(lVar75 + 0x160) +
             pdVar77[0x10e] * *(double *)(lVar75 + 0x170);
    if (dVar80 <= 32767.0) {
      if (-32768.0 <= dVar80) {
        iVar32 = (int)dVar80;
      }
      else {
        iVar32 = 0x8000;
      }
    }
    else {
      iVar32 = 0x7fff;
    }
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 0x1ef) - lVar49) * 8);
    lVar40 = 0x780;
    *(undefined1 *)(lVar73 + 0x20) =
         *(undefined1 *)(*(long *)(source_size + 0x4ab0) + (long)((iVar32 << 0x10) >> 0x13));
    puVar76 = (undefined1 *)(lVar73 + 0x22);
    do {
      pdVar34 = (double *)((long)pdVar77 + lVar40);
      dVar80 = ((((((((((((((-(pdVar42[-1] * pdVar34[1]) - *pdVar42 * *pdVar34) -
                           pdVar34[2] * pdVar42[-2]) - pdVar34[3] * pdVar42[-3]) -
                         pdVar34[4] * pdVar42[-4]) - pdVar34[5] * pdVar42[-5]) -
                       pdVar34[6] * pdVar42[-6]) - pdVar34[7] * pdVar42[-7]) -
                     pdVar34[8] * pdVar42[-8]) - pdVar34[9] * pdVar42[-9]) -
                   pdVar34[10] * pdVar42[-10]) - pdVar34[0xb] * pdVar42[-0xb]) -
                 pdVar34[0xc] * pdVar42[-0xc]) - pdVar34[0xd] * pdVar42[-0xd]) -
               pdVar34[0xe] * pdVar42[-0xe]) - pdVar34[0xf] * pdVar42[-0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          iVar32 = (int)dVar80;
        }
        else {
          iVar32 = 0x8000;
        }
      }
      else {
        iVar32 = 0x7fff;
      }
      lVar40 = lVar40 + -0x80;
      pdVar42 = pdVar42 + -0x20;
      *puVar76 = *(undefined1 *)(*(long *)(source_size + 0x4ab0) + (long)((iVar32 << 0x10) >> 0x13))
      ;
      puVar76 = puVar76 + 2;
    } while ((int)lVar40 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x40;
    }
    return;
  case (undefined *)0x3e4c18:
    lVar73 = tpidr_el0;
    lVar40 = *(long *)(lVar73 + 0x28);
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar75 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = (uchar *)&uStack_88;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[0][1])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar75;
    *puVar70 = (uchar)uStack_88;
    puVar70[1] = uStack_88._2_1_;
    puVar70[2] = (uchar)uStack_84;
    puVar70[3] = uStack_82;
    puVar70[4] = uStack_80;
    puVar70[5] = uStack_7e;
    puVar70[6] = uStack_7c;
    puVar70[7] = uStack_7a;
    puVar70[8] = (uchar)uStack_78;
    puVar70[9] = uStack_78._2_1_;
    puVar70[10] = (uchar)uStack_74;
    puVar70[0xb] = uStack_72;
    puVar70[0xc] = uStack_70;
    puVar70[0xd] = uStack_6e;
    puVar70[0xe] = uStack_6c;
    puVar70[0xf] = uStack_6a;
    puVar70[0x10] = (uchar)uStack_68;
    puVar70[0x11] = uStack_68._2_1_;
    puVar70[0x12] = (uchar)uStack_64;
    puVar70[0x13] = uStack_62;
    puVar70[0x14] = (uchar)in_stack_ffffffffffffffa0;
    puVar70[0x15] = uVar83;
    puVar70[0x16] = uVar84;
    puVar70[0x17] = uVar86;
    puVar70[0x18] = uVar87;
    puVar70[0x19] = uVar90;
    puVar70[0x1a] = uVar91;
    puVar70[0x1b] = uVar93;
    puVar70[0x1c] = uVar94;
    puVar70[0x1d] = uVar97;
    puVar70[0x1e] = uVar98;
    puVar70[0x1f] = uVar100;
    (((mpg123_handle *)source)->buffer).fill = lVar75 + 0x20;
    if (*(long *)(lVar73 + 0x28) != lVar40) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case (undefined *)0x3e4db0:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[0][1])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar83 = puVar70[sVar68 - 0x3e];
    uVar84 = puVar70[sVar68 - 0x3c];
    uVar86 = puVar70[sVar68 - 0x3a];
    puVar70[sVar68 - 0x3f] = puVar70[sVar68 - 0x40];
    uVar87 = puVar70[sVar68 - 0x38];
    puVar70[sVar68 - 0x3d] = uVar83;
    uVar83 = puVar70[sVar68 - 0x36];
    puVar70[sVar68 - 0x3b] = uVar84;
    uVar84 = puVar70[sVar68 - 0x34];
    puVar70[sVar68 - 0x39] = uVar86;
    uVar86 = puVar70[sVar68 - 0x32];
    puVar70[sVar68 - 0x37] = uVar87;
    uVar87 = puVar70[sVar68 - 0x30];
    puVar70[sVar68 - 0x35] = uVar83;
    uVar83 = puVar70[sVar68 - 0x2e];
    puVar70[sVar68 - 0x33] = uVar84;
    uVar84 = puVar70[sVar68 - 0x2c];
    puVar70[sVar68 - 0x31] = uVar86;
    uVar86 = puVar70[sVar68 - 0x2a];
    puVar70[sVar68 - 0x2f] = uVar87;
    uVar87 = puVar70[sVar68 - 0x28];
    puVar70[sVar68 - 0x2d] = uVar83;
    uVar83 = puVar70[sVar68 - 0x26];
    puVar70[sVar68 - 0x2b] = uVar84;
    uVar84 = puVar70[sVar68 - 0x24];
    puVar70[sVar68 - 0x29] = uVar86;
    uVar86 = puVar70[sVar68 - 0x22];
    puVar70[sVar68 - 0x27] = uVar87;
    uVar87 = puVar70[sVar68 - 0x20];
    puVar70[sVar68 - 0x25] = uVar83;
    uVar83 = puVar70[sVar68 - 0x1e];
    puVar70[sVar68 - 0x23] = uVar84;
    uVar84 = puVar70[sVar68 - 0x1c];
    puVar70[sVar68 - 0x21] = uVar86;
    uVar86 = puVar70[sVar68 - 0x1a];
    puVar70[sVar68 - 0x1f] = uVar87;
    uVar87 = puVar70[sVar68 - 0x18];
    puVar70[sVar68 - 0x1d] = uVar83;
    uVar83 = puVar70[sVar68 - 0x16];
    puVar70[sVar68 - 0x1b] = uVar84;
    uVar84 = puVar70[sVar68 - 0x14];
    puVar70[sVar68 - 0x19] = uVar86;
    uVar86 = puVar70[sVar68 - 0x12];
    puVar70[sVar68 - 0x17] = uVar87;
    uVar87 = puVar70[sVar68 - 0x10];
    puVar70[sVar68 - 0x15] = uVar83;
    uVar83 = puVar70[sVar68 - 0xe];
    puVar70[sVar68 - 0x13] = uVar84;
    uVar84 = puVar70[sVar68 - 0xc];
    puVar70[sVar68 - 0x11] = uVar86;
    uVar86 = puVar70[sVar68 - 10];
    puVar70[sVar68 - 0xf] = uVar87;
    uVar87 = puVar70[sVar68 - 8];
    puVar70[sVar68 - 0xd] = uVar83;
    uVar83 = puVar70[sVar68 - 6];
    puVar70[sVar68 - 0xb] = uVar84;
    uVar84 = puVar70[sVar68 - 4];
    puVar70[sVar68 - 9] = uVar86;
    uVar86 = puVar70[sVar68 - 2];
    puVar70[sVar68 - 7] = uVar87;
    puVar70[sVar68 - 5] = uVar83;
    puVar70[sVar68 - 3] = uVar84;
    puVar70[sVar68 - 1] = uVar86;
    return;
  case (undefined *)0x3e4ef8:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) != 0) {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
      }
      else {
        dVar80 = *(double *)(lVar75 + 0x4880);
        pcVar33 = sb[1].p;
        dVar82 = (double)sb->fill;
        sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
        sb->p = (char *)((double)sb->p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4890);
        sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
        sb->fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48a0);
        dVar82 = (double)sb[2].size;
        pcVar33 = sb[2].p;
        sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
        sb[1].size = (size_t)((double)sb[1].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48b0);
        sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
        sb[2].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x48c0);
        dVar80 = (double)sb[2].fill;
        dVar79 = (double)sb[3].size;
        sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
        sb[2].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x48d0);
        sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
        sb[3].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48e0);
        pcVar33 = sb[5].p;
        dVar82 = (double)sb[4].fill;
        sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
        sb[4].p = (char *)((double)sb[4].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48f0);
        sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
        sb[4].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4900);
        dVar82 = (double)sb[6].size;
        pcVar33 = sb[6].p;
        sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
        sb[5].size = (size_t)((double)sb[5].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4910);
        sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
        sb[6].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x4920);
        dVar80 = (double)sb[6].fill;
        dVar79 = (double)sb[7].size;
        sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
        sb[6].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x4930);
        sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
        sb[7].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4940);
        pcVar33 = sb[9].p;
        dVar82 = (double)sb[8].fill;
        sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
        sb[8].p = (char *)((double)sb[8].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4950);
        sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
        sb[8].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4960);
        dVar82 = (double)sb[10].size;
        pcVar33 = sb[10].p;
        sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
        sb[9].size = (size_t)((double)sb[9].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4970);
        sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
        sb[10].p = (char *)((double)pcVar33 * dVar80);
      }
    }
    if (iVar32 == 0) {
      lVar73 = lVar73 + lVar40;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 1;
    }
    lVar40 = source_size + (ulong)(iVar32 != 0) * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (0x1d0 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = ((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                           pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                         pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                       pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) + pdVar34[8] * pdVar42[8]
                     ) - pdVar34[9] * pdVar42[9]) + pdVar34[10] * pdVar42[10]) -
                  pdVar34[0xb] * pdVar42[0xb]) + pdVar34[0xc] * pdVar42[0xc]) -
                pdVar34[0xd] * pdVar42[0xd]) + pdVar34[0xe] * pdVar42[0xe]) -
               pdVar34[0xf] * pdVar42[0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          iVar32 = (int)dVar80;
        }
        else {
          iVar32 = 0x8000;
        }
      }
      else {
        iVar32 = 0x7fff;
      }
      pdVar42 = pdVar42 + 0x40;
      pdVar34 = pdVar34 + 0x20;
      *(undefined1 *)(lVar73 + lVar40) =
           *(undefined1 *)(*(long *)(source_size + 0x4ab0) + (long)((iVar32 << 0x10) >> 0x13));
      lVar40 = lVar40 + 2;
    } while ((int)lVar40 != 0x10);
    dVar80 = *(double *)(lVar75 + 0x210) * pdVar77[0x102] +
             pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
             pdVar77[0x104] * *(double *)(lVar75 + 0x220) +
             pdVar77[0x106] * *(double *)(lVar75 + 0x230) +
             pdVar77[0x108] * *(double *)(lVar75 + 0x240) +
             pdVar77[0x10a] * *(double *)(lVar75 + 0x250) +
             pdVar77[0x10c] * *(double *)(lVar75 + 0x260) +
             pdVar77[0x10e] * *(double *)(lVar75 + 0x270);
    if (dVar80 <= 32767.0) {
      if (-32768.0 <= dVar80) {
        iVar32 = (int)dVar80;
      }
      else {
        iVar32 = 0x8000;
      }
    }
    else {
      iVar32 = 0x7fff;
    }
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 0x1cf) - lVar49) * 8);
    lVar40 = 0x700;
    *(undefined1 *)(lVar73 + 0x10) =
         *(undefined1 *)(*(long *)(source_size + 0x4ab0) + (long)((iVar32 << 0x10) >> 0x13));
    puVar76 = (undefined1 *)(lVar73 + 0x12);
    do {
      pdVar34 = (double *)((long)pdVar77 + lVar40);
      dVar80 = ((((((((((((((-(pdVar42[-1] * pdVar34[1]) - *pdVar42 * *pdVar34) -
                           pdVar34[2] * pdVar42[-2]) - pdVar34[3] * pdVar42[-3]) -
                         pdVar34[4] * pdVar42[-4]) - pdVar34[5] * pdVar42[-5]) -
                       pdVar34[6] * pdVar42[-6]) - pdVar34[7] * pdVar42[-7]) -
                     pdVar34[8] * pdVar42[-8]) - pdVar34[9] * pdVar42[-9]) -
                   pdVar34[10] * pdVar42[-10]) - pdVar34[0xb] * pdVar42[-0xb]) -
                 pdVar34[0xc] * pdVar42[-0xc]) - pdVar34[0xd] * pdVar42[-0xd]) -
               pdVar34[0xe] * pdVar42[-0xe]) - pdVar34[0xf] * pdVar42[-0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          iVar32 = (int)dVar80;
        }
        else {
          iVar32 = 0x8000;
        }
      }
      else {
        iVar32 = 0x7fff;
      }
      lVar40 = lVar40 + -0x100;
      pdVar42 = pdVar42 + -0x40;
      *puVar76 = *(undefined1 *)(*(long *)(source_size + 0x4ab0) + (long)((iVar32 << 0x10) >> 0x13))
      ;
      puVar76 = puVar76 + 2;
    } while ((int)lVar40 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x20;
    }
    return;
  case (undefined *)0x3e53c8:
    lVar73 = tpidr_el0;
    lVar40 = *(long *)(lVar73 + 0x28);
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar75 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = (uchar *)&uStack_68;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[1][1])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar75;
    *puVar70 = (uchar)uStack_68;
    puVar70[1] = uStack_68._2_1_;
    puVar70[2] = (uchar)uStack_64;
    puVar70[3] = uStack_62;
    puVar70[4] = (uchar)in_stack_ffffffffffffffa0;
    puVar70[5] = uVar83;
    puVar70[6] = uVar84;
    puVar70[7] = uVar86;
    puVar70[8] = uVar87;
    puVar70[9] = uVar90;
    puVar70[10] = uVar91;
    puVar70[0xb] = uVar93;
    puVar70[0xc] = uVar94;
    puVar70[0xd] = uVar97;
    puVar70[0xe] = uVar98;
    puVar70[0xf] = uVar100;
    (((mpg123_handle *)source)->buffer).fill = lVar75 + 0x10;
    if (*(long *)(lVar73 + 0x28) != lVar40) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case (undefined *)0x3e54e0:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[1][1])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar83 = puVar70[sVar68 - 0x1e];
    uVar84 = puVar70[sVar68 - 0x1c];
    uVar86 = puVar70[sVar68 - 0x1a];
    puVar70[sVar68 - 0x1f] = puVar70[sVar68 - 0x20];
    uVar87 = puVar70[sVar68 - 0x18];
    puVar70[sVar68 - 0x1d] = uVar83;
    uVar83 = puVar70[sVar68 - 0x16];
    puVar70[sVar68 - 0x1b] = uVar84;
    uVar84 = puVar70[sVar68 - 0x14];
    puVar70[sVar68 - 0x19] = uVar86;
    uVar86 = puVar70[sVar68 - 0x12];
    puVar70[sVar68 - 0x17] = uVar87;
    uVar87 = puVar70[sVar68 - 0x10];
    puVar70[sVar68 - 0x15] = uVar83;
    uVar83 = puVar70[sVar68 - 0xe];
    puVar70[sVar68 - 0x13] = uVar84;
    uVar84 = puVar70[sVar68 - 0xc];
    puVar70[sVar68 - 0x11] = uVar86;
    uVar86 = puVar70[sVar68 - 10];
    puVar70[sVar68 - 0xf] = uVar87;
    uVar87 = puVar70[sVar68 - 8];
    puVar70[sVar68 - 0xd] = uVar83;
    uVar83 = puVar70[sVar68 - 6];
    puVar70[sVar68 - 0xb] = uVar84;
    uVar84 = puVar70[sVar68 - 4];
    puVar70[sVar68 - 9] = uVar86;
    uVar86 = puVar70[sVar68 - 2];
    puVar70[sVar68 - 7] = uVar87;
    puVar70[sVar68 - 5] = uVar83;
    puVar70[sVar68 - 3] = uVar84;
    puVar70[sVar68 - 1] = uVar86;
    return;
  case (undefined *)0x3e55a8:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) != 0) {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
      }
      else {
        dVar80 = *(double *)(lVar75 + 0x4880);
        pcVar33 = sb[1].p;
        dVar82 = (double)sb->fill;
        sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
        sb->p = (char *)((double)sb->p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4890);
        sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
        sb->fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48a0);
        dVar82 = (double)sb[2].size;
        pcVar33 = sb[2].p;
        sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
        sb[1].size = (size_t)((double)sb[1].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48b0);
        sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
        sb[2].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x48c0);
        dVar80 = (double)sb[2].fill;
        dVar79 = (double)sb[3].size;
        sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
        sb[2].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x48d0);
        sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
        sb[3].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48e0);
        pcVar33 = sb[5].p;
        dVar82 = (double)sb[4].fill;
        sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
        sb[4].p = (char *)((double)sb[4].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48f0);
        sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
        sb[4].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4900);
        dVar82 = (double)sb[6].size;
        pcVar33 = sb[6].p;
        sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
        sb[5].size = (size_t)((double)sb[5].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4910);
        sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
        sb[6].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x4920);
        dVar80 = (double)sb[6].fill;
        dVar79 = (double)sb[7].size;
        sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
        sb[6].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x4930);
        sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
        sb[7].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4940);
        pcVar33 = sb[9].p;
        dVar82 = (double)sb[8].fill;
        sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
        sb[8].p = (char *)((double)sb[8].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4950);
        sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
        sb[8].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4960);
        dVar82 = (double)sb[10].size;
        pcVar33 = sb[10].p;
        sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
        sb[9].size = (size_t)((double)sb[9].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4970);
        sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
        sb[10].p = (char *)((double)pcVar33 * dVar80);
      }
    }
    if (iVar32 == 0) {
      lVar73 = lVar73 + lVar40;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 1;
    }
    lVar40 = source_size + (ulong)(iVar32 != 0) * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (400 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = ((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                           pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                         pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                       pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) + pdVar34[8] * pdVar42[8]
                     ) - pdVar34[9] * pdVar42[9]) + pdVar34[10] * pdVar42[10]) -
                  pdVar34[0xb] * pdVar42[0xb]) + pdVar34[0xc] * pdVar42[0xc]) -
                pdVar34[0xd] * pdVar42[0xd]) + pdVar34[0xe] * pdVar42[0xe]) -
               pdVar34[0xf] * pdVar42[0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          iVar32 = (int)dVar80;
        }
        else {
          iVar32 = 0x8000;
        }
      }
      else {
        iVar32 = 0x7fff;
      }
      pdVar42 = pdVar42 + 0x80;
      pdVar34 = pdVar34 + 0x40;
      *(undefined1 *)(lVar73 + lVar40) =
           *(undefined1 *)(*(long *)(source_size + 0x4ab0) + (long)((iVar32 << 0x10) >> 0x13));
      lVar40 = lVar40 + 2;
    } while ((int)lVar40 != 8);
    dVar80 = *(double *)(lVar75 + 0x410) * pdVar77[0x102] +
             pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
             pdVar77[0x104] * *(double *)(lVar75 + 0x420) +
             pdVar77[0x106] * *(double *)(lVar75 + 0x430) +
             pdVar77[0x108] * *(double *)(lVar75 + 0x440) +
             pdVar77[0x10a] * *(double *)(lVar75 + 0x450) +
             pdVar77[0x10c] * *(double *)(lVar75 + 0x460) +
             pdVar77[0x10e] * *(double *)(lVar75 + 0x470);
    if (dVar80 <= 32767.0) {
      if (-32768.0 <= dVar80) {
        iVar32 = (int)dVar80;
      }
      else {
        iVar32 = 0x8000;
      }
    }
    else {
      iVar32 = 0x7fff;
    }
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 399) - lVar49) * 8);
    lVar40 = 0x600;
    *(undefined1 *)(lVar73 + 8) =
         *(undefined1 *)(*(long *)(source_size + 0x4ab0) + (long)((iVar32 << 0x10) >> 0x13));
    puVar76 = (undefined1 *)(lVar73 + 10);
    do {
      pdVar34 = (double *)((long)pdVar77 + lVar40);
      dVar80 = ((((((((((((((-(pdVar42[-1] * pdVar34[1]) - *pdVar42 * *pdVar34) -
                           pdVar34[2] * pdVar42[-2]) - pdVar34[3] * pdVar42[-3]) -
                         pdVar34[4] * pdVar42[-4]) - pdVar34[5] * pdVar42[-5]) -
                       pdVar34[6] * pdVar42[-6]) - pdVar34[7] * pdVar42[-7]) -
                     pdVar34[8] * pdVar42[-8]) - pdVar34[9] * pdVar42[-9]) -
                   pdVar34[10] * pdVar42[-10]) - pdVar34[0xb] * pdVar42[-0xb]) -
                 pdVar34[0xc] * pdVar42[-0xc]) - pdVar34[0xd] * pdVar42[-0xd]) -
               pdVar34[0xe] * pdVar42[-0xe]) - pdVar34[0xf] * pdVar42[-0xf];
      if (dVar80 <= 32767.0) {
        if (-32768.0 <= dVar80) {
          iVar32 = (int)dVar80;
        }
        else {
          iVar32 = 0x8000;
        }
      }
      else {
        iVar32 = 0x7fff;
      }
      lVar40 = lVar40 + -0x200;
      pdVar42 = pdVar42 + -0x80;
      *puVar76 = *(undefined1 *)(*(long *)(source_size + 0x4ab0) + (long)((iVar32 << 0x10) >> 0x13))
      ;
      puVar76 = puVar76 + 2;
    } while ((int)lVar40 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x10;
    }
    return;
  case (undefined *)0x3e5a78:
    lVar73 = tpidr_el0;
    lVar40 = *(long *)(lVar73 + 0x28);
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar75 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = &stack0xffffffffffffffa8;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[2][1])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar75;
    *puVar70 = uVar87;
    puVar70[1] = uVar90;
    puVar70[2] = uVar91;
    puVar70[3] = uVar93;
    puVar70[4] = uVar94;
    puVar70[5] = uVar97;
    puVar70[6] = uVar98;
    puVar70[7] = uVar100;
    (((mpg123_handle *)source)->buffer).fill = lVar75 + 8;
    if (*(long *)(lVar73 + 0x28) != lVar40) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  case (undefined *)0x3e5b50:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[2][1])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar83 = puVar70[sVar68 - 0xe];
    uVar84 = puVar70[sVar68 - 0xc];
    uVar86 = puVar70[sVar68 - 10];
    puVar70[sVar68 - 0xf] = puVar70[sVar68 - 0x10];
    uVar87 = puVar70[sVar68 - 8];
    puVar70[sVar68 - 0xd] = uVar83;
    uVar83 = puVar70[sVar68 - 6];
    puVar70[sVar68 - 0xb] = uVar84;
    uVar84 = puVar70[sVar68 - 4];
    puVar70[sVar68 - 9] = uVar86;
    uVar86 = puVar70[sVar68 - 2];
    puVar70[sVar68 - 7] = uVar87;
    puVar70[sVar68 - 5] = uVar83;
    puVar70[sVar68 - 3] = uVar84;
    puVar70[sVar68 - 1] = uVar86;
    return;
  case (undefined *)0x3e5bd8:
    lVar73 = tpidr_el0;
    lVar40 = *(long *)(lVar73 + 0x28);
    psVar3 = &(((mpg123_handle *)source)->buffer).fill;
    sVar68 = *psVar3;
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (((mpg123_handle *)source)->buffer).data = auStack_258;
    *psVar3 = 0;
    iVar32 = INT123_synth_ntom_8bit((double *)sb,0,(mpg123_handle *)source,1);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    uVar39 = 0;
    if (1 < *psVar3) {
      uVar43 = 0;
      puVar45 = auStack_258;
      do {
        puVar70[uVar43 + sVar68] = *puVar45;
        uVar43 = uVar43 + 1;
        uVar39 = *psVar3 >> 1;
        puVar45 = puVar45 + 2;
      } while (uVar43 < uVar39);
    }
    *psVar3 = uVar39 + sVar68;
    if (*(long *)(lVar73 + 0x28) != lVar40) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar32);
    }
    return;
  case (undefined *)0x3e5ca8:
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *(long *)(source_size + 0xb468);
    if (*(int *)(source_size + 0x4878) != 0) {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
      }
      else {
        dVar80 = *(double *)(lVar75 + 0x4880);
        pcVar33 = sb[1].p;
        dVar82 = (double)sb->fill;
        sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
        sb->p = (char *)((double)sb->p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4890);
        sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
        sb->fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48a0);
        dVar82 = (double)sb[2].size;
        pcVar33 = sb[2].p;
        sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
        sb[1].size = (size_t)((double)sb[1].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48b0);
        sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
        sb[2].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x48c0);
        dVar80 = (double)sb[2].fill;
        dVar79 = (double)sb[3].size;
        sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
        sb[2].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x48d0);
        sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
        sb[3].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48e0);
        pcVar33 = sb[5].p;
        dVar82 = (double)sb[4].fill;
        sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
        sb[4].p = (char *)((double)sb[4].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48f0);
        sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
        sb[4].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4900);
        dVar82 = (double)sb[6].size;
        pcVar33 = sb[6].p;
        sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
        sb[5].size = (size_t)((double)sb[5].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4910);
        sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
        sb[6].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x4920);
        dVar80 = (double)sb[6].fill;
        dVar79 = (double)sb[7].size;
        sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
        sb[6].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x4930);
        sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
        sb[7].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4940);
        pcVar33 = sb[9].p;
        dVar82 = (double)sb[8].fill;
        sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
        sb[8].p = (char *)((double)sb[8].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4950);
        sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
        sb[8].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4960);
        dVar82 = (double)sb[10].size;
        pcVar33 = sb[10].p;
        sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
        sb[9].size = (size_t)((double)sb[9].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4970);
        sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
        sb[10].p = (char *)((double)pcVar33 * dVar80);
      }
    }
    if (iVar32 == 0) {
      puVar76 = (undefined1 *)(lVar73 + lVar40);
      uVar51 = *(int *)(source_size + 0x485c) + 0xf;
      uVar67 = uVar51 & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
      uVar47 = *(undefined8 *)(source_size + 0x91c0);
      plVar48 = (long *)(source_size + 0x4830);
      *(undefined8 *)(source_size + 0x91c8) = uVar47;
    }
    else {
      uVar47 = *(undefined8 *)(source_size + 0x91c8);
      uVar67 = *(uint *)(source_size + 0x485c);
      puVar76 = (undefined1 *)(lVar73 + lVar40 + 1);
      plVar48 = (long *)(source_size + 0x4840);
      uVar51 = uVar67;
    }
    if ((uVar51 & 1) == 0) {
      pdVar77 = (double *)plVar48[1];
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*plVar48 + uVar39),(double *)((long)pdVar77 + uVar39 + 8),(double *)sb
                  );
    }
    else {
      pdVar77 = (double *)*plVar48;
      INT123_dct64((double *)(plVar48[1] + (ulong)(uVar67 + 1 & 0xf) * 8),pdVar77 + (int)uVar67,
                   (double *)sb);
    }
    lVar73 = *(long *)(source_size + 0x4870);
    piVar78 = (int *)(source_size + 0x91d0);
    uVar53 = *(undefined8 *)piVar78;
    iVar60 = 0x10;
    pdVar42 = (double *)(lVar73 + (long)(int)uVar67 * -8 + 0x80);
    uVar51 = (int)uVar53 + (int)uVar47;
    pdVar34 = pdVar77;
    do {
      uVar62 = uVar51;
      if (0x7fff < (int)uVar51) {
        iVar37 = uVar51 + 0x8000;
        uVar62 = 0xffff0000;
        if (-0x10000 < (int)~uVar51) {
          uVar62 = ~uVar51;
        }
        uVar62 = iVar37 + uVar62;
        dVar80 = ((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                             pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                           pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                         pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) +
                       pdVar34[8] * pdVar42[8]) - pdVar34[9] * pdVar42[9]) +
                     pdVar34[10] * pdVar42[10]) - pdVar34[0xb] * pdVar42[0xb]) +
                   pdVar34[0xc] * pdVar42[0xc]) - pdVar34[0xd] * pdVar42[0xd]) +
                 pdVar34[0xe] * pdVar42[0xe]) - pdVar34[0xf] * pdVar42[0xf];
        puVar55 = puVar76;
        do {
          if (dVar80 <= 32767.0) {
            iVar38 = (int)dVar80;
            if (dVar80 < -32768.0) {
              iVar38 = 0x8000;
            }
          }
          else {
            iVar38 = 0x7fff;
          }
          iVar37 = iVar37 + -0x8000;
          *puVar55 = *(undefined1 *)
                      (*(long *)(source_size + 0x4ab0) + (long)((iVar38 << 0x10) >> 0x13));
          puVar55 = puVar55 + 2;
        } while (0xffff < iVar37);
        uVar53 = *(undefined8 *)piVar78;
        puVar76 = puVar76 + (ulong)(uVar62 >> 0xe & 0x3fffe) + 2;
        uVar62 = (uVar51 - 0x8000) - (uVar62 & 0xffff8000);
      }
      pdVar34 = pdVar34 + 0x10;
      iVar60 = iVar60 + -1;
      pdVar42 = pdVar42 + 0x20;
      uVar51 = (int)uVar53 + uVar62;
    } while (iVar60 != 0);
    lVar40 = lVar73 + (0x1f0 - (long)(int)uVar67) * 8;
    if (0x7fff < (int)uVar51) {
      uVar65 = 0xffff0000;
      if (-0x10000 < (int)~uVar51) {
        uVar65 = ~uVar51;
      }
      uVar65 = uVar65 + uVar51 + 0x8000;
      dVar80 = *(double *)(lVar40 + 0x110) * pdVar77[0x102] +
               pdVar77[0x100] * *(double *)(lVar73 + (0x210 - (long)(int)uVar67) * 8) +
               pdVar77[0x104] * *(double *)(lVar40 + 0x120) +
               pdVar77[0x106] * *(double *)(lVar40 + 0x130) +
               pdVar77[0x108] * *(double *)(lVar40 + 0x140) +
               pdVar77[0x10a] * *(double *)(lVar40 + 0x150) +
               pdVar77[0x10c] * *(double *)(lVar40 + 0x160) +
               pdVar77[0x10e] * *(double *)(lVar40 + 0x170);
      iVar60 = (int)uVar53 + uVar62 + 0x8000;
      puVar55 = puVar76;
      do {
        if (dVar80 <= 32767.0) {
          iVar37 = (int)dVar80;
          if (dVar80 < -32768.0) {
            iVar37 = 0x8000;
          }
        }
        else {
          iVar37 = 0x7fff;
        }
        iVar60 = iVar60 + -0x8000;
        *puVar55 = *(undefined1 *)
                    (*(long *)(source_size + 0x4ab0) + (long)((iVar37 << 0x10) >> 0x13));
        puVar55 = puVar55 + 2;
      } while (0xffff < iVar60);
      uVar51 = (uVar51 - 0x8000) - (uVar65 & 0xffff8000);
      puVar76 = puVar76 + ((uVar65 >> 0xe & 0x3fffe) + 2);
    }
    iVar60 = 0xf;
    lVar40 = lVar40 + (long)(int)(uVar67 << 1) * 8;
    pdVar42 = pdVar77 + 0xf0;
    pdVar77 = pdVar77 + 0x100;
    do {
      pdVar34 = pdVar42;
      uVar51 = *piVar78 + uVar51;
      puVar55 = puVar76;
      if (0x7fff < (int)uVar51) {
        uVar67 = 0xffff0000;
        if (-0x10000 < (int)~uVar51) {
          uVar67 = ~uVar51;
        }
        uVar67 = uVar67 + uVar51 + 0x8000;
        dVar80 = ((((((((((((((-(*(double *)(lVar40 + -0x10) * pdVar77[-0xf]) -
                              *(double *)(lVar40 + -8) * *pdVar34) -
                             pdVar77[-0xe] * *(double *)(lVar40 + -0x18)) -
                            pdVar77[-0xd] * *(double *)(lVar40 + -0x20)) -
                           pdVar77[-0xc] * *(double *)(lVar40 + -0x28)) -
                          pdVar77[-0xb] * *(double *)(lVar40 + -0x30)) -
                         pdVar77[-10] * *(double *)(lVar40 + -0x38)) -
                        pdVar77[-9] * *(double *)(lVar40 + -0x40)) -
                       pdVar77[-8] * *(double *)(lVar40 + -0x48)) -
                      pdVar77[-7] * *(double *)(lVar40 + -0x50)) -
                     pdVar77[-6] * *(double *)(lVar40 + -0x58)) -
                    pdVar77[-5] * *(double *)(lVar40 + -0x60)) -
                   pdVar77[-4] * *(double *)(lVar40 + -0x68)) -
                  pdVar77[-3] * *(double *)(lVar40 + -0x70)) -
                 pdVar77[-2] * *(double *)(lVar40 + -0x78)) -
                 pdVar77[-1] * *(double *)(lVar40 + -0x80);
        puVar55 = puVar76 + (ulong)(uVar67 >> 0xe & 0x3fffe) + 2;
        iVar37 = uVar51 + 0x8000;
        do {
          if (dVar80 <= 32767.0) {
            iVar38 = (int)dVar80;
            if (dVar80 < -32768.0) {
              iVar38 = 0x8000;
            }
          }
          else {
            iVar38 = 0x7fff;
          }
          iVar37 = iVar37 + -0x8000;
          *puVar76 = *(undefined1 *)
                      (*(long *)(source_size + 0x4ab0) + (long)((iVar38 << 0x10) >> 0x13));
          puVar76 = puVar76 + 2;
        } while (0xffff < iVar37);
        uVar51 = (uVar51 - 0x8000) - (uVar67 & 0xffff8000);
      }
      iVar60 = iVar60 + -1;
      lVar40 = lVar40 + -0x100;
      pdVar42 = pdVar34 + -0x10;
      puVar76 = puVar55;
      pdVar77 = pdVar34;
    } while (iVar60 != 0);
    *(long *)(source_size + (long)iVar32 * 8 + 0x91c0) = (long)(int)uVar51;
    if (noquiet != 0) {
      *(long *)(source_size + 0xb468) =
           (long)(puVar55 + (-*(long *)(source_size + 0xb458) - (ulong)(iVar32 != 0)));
    }
    return;
  case (undefined *)0x3e62cc:
    psVar3 = &(((mpg123_handle *)source)->buffer).fill;
    sVar68 = *psVar3;
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    INT123_synth_ntom_8bit((double *)sb,0,(mpg123_handle *)source,1);
    if (1 < *psVar3 - sVar68) {
      uVar39 = 0;
      puVar70 = puVar70 + sVar68;
      do {
        uVar39 = uVar39 + 1;
        puVar70[1] = *puVar70;
        puVar70 = puVar70 + 2;
      } while (uVar39 < *psVar3 - sVar68 >> 1);
    }
    return;
  case (undefined *)0x3e634c:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) != 0) {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
      }
      else {
        dVar80 = *(double *)(lVar75 + 0x4880);
        pcVar33 = sb[1].p;
        dVar82 = (double)sb->fill;
        sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
        sb->p = (char *)((double)sb->p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4890);
        sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
        sb->fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48a0);
        dVar82 = (double)sb[2].size;
        pcVar33 = sb[2].p;
        sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
        sb[1].size = (size_t)((double)sb[1].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48b0);
        sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
        sb[2].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x48c0);
        dVar80 = (double)sb[2].fill;
        dVar79 = (double)sb[3].size;
        sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
        sb[2].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x48d0);
        sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
        sb[3].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48e0);
        pcVar33 = sb[5].p;
        dVar82 = (double)sb[4].fill;
        sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
        sb[4].p = (char *)((double)sb[4].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48f0);
        sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
        sb[4].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4900);
        dVar82 = (double)sb[6].size;
        pcVar33 = sb[6].p;
        sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
        sb[5].size = (size_t)((double)sb[5].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4910);
        sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
        sb[6].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x4920);
        dVar80 = (double)sb[6].fill;
        dVar79 = (double)sb[7].size;
        sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
        sb[6].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x4930);
        sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
        sb[7].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4940);
        pcVar33 = sb[9].p;
        dVar82 = (double)sb[8].fill;
        sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
        sb[8].p = (char *)((double)sb[8].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4950);
        sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
        sb[8].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4960);
        dVar82 = (double)sb[10].size;
        pcVar33 = sb[10].p;
        sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
        sb[9].size = (size_t)((double)sb[9].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4970);
        sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
        sb[10].p = (char *)((double)pcVar33 * dVar80);
      }
    }
    if (iVar32 == 0) {
      lVar73 = lVar73 + lVar40;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 8;
    }
    lVar40 = source_size + (ulong)(iVar32 != 0) * 0x10;
    if ((uVar67 & 1) == 0) {
      lVar75 = *(long *)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),(double *)(lVar75 + uVar39 + 8),
                   (double *)sb);
    }
    else {
      lVar75 = *(long *)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   (double *)(lVar75 + (long)(int)uVar67 * 8),(double *)sb);
    }
    lVar49 = *(long *)(source_size + 0x4870);
    lVar46 = (long)(int)uVar67;
    lVar40 = 0;
    lVar41 = lVar49 + (0x1f0 - lVar46) * 8;
    pdVar77 = (double *)(lVar49 + (long)(int)uVar67 * -8 + 0x80);
    do {
      pdVar4 = (double *)(lVar75 + lVar40 * 8);
      dVar80 = *pdVar77;
      pdVar12 = pdVar77 + 1;
      pdVar42 = pdVar77 + 2;
      pdVar5 = pdVar77 + 3;
      pdVar34 = pdVar77 + 4;
      pdVar6 = pdVar77 + 5;
      pdVar66 = pdVar77 + 6;
      pdVar13 = pdVar77 + 7;
      pdVar64 = pdVar77 + 8;
      pdVar14 = pdVar77 + 9;
      pdVar36 = pdVar77 + 10;
      pdVar15 = pdVar77 + 0xb;
      pdVar1 = pdVar77 + 0xc;
      pdVar16 = pdVar77 + 0xd;
      pdVar2 = pdVar77 + 0xe;
      pdVar17 = pdVar77 + 0xf;
      pdVar77 = pdVar77 + 0x20;
      *(double *)(lVar73 + lVar40) =
           (((((((((((((((dVar80 * *pdVar4 - *pdVar12 * pdVar4[1]) + pdVar4[2] * *pdVar42) -
                       pdVar4[3] * *pdVar5) + pdVar4[4] * *pdVar34) - pdVar4[5] * *pdVar6) +
                    pdVar4[6] * *pdVar66) - pdVar4[7] * *pdVar13) + pdVar4[8] * *pdVar64) -
                 pdVar4[9] * *pdVar14) + pdVar4[10] * *pdVar36) - pdVar4[0xb] * *pdVar15) +
              pdVar4[0xc] * *pdVar1) - pdVar4[0xd] * *pdVar16) + pdVar4[0xe] * *pdVar2) -
           pdVar4[0xf] * *pdVar17) * 3.0517578125e-05;
      lVar40 = lVar40 + 0x10;
    } while ((int)lVar40 != 0x100);
    pdVar77 = (double *)(lVar49 + (((long)(int)(uVar67 << 1) + 0x1ef) - lVar46) * 8);
    lVar40 = 0x780;
    *(double *)(lVar73 + 0x100) =
         (*(double *)(lVar41 + 0x110) * *(double *)(lVar75 + 0x810) +
          *(double *)(lVar75 + 0x800) * *(double *)(lVar49 + (0x210 - lVar46) * 8) +
          *(double *)(lVar75 + 0x820) * *(double *)(lVar41 + 0x120) +
          *(double *)(lVar75 + 0x830) * *(double *)(lVar41 + 0x130) +
          *(double *)(lVar75 + 0x840) * *(double *)(lVar41 + 0x140) +
          *(double *)(lVar75 + 0x850) * *(double *)(lVar41 + 0x150) +
          *(double *)(lVar75 + 0x860) * *(double *)(lVar41 + 0x160) +
         *(double *)(lVar75 + 0x870) * *(double *)(lVar41 + 0x170)) * 3.0517578125e-05;
    pdVar42 = (double *)(lVar73 + 0x110);
    do {
      pdVar5 = (double *)(lVar75 + lVar40);
      pdVar34 = pdVar77 + -1;
      dVar80 = *pdVar77;
      pdVar66 = pdVar77 + -3;
      pdVar6 = pdVar77 + -2;
      lVar40 = lVar40 + -0x80;
      pdVar64 = pdVar77 + -5;
      pdVar13 = pdVar77 + -4;
      pdVar36 = pdVar77 + -7;
      pdVar14 = pdVar77 + -6;
      pdVar1 = pdVar77 + -9;
      pdVar15 = pdVar77 + -8;
      pdVar2 = pdVar77 + -0xb;
      pdVar16 = pdVar77 + -10;
      pdVar4 = pdVar77 + -0xd;
      pdVar17 = pdVar77 + -0xc;
      pdVar12 = pdVar77 + -0xf;
      pdVar18 = pdVar77 + -0xe;
      pdVar77 = pdVar77 + -0x20;
      *pdVar42 = (((((((((((((((-(*pdVar34 * pdVar5[1]) - dVar80 * *pdVar5) - pdVar5[2] * *pdVar6) -
                             pdVar5[3] * *pdVar66) - pdVar5[4] * *pdVar13) - pdVar5[5] * *pdVar64) -
                          pdVar5[6] * *pdVar14) - pdVar5[7] * *pdVar36) - pdVar5[8] * *pdVar15) -
                       pdVar5[9] * *pdVar1) - pdVar5[10] * *pdVar16) - pdVar5[0xb] * *pdVar2) -
                    pdVar5[0xc] * *pdVar17) - pdVar5[0xd] * *pdVar4) - pdVar5[0xe] * *pdVar18) -
                 pdVar5[0xf] * *pdVar12) * 3.0517578125e-05;
      pdVar42 = pdVar42 + 2;
    } while ((int)lVar40 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x200;
    }
    return;
  case (undefined *)0x3e6774:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar73 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = (uchar *)auStack_240;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[0][2])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar73;
    *(undefined8 *)puVar70 = auStack_240[0];
    *(undefined8 *)(puVar70 + 8) = uStack_230;
    *(undefined8 *)(puVar70 + 0x10) = uStack_220;
    *(undefined8 *)(puVar70 + 0x18) = uStack_210;
    *(undefined8 *)(puVar70 + 0x20) = uStack_200;
    *(undefined8 *)(puVar70 + 0x28) = uStack_1f0;
    *(undefined8 *)(puVar70 + 0x30) = uStack_1e0;
    *(undefined8 *)(puVar70 + 0x38) = uStack_1d0;
    *(undefined8 *)(puVar70 + 0x40) = uStack_1c0;
    *(undefined8 *)(puVar70 + 0x48) = uStack_1b0;
    *(undefined8 *)(puVar70 + 0x50) = uStack_1a0;
    *(undefined8 *)(puVar70 + 0x58) = uStack_190;
    *(undefined8 *)(puVar70 + 0x60) = uStack_180;
    *(undefined8 *)(puVar70 + 0x68) = uStack_170;
    *(undefined8 *)(puVar70 + 0x70) = uStack_160;
    *(undefined8 *)(puVar70 + 0x78) = uStack_150;
    *(ulong *)(puVar70 + 0x80) = CONCAT44(uStack_13c,uStack_140);
    *(ulong *)(puVar70 + 0x88) = CONCAT44(uStack_12c,uStack_130);
    *(ulong *)(puVar70 + 0x90) = CONCAT44(uStack_11c,uStack_120);
    *(ulong *)(puVar70 + 0x98) = CONCAT44(uStack_10c,uStack_110);
    *(ulong *)(puVar70 + 0xa0) = CONCAT44(uStack_fc,uStack_100);
    *(ulong *)(puVar70 + 0xa8) = CONCAT44(uStack_ec,uStack_f0);
    *(ulong *)(puVar70 + 0xb0) = CONCAT44(uStack_dc,uStack_e0);
    *(ulong *)(puVar70 + 0xb8) = CONCAT44(uStack_cc,uStack_d0);
    *(ulong *)(puVar70 + 0xc0) =
         CONCAT26(uStack_ba,CONCAT24(uStack_bc,CONCAT22(uStack_be,uStack_c0)));
    *(ulong *)(puVar70 + 200) =
         CONCAT26(uStack_aa,CONCAT24(uStack_ac,CONCAT22(uStack_ae,uStack_b0)));
    *(ulong *)(puVar70 + 0xd0) =
         CONCAT26(uStack_9a,CONCAT24(uStack_9c,CONCAT22(uStack_9e,uStack_a0)));
    *(ulong *)(puVar70 + 0xd8) =
         CONCAT26(uStack_8a,CONCAT24(uStack_8c,CONCAT22(uStack_8e,uStack_90)));
    *(ulong *)(puVar70 + 0xe0) =
         CONCAT17(uStack_79,
                  CONCAT16(uStack_7a,
                           CONCAT15(uStack_7b,
                                    CONCAT14(uStack_7c,
                                             CONCAT13(uStack_7d,
                                                      CONCAT12(uStack_7e,
                                                               CONCAT11(uStack_7f,uStack_80)))))));
    *(ulong *)(puVar70 + 0xe8) =
         CONCAT17(uStack_69,
                  CONCAT16(uStack_6a,
                           CONCAT15(uStack_6b,
                                    CONCAT14(uStack_6c,
                                             CONCAT13(uStack_6d,
                                                      CONCAT12(uStack_6e,
                                                               CONCAT11(uStack_6f,uStack_70)))))));
    *(undefined8 *)(puVar70 + 0xf0) = in_stack_ffffffffffffffa0;
    *(undefined8 *)(puVar70 + 0xf8) = in_stack_ffffffffffffffb0;
    (((mpg123_handle *)source)->buffer).fill = lVar73 + 0x100;
    return;
  case (undefined *)0x3e68ec:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[0][2])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    *(undefined8 *)(puVar70 + (sVar68 - 0x1f8)) = *(undefined8 *)(puVar70 + (sVar68 - 0x200));
    *(undefined8 *)(puVar70 + (sVar68 - 0x1e8)) = *(undefined8 *)(puVar70 + (sVar68 - 0x1f0));
    *(undefined8 *)(puVar70 + (sVar68 - 0x1d8)) = *(undefined8 *)(puVar70 + (sVar68 - 0x1e0));
    *(undefined8 *)(puVar70 + (sVar68 - 0x1c8)) = *(undefined8 *)(puVar70 + (sVar68 - 0x1d0));
    *(undefined8 *)(puVar70 + (sVar68 - 0x1b8)) = *(undefined8 *)(puVar70 + (sVar68 - 0x1c0));
    *(undefined8 *)(puVar70 + (sVar68 - 0x1a8)) = *(undefined8 *)(puVar70 + (sVar68 - 0x1b0));
    *(undefined8 *)(puVar70 + (sVar68 - 0x198)) = *(undefined8 *)(puVar70 + (sVar68 - 0x1a0));
    *(undefined8 *)(puVar70 + (sVar68 - 0x188)) = *(undefined8 *)(puVar70 + (sVar68 - 400));
    *(undefined8 *)(puVar70 + (sVar68 - 0x178)) = *(undefined8 *)(puVar70 + (sVar68 - 0x180));
    *(undefined8 *)(puVar70 + (sVar68 - 0x168)) = *(undefined8 *)(puVar70 + (sVar68 - 0x170));
    *(undefined8 *)(puVar70 + (sVar68 - 0x158)) = *(undefined8 *)(puVar70 + (sVar68 - 0x160));
    *(undefined8 *)(puVar70 + (sVar68 - 0x148)) = *(undefined8 *)(puVar70 + (sVar68 - 0x150));
    *(undefined8 *)(puVar70 + (sVar68 - 0x138)) = *(undefined8 *)(puVar70 + (sVar68 - 0x140));
    *(undefined8 *)(puVar70 + (sVar68 - 0x128)) = *(undefined8 *)(puVar70 + (sVar68 - 0x130));
    *(undefined8 *)(puVar70 + (sVar68 - 0x118)) = *(undefined8 *)(puVar70 + (sVar68 - 0x120));
    *(undefined8 *)(puVar70 + (sVar68 - 0x108)) = *(undefined8 *)(puVar70 + (sVar68 - 0x110));
    uVar53 = *(undefined8 *)(puVar70 + (sVar68 - 0xf0));
    uVar56 = *(undefined8 *)(puVar70 + (sVar68 - 0xe0));
    uVar61 = *(undefined8 *)(puVar70 + (sVar68 - 0xd0));
    *(undefined8 *)(puVar70 + (sVar68 - 0xf8)) = *(undefined8 *)(puVar70 + (sVar68 - 0x100));
    uVar47 = *(undefined8 *)(puVar70 + (sVar68 - 0xc0));
    *(undefined8 *)(puVar70 + (sVar68 - 0xe8)) = uVar53;
    uVar53 = *(undefined8 *)(puVar70 + (sVar68 - 0xb0));
    *(undefined8 *)(puVar70 + (sVar68 - 0xd8)) = uVar56;
    uVar56 = *(undefined8 *)(puVar70 + (sVar68 - 0xa0));
    *(undefined8 *)(puVar70 + (sVar68 - 200)) = uVar61;
    uVar61 = *(undefined8 *)(puVar70 + (sVar68 - 0x90));
    *(undefined8 *)(puVar70 + (sVar68 - 0xb8)) = uVar47;
    uVar47 = *(undefined8 *)(puVar70 + (sVar68 - 0x80));
    *(undefined8 *)(puVar70 + (sVar68 - 0xa8)) = uVar53;
    uVar53 = *(undefined8 *)(puVar70 + (sVar68 - 0x70));
    *(undefined8 *)(puVar70 + (sVar68 - 0x98)) = uVar56;
    uVar56 = *(undefined8 *)(puVar70 + (sVar68 - 0x60));
    *(undefined8 *)(puVar70 + (sVar68 - 0x88)) = uVar61;
    uVar61 = *(undefined8 *)(puVar70 + (sVar68 - 0x50));
    *(undefined8 *)(puVar70 + (sVar68 - 0x78)) = uVar47;
    uVar47 = *(undefined8 *)(puVar70 + (sVar68 - 0x40));
    *(undefined8 *)(puVar70 + (sVar68 - 0x68)) = uVar53;
    uVar53 = *(undefined8 *)(puVar70 + (sVar68 - 0x30));
    *(undefined8 *)(puVar70 + (sVar68 - 0x58)) = uVar56;
    uVar56 = *(undefined8 *)(puVar70 + (sVar68 - 0x20));
    *(undefined8 *)(puVar70 + (sVar68 - 0x48)) = uVar61;
    uVar61 = *(undefined8 *)(puVar70 + (sVar68 - 0x10));
    *(undefined8 *)(puVar70 + (sVar68 - 0x38)) = uVar47;
    *(undefined8 *)(puVar70 + (sVar68 - 0x28)) = uVar53;
    *(undefined8 *)(puVar70 + (sVar68 - 0x18)) = uVar56;
    *(undefined8 *)(puVar70 + (sVar68 - 8)) = uVar61;
    return;
  case (undefined *)0x3e6ab4:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) != 0) {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
      }
      else {
        dVar80 = *(double *)(lVar75 + 0x4880);
        pcVar33 = sb[1].p;
        dVar82 = (double)sb->fill;
        sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
        sb->p = (char *)((double)sb->p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4890);
        sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
        sb->fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48a0);
        dVar82 = (double)sb[2].size;
        pcVar33 = sb[2].p;
        sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
        sb[1].size = (size_t)((double)sb[1].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48b0);
        sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
        sb[2].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x48c0);
        dVar80 = (double)sb[2].fill;
        dVar79 = (double)sb[3].size;
        sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
        sb[2].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x48d0);
        sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
        sb[3].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48e0);
        pcVar33 = sb[5].p;
        dVar82 = (double)sb[4].fill;
        sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
        sb[4].p = (char *)((double)sb[4].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48f0);
        sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
        sb[4].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4900);
        dVar82 = (double)sb[6].size;
        pcVar33 = sb[6].p;
        sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
        sb[5].size = (size_t)((double)sb[5].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4910);
        sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
        sb[6].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x4920);
        dVar80 = (double)sb[6].fill;
        dVar79 = (double)sb[7].size;
        sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
        sb[6].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x4930);
        sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
        sb[7].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4940);
        pcVar33 = sb[9].p;
        dVar82 = (double)sb[8].fill;
        sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
        sb[8].p = (char *)((double)sb[8].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4950);
        sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
        sb[8].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4960);
        dVar82 = (double)sb[10].size;
        pcVar33 = sb[10].p;
        sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
        sb[9].size = (size_t)((double)sb[9].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4970);
        sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
        sb[10].p = (char *)((double)pcVar33 * dVar80);
      }
    }
    if (iVar32 == 0) {
      lVar73 = lVar73 + lVar40;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 8;
    }
    lVar40 = source_size + (ulong)(iVar32 != 0) * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (0x1d0 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = *pdVar42;
      pdVar5 = pdVar42 + 1;
      pdVar66 = pdVar42 + 2;
      pdVar6 = pdVar42 + 3;
      pdVar64 = pdVar42 + 4;
      pdVar13 = pdVar42 + 5;
      pdVar36 = pdVar42 + 6;
      pdVar14 = pdVar42 + 7;
      pdVar1 = pdVar42 + 8;
      pdVar15 = pdVar42 + 9;
      pdVar2 = pdVar42 + 10;
      pdVar16 = pdVar42 + 0xb;
      pdVar4 = pdVar42 + 0xc;
      pdVar17 = pdVar42 + 0xd;
      pdVar12 = pdVar42 + 0xe;
      pdVar18 = pdVar42 + 0xf;
      pdVar42 = pdVar42 + 0x40;
      *(double *)(lVar73 + lVar40) =
           (((((((((((((((dVar80 * *pdVar34 - *pdVar5 * pdVar34[1]) + pdVar34[2] * *pdVar66) -
                       pdVar34[3] * *pdVar6) + pdVar34[4] * *pdVar64) - pdVar34[5] * *pdVar13) +
                    pdVar34[6] * *pdVar36) - pdVar34[7] * *pdVar14) + pdVar34[8] * *pdVar1) -
                 pdVar34[9] * *pdVar15) + pdVar34[10] * *pdVar2) - pdVar34[0xb] * *pdVar16) +
              pdVar34[0xc] * *pdVar4) - pdVar34[0xd] * *pdVar17) + pdVar34[0xe] * *pdVar12) -
           pdVar34[0xf] * *pdVar18) * 3.0517578125e-05;
      lVar40 = lVar40 + 0x10;
      pdVar34 = pdVar34 + 0x20;
    } while ((int)lVar40 != 0x80);
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 0x1cf) - lVar49) * 8);
    lVar40 = 0x700;
    *(double *)(lVar73 + 0x80) =
         (*(double *)(lVar75 + 0x210) * pdVar77[0x102] +
          pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
          pdVar77[0x104] * *(double *)(lVar75 + 0x220) +
          pdVar77[0x106] * *(double *)(lVar75 + 0x230) +
          pdVar77[0x108] * *(double *)(lVar75 + 0x240) +
          pdVar77[0x10a] * *(double *)(lVar75 + 0x250) +
          pdVar77[0x10c] * *(double *)(lVar75 + 0x260) +
         pdVar77[0x10e] * *(double *)(lVar75 + 0x270)) * 3.0517578125e-05;
    pdVar34 = (double *)(lVar73 + 0x90);
    do {
      pdVar6 = (double *)((long)pdVar77 + lVar40);
      pdVar66 = pdVar42 + -1;
      dVar80 = *pdVar42;
      pdVar64 = pdVar42 + -3;
      pdVar13 = pdVar42 + -2;
      lVar40 = lVar40 + -0x100;
      pdVar36 = pdVar42 + -5;
      pdVar14 = pdVar42 + -4;
      pdVar1 = pdVar42 + -7;
      pdVar15 = pdVar42 + -6;
      pdVar2 = pdVar42 + -9;
      pdVar16 = pdVar42 + -8;
      pdVar4 = pdVar42 + -0xb;
      pdVar17 = pdVar42 + -10;
      pdVar12 = pdVar42 + -0xd;
      pdVar18 = pdVar42 + -0xc;
      pdVar5 = pdVar42 + -0xf;
      pdVar19 = pdVar42 + -0xe;
      pdVar42 = pdVar42 + -0x40;
      *pdVar34 = (((((((((((((((-(*pdVar66 * pdVar6[1]) - dVar80 * *pdVar6) - pdVar6[2] * *pdVar13)
                             - pdVar6[3] * *pdVar64) - pdVar6[4] * *pdVar14) - pdVar6[5] * *pdVar36)
                          - pdVar6[6] * *pdVar15) - pdVar6[7] * *pdVar1) - pdVar6[8] * *pdVar16) -
                       pdVar6[9] * *pdVar2) - pdVar6[10] * *pdVar17) - pdVar6[0xb] * *pdVar4) -
                    pdVar6[0xc] * *pdVar18) - pdVar6[0xd] * *pdVar12) - pdVar6[0xe] * *pdVar19) -
                 pdVar6[0xf] * *pdVar5) * 3.0517578125e-05;
      pdVar34 = pdVar34 + 2;
    } while ((int)lVar40 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x100;
    }
    return;
  case (undefined *)0x3e6ee0:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar73 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = (uchar *)&uStack_140;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[1][2])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar73;
    *(ulong *)puVar70 = CONCAT44(uStack_13c,uStack_140);
    *(ulong *)(puVar70 + 8) = CONCAT44(uStack_12c,uStack_130);
    *(ulong *)(puVar70 + 0x10) = CONCAT44(uStack_11c,uStack_120);
    *(ulong *)(puVar70 + 0x18) = CONCAT44(uStack_10c,uStack_110);
    *(ulong *)(puVar70 + 0x20) = CONCAT44(uStack_fc,uStack_100);
    *(ulong *)(puVar70 + 0x28) = CONCAT44(uStack_ec,uStack_f0);
    *(ulong *)(puVar70 + 0x30) = CONCAT44(uStack_dc,uStack_e0);
    *(ulong *)(puVar70 + 0x38) = CONCAT44(uStack_cc,uStack_d0);
    *(ulong *)(puVar70 + 0x40) =
         CONCAT26(uStack_ba,CONCAT24(uStack_bc,CONCAT22(uStack_be,uStack_c0)));
    *(ulong *)(puVar70 + 0x48) =
         CONCAT26(uStack_aa,CONCAT24(uStack_ac,CONCAT22(uStack_ae,uStack_b0)));
    *(ulong *)(puVar70 + 0x50) =
         CONCAT26(uStack_9a,CONCAT24(uStack_9c,CONCAT22(uStack_9e,uStack_a0)));
    *(ulong *)(puVar70 + 0x58) =
         CONCAT26(uStack_8a,CONCAT24(uStack_8c,CONCAT22(uStack_8e,uStack_90)));
    *(ulong *)(puVar70 + 0x60) =
         CONCAT17(uStack_79,
                  CONCAT16(uStack_7a,
                           CONCAT15(uStack_7b,
                                    CONCAT14(uStack_7c,
                                             CONCAT13(uStack_7d,
                                                      CONCAT12(uStack_7e,
                                                               CONCAT11(uStack_7f,uStack_80)))))));
    *(ulong *)(puVar70 + 0x68) =
         CONCAT17(uStack_69,
                  CONCAT16(uStack_6a,
                           CONCAT15(uStack_6b,
                                    CONCAT14(uStack_6c,
                                             CONCAT13(uStack_6d,
                                                      CONCAT12(uStack_6e,
                                                               CONCAT11(uStack_6f,uStack_70)))))));
    *(undefined8 *)(puVar70 + 0x70) = in_stack_ffffffffffffffa0;
    *(undefined8 *)(puVar70 + 0x78) = in_stack_ffffffffffffffb0;
    (((mpg123_handle *)source)->buffer).fill = lVar73 + 0x80;
    return;
  case (undefined *)0x3e6fd8:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[1][2])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar53 = *(undefined8 *)(puVar70 + (sVar68 - 0xf0));
    uVar56 = *(undefined8 *)(puVar70 + (sVar68 - 0xe0));
    uVar61 = *(undefined8 *)(puVar70 + (sVar68 - 0xd0));
    *(undefined8 *)(puVar70 + (sVar68 - 0xf8)) = *(undefined8 *)(puVar70 + (sVar68 - 0x100));
    uVar47 = *(undefined8 *)(puVar70 + (sVar68 - 0xc0));
    *(undefined8 *)(puVar70 + (sVar68 - 0xe8)) = uVar53;
    uVar53 = *(undefined8 *)(puVar70 + (sVar68 - 0xb0));
    *(undefined8 *)(puVar70 + (sVar68 - 0xd8)) = uVar56;
    uVar56 = *(undefined8 *)(puVar70 + (sVar68 - 0xa0));
    *(undefined8 *)(puVar70 + (sVar68 - 200)) = uVar61;
    uVar61 = *(undefined8 *)(puVar70 + (sVar68 - 0x90));
    *(undefined8 *)(puVar70 + (sVar68 - 0xb8)) = uVar47;
    uVar47 = *(undefined8 *)(puVar70 + (sVar68 - 0x80));
    *(undefined8 *)(puVar70 + (sVar68 - 0xa8)) = uVar53;
    uVar53 = *(undefined8 *)(puVar70 + (sVar68 - 0x70));
    *(undefined8 *)(puVar70 + (sVar68 - 0x98)) = uVar56;
    uVar56 = *(undefined8 *)(puVar70 + (sVar68 - 0x60));
    *(undefined8 *)(puVar70 + (sVar68 - 0x88)) = uVar61;
    uVar61 = *(undefined8 *)(puVar70 + (sVar68 - 0x50));
    *(undefined8 *)(puVar70 + (sVar68 - 0x78)) = uVar47;
    uVar47 = *(undefined8 *)(puVar70 + (sVar68 - 0x40));
    *(undefined8 *)(puVar70 + (sVar68 - 0x68)) = uVar53;
    uVar53 = *(undefined8 *)(puVar70 + (sVar68 - 0x30));
    *(undefined8 *)(puVar70 + (sVar68 - 0x58)) = uVar56;
    uVar56 = *(undefined8 *)(puVar70 + (sVar68 - 0x20));
    *(undefined8 *)(puVar70 + (sVar68 - 0x48)) = uVar61;
    uVar61 = *(undefined8 *)(puVar70 + (sVar68 - 0x10));
    *(undefined8 *)(puVar70 + (sVar68 - 0x38)) = uVar47;
    *(undefined8 *)(puVar70 + (sVar68 - 0x28)) = uVar53;
    *(undefined8 *)(puVar70 + (sVar68 - 0x18)) = uVar56;
    *(undefined8 *)(puVar70 + (sVar68 - 8)) = uVar61;
    return;
  case (undefined *)0x3e70a0:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) != 0) {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
      }
      else {
        dVar80 = *(double *)(lVar75 + 0x4880);
        pcVar33 = sb[1].p;
        dVar82 = (double)sb->fill;
        sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
        sb->p = (char *)((double)sb->p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4890);
        sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
        sb->fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48a0);
        dVar82 = (double)sb[2].size;
        pcVar33 = sb[2].p;
        sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
        sb[1].size = (size_t)((double)sb[1].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48b0);
        sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
        sb[2].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x48c0);
        dVar80 = (double)sb[2].fill;
        dVar79 = (double)sb[3].size;
        sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
        sb[2].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x48d0);
        sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
        sb[3].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48e0);
        pcVar33 = sb[5].p;
        dVar82 = (double)sb[4].fill;
        sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
        sb[4].p = (char *)((double)sb[4].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48f0);
        sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
        sb[4].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4900);
        dVar82 = (double)sb[6].size;
        pcVar33 = sb[6].p;
        sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
        sb[5].size = (size_t)((double)sb[5].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4910);
        sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
        sb[6].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x4920);
        dVar80 = (double)sb[6].fill;
        dVar79 = (double)sb[7].size;
        sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
        sb[6].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x4930);
        sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
        sb[7].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4940);
        pcVar33 = sb[9].p;
        dVar82 = (double)sb[8].fill;
        sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
        sb[8].p = (char *)((double)sb[8].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4950);
        sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
        sb[8].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4960);
        dVar82 = (double)sb[10].size;
        pcVar33 = sb[10].p;
        sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
        sb[9].size = (size_t)((double)sb[9].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4970);
        sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
        sb[10].p = (char *)((double)pcVar33 * dVar80);
      }
    }
    if (iVar32 == 0) {
      lVar73 = lVar73 + lVar40;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 8;
    }
    lVar40 = source_size + (ulong)(iVar32 != 0) * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (400 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = *pdVar42;
      pdVar5 = pdVar42 + 1;
      pdVar66 = pdVar42 + 2;
      pdVar6 = pdVar42 + 3;
      pdVar64 = pdVar42 + 4;
      pdVar13 = pdVar42 + 5;
      pdVar36 = pdVar42 + 6;
      pdVar14 = pdVar42 + 7;
      pdVar1 = pdVar42 + 8;
      pdVar15 = pdVar42 + 9;
      pdVar2 = pdVar42 + 10;
      pdVar16 = pdVar42 + 0xb;
      pdVar4 = pdVar42 + 0xc;
      pdVar17 = pdVar42 + 0xd;
      pdVar12 = pdVar42 + 0xe;
      pdVar18 = pdVar42 + 0xf;
      pdVar42 = pdVar42 + 0x80;
      *(double *)(lVar73 + lVar40) =
           (((((((((((((((dVar80 * *pdVar34 - *pdVar5 * pdVar34[1]) + pdVar34[2] * *pdVar66) -
                       pdVar34[3] * *pdVar6) + pdVar34[4] * *pdVar64) - pdVar34[5] * *pdVar13) +
                    pdVar34[6] * *pdVar36) - pdVar34[7] * *pdVar14) + pdVar34[8] * *pdVar1) -
                 pdVar34[9] * *pdVar15) + pdVar34[10] * *pdVar2) - pdVar34[0xb] * *pdVar16) +
              pdVar34[0xc] * *pdVar4) - pdVar34[0xd] * *pdVar17) + pdVar34[0xe] * *pdVar12) -
           pdVar34[0xf] * *pdVar18) * 3.0517578125e-05;
      lVar40 = lVar40 + 0x10;
      pdVar34 = pdVar34 + 0x40;
    } while ((int)lVar40 != 0x40);
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 399) - lVar49) * 8);
    lVar40 = 0x600;
    *(double *)(lVar73 + 0x40) =
         (*(double *)(lVar75 + 0x410) * pdVar77[0x102] +
          pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
          pdVar77[0x104] * *(double *)(lVar75 + 0x420) +
          pdVar77[0x106] * *(double *)(lVar75 + 0x430) +
          pdVar77[0x108] * *(double *)(lVar75 + 0x440) +
          pdVar77[0x10a] * *(double *)(lVar75 + 0x450) +
          pdVar77[0x10c] * *(double *)(lVar75 + 0x460) +
         pdVar77[0x10e] * *(double *)(lVar75 + 0x470)) * 3.0517578125e-05;
    pdVar34 = (double *)(lVar73 + 0x50);
    do {
      pdVar6 = (double *)((long)pdVar77 + lVar40);
      pdVar66 = pdVar42 + -1;
      dVar80 = *pdVar42;
      pdVar64 = pdVar42 + -3;
      pdVar13 = pdVar42 + -2;
      lVar40 = lVar40 + -0x200;
      pdVar36 = pdVar42 + -5;
      pdVar14 = pdVar42 + -4;
      pdVar1 = pdVar42 + -7;
      pdVar15 = pdVar42 + -6;
      pdVar2 = pdVar42 + -9;
      pdVar16 = pdVar42 + -8;
      pdVar4 = pdVar42 + -0xb;
      pdVar17 = pdVar42 + -10;
      pdVar12 = pdVar42 + -0xd;
      pdVar18 = pdVar42 + -0xc;
      pdVar5 = pdVar42 + -0xf;
      pdVar19 = pdVar42 + -0xe;
      pdVar42 = pdVar42 + -0x80;
      *pdVar34 = (((((((((((((((-(*pdVar66 * pdVar6[1]) - dVar80 * *pdVar6) - pdVar6[2] * *pdVar13)
                             - pdVar6[3] * *pdVar64) - pdVar6[4] * *pdVar14) - pdVar6[5] * *pdVar36)
                          - pdVar6[6] * *pdVar15) - pdVar6[7] * *pdVar1) - pdVar6[8] * *pdVar16) -
                       pdVar6[9] * *pdVar2) - pdVar6[10] * *pdVar17) - pdVar6[0xb] * *pdVar4) -
                    pdVar6[0xc] * *pdVar18) - pdVar6[0xd] * *pdVar12) - pdVar6[0xe] * *pdVar19) -
                 pdVar6[0xf] * *pdVar5) * 3.0517578125e-05;
      pdVar34 = pdVar34 + 2;
    } while ((int)lVar40 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x80;
    }
    return;
  case (undefined *)0x3e74cc:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar73 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = (uchar *)&uStack_c0;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[2][2])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar73;
    *(ulong *)puVar70 = CONCAT26(uStack_ba,CONCAT24(uStack_bc,CONCAT22(uStack_be,uStack_c0)));
    *(ulong *)(puVar70 + 8) = CONCAT26(uStack_aa,CONCAT24(uStack_ac,CONCAT22(uStack_ae,uStack_b0)));
    *(ulong *)(puVar70 + 0x10) =
         CONCAT26(uStack_9a,CONCAT24(uStack_9c,CONCAT22(uStack_9e,uStack_a0)));
    *(ulong *)(puVar70 + 0x18) =
         CONCAT26(uStack_8a,CONCAT24(uStack_8c,CONCAT22(uStack_8e,uStack_90)));
    *(ulong *)(puVar70 + 0x20) =
         CONCAT17(uStack_79,
                  CONCAT16(uStack_7a,
                           CONCAT15(uStack_7b,
                                    CONCAT14(uStack_7c,
                                             CONCAT13(uStack_7d,
                                                      CONCAT12(uStack_7e,
                                                               CONCAT11(uStack_7f,uStack_80)))))));
    *(ulong *)(puVar70 + 0x28) =
         CONCAT17(uStack_69,
                  CONCAT16(uStack_6a,
                           CONCAT15(uStack_6b,
                                    CONCAT14(uStack_6c,
                                             CONCAT13(uStack_6d,
                                                      CONCAT12(uStack_6e,
                                                               CONCAT11(uStack_6f,uStack_70)))))));
    *(undefined8 *)(puVar70 + 0x30) = in_stack_ffffffffffffffa0;
    *(undefined8 *)(puVar70 + 0x38) = in_stack_ffffffffffffffb0;
    (((mpg123_handle *)source)->buffer).fill = lVar73 + 0x40;
    return;
  case (undefined *)0x3e7584:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[2][2])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar53 = *(undefined8 *)(puVar70 + (sVar68 - 0x70));
    uVar56 = *(undefined8 *)(puVar70 + (sVar68 - 0x60));
    uVar61 = *(undefined8 *)(puVar70 + (sVar68 - 0x50));
    *(undefined8 *)(puVar70 + (sVar68 - 0x78)) = *(undefined8 *)(puVar70 + (sVar68 - 0x80));
    uVar47 = *(undefined8 *)(puVar70 + (sVar68 - 0x40));
    *(undefined8 *)(puVar70 + (sVar68 - 0x68)) = uVar53;
    uVar53 = *(undefined8 *)(puVar70 + (sVar68 - 0x30));
    *(undefined8 *)(puVar70 + (sVar68 - 0x58)) = uVar56;
    uVar56 = *(undefined8 *)(puVar70 + (sVar68 - 0x20));
    *(undefined8 *)(puVar70 + (sVar68 - 0x48)) = uVar61;
    uVar61 = *(undefined8 *)(puVar70 + (sVar68 - 0x10));
    *(undefined8 *)(puVar70 + (sVar68 - 0x38)) = uVar47;
    *(undefined8 *)(puVar70 + (sVar68 - 0x28)) = uVar53;
    *(undefined8 *)(puVar70 + (sVar68 - 0x18)) = uVar56;
    *(undefined8 *)(puVar70 + (sVar68 - 8)) = uVar61;
    return;
  case (undefined *)0x3e760c:
    psVar3 = &(((mpg123_handle *)source)->buffer).fill;
    sVar68 = *psVar3;
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (((mpg123_handle *)source)->buffer).data = auStack_1040;
    *psVar3 = 0;
    INT123_synth_ntom_real((double *)sb,0,(mpg123_handle *)source,1);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    uVar39 = *psVar3;
    if (0xf < uVar39) {
      uVar43 = 0;
      puVar45 = auStack_1040;
      do {
        *(undefined8 *)(puVar70 + uVar43 * 8 + sVar68) = *(undefined8 *)puVar45;
        uVar39 = *psVar3;
        uVar43 = uVar43 + 1;
        puVar45 = (uchar *)((long)puVar45 + 0x10);
      } while (uVar43 < uVar39 >> 4);
    }
    *psVar3 = sVar68 + (uVar39 >> 1);
    return;
  case (undefined *)0x3e76b0:
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *(long *)(source_size + 0xb468);
    if (*(int *)(source_size + 0x4878) == 0) {
LAB_003e7758:
      if (iVar32 != 0) goto LAB_003e7760;
LAB_003e7890:
      pdVar77 = (double *)(lVar73 + lVar40);
      uVar51 = *(int *)(source_size + 0x485c) + 0xf;
      uVar67 = uVar51 & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
      uVar47 = *(undefined8 *)(source_size + 0x91c0);
      plVar48 = (long *)(source_size + 0x4830);
      *(undefined8 *)(source_size + 0x91c8) = uVar47;
      if ((uVar51 & 1) == 0) goto LAB_003e7780;
LAB_003e78c0:
      iVar60 = (int)uVar47;
      pdVar42 = (double *)*plVar48;
      INT123_dct64((double *)(plVar48[1] + (ulong)(uVar67 + 1 & 0xf) * 8),pdVar42 + (int)uVar67,
                   (double *)sb);
    }
    else {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
        goto LAB_003e7758;
      }
      dVar80 = *(double *)(lVar75 + 0x4880);
      pcVar33 = sb[1].p;
      dVar82 = (double)sb->fill;
      sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
      sb->p = (char *)((double)sb->p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4890);
      sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
      sb->fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48a0);
      dVar82 = (double)sb[2].size;
      pcVar33 = sb[2].p;
      sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
      sb[1].size = (size_t)((double)sb[1].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48b0);
      sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
      sb[2].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x48c0);
      dVar80 = (double)sb[2].fill;
      dVar79 = (double)sb[3].size;
      sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
      sb[2].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x48d0);
      sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
      sb[3].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48e0);
      pcVar33 = sb[5].p;
      dVar82 = (double)sb[4].fill;
      sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
      sb[4].p = (char *)((double)sb[4].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48f0);
      sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
      sb[4].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4900);
      dVar82 = (double)sb[6].size;
      pcVar33 = sb[6].p;
      sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
      sb[5].size = (size_t)((double)sb[5].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4910);
      sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
      sb[6].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x4920);
      dVar80 = (double)sb[6].fill;
      dVar79 = (double)sb[7].size;
      sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
      sb[6].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x4930);
      sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
      sb[7].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4940);
      pcVar33 = sb[9].p;
      dVar82 = (double)sb[8].fill;
      sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
      sb[8].p = (char *)((double)sb[8].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4950);
      sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
      sb[8].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4960);
      uVar25 = sb[9].size;
      uVar26 = sb[9].fill;
      dVar82 = (double)sb[10].size;
      pcVar33 = sb[10].p;
      sb[9].fill = (size_t)((double)uVar26 * *(double *)(lVar75 + 0x4968));
      sb[9].size = (size_t)((double)uVar25 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4970);
      sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
      sb[10].p = (char *)((double)pcVar33 * dVar80);
      if (iVar32 == 0) goto LAB_003e7890;
LAB_003e7760:
      uVar47 = *(undefined8 *)(source_size + 0x91c8);
      uVar67 = *(uint *)(source_size + 0x485c);
      pdVar77 = (double *)(lVar73 + lVar40 + 8);
      plVar48 = (long *)(source_size + 0x4840);
      if ((uVar67 & 1) != 0) goto LAB_003e78c0;
LAB_003e7780:
      iVar60 = (int)uVar47;
      pdVar42 = (double *)plVar48[1];
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*plVar48 + uVar39),(double *)((long)pdVar42 + uVar39 + 8),(double *)sb
                  );
    }
    lVar73 = *(long *)(source_size + 0x4870);
    piVar78 = (int *)(source_size + 0x91d0);
    uVar47 = *(undefined8 *)piVar78;
    iVar37 = 0x10;
    pdVar34 = (double *)(lVar73 + (long)(int)uVar67 * -8 + 0x80);
    uVar51 = (int)uVar47 + iVar60;
    pdVar66 = pdVar42;
    do {
      iVar60 = uVar51 - 0x8000;
      pdVar64 = pdVar77;
      if (0x7fff < (int)uVar51) {
        uVar62 = 0xffff0000;
        if (-0x10000 < (int)~uVar51) {
          uVar62 = ~uVar51;
        }
        uVar65 = uVar51 + uVar62 + 0x8000;
        uVar9 = uVar65 >> 0xf;
        pdVar36 = pdVar77 + 2;
        uVar62 = uVar9 + 1;
        pdVar64 = pdVar36 + (uVar9 << 1);
        dVar80 = (((((((((((((((*pdVar34 * *pdVar66 - pdVar34[1] * pdVar66[1]) +
                              pdVar66[2] * pdVar34[2]) - pdVar66[3] * pdVar34[3]) +
                            pdVar66[4] * pdVar34[4]) - pdVar66[5] * pdVar34[5]) +
                          pdVar66[6] * pdVar34[6]) - pdVar66[7] * pdVar34[7]) +
                        pdVar66[8] * pdVar34[8]) - pdVar66[9] * pdVar34[9]) +
                      pdVar66[10] * pdVar34[10]) - pdVar66[0xb] * pdVar34[0xb]) +
                    pdVar66[0xc] * pdVar34[0xc]) - pdVar66[0xd] * pdVar34[0xd]) +
                  pdVar66[0xe] * pdVar34[0xe]) - pdVar66[0xf] * pdVar34[0xf]) * 3.0517578125e-05;
        if (uVar62 < 2) {
LAB_003e7a10:
          iVar38 = uVar51 + 0x8000;
          do {
            iVar38 = iVar38 + -0x8000;
            *pdVar77 = dVar80;
            pdVar77 = pdVar77 + 2;
          } while (0xffff < iVar38);
        }
        else {
          lVar40 = (ulong)uVar62 - (ulong)(uVar62 & 1);
          if (lVar40 == 0) goto LAB_003e7a10;
          uVar51 = uVar51 + (int)lVar40 * -0x8000;
          pdVar77 = pdVar77 + lVar40 * 2;
          do {
            pdVar36[-2] = dVar80;
            *pdVar36 = dVar80;
            lVar40 = lVar40 + -2;
            pdVar36 = pdVar36 + 4;
          } while (lVar40 != 0);
          if ((uVar62 & 1) != 0) goto LAB_003e7a10;
        }
        uVar47 = *(undefined8 *)piVar78;
        uVar51 = iVar60 - (uVar65 & 0xffff8000);
      }
      pdVar66 = pdVar66 + 0x10;
      iVar37 = iVar37 + -1;
      pdVar34 = pdVar34 + 0x20;
      uVar51 = (int)uVar47 + uVar51;
      pdVar77 = pdVar64;
    } while (iVar37 != 0);
    lVar40 = lVar73 + (0x1f0 - (long)(int)uVar67) * 8;
    iVar60 = uVar51 - 0x8000;
    if ((int)uVar51 < 0x8000) goto LAB_003e7b44;
    uVar62 = 0xffff0000;
    if (-0x10000 < (int)~uVar51) {
      uVar62 = ~uVar51;
    }
    uVar65 = uVar62 + uVar51 + 0x8000;
    uVar9 = uVar65 >> 0xf;
    uVar62 = uVar9 + 1;
    pdVar77 = pdVar64 + (uVar9 * 2 + 2);
    dVar80 = (*(double *)(lVar40 + 0x110) * pdVar42[0x102] +
              pdVar42[0x100] * *(double *)(lVar73 + (0x210 - (long)(int)uVar67) * 8) +
              pdVar42[0x104] * *(double *)(lVar40 + 0x120) +
              pdVar42[0x106] * *(double *)(lVar40 + 0x130) +
              pdVar42[0x108] * *(double *)(lVar40 + 0x140) +
              pdVar42[0x10a] * *(double *)(lVar40 + 0x150) +
              pdVar42[0x10c] * *(double *)(lVar40 + 0x160) +
             pdVar42[0x10e] * *(double *)(lVar40 + 0x170)) * 3.0517578125e-05;
    if (uVar62 < 2) {
LAB_003e7b28:
      iVar37 = uVar51 + 0x8000;
      do {
        iVar37 = iVar37 + -0x8000;
        *pdVar64 = dVar80;
        pdVar64 = pdVar64 + 2;
      } while (0xffff < iVar37);
    }
    else {
      lVar73 = (ulong)uVar62 - (ulong)(uVar62 & 1);
      if (lVar73 == 0) goto LAB_003e7b28;
      uVar51 = uVar51 + (int)lVar73 * -0x8000;
      lVar75 = lVar73 * 2;
      pdVar34 = pdVar64 + 2;
      do {
        pdVar34[-2] = dVar80;
        *pdVar34 = dVar80;
        lVar73 = lVar73 + -2;
        pdVar34 = pdVar34 + 4;
      } while (lVar73 != 0);
      pdVar64 = pdVar64 + lVar75;
      if ((uVar62 & 1) != 0) goto LAB_003e7b28;
    }
    uVar51 = iVar60 - (uVar65 & 0xffff8000);
LAB_003e7b44:
    iVar60 = 0xf;
    lVar40 = lVar40 + (long)(int)(uVar67 << 1) * 8;
    pdVar34 = pdVar42 + 0xf0;
    pdVar42 = pdVar42 + 0x100;
    do {
      pdVar64 = pdVar34;
      uVar51 = *piVar78 + uVar51;
      iVar37 = uVar51 - 0x8000;
      pdVar66 = pdVar77;
      if (0x7fff < (int)uVar51) {
        uVar67 = 0xffff0000;
        if (-0x10000 < (int)~uVar51) {
          uVar67 = ~uVar51;
        }
        uVar62 = uVar67 + uVar51 + 0x8000;
        uVar65 = uVar62 >> 0xf;
        pdVar34 = pdVar77 + 2;
        uVar67 = uVar65 + 1;
        pdVar66 = pdVar34 + (uVar65 << 1);
        dVar80 = (((((((((((((((-(*(double *)(lVar40 + -0x10) * pdVar42[-0xf]) -
                               *(double *)(lVar40 + -8) * *pdVar64) -
                              pdVar42[-0xe] * *(double *)(lVar40 + -0x18)) -
                             pdVar42[-0xd] * *(double *)(lVar40 + -0x20)) -
                            pdVar42[-0xc] * *(double *)(lVar40 + -0x28)) -
                           pdVar42[-0xb] * *(double *)(lVar40 + -0x30)) -
                          pdVar42[-10] * *(double *)(lVar40 + -0x38)) -
                         pdVar42[-9] * *(double *)(lVar40 + -0x40)) -
                        pdVar42[-8] * *(double *)(lVar40 + -0x48)) -
                       pdVar42[-7] * *(double *)(lVar40 + -0x50)) -
                      pdVar42[-6] * *(double *)(lVar40 + -0x58)) -
                     pdVar42[-5] * *(double *)(lVar40 + -0x60)) -
                    pdVar42[-4] * *(double *)(lVar40 + -0x68)) -
                   pdVar42[-3] * *(double *)(lVar40 + -0x70)) -
                  pdVar42[-2] * *(double *)(lVar40 + -0x78)) -
                 pdVar42[-1] * *(double *)(lVar40 + -0x80)) * 3.0517578125e-05;
        if (uVar67 < 2) {
LAB_003e7c50:
          iVar38 = uVar51 + 0x8000;
          do {
            iVar38 = iVar38 + -0x8000;
            *pdVar77 = dVar80;
            pdVar77 = pdVar77 + 2;
          } while (0xffff < iVar38);
        }
        else {
          lVar73 = (ulong)uVar67 - (ulong)(uVar67 & 1);
          if (lVar73 == 0) goto LAB_003e7c50;
          uVar51 = uVar51 + (int)lVar73 * -0x8000;
          pdVar77 = pdVar77 + lVar73 * 2;
          do {
            pdVar34[-2] = dVar80;
            *pdVar34 = dVar80;
            lVar73 = lVar73 + -2;
            pdVar34 = pdVar34 + 4;
          } while (lVar73 != 0);
          if ((uVar67 & 1) != 0) goto LAB_003e7c50;
        }
        uVar51 = iVar37 - (uVar62 & 0xffff8000);
      }
      iVar60 = iVar60 + -1;
      lVar40 = lVar40 + -0x100;
      pdVar34 = pdVar64 + -0x10;
      pdVar42 = pdVar64;
      pdVar77 = pdVar66;
      if (iVar60 == 0) {
        *(long *)(source_size + (long)iVar32 * 8 + 0x91c0) = (long)(int)uVar51;
        if (noquiet != 0) {
          lVar73 = -8;
          if (iVar32 == 0) {
            lVar73 = 0;
          }
          *(long *)(source_size + 0xb468) =
               (long)pdVar66 + (lVar73 - *(long *)(source_size + 0xb458));
        }
        return;
      }
    } while( true );
  case (undefined *)0x3e7cd0:
    psVar3 = &(((mpg123_handle *)source)->buffer).fill;
    sVar68 = *psVar3;
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    INT123_synth_ntom_real((double *)sb,0,(mpg123_handle *)source,1);
    if (0xf < *psVar3 - sVar68) {
      uVar39 = 0;
      puVar70 = puVar70 + sVar68;
      do {
        uVar39 = uVar39 + 1;
        *(undefined8 *)(puVar70 + 8) = *(undefined8 *)puVar70;
        puVar70 = puVar70 + 0x10;
      } while (uVar39 < *psVar3 - sVar68 >> 4);
    }
    return;
  case (undefined *)0x3e7d54:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) == 0) {
LAB_003e7df0:
      if (iVar32 != 0) goto LAB_003e7df8;
LAB_003e7ef4:
      lVar73 = lVar73 + lVar40;
      lVar40 = 0;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
        goto LAB_003e7df0;
      }
      dVar80 = *(double *)(lVar75 + 0x4880);
      pcVar33 = sb[1].p;
      dVar82 = (double)sb->fill;
      sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
      sb->p = (char *)((double)sb->p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4890);
      sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
      sb->fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48a0);
      dVar82 = (double)sb[2].size;
      pcVar33 = sb[2].p;
      sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
      sb[1].size = (size_t)((double)sb[1].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48b0);
      sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
      sb[2].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x48c0);
      dVar80 = (double)sb[2].fill;
      dVar79 = (double)sb[3].size;
      sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
      sb[2].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x48d0);
      sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
      sb[3].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48e0);
      pcVar33 = sb[5].p;
      dVar82 = (double)sb[4].fill;
      sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
      sb[4].p = (char *)((double)sb[4].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48f0);
      sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
      sb[4].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4900);
      dVar82 = (double)sb[6].size;
      pcVar33 = sb[6].p;
      sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
      sb[5].size = (size_t)((double)sb[5].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4910);
      sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
      sb[6].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x4920);
      dVar80 = (double)sb[6].fill;
      dVar79 = (double)sb[7].size;
      sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
      sb[6].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x4930);
      sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
      sb[7].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4940);
      pcVar33 = sb[9].p;
      dVar82 = (double)sb[8].fill;
      sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
      sb[8].p = (char *)((double)sb[8].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4950);
      sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
      sb[8].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4960);
      dVar82 = (double)sb[10].size;
      pcVar33 = sb[10].p;
      sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
      sb[9].size = (size_t)((double)sb[9].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4970);
      sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
      sb[10].p = (char *)((double)pcVar33 * dVar80);
      if (iVar32 == 0) goto LAB_003e7ef4;
LAB_003e7df8:
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 4;
      lVar40 = 1;
    }
    lVar40 = source_size + lVar40 * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (0x1f0 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = (((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                            pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                          pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                        pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) +
                      pdVar34[8] * pdVar42[8]) - pdVar34[9] * pdVar42[9]) +
                    pdVar34[10] * pdVar42[10]) - pdVar34[0xb] * pdVar42[0xb]) +
                  pdVar34[0xc] * pdVar42[0xc]) - pdVar34[0xd] * pdVar42[0xd]) +
                pdVar34[0xe] * pdVar42[0xe]) - pdVar34[0xf] * pdVar42[0xf]) * 65536.0;
      if (dVar80 <= 2147483647.0) {
        if (-2147483648.0 <= dVar80) {
          *(int *)(lVar73 + lVar40) = (int)dVar80;
        }
        else {
          *(undefined4 *)(lVar73 + lVar40) = 0x80000000;
        }
      }
      else {
        *(undefined4 *)(lVar73 + lVar40) = 0x7fffffff;
      }
      lVar40 = lVar40 + 8;
      pdVar42 = pdVar42 + 0x20;
      pdVar34 = pdVar34 + 0x10;
    } while ((int)lVar40 != 0x80);
    dVar80 = (*(double *)(lVar75 + 0x110) * pdVar77[0x102] +
              pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
              pdVar77[0x104] * *(double *)(lVar75 + 0x120) +
              pdVar77[0x106] * *(double *)(lVar75 + 0x130) +
              pdVar77[0x108] * *(double *)(lVar75 + 0x140) +
              pdVar77[0x10a] * *(double *)(lVar75 + 0x150) +
              pdVar77[0x10c] * *(double *)(lVar75 + 0x160) +
             pdVar77[0x10e] * *(double *)(lVar75 + 0x170)) * 65536.0;
    if (dVar80 <= 2147483647.0) {
      if (-2147483648.0 <= dVar80) {
        *(int *)(lVar73 + 0x80) = (int)dVar80;
        goto LAB_003e8114;
      }
      uVar52 = 0x80000000;
    }
    else {
      uVar52 = 0x7fffffff;
    }
    *(undefined4 *)(lVar73 + 0x80) = uVar52;
LAB_003e8114:
    piVar78 = (int *)(lVar73 + 0x88);
    lVar73 = 0x780;
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 0x1ef) - lVar49) * 8);
    do {
      pdVar34 = (double *)((long)pdVar77 + lVar73);
      dVar80 = (((((((((((((((-(pdVar42[-1] * pdVar34[1]) - *pdVar42 * *pdVar34) -
                            pdVar34[2] * pdVar42[-2]) - pdVar34[3] * pdVar42[-3]) -
                          pdVar34[4] * pdVar42[-4]) - pdVar34[5] * pdVar42[-5]) -
                        pdVar34[6] * pdVar42[-6]) - pdVar34[7] * pdVar42[-7]) -
                      pdVar34[8] * pdVar42[-8]) - pdVar34[9] * pdVar42[-9]) -
                    pdVar34[10] * pdVar42[-10]) - pdVar34[0xb] * pdVar42[-0xb]) -
                  pdVar34[0xc] * pdVar42[-0xc]) - pdVar34[0xd] * pdVar42[-0xd]) -
                pdVar34[0xe] * pdVar42[-0xe]) - pdVar34[0xf] * pdVar42[-0xf]) * 65536.0;
      if (dVar80 <= 2147483647.0) {
        if (-2147483648.0 <= dVar80) {
          *piVar78 = (int)dVar80;
        }
        else {
          *piVar78 = -0x80000000;
        }
      }
      else {
        *piVar78 = 0x7fffffff;
      }
      piVar78 = piVar78 + 2;
      lVar73 = lVar73 + -0x80;
      pdVar42 = pdVar42 + -0x20;
    } while ((int)lVar73 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x100;
    }
    return;
  case (undefined *)0x3e8228:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar73 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = (uchar *)&uStack_140;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[0][3])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar73;
    *(undefined4 *)puVar70 = uStack_140;
    *(undefined4 *)(puVar70 + 4) = uStack_138;
    *(undefined4 *)(puVar70 + 8) = uStack_130;
    *(undefined4 *)(puVar70 + 0xc) = uStack_128;
    *(undefined4 *)(puVar70 + 0x10) = uStack_120;
    *(undefined4 *)(puVar70 + 0x14) = uStack_118;
    *(undefined4 *)(puVar70 + 0x18) = uStack_110;
    *(undefined4 *)(puVar70 + 0x1c) = uStack_108;
    *(undefined4 *)(puVar70 + 0x20) = uStack_100;
    *(undefined4 *)(puVar70 + 0x24) = uStack_f8;
    *(undefined4 *)(puVar70 + 0x28) = uStack_f0;
    *(undefined4 *)(puVar70 + 0x2c) = uStack_e8;
    *(undefined4 *)(puVar70 + 0x30) = uStack_e0;
    *(undefined4 *)(puVar70 + 0x34) = uStack_d8;
    *(undefined4 *)(puVar70 + 0x38) = uStack_d0;
    *(undefined4 *)(puVar70 + 0x3c) = uStack_c8;
    *(uint *)(puVar70 + 0x40) = CONCAT22(uStack_be,uStack_c0);
    *(undefined4 *)(puVar70 + 0x44) = uStack_b8;
    *(uint *)(puVar70 + 0x48) = CONCAT22(uStack_ae,uStack_b0);
    *(undefined4 *)(puVar70 + 0x4c) = uStack_a8;
    *(uint *)(puVar70 + 0x50) = CONCAT22(uStack_9e,uStack_a0);
    *(undefined4 *)(puVar70 + 0x54) = uStack_98;
    *(uint *)(puVar70 + 0x58) = CONCAT22(uStack_8e,uStack_90);
    *(undefined4 *)(puVar70 + 0x5c) = uStack_88;
    *(uint *)(puVar70 + 0x60) =
         CONCAT13(uStack_7d,CONCAT12(uStack_7e,CONCAT11(uStack_7f,uStack_80)));
    *(undefined4 *)(puVar70 + 100) = uStack_78;
    *(uint *)(puVar70 + 0x68) =
         CONCAT13(uStack_6d,CONCAT12(uStack_6e,CONCAT11(uStack_6f,uStack_70)));
    *(undefined4 *)(puVar70 + 0x6c) = uStack_68;
    *(undefined4 *)(puVar70 + 0x70) = uVar52;
    *(undefined4 *)(puVar70 + 0x74) = uVar89;
    *(undefined4 *)(puVar70 + 0x78) = uVar96;
    *(undefined4 *)(puVar70 + 0x7c) = uVar102;
    (((mpg123_handle *)source)->buffer).fill = lVar73 + 0x80;
    return;
  case (undefined *)0x3e83a0:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[0][3])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0xf8));
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0xf0));
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 0xe8));
    *(undefined4 *)(puVar70 + (sVar68 - 0xfc)) = *(undefined4 *)(puVar70 + (sVar68 - 0x100));
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0xe0));
    *(undefined4 *)(puVar70 + (sVar68 - 0xf4)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0xd8));
    *(undefined4 *)(puVar70 + (sVar68 - 0xec)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0xd0));
    *(undefined4 *)(puVar70 + (sVar68 - 0xe4)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 200));
    *(undefined4 *)(puVar70 + (sVar68 - 0xdc)) = uVar102;
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0xc0));
    *(undefined4 *)(puVar70 + (sVar68 - 0xd4)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0xb8));
    *(undefined4 *)(puVar70 + (sVar68 - 0xcc)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0xb0));
    *(undefined4 *)(puVar70 + (sVar68 - 0xc4)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 0xa8));
    *(undefined4 *)(puVar70 + (sVar68 - 0xbc)) = uVar102;
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0xa0));
    *(undefined4 *)(puVar70 + (sVar68 - 0xb4)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x98));
    *(undefined4 *)(puVar70 + (sVar68 - 0xac)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x90));
    *(undefined4 *)(puVar70 + (sVar68 - 0xa4)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 0x88));
    *(undefined4 *)(puVar70 + (sVar68 - 0x9c)) = uVar102;
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0x80));
    *(undefined4 *)(puVar70 + (sVar68 - 0x94)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x78));
    *(undefined4 *)(puVar70 + (sVar68 - 0x8c)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x70));
    *(undefined4 *)(puVar70 + (sVar68 - 0x84)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 0x68));
    *(undefined4 *)(puVar70 + (sVar68 - 0x7c)) = uVar102;
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0x60));
    *(undefined4 *)(puVar70 + (sVar68 - 0x74)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x58));
    *(undefined4 *)(puVar70 + (sVar68 - 0x6c)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x50));
    *(undefined4 *)(puVar70 + (sVar68 - 100)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 0x48));
    *(undefined4 *)(puVar70 + (sVar68 - 0x5c)) = uVar102;
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0x40));
    *(undefined4 *)(puVar70 + (sVar68 - 0x54)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x38));
    *(undefined4 *)(puVar70 + (sVar68 - 0x4c)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x30));
    *(undefined4 *)(puVar70 + (sVar68 - 0x44)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 0x28));
    *(undefined4 *)(puVar70 + (sVar68 - 0x3c)) = uVar102;
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0x20));
    *(undefined4 *)(puVar70 + (sVar68 - 0x34)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x18));
    *(undefined4 *)(puVar70 + (sVar68 - 0x2c)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x10));
    *(undefined4 *)(puVar70 + (sVar68 - 0x24)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 8));
    *(undefined4 *)(puVar70 + (sVar68 - 0x1c)) = uVar102;
    *(undefined4 *)(puVar70 + (sVar68 - 0x14)) = uVar52;
    *(undefined4 *)(puVar70 + (sVar68 - 0xc)) = uVar89;
    *(undefined4 *)(puVar70 + (sVar68 - 4)) = uVar96;
    return;
  case (undefined *)0x3e84e8:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) == 0) {
LAB_003e8584:
      if (iVar32 != 0) goto LAB_003e858c;
LAB_003e8688:
      lVar73 = lVar73 + lVar40;
      lVar40 = 0;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
        goto LAB_003e8584;
      }
      dVar80 = *(double *)(lVar75 + 0x4880);
      pcVar33 = sb[1].p;
      dVar82 = (double)sb->fill;
      sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
      sb->p = (char *)((double)sb->p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4890);
      sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
      sb->fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48a0);
      dVar82 = (double)sb[2].size;
      pcVar33 = sb[2].p;
      sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
      sb[1].size = (size_t)((double)sb[1].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48b0);
      sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
      sb[2].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x48c0);
      dVar80 = (double)sb[2].fill;
      dVar79 = (double)sb[3].size;
      sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
      sb[2].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x48d0);
      sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
      sb[3].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48e0);
      pcVar33 = sb[5].p;
      dVar82 = (double)sb[4].fill;
      sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
      sb[4].p = (char *)((double)sb[4].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48f0);
      sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
      sb[4].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4900);
      dVar82 = (double)sb[6].size;
      pcVar33 = sb[6].p;
      sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
      sb[5].size = (size_t)((double)sb[5].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4910);
      sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
      sb[6].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x4920);
      dVar80 = (double)sb[6].fill;
      dVar79 = (double)sb[7].size;
      sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
      sb[6].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x4930);
      sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
      sb[7].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4940);
      pcVar33 = sb[9].p;
      dVar82 = (double)sb[8].fill;
      sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
      sb[8].p = (char *)((double)sb[8].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4950);
      sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
      sb[8].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4960);
      dVar82 = (double)sb[10].size;
      pcVar33 = sb[10].p;
      sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
      sb[9].size = (size_t)((double)sb[9].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4970);
      sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
      sb[10].p = (char *)((double)pcVar33 * dVar80);
      if (iVar32 == 0) goto LAB_003e8688;
LAB_003e858c:
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 4;
      lVar40 = 1;
    }
    lVar40 = source_size + lVar40 * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (0x1d0 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = (((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                            pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                          pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                        pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) +
                      pdVar34[8] * pdVar42[8]) - pdVar34[9] * pdVar42[9]) +
                    pdVar34[10] * pdVar42[10]) - pdVar34[0xb] * pdVar42[0xb]) +
                  pdVar34[0xc] * pdVar42[0xc]) - pdVar34[0xd] * pdVar42[0xd]) +
                pdVar34[0xe] * pdVar42[0xe]) - pdVar34[0xf] * pdVar42[0xf]) * 65536.0;
      if (dVar80 <= 2147483647.0) {
        if (-2147483648.0 <= dVar80) {
          *(int *)(lVar73 + lVar40) = (int)dVar80;
        }
        else {
          *(undefined4 *)(lVar73 + lVar40) = 0x80000000;
        }
      }
      else {
        *(undefined4 *)(lVar73 + lVar40) = 0x7fffffff;
      }
      lVar40 = lVar40 + 8;
      pdVar42 = pdVar42 + 0x40;
      pdVar34 = pdVar34 + 0x20;
    } while ((int)lVar40 != 0x40);
    dVar80 = (*(double *)(lVar75 + 0x210) * pdVar77[0x102] +
              pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
              pdVar77[0x104] * *(double *)(lVar75 + 0x220) +
              pdVar77[0x106] * *(double *)(lVar75 + 0x230) +
              pdVar77[0x108] * *(double *)(lVar75 + 0x240) +
              pdVar77[0x10a] * *(double *)(lVar75 + 0x250) +
              pdVar77[0x10c] * *(double *)(lVar75 + 0x260) +
             pdVar77[0x10e] * *(double *)(lVar75 + 0x270)) * 65536.0;
    if (dVar80 <= 2147483647.0) {
      if (-2147483648.0 <= dVar80) {
        *(int *)(lVar73 + 0x40) = (int)dVar80;
        goto LAB_003e88a8;
      }
      uVar52 = 0x80000000;
    }
    else {
      uVar52 = 0x7fffffff;
    }
    *(undefined4 *)(lVar73 + 0x40) = uVar52;
LAB_003e88a8:
    piVar78 = (int *)(lVar73 + 0x48);
    lVar73 = 0x700;
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 0x1cf) - lVar49) * 8);
    do {
      pdVar34 = (double *)((long)pdVar77 + lVar73);
      dVar80 = (((((((((((((((-(pdVar42[-1] * pdVar34[1]) - *pdVar42 * *pdVar34) -
                            pdVar34[2] * pdVar42[-2]) - pdVar34[3] * pdVar42[-3]) -
                          pdVar34[4] * pdVar42[-4]) - pdVar34[5] * pdVar42[-5]) -
                        pdVar34[6] * pdVar42[-6]) - pdVar34[7] * pdVar42[-7]) -
                      pdVar34[8] * pdVar42[-8]) - pdVar34[9] * pdVar42[-9]) -
                    pdVar34[10] * pdVar42[-10]) - pdVar34[0xb] * pdVar42[-0xb]) -
                  pdVar34[0xc] * pdVar42[-0xc]) - pdVar34[0xd] * pdVar42[-0xd]) -
                pdVar34[0xe] * pdVar42[-0xe]) - pdVar34[0xf] * pdVar42[-0xf]) * 65536.0;
      if (dVar80 <= 2147483647.0) {
        if (-2147483648.0 <= dVar80) {
          *piVar78 = (int)dVar80;
        }
        else {
          *piVar78 = -0x80000000;
        }
      }
      else {
        *piVar78 = 0x7fffffff;
      }
      piVar78 = piVar78 + 2;
      lVar73 = lVar73 + -0x100;
      pdVar42 = pdVar42 + -0x40;
    } while ((int)lVar73 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x80;
    }
    return;
  case (undefined *)0x3e89bc:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar73 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = (uchar *)&uStack_c0;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[1][3])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar73;
    *(uint *)puVar70 = CONCAT22(uStack_be,uStack_c0);
    *(undefined4 *)(puVar70 + 4) = uStack_b8;
    *(uint *)(puVar70 + 8) = CONCAT22(uStack_ae,uStack_b0);
    *(undefined4 *)(puVar70 + 0xc) = uStack_a8;
    *(uint *)(puVar70 + 0x10) = CONCAT22(uStack_9e,uStack_a0);
    *(undefined4 *)(puVar70 + 0x14) = uStack_98;
    *(uint *)(puVar70 + 0x18) = CONCAT22(uStack_8e,uStack_90);
    *(undefined4 *)(puVar70 + 0x1c) = uStack_88;
    *(uint *)(puVar70 + 0x20) =
         CONCAT13(uStack_7d,CONCAT12(uStack_7e,CONCAT11(uStack_7f,uStack_80)));
    *(undefined4 *)(puVar70 + 0x24) = uStack_78;
    *(uint *)(puVar70 + 0x28) =
         CONCAT13(uStack_6d,CONCAT12(uStack_6e,CONCAT11(uStack_6f,uStack_70)));
    *(undefined4 *)(puVar70 + 0x2c) = uStack_68;
    *(undefined4 *)(puVar70 + 0x30) = uVar52;
    *(undefined4 *)(puVar70 + 0x34) = uVar89;
    *(undefined4 *)(puVar70 + 0x38) = uVar96;
    *(undefined4 *)(puVar70 + 0x3c) = uVar102;
    (((mpg123_handle *)source)->buffer).fill = lVar73 + 0x40;
    return;
  case (undefined *)0x3e8ab4:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[1][3])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x78));
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x70));
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 0x68));
    *(undefined4 *)(puVar70 + (sVar68 - 0x7c)) = *(undefined4 *)(puVar70 + (sVar68 - 0x80));
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0x60));
    *(undefined4 *)(puVar70 + (sVar68 - 0x74)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x58));
    *(undefined4 *)(puVar70 + (sVar68 - 0x6c)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x50));
    *(undefined4 *)(puVar70 + (sVar68 - 100)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 0x48));
    *(undefined4 *)(puVar70 + (sVar68 - 0x5c)) = uVar102;
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0x40));
    *(undefined4 *)(puVar70 + (sVar68 - 0x54)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x38));
    *(undefined4 *)(puVar70 + (sVar68 - 0x4c)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x30));
    *(undefined4 *)(puVar70 + (sVar68 - 0x44)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 0x28));
    *(undefined4 *)(puVar70 + (sVar68 - 0x3c)) = uVar102;
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0x20));
    *(undefined4 *)(puVar70 + (sVar68 - 0x34)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x18));
    *(undefined4 *)(puVar70 + (sVar68 - 0x2c)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x10));
    *(undefined4 *)(puVar70 + (sVar68 - 0x24)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 8));
    *(undefined4 *)(puVar70 + (sVar68 - 0x1c)) = uVar102;
    *(undefined4 *)(puVar70 + (sVar68 - 0x14)) = uVar52;
    *(undefined4 *)(puVar70 + (sVar68 - 0xc)) = uVar89;
    *(undefined4 *)(puVar70 + (sVar68 - 4)) = uVar96;
    return;
  case (undefined *)0x3e8b7c:
    plVar48 = (long *)(source_size + 0xb468);
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *plVar48;
    if (*(int *)(source_size + 0x4878) == 0) {
LAB_003e8c18:
      if (iVar32 != 0) goto LAB_003e8c20;
LAB_003e8d1c:
      lVar73 = lVar73 + lVar40;
      lVar40 = 0;
      uVar67 = *(int *)(source_size + 0x485c) + 0xfU & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
    }
    else {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
        goto LAB_003e8c18;
      }
      dVar80 = *(double *)(lVar75 + 0x4880);
      pcVar33 = sb[1].p;
      dVar82 = (double)sb->fill;
      sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
      sb->p = (char *)((double)sb->p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4890);
      sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
      sb->fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48a0);
      dVar82 = (double)sb[2].size;
      pcVar33 = sb[2].p;
      sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
      sb[1].size = (size_t)((double)sb[1].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48b0);
      sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
      sb[2].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x48c0);
      dVar80 = (double)sb[2].fill;
      dVar79 = (double)sb[3].size;
      sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
      sb[2].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x48d0);
      sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
      sb[3].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48e0);
      pcVar33 = sb[5].p;
      dVar82 = (double)sb[4].fill;
      sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
      sb[4].p = (char *)((double)sb[4].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x48f0);
      sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
      sb[4].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4900);
      dVar82 = (double)sb[6].size;
      pcVar33 = sb[6].p;
      sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
      sb[5].size = (size_t)((double)sb[5].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4910);
      sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
      sb[6].p = (char *)((double)pcVar33 * dVar80);
      dVar82 = *(double *)(lVar75 + 0x4920);
      dVar80 = (double)sb[6].fill;
      dVar79 = (double)sb[7].size;
      sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
      sb[6].fill = (size_t)(dVar80 * dVar82);
      dVar80 = *(double *)(lVar75 + 0x4930);
      sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
      sb[7].size = (size_t)(dVar79 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4940);
      pcVar33 = sb[9].p;
      dVar82 = (double)sb[8].fill;
      sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
      sb[8].p = (char *)((double)sb[8].p * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4950);
      sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
      sb[8].fill = (size_t)(dVar82 * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4960);
      dVar82 = (double)sb[10].size;
      pcVar33 = sb[10].p;
      sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
      sb[9].size = (size_t)((double)sb[9].size * dVar80);
      dVar80 = *(double *)(lVar75 + 0x4970);
      sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
      sb[10].p = (char *)((double)pcVar33 * dVar80);
      if (iVar32 == 0) goto LAB_003e8d1c;
LAB_003e8c20:
      uVar67 = *(uint *)(source_size + 0x485c);
      lVar73 = lVar73 + lVar40 + 4;
      lVar40 = 1;
    }
    lVar40 = source_size + lVar40 * 0x10;
    if ((uVar67 & 1) == 0) {
      pdVar77 = *(double **)(lVar40 + 0x4838);
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4830) + uVar39),
                   (double *)((long)pdVar77 + uVar39 + 8),(double *)sb);
    }
    else {
      pdVar77 = *(double **)(lVar40 + 0x4830);
      INT123_dct64((double *)(*(long *)(lVar40 + 0x4838) + (ulong)(uVar67 + 1 & 0xf) * 8),
                   pdVar77 + (int)uVar67,(double *)sb);
    }
    lVar41 = *(long *)(source_size + 0x4870);
    lVar49 = (long)(int)uVar67;
    lVar40 = 0;
    lVar75 = lVar41 + (400 - lVar49) * 8;
    pdVar42 = (double *)(lVar41 + (long)(int)uVar67 * -8 + 0x80);
    pdVar34 = pdVar77;
    do {
      dVar80 = (((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                            pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                          pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                        pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) +
                      pdVar34[8] * pdVar42[8]) - pdVar34[9] * pdVar42[9]) +
                    pdVar34[10] * pdVar42[10]) - pdVar34[0xb] * pdVar42[0xb]) +
                  pdVar34[0xc] * pdVar42[0xc]) - pdVar34[0xd] * pdVar42[0xd]) +
                pdVar34[0xe] * pdVar42[0xe]) - pdVar34[0xf] * pdVar42[0xf]) * 65536.0;
      if (dVar80 <= 2147483647.0) {
        if (-2147483648.0 <= dVar80) {
          *(int *)(lVar73 + lVar40) = (int)dVar80;
        }
        else {
          *(undefined4 *)(lVar73 + lVar40) = 0x80000000;
        }
      }
      else {
        *(undefined4 *)(lVar73 + lVar40) = 0x7fffffff;
      }
      lVar40 = lVar40 + 8;
      pdVar42 = pdVar42 + 0x80;
      pdVar34 = pdVar34 + 0x40;
    } while ((int)lVar40 != 0x20);
    dVar80 = (*(double *)(lVar75 + 0x410) * pdVar77[0x102] +
              pdVar77[0x100] * *(double *)(lVar41 + (0x210 - lVar49) * 8) +
              pdVar77[0x104] * *(double *)(lVar75 + 0x420) +
              pdVar77[0x106] * *(double *)(lVar75 + 0x430) +
              pdVar77[0x108] * *(double *)(lVar75 + 0x440) +
              pdVar77[0x10a] * *(double *)(lVar75 + 0x450) +
              pdVar77[0x10c] * *(double *)(lVar75 + 0x460) +
             pdVar77[0x10e] * *(double *)(lVar75 + 0x470)) * 65536.0;
    if (dVar80 <= 2147483647.0) {
      if (-2147483648.0 <= dVar80) {
        *(int *)(lVar73 + 0x20) = (int)dVar80;
        goto LAB_003e8f3c;
      }
      uVar52 = 0x80000000;
    }
    else {
      uVar52 = 0x7fffffff;
    }
    *(undefined4 *)(lVar73 + 0x20) = uVar52;
LAB_003e8f3c:
    piVar78 = (int *)(lVar73 + 0x28);
    lVar73 = 0x600;
    pdVar42 = (double *)(lVar41 + (((long)(int)(uVar67 << 1) + 399) - lVar49) * 8);
    do {
      pdVar34 = (double *)((long)pdVar77 + lVar73);
      dVar80 = (((((((((((((((-(pdVar42[-1] * pdVar34[1]) - *pdVar42 * *pdVar34) -
                            pdVar34[2] * pdVar42[-2]) - pdVar34[3] * pdVar42[-3]) -
                          pdVar34[4] * pdVar42[-4]) - pdVar34[5] * pdVar42[-5]) -
                        pdVar34[6] * pdVar42[-6]) - pdVar34[7] * pdVar42[-7]) -
                      pdVar34[8] * pdVar42[-8]) - pdVar34[9] * pdVar42[-9]) -
                    pdVar34[10] * pdVar42[-10]) - pdVar34[0xb] * pdVar42[-0xb]) -
                  pdVar34[0xc] * pdVar42[-0xc]) - pdVar34[0xd] * pdVar42[-0xd]) -
                pdVar34[0xe] * pdVar42[-0xe]) - pdVar34[0xf] * pdVar42[-0xf]) * 65536.0;
      if (dVar80 <= 2147483647.0) {
        if (-2147483648.0 <= dVar80) {
          *piVar78 = (int)dVar80;
        }
        else {
          *piVar78 = -0x80000000;
        }
      }
      else {
        *piVar78 = 0x7fffffff;
      }
      piVar78 = piVar78 + 2;
      lVar73 = lVar73 + -0x200;
      pdVar42 = pdVar42 + -0x80;
    } while ((int)lVar73 != 0);
    if (noquiet != 0) {
      *plVar48 = *plVar48 + 0x40;
    }
    return;
  case (undefined *)0x3e9050:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    lVar73 = (long)(int)(((mpg123_handle *)source)->buffer).fill;
    (((mpg123_handle *)source)->buffer).data = &uStack_80;
    (((mpg123_handle *)source)->buffer).fill = 0;
    (*(((mpg123_handle *)source)->synths).plain[2][3])((double *)sb,0,(mpg123_handle *)source,0);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    puVar70 = puVar70 + lVar73;
    *(uint *)puVar70 = CONCAT13(uStack_7d,CONCAT12(uStack_7e,CONCAT11(uStack_7f,uStack_80)));
    *(undefined4 *)(puVar70 + 4) = uStack_78;
    *(uint *)(puVar70 + 8) = CONCAT13(uStack_6d,CONCAT12(uStack_6e,CONCAT11(uStack_6f,uStack_70)));
    *(undefined4 *)(puVar70 + 0xc) = uStack_68;
    *(undefined4 *)(puVar70 + 0x10) = uVar52;
    *(undefined4 *)(puVar70 + 0x14) = uVar89;
    *(undefined4 *)(puVar70 + 0x18) = uVar96;
    *(undefined4 *)(puVar70 + 0x1c) = uVar102;
    (((mpg123_handle *)source)->buffer).fill = lVar73 + 0x20;
    return;
  case (undefined *)0x3e9108:
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (*(((mpg123_handle *)source)->synths).plain[2][3])((double *)sb,0,(mpg123_handle *)source,1);
    sVar68 = (((mpg123_handle *)source)->buffer).fill;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x38));
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x30));
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 0x28));
    *(undefined4 *)(puVar70 + (sVar68 - 0x3c)) = *(undefined4 *)(puVar70 + (sVar68 - 0x40));
    uVar102 = *(undefined4 *)(puVar70 + (sVar68 - 0x20));
    *(undefined4 *)(puVar70 + (sVar68 - 0x34)) = uVar52;
    uVar52 = *(undefined4 *)(puVar70 + (sVar68 - 0x18));
    *(undefined4 *)(puVar70 + (sVar68 - 0x2c)) = uVar89;
    uVar89 = *(undefined4 *)(puVar70 + (sVar68 - 0x10));
    *(undefined4 *)(puVar70 + (sVar68 - 0x24)) = uVar96;
    uVar96 = *(undefined4 *)(puVar70 + (sVar68 - 8));
    *(undefined4 *)(puVar70 + (sVar68 - 0x1c)) = uVar102;
    *(undefined4 *)(puVar70 + (sVar68 - 0x14)) = uVar52;
    *(undefined4 *)(puVar70 + (sVar68 - 0xc)) = uVar89;
    *(undefined4 *)(puVar70 + (sVar68 - 4)) = uVar96;
    return;
  case (undefined *)0x3e9190:
    psVar3 = &(((mpg123_handle *)source)->buffer).fill;
    sVar68 = *psVar3;
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    (((mpg123_handle *)source)->buffer).data = auStack_840;
    *psVar3 = 0;
    INT123_synth_ntom_s32((double *)sb,0,(mpg123_handle *)source,1);
    (((mpg123_handle *)source)->buffer).data = puVar70;
    uVar39 = *psVar3;
    if (7 < uVar39) {
      uVar43 = 0;
      puVar45 = auStack_840;
      do {
        *(undefined4 *)(puVar70 + uVar43 * 4 + sVar68) = *(undefined4 *)puVar45;
        uVar39 = *psVar3;
        uVar43 = uVar43 + 1;
        puVar45 = (uchar *)((long)puVar45 + 8);
      } while (uVar43 < uVar39 >> 3);
    }
    *psVar3 = sVar68 + (uVar39 >> 1);
    return;
  case (undefined *)0x3e9230:
    lVar73 = *(long *)(source_size + 0xb458);
    lVar40 = *(long *)(source_size + 0xb468);
    if (*(int *)(source_size + 0x4878) != 0) {
      lVar75 = source_size + (long)iVar32 * 0x100;
      if ((sb < (mpg123_string *)(lVar75 + 0x4980U)) &&
         ((undefined1 *)(lVar75 + 0x4880U) < &sb[10].fill)) {
        lVar75 = 0;
        do {
          *(double *)((long)&sb->p + lVar75) =
               *(double *)((long)&sb->p + lVar75) *
               *(double *)(source_size + (long)iVar32 * 0x100 + 0x4880 + lVar75);
          lVar75 = lVar75 + 8;
        } while (lVar75 != 0x100);
      }
      else {
        dVar80 = *(double *)(lVar75 + 0x4880);
        pcVar33 = sb[1].p;
        dVar82 = (double)sb->fill;
        sb->size = (size_t)((double)sb->size * *(double *)(lVar75 + 0x4888));
        sb->p = (char *)((double)sb->p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4890);
        sb[1].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4898));
        sb->fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48a0);
        dVar82 = (double)sb[2].size;
        pcVar33 = sb[2].p;
        sb[1].fill = (size_t)((double)sb[1].fill * *(double *)(lVar75 + 0x48a8));
        sb[1].size = (size_t)((double)sb[1].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48b0);
        sb[2].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x48b8));
        sb[2].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x48c0);
        dVar80 = (double)sb[2].fill;
        dVar79 = (double)sb[3].size;
        sb[3].p = (char *)((double)sb[3].p * *(double *)(lVar75 + 0x48c8));
        sb[2].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x48d0);
        sb[3].fill = (size_t)((double)sb[3].fill * *(double *)(lVar75 + 0x48d8));
        sb[3].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48e0);
        pcVar33 = sb[5].p;
        dVar82 = (double)sb[4].fill;
        sb[4].size = (size_t)((double)sb[4].size * *(double *)(lVar75 + 0x48e8));
        sb[4].p = (char *)((double)sb[4].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x48f0);
        sb[5].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x48f8));
        sb[4].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4900);
        dVar82 = (double)sb[6].size;
        pcVar33 = sb[6].p;
        sb[5].fill = (size_t)((double)sb[5].fill * *(double *)(lVar75 + 0x4908));
        sb[5].size = (size_t)((double)sb[5].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4910);
        sb[6].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4918));
        sb[6].p = (char *)((double)pcVar33 * dVar80);
        dVar82 = *(double *)(lVar75 + 0x4920);
        dVar80 = (double)sb[6].fill;
        dVar79 = (double)sb[7].size;
        sb[7].p = (char *)((double)sb[7].p * *(double *)(lVar75 + 0x4928));
        sb[6].fill = (size_t)(dVar80 * dVar82);
        dVar80 = *(double *)(lVar75 + 0x4930);
        sb[7].fill = (size_t)((double)sb[7].fill * *(double *)(lVar75 + 0x4938));
        sb[7].size = (size_t)(dVar79 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4940);
        pcVar33 = sb[9].p;
        dVar82 = (double)sb[8].fill;
        sb[8].size = (size_t)((double)sb[8].size * *(double *)(lVar75 + 0x4948));
        sb[8].p = (char *)((double)sb[8].p * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4950);
        sb[9].p = (char *)((double)pcVar33 * *(double *)(lVar75 + 0x4958));
        sb[8].fill = (size_t)(dVar82 * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4960);
        dVar82 = (double)sb[10].size;
        pcVar33 = sb[10].p;
        sb[9].fill = (size_t)((double)sb[9].fill * *(double *)(lVar75 + 0x4968));
        sb[9].size = (size_t)((double)sb[9].size * dVar80);
        dVar80 = *(double *)(lVar75 + 0x4970);
        sb[10].size = (size_t)(dVar82 * *(double *)(lVar75 + 0x4978));
        sb[10].p = (char *)((double)pcVar33 * dVar80);
      }
    }
    if (iVar32 == 0) {
      piVar78 = (int *)(lVar73 + lVar40);
      uVar51 = *(int *)(source_size + 0x485c) + 0xf;
      uVar67 = uVar51 & 0xf;
      *(uint *)(source_size + 0x485c) = uVar67;
      uVar47 = *(undefined8 *)(source_size + 0x91c0);
      plVar48 = (long *)(source_size + 0x4830);
      *(undefined8 *)(source_size + 0x91c8) = uVar47;
    }
    else {
      uVar47 = *(undefined8 *)(source_size + 0x91c8);
      uVar67 = *(uint *)(source_size + 0x485c);
      piVar78 = (int *)(lVar73 + lVar40 + 4);
      plVar48 = (long *)(source_size + 0x4840);
      uVar51 = uVar67;
    }
    if ((uVar51 & 1) == 0) {
      pdVar77 = (double *)plVar48[1];
      uVar39 = -(ulong)(uVar67 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar67 << 3;
      uVar67 = uVar67 + 1;
      INT123_dct64((double *)(*plVar48 + uVar39),(double *)((long)pdVar77 + uVar39 + 8),(double *)sb
                  );
    }
    else {
      pdVar77 = (double *)*plVar48;
      INT123_dct64((double *)(plVar48[1] + (ulong)(uVar67 + 1 & 0xf) * 8),pdVar77 + (int)uVar67,
                   (double *)sb);
    }
    lVar40 = *(long *)(source_size + 0x4870);
    piVar7 = (int *)(source_size + 0x91d0);
    uVar53 = *(undefined8 *)piVar7;
    iVar60 = 0x10;
    lVar73 = lVar40 + (0x1f0 - (long)(int)uVar67) * 8;
    pdVar42 = (double *)(lVar40 + (long)(int)uVar67 * -8 + 0x80);
    uVar51 = (int)uVar53 + (int)uVar47;
    pdVar34 = pdVar77;
    do {
      uVar62 = uVar51;
      if (0x7fff < (int)uVar51) {
        iVar37 = uVar51 + 0x8000;
        uVar62 = 0xffff0000;
        if (-0x10000 < (int)~uVar51) {
          uVar62 = ~uVar51;
        }
        uVar62 = iVar37 + uVar62;
        piVar57 = piVar78 + (ulong)(uVar62 >> 0xe & 0x3fffe) + 2;
        dVar82 = ((((((((((((((*pdVar42 * *pdVar34 - pdVar42[1] * pdVar34[1]) +
                             pdVar34[2] * pdVar42[2]) - pdVar34[3] * pdVar42[3]) +
                           pdVar34[4] * pdVar42[4]) - pdVar34[5] * pdVar42[5]) +
                         pdVar34[6] * pdVar42[6]) - pdVar34[7] * pdVar42[7]) +
                       pdVar34[8] * pdVar42[8]) - pdVar34[9] * pdVar42[9]) +
                     pdVar34[10] * pdVar42[10]) - pdVar34[0xb] * pdVar42[0xb]) +
                   pdVar34[0xc] * pdVar42[0xc]) - pdVar34[0xd] * pdVar42[0xd]) +
                 pdVar34[0xe] * pdVar42[0xe]) - pdVar34[0xf] * pdVar42[0xf];
        dVar80 = dVar82 * 65536.0;
        do {
          if (dVar80 <= 2147483647.0) {
            if (-2147483648.0 <= dVar80) {
              *piVar78 = (int)(dVar82 * 65536.0);
            }
            else {
              *piVar78 = -0x80000000;
            }
          }
          else {
            *piVar78 = 0x7fffffff;
          }
          iVar37 = iVar37 + -0x8000;
          piVar78 = piVar78 + 2;
        } while (0xffff < iVar37);
        uVar53 = *(undefined8 *)piVar7;
        piVar78 = piVar57;
        uVar62 = (uVar51 - 0x8000) - (uVar62 & 0xffff8000);
      }
      pdVar34 = pdVar34 + 0x10;
      iVar60 = iVar60 + -1;
      pdVar42 = pdVar42 + 0x20;
      uVar51 = (int)uVar53 + uVar62;
    } while (iVar60 != 0);
    if (0x7fff < (int)uVar51) {
      uVar65 = 0xffff0000;
      if (-0x10000 < (int)~uVar51) {
        uVar65 = ~uVar51;
      }
      uVar65 = uVar65 + uVar51 + 0x8000;
      dVar82 = *(double *)(lVar73 + 0x110) * pdVar77[0x102] +
               pdVar77[0x100] * *(double *)(lVar40 + (0x210 - (long)(int)uVar67) * 8) +
               pdVar77[0x104] * *(double *)(lVar73 + 0x120) +
               pdVar77[0x106] * *(double *)(lVar73 + 0x130) +
               pdVar77[0x108] * *(double *)(lVar73 + 0x140) +
               pdVar77[0x10a] * *(double *)(lVar73 + 0x150) +
               pdVar77[0x10c] * *(double *)(lVar73 + 0x160) +
               pdVar77[0x10e] * *(double *)(lVar73 + 0x170);
      iVar60 = (int)uVar53 + uVar62 + 0x8000;
      piVar57 = piVar78 + ((uVar65 >> 0xe & 0x3fffe) + 2);
      dVar80 = dVar82 * 65536.0;
      do {
        if (dVar80 <= 2147483647.0) {
          if (-2147483648.0 <= dVar80) {
            *piVar78 = (int)(dVar82 * 65536.0);
          }
          else {
            *piVar78 = -0x80000000;
          }
        }
        else {
          *piVar78 = 0x7fffffff;
        }
        iVar60 = iVar60 + -0x8000;
        piVar78 = piVar78 + 2;
      } while (0xffff < iVar60);
      uVar51 = (uVar51 - 0x8000) - (uVar65 & 0xffff8000);
      piVar78 = piVar57;
    }
    iVar60 = 0xf;
    lVar73 = lVar73 + (long)(int)(uVar67 << 1) * 8;
    pdVar42 = pdVar77 + 0x100;
    pdVar77 = pdVar77 + 0xf0;
    do {
      uVar51 = *piVar7 + uVar51;
      piVar57 = piVar78;
      if (0x7fff < (int)uVar51) {
        uVar67 = 0xffff0000;
        if (-0x10000 < (int)~uVar51) {
          uVar67 = ~uVar51;
        }
        uVar67 = uVar67 + uVar51 + 0x8000;
        dVar82 = ((((((((((((((-(*(double *)(lVar73 + -0x10) * pdVar42[-0xf]) -
                              *(double *)(lVar73 + -8) * *pdVar77) -
                             pdVar42[-0xe] * *(double *)(lVar73 + -0x18)) -
                            pdVar42[-0xd] * *(double *)(lVar73 + -0x20)) -
                           pdVar42[-0xc] * *(double *)(lVar73 + -0x28)) -
                          pdVar42[-0xb] * *(double *)(lVar73 + -0x30)) -
                         pdVar42[-10] * *(double *)(lVar73 + -0x38)) -
                        pdVar42[-9] * *(double *)(lVar73 + -0x40)) -
                       pdVar42[-8] * *(double *)(lVar73 + -0x48)) -
                      pdVar42[-7] * *(double *)(lVar73 + -0x50)) -
                     pdVar42[-6] * *(double *)(lVar73 + -0x58)) -
                    pdVar42[-5] * *(double *)(lVar73 + -0x60)) -
                   pdVar42[-4] * *(double *)(lVar73 + -0x68)) -
                  pdVar42[-3] * *(double *)(lVar73 + -0x70)) -
                 pdVar42[-2] * *(double *)(lVar73 + -0x78)) -
                 pdVar42[-1] * *(double *)(lVar73 + -0x80);
        piVar57 = piVar78 + (ulong)(uVar67 >> 0xe & 0x3fffe) + 2;
        dVar80 = dVar82 * 65536.0;
        iVar37 = uVar51 + 0x8000;
        do {
          if (dVar80 <= 2147483647.0) {
            if (-2147483648.0 <= dVar80) {
              *piVar78 = (int)(dVar82 * 65536.0);
            }
            else {
              *piVar78 = -0x80000000;
            }
          }
          else {
            *piVar78 = 0x7fffffff;
          }
          iVar37 = iVar37 + -0x8000;
          piVar78 = piVar78 + 2;
        } while (0xffff < iVar37);
        uVar51 = (uVar51 - 0x8000) - (uVar67 & 0xffff8000);
      }
      iVar60 = iVar60 + -1;
      lVar73 = lVar73 + -0x100;
      piVar78 = piVar57;
      pdVar42 = pdVar77;
      pdVar77 = pdVar77 + -0x10;
    } while (iVar60 != 0);
    *(long *)(source_size + (long)iVar32 * 8 + 0x91c0) = (long)(int)uVar51;
    if (noquiet != 0) {
      lVar73 = -4;
      if (iVar32 == 0) {
        lVar73 = 0;
      }
      *(long *)(source_size + 0xb468) = (long)piVar57 + (lVar73 - *(long *)(source_size + 0xb458));
    }
    return;
  case (undefined *)0x3e9860:
    psVar3 = &(((mpg123_handle *)source)->buffer).fill;
    sVar68 = *psVar3;
    puVar70 = (((mpg123_handle *)source)->buffer).data;
    INT123_synth_ntom_s32((double *)sb,0,(mpg123_handle *)source,1);
    if (7 < *psVar3 - sVar68) {
      uVar39 = 0;
      puVar70 = puVar70 + sVar68;
      do {
        uVar39 = uVar39 + 1;
        *(undefined4 *)(puVar70 + 4) = *(undefined4 *)puVar70;
        puVar70 = puVar70 + 8;
      } while (uVar39 < *psVar3 - sVar68 >> 3);
    }
    return;
  case (undefined *)0x3e98e0:
    if (source_size == 0) {
      sVar68 = sb->size;
      uVar39 = 0;
      sVar69 = 1;
    }
    else {
      uVar39 = source_size;
      if (source_size == 1) {
        uVar43 = 0;
LAB_003e9970:
        lVar73 = source_size - uVar43;
        pbVar35 = (byte *)((long)(((mpg123_handle *)source)->hybrid_block + -1) + 0x23f8 + uVar43);
        do {
          lVar73 = lVar73 + -1;
          uVar39 = uVar39 + (*pbVar35 >> 7);
          pbVar35 = pbVar35 + 1;
        } while (lVar73 != 0);
      }
      else {
        uVar43 = source_size & 0xfffffffffffffffe;
        if (uVar43 == 0) goto LAB_003e9970;
        lVar73 = 0;
        pbVar35 = (byte *)((long)&((mpg123_handle *)source)->fresh + 1);
        uVar71 = uVar43;
        do {
          uVar71 = uVar71 - 2;
          uVar39 = uVar39 + (pbVar35[-1] >> 7);
          lVar73 = lVar73 + (ulong)(*pbVar35 >> 7);
          pbVar35 = pbVar35 + 2;
        } while (uVar71 != 0);
        uVar39 = lVar73 + uVar39;
        if (uVar43 != source_size) goto LAB_003e9970;
      }
      sVar68 = sb->size;
      sVar69 = uVar39 + 1;
      if (sVar69 == 0) {
        if ((sVar68 != 0) && (sb->p != (char *)0x0)) {
          free(sb->p);
        }
        sVar69 = 0;
        pbVar35 = (byte *)0x0;
        uVar39 = 0xffffffffffffffff;
        sb->size = 0;
        sb->fill = 0;
        sb->p = (char *)0x0;
        goto joined_r0x003e99b8;
      }
    }
    pbVar35 = (byte *)sb->p;
    if (sVar68 != sVar69) {
      if (pbVar35 == (byte *)0x0) {
        pbVar35 = malloc(sVar69);
      }
      else {
        pbVar35 = realloc(pbVar35,sVar69);
      }
      if (pbVar35 == (byte *)0x0) {
        if (sb->p != (char *)0x0) {
          free(sb->p);
        }
        sb->size = 0;
        sb->fill = 0;
        sb->p = (char *)0x0;
        return;
      }
      sb->p = (char *)pbVar35;
      sb->size = sVar69;
    }
joined_r0x003e99b8:
    if (source_size != 0) {
      do {
        bVar8 = (byte)((mpg123_handle *)source)->fresh;
        if ((char)bVar8 < '\0') {
          *pbVar35 = bVar8 >> 6 | 0xc0;
          lVar73 = 2;
          pbVar35[1] = (byte)((mpg123_handle *)source)->fresh & 0x3f | 0x80;
        }
        else {
          *pbVar35 = bVar8;
          lVar73 = 1;
        }
        pbVar35 = pbVar35 + lVar73;
        source_size = source_size - 1;
        source = (uchar *)((long)&((mpg123_handle *)source)->fresh + 1);
      } while (source_size != 0);
      pbVar35 = (byte *)sb->p;
    }
    pbVar35[uVar39] = 0;
    sb->fill = sVar69;
    return;
  case (undefined *)0x3e9a74:
    iVar32 = check_bom((uchar **)&stack0xffffffffffffffb8,(size_t *)&stack0xffffffffffffffa8);
    uVar71 = (ulong)(iVar32 != -1);
    uVar72 = (ulong)(iVar32 == -1);
    uVar43 = source_size & 0xfffffffffffffffe;
    uVar39 = 0;
    if (uVar43 == 0) {
      sVar68 = sb->size;
      sVar69 = 1;
    }
    else {
      lVar73 = 0;
      lVar40 = 2;
      if (iVar32 == -1) {
        lVar40 = 3;
      }
      do {
        bVar8 = *(byte *)((long)(((mpg123_handle *)source)->hybrid_block + -1) + 0x23f8 +
                         uVar39 + uVar72);
        uVar63 = (ulong)CONCAT11(bVar8,*(undefined1 *)
                                        ((long)(((mpg123_handle *)source)->hybrid_block + -1) +
                                         0x23f8 + uVar39 + uVar71));
        if ((~bVar8 & 0xd8) == 0) {
          if ((source_size <= uVar39 + 3) ||
             (((*(byte *)((long)(((mpg123_handle *)source)->hybrid_block + -1) + 0x23f8 +
                         lVar40 + uVar39) ^ 0xff) & 0xdc) != 0)) {
            uVar43 = uVar39;
            if (noquiet != 0) {
              fprintf(_stderr,
                      "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/id3.c:%i] error: Invalid UTF16 surrogate pair at %li (0x%04lx).\n"
                      ,0x3ac,uVar39,uVar63);
            }
            break;
          }
          uVar39 = uVar39 + 2;
          lVar75 = 4;
        }
        else {
          lVar75 = 2;
          if (0x7ff < uVar63) {
            lVar75 = 3;
          }
          if (uVar63 < 0x80) {
            lVar75 = 1;
          }
        }
        uVar39 = uVar39 + 2;
        lVar73 = lVar75 + lVar73;
      } while (uVar39 < uVar43);
      sVar68 = sb->size;
      sVar69 = lVar73 + 1;
      uVar39 = uVar43;
      if (sVar69 == 0) {
        if ((sVar68 != 0) && (sb->p != (char *)0x0)) {
          free(sb->p);
        }
        sVar69 = 0;
        pbVar35 = (byte *)0x0;
        sb->size = 0;
        sb->fill = 0;
        sb->p = (char *)0x0;
        goto joined_r0x003e9b98;
      }
    }
    pbVar35 = (byte *)sb->p;
    if (sVar68 != sVar69) {
      if (pbVar35 == (byte *)0x0) {
        pbVar35 = malloc(sVar69);
      }
      else {
        pbVar35 = realloc(pbVar35,sVar69);
      }
      if (pbVar35 == (byte *)0x0) {
        if (sb->p != (char *)0x0) {
          free(sb->p);
        }
        sb->size = 0;
        sb->fill = 0;
        sb->p = (char *)0x0;
        return;
      }
      sb->p = (char *)pbVar35;
      sb->size = sVar69;
    }
joined_r0x003e9b98:
    if (uVar39 != 0) {
      uVar43 = 0;
      do {
        bVar8 = *(byte *)((long)(((mpg123_handle *)source)->hybrid_block + -1) + 0x23f8 +
                         uVar43 + uVar72);
        uVar27 = CONCAT11(bVar8,*(undefined1 *)
                                 ((long)(((mpg123_handle *)source)->hybrid_block + -1) + 0x23f8 +
                                 uVar43 + uVar71));
        uVar63 = (ulong)uVar27;
        if ((~bVar8 & 0xd8) == 0) {
          uVar43 = uVar43 + 2;
          uVar63 = ((uVar63 & 0x3ff) << 10 |
                   (ulong)*(byte *)((long)(((mpg123_handle *)source)->hybrid_block + -1) + 0x23f8 +
                                   uVar43 + uVar71) |
                   ((ulong)*(byte *)((long)(((mpg123_handle *)source)->hybrid_block + -1) + 0x23f8 +
                                    uVar43 + uVar72) & 3) << 8) + 0x10000;
          pbVar35[1] = (byte)((uint)uVar63 >> 0xc) & 0x3f | 0x80;
          lVar40 = 3;
          bVar59 = (byte)(uVar63 >> 6) & 0x3f | 0x80;
          *pbVar35 = (byte)(uVar63 >> 0x12) | 0xf0;
          lVar73 = 4;
          pbVar58 = pbVar35 + 2;
LAB_003e9c98:
          uVar63 = uVar63 & 0x3f | 0x80;
          *pbVar58 = bVar59;
          pbVar58 = pbVar35 + lVar40;
        }
        else {
          if (0x7f < uVar63) {
            if (uVar63 < 0x800) {
              lVar40 = 1;
              bVar59 = (byte)(uVar27 >> 6) | 0xc0;
              lVar73 = 2;
              pbVar58 = pbVar35;
            }
            else {
              lVar40 = 2;
              bVar59 = (byte)(uVar27 >> 6) & 0x3f | 0x80;
              pbVar58 = pbVar35 + 1;
              *pbVar35 = bVar8 >> 4 | 0xe0;
              lVar73 = 3;
            }
            goto LAB_003e9c98;
          }
          lVar73 = 1;
          pbVar58 = pbVar35;
        }
        uVar43 = uVar43 + 2;
        pbVar35 = pbVar35 + lVar73;
        *pbVar58 = (byte)uVar63;
      } while (uVar43 < uVar39);
      pbVar35 = (byte *)sb->p;
      sVar69 = sb->size;
    }
    pbVar35[sVar69 - 1] = 0;
    sb->fill = sb->size;
    return;
  case (undefined *)0x3e9d3c:
    sVar69 = source_size + 1;
    if (sVar69 == 0) {
      if ((sb->size != 0) && (sb->p != (char *)0x0)) {
        free(sb->p);
      }
      pcVar33 = (char *)0x0;
      sb->size = 0;
      sb->fill = 0;
      sb->p = (char *)0x0;
    }
    else {
      pcVar33 = sb->p;
      if (sb->size != sVar69) {
        if (pcVar33 == (char *)0x0) {
          pcVar33 = malloc(sVar69);
        }
        else {
          pcVar33 = realloc(pcVar33,sVar69);
        }
        if (pcVar33 == (char *)0x0) {
          if (sb->p != (char *)0x0) {
            free(sb->p);
          }
          sb->size = 0;
          sb->fill = 0;
          sb->p = (char *)0x0;
          return;
        }
        sb->p = pcVar33;
        sb->size = sVar69;
      }
    }
    memcpy(pcVar33,source,source_size);
    sb->p[source_size] = '\0';
    sb->fill = sVar69;
    return;
  case (undefined *)0x3ea368:
    (**(code **)(source_size + 0x93f0))(sb,0,source_size,0);
    (**(code **)(source_size + 0x93f0))(source,1,source_size,1);
    return;
  case (undefined *)0x812ef4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81d2d0:
    if (!(bool)uVar31) {
      halt_baddata();
    }
    func_0x00a54960();
    func_0xfffffffff8b55174();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81d2d4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81d2d8:
    if (!(bool)uVar31 && uVar30 == cVar29) {
      MP_INT_ABS((ushort)in_q19[0] - (ushort)in_q19[0]);
      MP_INT_ABS((ushort)in_q19[1] - (ushort)in_q19[1]);
      MP_INT_ABS((ushort)in_q19[2] - (ushort)in_q19[2]);
      MP_INT_ABS((ushort)in_q19[3] - (ushort)in_q19[3]);
      MP_INT_ABS((ushort)in_q19[4] - (ushort)in_q19[4]);
      MP_INT_ABS((ushort)in_q19[5] - (ushort)in_q19[5]);
      MP_INT_ABS((ushort)in_q19[6] - (ushort)in_q19[6]);
      MP_INT_ABS((ushort)in_q19[7] - (ushort)in_q19[7]);
      unaff_x19[-0x6c] = (ulong)(uint)noquiet;
      unaff_x19[-0x6b] = in_x14;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81d2e0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81d2e4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e0cc:
    SVE_fmla(in_z10,in_p0,in_z0,in_z7);
    auVar20._8_8_ = in_register_00005088;
    auVar20._0_8_ = in_d4;
    auVar20._16_8_ = in_register_00005090;
    auVar20._24_8_ = in_register_00005098;
    auVar81 = SVE_fadd(in_z3,in_z3,auVar20);
    auVar21._8_8_ = in_register_00005088;
    auVar21._0_8_ = in_d4;
    auVar21._16_8_ = in_register_00005090;
    auVar21._24_8_ = in_register_00005098;
    SVE_fnmls(auVar81,in_p3,in_z27,auVar21);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e758:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e75c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e760:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e764:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e768:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e76c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e770:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e774:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e778:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e77c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e780:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e784:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e788:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e78c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e790:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e794:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e798:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e79c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7a0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7a4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7a8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7ac:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7b0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7b4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7b8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7bc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7c0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7c4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7c8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7cc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7d0:
  case (undefined *)0x81e7d4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7d8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7e0:
    if ((bool)uVar30) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)UndefinedInstructionException(0x24,0x8a1068);
      (*pcVar11)();
    }
  case (undefined *)0x81e7e4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7e8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7ec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7f4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7f8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e7fc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e800:
    if (!(bool)uVar30) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e808:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e80c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e810:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e814:
    if ((bool)uVar31 || uVar30 != cVar29) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    break;
  case (undefined *)0x81e81c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e820:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e824:
  case (undefined *)0x81e828:
    if (!(bool)uVar30) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e830:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e834:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e838:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e83c:
    if ((bool)uVar28) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e844:
  case (undefined *)0x81e848:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e84c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e850:
    if (!(bool)uVar28) {
      *(int *)(unaff_x19 + -0x20) = (int)(&text_converters)[encoding];
      *(undefined4 *)((long)unaff_x19 + -0xfc) = in_w11;
      auVar81._8_8_ = in_register_00005088;
      auVar81._0_8_ = in_d4;
      auVar81._16_8_ = in_register_00005090;
      auVar81._24_8_ = in_register_00005098;
      SVE_fnmls(in_z3,in_p3,in_z27,auVar81);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e858:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81e85c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f070:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f088:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f0b0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f0dc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f104:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f144:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f15c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f19c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f1cc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f1f8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f21c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f23c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f27c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f298:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f2cc:
    SVE_fnmls(in_z15,in_p5,in_z3,in_z0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f2f0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f31c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f338:
    break;
  case (undefined *)0x81f37c:
    uVar50 = SIMD_PIECE(in_z18._0_16_,1);
    NEON_fcmla(in_z18._0_16_,uVar50,0x10e,2);
    SVE_fmls(in_z18,in_p0,in_z3,in_z18);
    NEON_umax(in_z3._0_16_,in_z9._0_16_,2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f3a0:
    NEON_rsubhn2(in_z3._0_16_,in_z10._0_16_,in_q14,4);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f3d0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f400:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f430:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f450:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f478:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f494:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f4b4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f4ec:
    *puVar44 = CONCAT13(in_register_000052c3,
                        CONCAT12(in_register_000052c2,CONCAT11(in_register_000052c1,in_b22)));
    puVar44[1] = CONCAT13(in_register_000052c7,
                          CONCAT12(in_register_000052c6,
                                   CONCAT11(in_register_000052c5,in_register_000052c4)));
    puVar44[2] = CONCAT13(in_register_000052cb,
                          CONCAT12(in_register_000052ca,
                                   CONCAT11(in_register_000052c9,in_register_000052c8)));
    puVar44[3] = CONCAT13(in_register_000052cf,
                          CONCAT12(in_register_000052ce,
                                   CONCAT11(in_register_000052cd,in_register_000052cc)));
    puVar44[4] = in_s23;
    puVar44[5] = in_register_000052e4;
    puVar44[6] = in_register_000052e8;
    puVar44[7] = in_register_000052ec;
    puVar44[8] = in_z24._0_4_;
    puVar44[9] = in_z24._4_4_;
    puVar44[10] = in_z24._8_4_;
    puVar44[0xb] = in_z24._12_4_;
    puVar44[0xc] = in_s25;
    puVar44[0xd] = in_register_00005324;
    puVar44[0xe] = in_register_00005328;
    puVar44[0xf] = in_register_0000532c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f530:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f570:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f598:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f5bc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f5e4:
    SVE_fnmls(in_z6,in_p2,in_z10,in_z12);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f624:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f648:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f660:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f690:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f6b0:
    NEON_sqshlu(in_z10._0_16_,0x23,8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f6e8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f700:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f724:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f75c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f780:
    auVar24[1] = in_register_000052c1;
    auVar24[0] = in_b22;
    auVar24[2] = in_register_000052c2;
    auVar24[3] = in_register_000052c3;
    auVar24[4] = in_register_000052c4;
    auVar24[5] = in_register_000052c5;
    auVar24[6] = in_register_000052c6;
    auVar24[7] = in_register_000052c7;
    auVar24[8] = in_register_000052c8;
    auVar24[9] = in_register_000052c9;
    auVar24[10] = in_register_000052ca;
    auVar24[0xb] = in_register_000052cb;
    auVar24[0xc] = in_register_000052cc;
    auVar24[0xd] = in_register_000052cd;
    auVar24[0xe] = in_register_000052ce;
    auVar24[0xf] = in_register_000052cf;
    auVar24._16_8_ = in_register_000052d0;
    auVar24._24_8_ = in_register_000052d8;
    SVE_fnmla(in_z0,in_p3,in_z24,auVar24);
    NEON_sqshlu(in_q19,0x2c,8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f844:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f84c:
    auVar22._16_16_ = in_register_000051d0;
    auVar22._0_16_ = in_q14;
    SVE_fnmls(in_z7,in_p1,in_z11,auVar22);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f858:
    *unaff_x19 = in_x5;
    unaff_x19[1] = unaff_x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f860:
    if (((uint)puVar44 >> 7 & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  case (undefined *)0x81f864:
    *(char *)((long)&text_converters + unaff_x21) = (char)sb;
  case (undefined *)0x81f868:
    if (unaff_w22 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    auVar23._8_8_ = in_register_00005228;
    auVar23._0_8_ = in_d17;
    auVar23._16_8_ = in_register_00005230;
    auVar23._24_8_ = in_register_00005238;
    SVE_fcmla(in_z24,in_p5,auVar23,in_z31,1);
    SVE_fnmls(in_z9,in_p5,in_z3,in_z8);
switchD_003d2be4_caseD_81f874:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f874:
    goto switchD_003d2be4_caseD_81f874;
  case (undefined *)0x81f878:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f880:
    NEON_sri(in_q19,in_q1,0x32,8);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f888:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f890:
    if (((uint)sb >> 7 & 1) == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f898:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x81f89c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x835104:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x83e248:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x83e52c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x83f4b8:
    if (!(bool)uVar31) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x83f688:
    if (!(bool)uVar30) {
                    /* WARNING: Does not return */
      pcVar11 = (code *)UndefinedInstructionException(0,0x8c1f10);
      (*pcVar11)();
    }
    bVar10 = (bool)ExclusiveMonitorPass(in_x18,0x10);
    if (bVar10) {
      *in_x18 = in_w15;
      ExclusiveMonitorsStatus();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x83f8b8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x852770:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x8586dc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (undefined *)0x865524:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d2b14` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 1 | `0x3d2b38` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (register, 0x40a0, 4)` | Unsigned integer less-than (<) |
| 2 | `0x3d2b38` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3d2b40` | **CBRANCH** | `` | `(ram, 0x3d2b70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3d2b44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x3d2b44` | **CBRANCH** | `` | `(ram, 0x3d2be8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3d2b48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10013209, 8)` | Load value from memory address |
| 7 | `0x3d2b48` | **PTRSUB** | `(unique, 0x10013209, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3d2b50` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x1001a8e1, 8)` | Direct function call |
| 9 | `0x3d2b50` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x1001a8ea, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3d2b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x3d2b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x3d2b54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3d2b54` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3d2b54` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x1001a8ea, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3d2b54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3d2b54` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3d2b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10013221, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x3d2b58` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3d2b58` | **PTRSUB** | `(unique, 0x10013221, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3d2b6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x3d2b6c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 22 | `0x3d2b78` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x3d2b78` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x3d2b78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x49a00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x3d2b78` | **PTRSUB** | `(unique, 0x100131d9, 8)` | `(const, 0x0, 8), (const, 0x81a740, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3d2b78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100131d9, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3d2b7c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (register, 0x40a0, 4)` | Unsigned integer less-than (<) |
| 28 | `0x3d2b7c` | **INT_SBORROW** | `(register, 0x106, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Produce signed borrow flag from subtraction |
| 29 | `0x3d2b7c` | **INT_SUB** | `(unique, 0x38c00, 4)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer subtraction |
| 30 | `0x3d2b7c` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1001c35c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 31 | `0x3d2b7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 32 | `0x3d2b7c` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(register, 0x4008, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x3d2b7c` | **CAST** | `(unique, 0x1001c35c, 4)` | `(unique, 0x38c00, 4)` | Type cast without changing bit representation |
| 34 | `0x3d2b80` | **CBRANCH** | `` | `(ram, 0x3d2ba4, 1), (unique, 0x10012ebb, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3d2b80` | **BOOL_NEGATE** | `(unique, 0x10012ebb, 1)` | `(unique, 0x1001c360, 1)` | Boolean NOT (logical negation) |
| 36 | `0x3d2b80` | **CAST** | `(unique, 0x1001c360, 1)` | `(register, 0x108, 1)` | Type cast without changing bit representation |
| 37 | `0x3d2b84` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4018, 8), (register, 0x4040, 8)` | Unsigned integer less-than-or-equal (<=) |
| 38 | `0x3d2b84` | **INT_SBORROW** | `(register, 0x106, 1)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Produce signed borrow flag from subtraction |
| 39 | `0x3d2b84` | **INT_SUB** | `(unique, 0x39900, 8)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Integer subtraction |
| 40 | `0x3d2b84` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1001c361, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 41 | `0x3d2b84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Integer equality comparison (==) |
| 42 | `0x3d2b84` | **CAST** | `(unique, 0x1001c361, 8)` | `(unique, 0x39900, 8)` | Type cast without changing bit representation |
| 43 | `0x3d2b88` | **CBRANCH** | `` | `(ram, 0x3d2ba4, 1), (unique, 0x10012ebc, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3d2b88` | **BOOL_NEGATE** | `(unique, 0x10012ebc, 1)` | `(unique, 0x1001c369, 1)` | Boolean NOT (logical negation) |
| 45 | `0x3d2b88` | **CAST** | `(unique, 0x1001c369, 1)` | `(register, 0x105, 1)` | Type cast without changing bit representation |
| 46 | `0x3d2b8c` | **LOAD** | `(unique, 0x1001be2e, 4)` | `(const, 0x1b1, 4), (unique, 0x10013231, 8)` | Load value from memory address |
| 47 | `0x3d2b8c` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x107, 1), (register, 0x107, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3d2b8c` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3d2b8c` | **MULTIEQUAL** | `(register, 0x102, 1)` | `(register, 0x105, 1), (register, 0x105, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3d2b8c` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x106, 1), (register, 0x106, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3d2b8c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4018, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3d2b8c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3d2b8c` | **PTRSUB** | `(unique, 0x10013231, 8)` | `(unique, 0x1001c36a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3d2b8c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1001be2e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x3d2b8c` | **CAST** | `(unique, 0x1001c36a, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 56 | `0x3d2b90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x3d2b90` | **CBRANCH** | `` | `(ram, 0x3d2ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3d2b94` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 59 | `0x3d2b98` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Unsigned integer less-than-or-equal (<=) |
| 60 | `0x3d2b98` | **INT_SBORROW** | `(register, 0x106, 1)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Produce signed borrow flag from subtraction |
| 61 | `0x3d2b98` | **INT_SUB** | `(unique, 0x39900, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer subtraction |
| 62 | `0x3d2b98` | **INT_SLESS** | `(register, 0x107, 1)` | `(unique, 0x1001c372, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 63 | `0x3d2b98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 64 | `0x3d2b98` | **CAST** | `(unique, 0x1001c372, 8)` | `(unique, 0x39900, 8)` | Type cast without changing bit representation |
| 65 | `0x3d2b9c` | **PTRSUB** | `(unique, 0x10013239, 8)` | `(unique, 0x1001c37a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3d2b9c` | **INT_ADD** | `(unique, 0x1001c38a, 8)` | `(unique, 0x1001c382, 8), (const, 0x1, 8)` | Integer addition |
| 67 | `0x3d2b9c` | **CAST** | `(unique, 0x1001c37a, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 68 | `0x3d2b9c` | **CAST** | `(unique, 0x1001c382, 8)` | `(unique, 0x10013239, 8)` | Type cast without changing bit representation |
| 69 | `0x3d2b9c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1001c38a, 8)` | Type cast without changing bit representation |
| 70 | `0x3d2ba0` | **BOOL_NEGATE** | `(unique, 0x1b00, 1)` | `(unique, 0x1001c392, 1)` | Boolean NOT (logical negation) |
| 71 | `0x3d2ba0` | **BOOL_AND** | `(unique, 0x1d00, 1)` | `(unique, 0x1001c393, 1), (unique, 0x1b00, 1)` | Boolean AND |
| 72 | `0x3d2ba0` | **CBRANCH** | `` | `(ram, 0x3d2b8c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3d2ba0` | **CAST** | `(unique, 0x1001c392, 1)` | `(register, 0x108, 1)` | Type cast without changing bit representation |
| 74 | `0x3d2ba0` | **CAST** | `(unique, 0x1001c393, 1)` | `(register, 0x105, 1)` | Type cast without changing bit representation |
| 75 | `0x3d2ba4` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 76 | `0x3d2ba4` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x3d2ba4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3d2ba4` | **INT_DIV** | `(unique, 0x1001c394, 8)` | `(register, 0x40b0, 8), (register, 0x4040, 8)` | Unsigned integer division |
| 79 | `0x3d2ba4` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3d2ba4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x107, 1), (register, 0x107, 1), (register, 0x100, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3d2ba4` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (register, 0x101, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3d2ba4` | **MULTIEQUAL** | `(register, 0x102, 1)` | `(register, 0x105, 1), (register, 0x105, 1), (register, 0x102, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3d2ba4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x106, 1), (register, 0x106, 1), (register, 0x103, 1), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3d2ba4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4018, 8), (register, 0x4018, 8), (register, 0x40b0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3d2ba4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3d2ba4` | **CAST** | `(unique, 0x82f00, 8)` | `(unique, 0x1001c394, 8)` | Type cast without changing bit representation |
| 87 | `0x3d2ba8` | **INT_MULT** | `(unique, 0x55a00, 8)` | `(unique, 0x1001c39c, 8), (register, 0x4040, 8)` | Integer multiplication |
| 88 | `0x3d2ba8` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40b0, 8), (unique, 0x55a00, 8)` | Integer subtraction |
| 89 | `0x3d2ba8` | **CAST** | `(unique, 0x1001c39c, 8)` | `(unique, 0x82f00, 8)` | Type cast without changing bit representation |
| 90 | `0x3d2bac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x3d2bac` | **CBRANCH** | `` | `(ram, 0x3d2bb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3d2bb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x3d2bb0` | **CBRANCH** | `` | `(ram, 0x3d2c14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3d2bb4` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40c0, 8)` | Integer subtraction |
| 95 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x102, 1)` | `(register, 0x102, 1), (register, 0x102, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x82f00, 8), (unique, 0x1001bfba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (unique, 0x1001c182, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (unique, 0x1001c20a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5000, 32)` | `(register, 0x5000, 32), (register, 0x5000, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5060, 32)` | `(register, 0x5060, 32), (register, 0x5060, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x5080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5088, 8)` | `(register, 0x5088, 8), (register, 0x5088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5090, 8)` | `(register, 0x5090, 8), (register, 0x5090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5098, 8)` | `(register, 0x5098, 8), (register, 0x5098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x50c0, 32)` | `(register, 0x50c0, 32), (register, 0x50c0, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x50e0, 32)` | `(register, 0x50e0, 32), (register, 0x50e0, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5100, 32)` | `(register, 0x5100, 32), (register, 0x5100, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5120, 32)` | `(register, 0x5120, 32), (register, 0x5120, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5140, 32)` | `(register, 0x5140, 32), (register, 0x5140, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5160, 32)` | `(register, 0x5160, 32), (register, 0x5160, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5180, 32)` | `(register, 0x5180, 32), (register, 0x5180, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x51c0, 16)` | `(register, 0x51c0, 16), (register, 0x51c0, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x51d0, 16)` | `(register, 0x51d0, 16), (register, 0x51d0, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x51e0, 32)` | `(register, 0x51e0, 32), (register, 0x51e0, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5220, 8)` | `(register, 0x5220, 8), (unique, 0x1001c2d2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5228, 8)` | `(register, 0x5228, 8), (register, 0x5228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5230, 8)` | `(register, 0x5230, 8), (register, 0x5230, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5238, 8)` | `(register, 0x5238, 8), (register, 0x5238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5240, 32)` | `(register, 0x5240, 32), (register, 0x5240, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5260, 16)` | `(register, 0x5260, 16), (register, 0x5260, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52c0, 1)` | `(register, 0x52c0, 1), (unique, 0x1001c2da, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52c1, 1)` | `(register, 0x52c1, 1), (unique, 0x1001c2db, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52c2, 1)` | `(register, 0x52c2, 1), (unique, 0x1001c2dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52c3, 1)` | `(register, 0x52c3, 1), (unique, 0x1001c2dd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52c4, 1)` | `(register, 0x52c4, 1), (unique, 0x1001c2de, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52c5, 1)` | `(register, 0x52c5, 1), (unique, 0x1001c2df, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52c6, 1)` | `(register, 0x52c6, 1), (unique, 0x1001c2e0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52c7, 1)` | `(register, 0x52c7, 1), (unique, 0x1001c2e1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52c8, 1)` | `(register, 0x52c8, 1), (register, 0x52c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52c9, 1)` | `(register, 0x52c9, 1), (register, 0x52c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52ca, 1)` | `(register, 0x52ca, 1), (register, 0x52ca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52cb, 1)` | `(register, 0x52cb, 1), (register, 0x52cb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52cc, 1)` | `(register, 0x52cc, 1), (register, 0x52cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52cd, 1)` | `(register, 0x52cd, 1), (register, 0x52cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52ce, 1)` | `(register, 0x52ce, 1), (register, 0x52ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52cf, 1)` | `(register, 0x52cf, 1), (register, 0x52cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52d0, 8)` | `(register, 0x52d0, 8), (register, 0x52d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52d8, 8)` | `(register, 0x52d8, 8), (register, 0x52d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (unique, 0x1001c2e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52e4, 4)` | `(register, 0x52e4, 4), (unique, 0x1001c2e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52e8, 4)` | `(register, 0x52e8, 4), (register, 0x52e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x52ec, 4)` | `(register, 0x52ec, 4), (register, 0x52ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5300, 32)` | `(register, 0x5300, 32), (register, 0x5300, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (unique, 0x1001c2ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5324, 4)` | `(register, 0x5324, 4), (unique, 0x1001c2ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5328, 4)` | `(register, 0x5328, 4), (register, 0x5328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x532c, 4)` | `(register, 0x532c, 4), (register, 0x532c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x5360, 32)` | `(register, 0x5360, 32), (register, 0x5360, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x53e0, 32)` | `(register, 0x53e0, 32), (register, 0x53e0, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x6000, 4)` | `(register, 0x6000, 4), (register, 0x6000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x6004, 4)` | `(register, 0x6004, 4), (register, 0x6004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x6008, 4)` | `(register, 0x6008, 4), (register, 0x6008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x600c, 4)` | `(register, 0x600c, 4), (register, 0x600c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x6014, 4)` | `(register, 0x6014, 4), (register, 0x6014, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x1001c32e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdd0, 8)` | `(stack, 0xfffffffffffffdd0, 8), (stack, 0xfffffffffffffdd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 8)` | `(stack, 0xfffffffffffffde0, 8), (stack, 0xfffffffffffffde0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdf0, 8)` | `(stack, 0xfffffffffffffdf0, 8), (stack, 0xfffffffffffffdf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe00, 8)` | `(stack, 0xfffffffffffffe00, 8), (stack, 0xfffffffffffffe00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe10, 8)` | `(stack, 0xfffffffffffffe10, 8), (stack, 0xfffffffffffffe10, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe20, 8)` | `(stack, 0xfffffffffffffe20, 8), (stack, 0xfffffffffffffe20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (stack, 0xfffffffffffffe30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 8)` | `(stack, 0xfffffffffffffe50, 8), (stack, 0xfffffffffffffe50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 8)` | `(stack, 0xfffffffffffffe60, 8), (stack, 0xfffffffffffffe60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 8)` | `(stack, 0xfffffffffffffe70, 8), (stack, 0xfffffffffffffe70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 8)` | `(stack, 0xfffffffffffffe80, 8), (stack, 0xfffffffffffffe80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 8)` | `(stack, 0xfffffffffffffea0, 8), (stack, 0xfffffffffffffea0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 8)` | `(stack, 0xfffffffffffffeb0, 8), (stack, 0xfffffffffffffeb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 2), (stack, 0xffffffffffffff40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff42, 2)` | `(stack, 0xffffffffffffff42, 2), (stack, 0xffffffffffffff42, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 2)` | `(stack, 0xffffffffffffff44, 2), (stack, 0xffffffffffffff44, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff46, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 2)` | `(stack, 0xffffffffffffff4c, 2), (stack, 0xffffffffffffff4c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 2)` | `(stack, 0xffffffffffffff50, 2), (stack, 0xffffffffffffff50, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 2)` | `(stack, 0xffffffffffffff52, 2), (stack, 0xffffffffffffff52, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 2)` | `(stack, 0xffffffffffffff54, 2), (stack, 0xffffffffffffff54, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff56, 2)` | `(stack, 0xffffffffffffff56, 2), (stack, 0xffffffffffffff56, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 2)` | `(stack, 0xffffffffffffff60, 2), (stack, 0xffffffffffffff60, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff62, 2)` | `(stack, 0xffffffffffffff62, 2), (stack, 0xffffffffffffff62, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 2)` | `(stack, 0xffffffffffffff64, 2), (stack, 0xffffffffffffff64, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff66, 2)` | `(stack, 0xffffffffffffff66, 2), (stack, 0xffffffffffffff66, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 2)` | `(stack, 0xffffffffffffff6c, 2), (stack, 0xffffffffffffff6c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 2)` | `(stack, 0xffffffffffffff70, 2), (stack, 0xffffffffffffff70, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff72, 2)` | `(stack, 0xffffffffffffff72, 2), (stack, 0xffffffffffffff72, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 2)` | `(stack, 0xffffffffffffff74, 2), (stack, 0xffffffffffffff74, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff76, 2)` | `(stack, 0xffffffffffffff76, 2), (stack, 0xffffffffffffff76, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 2)` | `(stack, 0xffffffffffffff7c, 2), (stack, 0xffffffffffffff7c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7e, 1)` | `(stack, 0xffffffffffffff7e, 1), (stack, 0xffffffffffffff7e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 1)` | `(stack, 0xffffffffffffff80, 1), (stack, 0xffffffffffffff80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff81, 1)` | `(stack, 0xffffffffffffff81, 1), (stack, 0xffffffffffffff81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff82, 1)` | `(stack, 0xffffffffffffff82, 1), (stack, 0xffffffffffffff82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff83, 1)` | `(stack, 0xffffffffffffff83, 1), (stack, 0xffffffffffffff83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 1)` | `(stack, 0xffffffffffffff84, 1), (stack, 0xffffffffffffff84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff85, 1)` | `(stack, 0xffffffffffffff85, 1), (stack, 0xffffffffffffff85, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff86, 1)` | `(stack, 0xffffffffffffff86, 1), (stack, 0xffffffffffffff86, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 2)` | `(stack, 0xffffffffffffff8c, 2), (stack, 0xffffffffffffff8c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8e, 1)` | `(stack, 0xffffffffffffff8e, 1), (stack, 0xffffffffffffff8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 1)` | `(stack, 0xffffffffffffff90, 1), (stack, 0xffffffffffffff90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff91, 1)` | `(stack, 0xffffffffffffff91, 1), (stack, 0xffffffffffffff91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff92, 1)` | `(stack, 0xffffffffffffff92, 1), (stack, 0xffffffffffffff92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff93, 1)` | `(stack, 0xffffffffffffff93, 1), (stack, 0xffffffffffffff93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 1)` | `(stack, 0xffffffffffffff94, 1), (stack, 0xffffffffffffff94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff95, 1)` | `(stack, 0xffffffffffffff95, 1), (stack, 0xffffffffffffff95, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff96, 1)` | `(stack, 0xffffffffffffff96, 1), (stack, 0xffffffffffffff96, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff97, 1)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff97, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 2)` | `(stack, 0xffffffffffffff9c, 2), (stack, 0xffffffffffffff9c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3d2bb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9e, 1)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3d2bb4` | **MULTIEQUAL** | `(register, 0x4078, 2)` | `(register, 0x4078, 2), (unique, 0x1001c332, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3d2bb4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x100, 1)` | `(register, 0x100, 1), (register, 0x100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x101, 1)` | `(register, 0x101, 1), (register, 0x101, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x102, 1)` | `(register, 0x102, 1), (register, 0x102, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x103, 1)` | `(register, 0x103, 1), (register, 0x103, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (register, 0x4028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x82f00, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x4090, 8)` | `(register, 0x4090, 8), (register, 0x4090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5000, 32)` | `(register, 0x5000, 32), (register, 0x5000, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5020, 16)` | `(register, 0x5020, 16), (register, 0x5020, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5060, 32)` | `(register, 0x5060, 32), (register, 0x5060, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5080, 8)` | `(register, 0x5080, 8), (register, 0x5080, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5088, 8)` | `(register, 0x5088, 8), (register, 0x5088, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5090, 8)` | `(register, 0x5090, 8), (register, 0x5090, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5098, 8)` | `(register, 0x5098, 8), (register, 0x5098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x50c0, 32)` | `(register, 0x50c0, 32), (register, 0x50c0, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x50e0, 32)` | `(register, 0x50e0, 32), (register, 0x50e0, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5100, 32)` | `(register, 0x5100, 32), (register, 0x5100, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5120, 32)` | `(register, 0x5120, 32), (register, 0x5120, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5140, 32)` | `(register, 0x5140, 32), (register, 0x5140, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5160, 32)` | `(register, 0x5160, 32), (register, 0x5160, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5180, 32)` | `(register, 0x5180, 32), (register, 0x5180, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x51c0, 16)` | `(register, 0x51c0, 16), (register, 0x51c0, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x51d0, 16)` | `(register, 0x51d0, 16), (register, 0x51d0, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x51e0, 32)` | `(register, 0x51e0, 32), (register, 0x51e0, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5220, 8)` | `(register, 0x5220, 8), (register, 0x5220, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5228, 8)` | `(register, 0x5228, 8), (register, 0x5228, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5230, 8)` | `(register, 0x5230, 8), (register, 0x5230, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5238, 8)` | `(register, 0x5238, 8), (register, 0x5238, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5240, 32)` | `(register, 0x5240, 32), (register, 0x5240, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5260, 16)` | `(register, 0x5260, 16), (register, 0x5260, 16)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52c0, 1)` | `(register, 0x52c0, 1), (register, 0x52c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52c1, 1)` | `(register, 0x52c1, 1), (register, 0x52c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52c2, 1)` | `(register, 0x52c2, 1), (register, 0x52c2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52c3, 1)` | `(register, 0x52c3, 1), (register, 0x52c3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52c4, 1)` | `(register, 0x52c4, 1), (register, 0x52c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52c5, 1)` | `(register, 0x52c5, 1), (register, 0x52c5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52c6, 1)` | `(register, 0x52c6, 1), (register, 0x52c6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52c7, 1)` | `(register, 0x52c7, 1), (register, 0x52c7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52c8, 1)` | `(register, 0x52c8, 1), (register, 0x52c8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52c9, 1)` | `(register, 0x52c9, 1), (register, 0x52c9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52ca, 1)` | `(register, 0x52ca, 1), (register, 0x52ca, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52cb, 1)` | `(register, 0x52cb, 1), (register, 0x52cb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52cc, 1)` | `(register, 0x52cc, 1), (register, 0x52cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52cd, 1)` | `(register, 0x52cd, 1), (register, 0x52cd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52ce, 1)` | `(register, 0x52ce, 1), (register, 0x52ce, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52cf, 1)` | `(register, 0x52cf, 1), (register, 0x52cf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52d0, 8)` | `(register, 0x52d0, 8), (register, 0x52d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52d8, 8)` | `(register, 0x52d8, 8), (register, 0x52d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52e0, 4)` | `(register, 0x52e0, 4), (register, 0x52e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52e4, 4)` | `(register, 0x52e4, 4), (register, 0x52e4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52e8, 4)` | `(register, 0x52e8, 4), (register, 0x52e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x52ec, 4)` | `(register, 0x52ec, 4), (register, 0x52ec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5300, 32)` | `(register, 0x5300, 32), (register, 0x5300, 32)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5320, 4)` | `(register, 0x5320, 4), (register, 0x5320, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5324, 4)` | `(register, 0x5324, 4), (register, 0x5324, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x5328, 4)` | `(register, 0x5328, 4), (register, 0x5328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3d2bb8` | **MULTIEQUAL** | `(register, 0x532c, 4)` | `(register, 0x532c, 4), (register, 0x532c, 4)` | SSA phi-node: merge values from multiple control-flow paths |

---

[Next part →](INT123_id3_to_utf8_0x3d2b14_2.md)
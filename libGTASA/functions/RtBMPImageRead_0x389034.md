# Function: `RtBMPImageRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x389034` |
| **Signature** | `RwImage * RtBMPImageRead(RwChar * imageName)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 396 |
| **Body Range** | `0x389034` .. `0x389663` |

## Function Metadata

**Comment:**

rtbmp.cpp:857
DWARF DIE: 15dec7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x389034
 * Signature: RwImage * RtBMPImageRead(RwChar * imageName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: RwStreamOpen @ 0x322ab0 | (global)
 * CALLEE: RwStreamRead @ 0x3291a0 | (global)
 * CALLEE: RwMemNative32 @ 0x324250 | (global)
 * CALLEE: _rwerror @ 0x32c620 | (global)
 * CALLEE: RwErrorSet @ 0x31c910 | (global)
 * CALLEE: RwImageCreate @ 0x3193a0 | (global)
 * CALLEE: RwImageAllocatePixels @ 0x330c20 | (global)
 * CALLEE: RwStreamSkip @ 0x325310 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: BMPImageSetSpan @ 0x389664 | (global)
 * CALLEE: RwStreamClose @ 0x325d20 | (global)
 * CALLEE: RwImageDestroy @ 0x32edd0 | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RwImage * | RwImage
 * TYPE: RwStream * | RwStream
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: uint | uint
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
 * TYPE: RwChar * | RwChar
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: RwRGBA * | RwRGBA
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0 * | anon_union_4_2_77b2c258_for_RwRGBA_Base_0
 */

/* rtbmp.cpp:857
   DWARF DIE: 15dec7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RtBMPImageRead(RwChar *imageName)

{
  int iVar1;
  ulong uVar2;
  int depth;
  long lVar3;
  RwUInt32 RVar4;
  RwUInt32 RVar5;
  RwBool RVar6;
  RwStream *stream;
  RwImage *image;
  RwImage *pRVar7;
  RwStream *pRVar8;
  RwUInt8 *pRVar9;
  RwInt32 depth_00;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  RwRGBA *pRVar14;
  long lVar15;
  RwUInt8 *pRVar16;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *paVar17;
  RwRGBA *pRVar18;
  uint uVar19;
  uint height;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 width;
  int iVar20;
  int iVar21;
  RwUInt8 RVar22;
  RwUInt8 RVar23;
  RwUInt8 RVar24;
  RwUInt8 RVar25;
  RwUInt8 RVar26;
  RwUInt8 RVar27;
  RwUInt8 RVar28;
  RwUInt8 RVar29;
  RwUInt8 RVar30;
  RwUInt8 RVar31;
  RwUInt8 RVar32;
  RwUInt8 RVar33;
  RwUInt8 RVar34;
  RwUInt8 RVar35;
  RwUInt8 RVar36;
  RwUInt8 RVar37;
  RwUInt8 RVar38;
  RwUInt8 RVar39;
  RwUInt8 RVar40;
  RwUInt8 RVar41;
  RwUInt8 RVar42;
  RwUInt8 RVar43;
  RwUInt8 RVar44;
  RwUInt8 RVar45;
  RwUInt8 RVar46;
  RwUInt8 RVar47;
  RwUInt8 RVar48;
  RwUInt8 RVar49;
  RwUInt8 RVar50;
  RwUInt8 RVar51;
  RwUInt8 RVar52;
  RwUInt8 RVar53;
  RwUInt8 RVar54;
  RwUInt8 RVar55;
  RwUInt8 RVar56;
  RwUInt8 RVar57;
  RwUInt8 RVar58;
  RwUInt8 RVar59;
  RwUInt8 RVar60;
  RwUInt8 RVar61;
  RwUInt8 RVar62;
  RwUInt8 RVar63;
  RwUInt8 RVar64;
  RwUInt8 RVar65;
  RwUInt8 RVar66;
  RwUInt8 RVar67;
  RwUInt8 RVar68;
  int local_47c;
  RwError local_478;
  short local_46c;
  undefined1 uStack_469;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_468;
  uint uStack_464;
  uint local_460;
  int local_45c;
  uint local_44c;
  long local_68;
  
                    /* Unresolved local var: RwStream * stream@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  stream = RwStreamOpen(rwSTREAMFILENAME,rwSTREAMREAD,imageName);
  RVar6 = 0;
  if (stream != (RwStream *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwUInt8[1024] caClutBuffer@[DW_OP_breg31(sp): +40]
                       Unresolved local var: RwUInt32 marker@[???]
                       Unresolved local var: RwInt32 position@[???]
                       Unresolved local var: RwBmpHeader bhHeader@[???]
                       Unresolved local var: RwUInt32 size@[???]
                       Unresolved local var: RwUInt32 targetDepth@[???]
                       Unresolved local var: RwImage * image@[???]
                       Unresolved local var: RwInt32 nX@[???]
                       Unresolved local var: RwUInt8 * scanLineBuf@[???]
                       Unresolved local var: RwInt32 y@[???]
                       Unresolved local var: RwInt32 stride@[???] */
    RVar4 = RwStreamRead(stream,&local_46c,4);
    if ((((RVar4 != 4) || (RwMemNative32(&local_46c,4), local_46c != 0x4d42)) ||
        (RVar4 = RwStreamRead(stream,(void *)((ulong)&local_468 | 2),0xe), iVar1 = local_45c,
        iVar20 = local_460, RVar4 != 0xe)) ||
       (RVar4 = local_45c - 4, RVar5 = RwStreamRead(stream,&local_468,RVar4), RVar5 != RVar4))
    goto LAB_0038961c;
    if (iVar1 != 0xc) {
      if (local_45c != 2) {
        uVar10 = (uint)local_460._2_2_;
        if (((int)local_44c < 1) ||
           (iVar21 = local_45c, uVar19 = local_44c, width = local_468, height = uStack_464,
           1 << (ulong)((int)(short)local_460._2_2_ & 0x1f) < (int)local_44c)) goto LAB_00389104;
        goto LAB_00389110;
      }
LAB_00389144:
      local_478.pluginID = 0;
      local_478.errorCode = _rwerror(-0x7ffffff7);
      RwErrorSet(&local_478);
      goto LAB_0038961c;
    }
    uVar19 = (uint)(short)local_468._2_2_;
    uVar10 = uStack_464 >> 0x10;
    local_45c = 0;
    local_468 = (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)(int)(short)local_468._0_2_;
    uStack_464 = uVar19;
LAB_00389104:
    iVar21 = local_45c;
    uVar19 = 1 << (ulong)((int)(short)uVar10 & 0x1f);
    width = local_468;
    height = uStack_464;
LAB_00389110:
    depth = (int)(short)uVar10;
    depth_00 = 4;
    if ((uVar10 != 1) && (depth != 4)) {
      if (depth == 8) {
        depth_00 = 8;
      }
      else {
        depth_00 = 0x20;
      }
    }
    image = RwImageCreate((RwInt32)width,height,depth_00);
    if (image == (RwImage *)0x0) {
LAB_003895d8:
      RVar6 = RwStreamClose(stream,(void *)0x0);
      goto LAB_0038962c;
    }
    pRVar7 = RwImageAllocatePixels(image);
    if (pRVar7 == (RwImage *)0x0) {
LAB_00389614:
      RwImageDestroy(image);
    }
    else {
      iVar11 = iVar1 + 0xe;
      if (8 < depth) {
LAB_003893f8:
        pRVar8 = RwStreamSkip(stream,iVar20 - iVar11);
        if (pRVar8 != (RwStream *)0x0) {
          iVar20 = (int)width * depth + 7;
          iVar1 = (int)width * depth + 0xe;
          if (-1 < iVar20) {
            iVar1 = iVar20;
          }
          uVar10 = ((int)width + 7U & 0xfffffff8) * 3;
          pRVar9 = (RwUInt8 *)(**(code **)((long)RwEngineInstance + 0x248))((long)(int)uVar10);
          if (pRVar9 != (RwUInt8 *)0x0) {
            if ((depth == 0x18) || (iVar21 == 0)) {
              if (0 < (int)height) {
                iVar20 = 0;
                uVar10 = (iVar1 >> 3) + 3U & 0xfffffffc;
                uVar19 = height;
                do {
                  uVar19 = uVar19 - 1;
                  RVar4 = RwStreamRead(stream,pRVar9,uVar10);
                  if (RVar4 != uVar10) goto LAB_00389604;
                  BMPImageSetSpan(image,uVar19,pRVar9,depth,0);
                  iVar20 = iVar20 + 1;
                } while (iVar20 < (int)height);
              }
            }
            else {
              if (iVar21 != 1) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: RwError _rwErrorCode@[???] */
                local_478.pluginID = 0;
                local_478.errorCode = _rwerror(-0x7ffffff7);
                RwErrorSet(&local_478);
LAB_00389604:
                (**(code **)((long)RwEngineInstance + 0x250))(pRVar9);
                goto LAB_00389614;
              }
              if (0 < (int)height) {
                local_47c = 0;
LAB_00389468:
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwBool bEofLine@[???]
                       Begin: lexical_block_0_1_0
                       Unresolved local var: RwUInt8[2] caValues@[DW_OP_breg31(sp): +24] */
                RVar4 = RwStreamRead(stream,&local_478,2);
                if (RVar4 == 2) {
                  iVar20 = 0;
                  do {
                    if ((ulong)(byte)local_478.pluginID == 0) {
                      uVar10 = (uint)local_478.pluginID._1_1_;
                      if (local_478.pluginID._1_1_ < 3) goto LAB_00389508;
                      RVar4 = RwStreamRead(stream,pRVar9 + iVar20,uVar10);
                      if ((RVar4 != uVar10) ||
                         ((iVar20 = iVar20 + ((uint)local_478.pluginID >> 8 & 0xff),
                          (local_478.pluginID & 0x100U) != 0 &&
                          (RVar4 = RwStreamRead(stream,&local_478,1), RVar4 != 1)))) break;
                    }
                    else {
                      memset(pRVar9 + iVar20,(uint)local_478.pluginID._1_1_,
                             (ulong)(byte)local_478.pluginID);
                      iVar20 = iVar20 + (local_478.pluginID & 0xffU);
                    }
                    RVar4 = RwStreamRead(stream,&local_478,2);
                    if (RVar4 != 2) break;
                  } while( true );
                }
                goto LAB_00389604;
              }
            }
LAB_003895c8:
            (**(code **)((long)RwEngineInstance + 0x250))(pRVar9);
            goto LAB_003895d8;
          }
                    /* Begin: lexical_block_0_3
                       Unresolved local var: RwError _rwErrorCode@[???] */
          local_478.pluginID = 0;
          local_478.errorCode = _rwerror(-0x7fffffed,(ulong)uVar10);
          RwErrorSet(&local_478);
        }
        goto LAB_00389614;
      }
                    /* Begin: lexical_block_0_0
                       Unresolved local var: RwRGBA * rpPal@[???] */
      pRVar14 = image->palette;
      if (iVar1 == 0xc) {
        RVar4 = uVar19 * 3;
        RVar5 = RwStreamRead(stream,&local_468,RVar4);
        if (RVar5 == RVar4) {
          if (0 < (int)uVar19) {
            uVar12 = (ulong)uVar19;
            if (uVar19 < 0x10) {
              lVar15 = 0;
            }
            else {
              lVar15 = uVar12 - (uVar19 & 0xf);
              if (lVar15 != 0) {
                if ((pRVar14 < &local_468.field_0.red + uVar12 * 3) &&
                   (&local_468 < (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(pRVar14 + uVar12))) {
                  lVar15 = 0;
                }
                else {
                  paVar17 = &local_468;
                  lVar13 = lVar15;
                  pRVar18 = pRVar14;
                  do {
                    RVar22 = (paVar17->field_0).red;
                    RVar38 = (paVar17->field_0).green;
                    pRVar9 = &(paVar17->field_0).blue;
                    RVar23 = (paVar17->field_0).alpha;
                    RVar39 = paVar17[1].field_0.red;
                    RVar54 = *(RwUInt8 *)((long)paVar17 + 5);
                    RVar24 = *(RwUInt8 *)((long)paVar17 + 6);
                    RVar40 = *(RwUInt8 *)((long)paVar17 + 7);
                    RVar55 = paVar17[2].field_0.red;
                    RVar25 = *(RwUInt8 *)((long)paVar17 + 9);
                    RVar41 = *(RwUInt8 *)((long)paVar17 + 10);
                    RVar56 = *(RwUInt8 *)((long)paVar17 + 0xb);
                    RVar26 = paVar17[3].field_0.red;
                    RVar42 = *(RwUInt8 *)((long)paVar17 + 0xd);
                    RVar57 = *(RwUInt8 *)((long)paVar17 + 0xe);
                    RVar27 = *(RwUInt8 *)((long)paVar17 + 0xf);
                    RVar43 = paVar17[4].field_0.red;
                    RVar58 = *(RwUInt8 *)((long)paVar17 + 0x11);
                    RVar28 = *(RwUInt8 *)((long)paVar17 + 0x12);
                    RVar44 = *(RwUInt8 *)((long)paVar17 + 0x13);
                    RVar59 = paVar17[5].field_0.red;
                    RVar29 = *(RwUInt8 *)((long)paVar17 + 0x15);
                    RVar45 = *(RwUInt8 *)((long)paVar17 + 0x16);
                    RVar60 = *(RwUInt8 *)((long)paVar17 + 0x17);
                    RVar30 = paVar17[6].field_0.red;
                    RVar46 = *(RwUInt8 *)((long)paVar17 + 0x19);
                    RVar61 = *(RwUInt8 *)((long)paVar17 + 0x1a);
                    RVar31 = *(RwUInt8 *)((long)paVar17 + 0x1b);
                    RVar47 = paVar17[7].field_0.red;
                    RVar62 = *(RwUInt8 *)((long)paVar17 + 0x1d);
                    RVar32 = *(RwUInt8 *)((long)paVar17 + 0x1e);
                    RVar48 = *(RwUInt8 *)((long)paVar17 + 0x1f);
                    RVar63 = paVar17[8].field_0.red;
                    RVar33 = *(RwUInt8 *)((long)paVar17 + 0x21);
                    RVar49 = *(RwUInt8 *)((long)paVar17 + 0x22);
                    RVar64 = *(RwUInt8 *)((long)paVar17 + 0x23);
                    RVar34 = paVar17[9].field_0.red;
                    RVar50 = *(RwUInt8 *)((long)paVar17 + 0x25);
                    RVar65 = *(RwUInt8 *)((long)paVar17 + 0x26);
                    RVar35 = *(RwUInt8 *)((long)paVar17 + 0x27);
                    RVar51 = paVar17[10].field_0.red;
                    RVar66 = *(RwUInt8 *)((long)paVar17 + 0x29);
                    RVar36 = *(RwUInt8 *)((long)paVar17 + 0x2a);
                    RVar52 = *(RwUInt8 *)((long)paVar17 + 0x2b);
                    RVar67 = paVar17[0xb].field_0.red;
                    RVar37 = *(RwUInt8 *)((long)paVar17 + 0x2d);
                    RVar53 = *(RwUInt8 *)((long)paVar17 + 0x2e);
                    RVar68 = *(RwUInt8 *)((long)paVar17 + 0x2f);
                    paVar17 = paVar17 + 0xc;
                    lVar13 = lVar13 + -0x10;
                    (pRVar18->super_RwRGBA_Base).field_0.field_0.red = *pRVar9;
                    (pRVar18->super_RwRGBA_Base).field_0.field_0.green = RVar38;
                    (pRVar18->super_RwRGBA_Base).field_0.field_0.blue = RVar22;
                    (pRVar18->super_RwRGBA_Base).field_0.field_0.alpha = 0xff;
                    pRVar18[1].super_RwRGBA_Base.field_0.field_0.red = RVar54;
                    pRVar18[1].super_RwRGBA_Base.field_0.field_0.green = RVar39;
                    pRVar18[1].super_RwRGBA_Base.field_0.field_0.blue = RVar23;
                    pRVar18[1].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[2].super_RwRGBA_Base.field_0.field_0.red = RVar55;
                    pRVar18[2].super_RwRGBA_Base.field_0.field_0.green = RVar40;
                    pRVar18[2].super_RwRGBA_Base.field_0.field_0.blue = RVar24;
                    pRVar18[2].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[3].super_RwRGBA_Base.field_0.field_0.red = RVar56;
                    pRVar18[3].super_RwRGBA_Base.field_0.field_0.green = RVar41;
                    pRVar18[3].super_RwRGBA_Base.field_0.field_0.blue = RVar25;
                    pRVar18[3].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[4].super_RwRGBA_Base.field_0.field_0.red = RVar57;
                    pRVar18[4].super_RwRGBA_Base.field_0.field_0.green = RVar42;
                    pRVar18[4].super_RwRGBA_Base.field_0.field_0.blue = RVar26;
                    pRVar18[4].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[5].super_RwRGBA_Base.field_0.field_0.red = RVar58;
                    pRVar18[5].super_RwRGBA_Base.field_0.field_0.green = RVar43;
                    pRVar18[5].super_RwRGBA_Base.field_0.field_0.blue = RVar27;
                    pRVar18[5].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[6].super_RwRGBA_Base.field_0.field_0.red = RVar59;
                    pRVar18[6].super_RwRGBA_Base.field_0.field_0.green = RVar44;
                    pRVar18[6].super_RwRGBA_Base.field_0.field_0.blue = RVar28;
                    pRVar18[6].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[7].super_RwRGBA_Base.field_0.field_0.red = RVar60;
                    pRVar18[7].super_RwRGBA_Base.field_0.field_0.green = RVar45;
                    pRVar18[7].super_RwRGBA_Base.field_0.field_0.blue = RVar29;
                    pRVar18[7].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[8].super_RwRGBA_Base.field_0.field_0.red = RVar61;
                    pRVar18[8].super_RwRGBA_Base.field_0.field_0.green = RVar46;
                    pRVar18[8].super_RwRGBA_Base.field_0.field_0.blue = RVar30;
                    pRVar18[8].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[9].super_RwRGBA_Base.field_0.field_0.red = RVar62;
                    pRVar18[9].super_RwRGBA_Base.field_0.field_0.green = RVar47;
                    pRVar18[9].super_RwRGBA_Base.field_0.field_0.blue = RVar31;
                    pRVar18[9].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[10].super_RwRGBA_Base.field_0.field_0.red = RVar63;
                    pRVar18[10].super_RwRGBA_Base.field_0.field_0.green = RVar48;
                    pRVar18[10].super_RwRGBA_Base.field_0.field_0.blue = RVar32;
                    pRVar18[10].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[0xb].super_RwRGBA_Base.field_0.field_0.red = RVar64;
                    pRVar18[0xb].super_RwRGBA_Base.field_0.field_0.green = RVar49;
                    pRVar18[0xb].super_RwRGBA_Base.field_0.field_0.blue = RVar33;
                    pRVar18[0xb].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[0xc].super_RwRGBA_Base.field_0.field_0.red = RVar65;
                    pRVar18[0xc].super_RwRGBA_Base.field_0.field_0.green = RVar50;
                    pRVar18[0xc].super_RwRGBA_Base.field_0.field_0.blue = RVar34;
                    pRVar18[0xc].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[0xd].super_RwRGBA_Base.field_0.field_0.red = RVar66;
                    pRVar18[0xd].super_RwRGBA_Base.field_0.field_0.green = RVar51;
                    pRVar18[0xd].super_RwRGBA_Base.field_0.field_0.blue = RVar35;
                    pRVar18[0xd].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[0xe].super_RwRGBA_Base.field_0.field_0.red = RVar67;
                    pRVar18[0xe].super_RwRGBA_Base.field_0.field_0.green = RVar52;
                    pRVar18[0xe].super_RwRGBA_Base.field_0.field_0.blue = RVar36;
                    pRVar18[0xe].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[0xf].super_RwRGBA_Base.field_0.field_0.red = RVar68;
                    pRVar18[0xf].super_RwRGBA_Base.field_0.field_0.green = RVar53;
                    pRVar18[0xf].super_RwRGBA_Base.field_0.field_0.blue = RVar37;
                    pRVar18[0xf].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18 = pRVar18 + 0x10;
                  } while (lVar13 != 0);
                  if ((uVar19 & 0xf) == 0) goto LAB_003893f0;
                }
              }
            }
            lVar13 = uVar12 - lVar15;
            pRVar9 = &pRVar14[lVar15].super_RwRGBA_Base.field_0.field_0.green;
            pRVar16 = local_468.col + lVar15 * 3 + 2;
            do {
              lVar13 = lVar13 + -1;
              ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)
              (pRVar9 + -1))->red = *pRVar16;
              *pRVar9 = pRVar16[-1];
              RVar22 = pRVar16[-2];
              pRVar9[2] = 0xff;
              pRVar16 = pRVar16 + 3;
              pRVar9[1] = RVar22;
              pRVar9 = pRVar9 + 4;
            } while (lVar13 != 0);
          }
LAB_003893f0:
          iVar11 = RVar4 + iVar11;
          goto LAB_003893f8;
        }
      }
      else {
        if (iVar1 != 0x28) goto LAB_00389144;
        RVar4 = uVar19 * 4;
        RVar5 = RwStreamRead(stream,&local_468,RVar4);
        if (RVar5 == RVar4) {
          if (0 < (int)uVar19) {
            uVar12 = (ulong)uVar19;
            if (uVar19 < 0x10) {
              lVar15 = 0;
            }
            else {
              uVar2 = 0x10;
              if ((uVar19 & 0xf) != 0) {
                uVar2 = (ulong)(uVar19 & 0xf);
              }
              lVar15 = uVar12 - uVar2;
              if (lVar15 != 0) {
                if ((pRVar14 < (RwRGBA *)(&uStack_469 + uVar12 * 4)) &&
                   (&local_468 < (anon_union_4_2_77b2c258_for_RwRGBA_Base_0 *)(pRVar14 + uVar12))) {
                  lVar15 = 0;
                }
                else {
                  paVar17 = &local_468;
                  lVar13 = lVar15;
                  pRVar18 = pRVar14;
                  do {
                    RVar22 = (paVar17->field_0).red;
                    RVar38 = (paVar17->field_0).green;
                    pRVar9 = &(paVar17->field_0).blue;
                    RVar23 = paVar17[1].field_0.red;
                    RVar39 = *(RwUInt8 *)((long)paVar17 + 5);
                    RVar54 = *(RwUInt8 *)((long)paVar17 + 6);
                    RVar24 = paVar17[2].field_0.red;
                    RVar40 = *(RwUInt8 *)((long)paVar17 + 9);
                    RVar55 = *(RwUInt8 *)((long)paVar17 + 10);
                    RVar25 = paVar17[3].field_0.red;
                    RVar41 = *(RwUInt8 *)((long)paVar17 + 0xd);
                    RVar56 = *(RwUInt8 *)((long)paVar17 + 0xe);
                    RVar26 = paVar17[4].field_0.red;
                    RVar42 = *(RwUInt8 *)((long)paVar17 + 0x11);
                    RVar57 = *(RwUInt8 *)((long)paVar17 + 0x12);
                    RVar27 = paVar17[5].field_0.red;
                    RVar43 = *(RwUInt8 *)((long)paVar17 + 0x15);
                    RVar58 = *(RwUInt8 *)((long)paVar17 + 0x16);
                    RVar28 = paVar17[6].field_0.red;
                    RVar44 = *(RwUInt8 *)((long)paVar17 + 0x19);
                    RVar59 = *(RwUInt8 *)((long)paVar17 + 0x1a);
                    RVar29 = paVar17[7].field_0.red;
                    RVar45 = *(RwUInt8 *)((long)paVar17 + 0x1d);
                    RVar60 = *(RwUInt8 *)((long)paVar17 + 0x1e);
                    RVar30 = paVar17[8].field_0.red;
                    RVar46 = *(RwUInt8 *)((long)paVar17 + 0x21);
                    RVar61 = *(RwUInt8 *)((long)paVar17 + 0x22);
                    RVar31 = paVar17[9].field_0.red;
                    RVar47 = *(RwUInt8 *)((long)paVar17 + 0x25);
                    RVar62 = *(RwUInt8 *)((long)paVar17 + 0x26);
                    RVar32 = paVar17[10].field_0.red;
                    RVar48 = *(RwUInt8 *)((long)paVar17 + 0x29);
                    RVar63 = *(RwUInt8 *)((long)paVar17 + 0x2a);
                    RVar33 = paVar17[0xb].field_0.red;
                    RVar49 = *(RwUInt8 *)((long)paVar17 + 0x2d);
                    RVar64 = *(RwUInt8 *)((long)paVar17 + 0x2e);
                    RVar34 = paVar17[0xc].field_0.red;
                    RVar50 = *(RwUInt8 *)((long)paVar17 + 0x31);
                    RVar65 = *(RwUInt8 *)((long)paVar17 + 0x32);
                    RVar35 = paVar17[0xd].field_0.red;
                    RVar51 = *(RwUInt8 *)((long)paVar17 + 0x35);
                    RVar66 = *(RwUInt8 *)((long)paVar17 + 0x36);
                    RVar36 = paVar17[0xe].field_0.red;
                    RVar52 = *(RwUInt8 *)((long)paVar17 + 0x39);
                    RVar67 = *(RwUInt8 *)((long)paVar17 + 0x3a);
                    RVar37 = paVar17[0xf].field_0.red;
                    RVar53 = *(RwUInt8 *)((long)paVar17 + 0x3d);
                    RVar68 = *(RwUInt8 *)((long)paVar17 + 0x3e);
                    paVar17 = paVar17 + 0x10;
                    lVar13 = lVar13 + -0x10;
                    (pRVar18->super_RwRGBA_Base).field_0.field_0.red = *pRVar9;
                    (pRVar18->super_RwRGBA_Base).field_0.field_0.green = RVar38;
                    (pRVar18->super_RwRGBA_Base).field_0.field_0.blue = RVar22;
                    (pRVar18->super_RwRGBA_Base).field_0.field_0.alpha = 0xff;
                    pRVar18[1].super_RwRGBA_Base.field_0.field_0.red = RVar54;
                    pRVar18[1].super_RwRGBA_Base.field_0.field_0.green = RVar39;
                    pRVar18[1].super_RwRGBA_Base.field_0.field_0.blue = RVar23;
                    pRVar18[1].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[2].super_RwRGBA_Base.field_0.field_0.red = RVar55;
                    pRVar18[2].super_RwRGBA_Base.field_0.field_0.green = RVar40;
                    pRVar18[2].super_RwRGBA_Base.field_0.field_0.blue = RVar24;
                    pRVar18[2].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[3].super_RwRGBA_Base.field_0.field_0.red = RVar56;
                    pRVar18[3].super_RwRGBA_Base.field_0.field_0.green = RVar41;
                    pRVar18[3].super_RwRGBA_Base.field_0.field_0.blue = RVar25;
                    pRVar18[3].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[4].super_RwRGBA_Base.field_0.field_0.red = RVar57;
                    pRVar18[4].super_RwRGBA_Base.field_0.field_0.green = RVar42;
                    pRVar18[4].super_RwRGBA_Base.field_0.field_0.blue = RVar26;
                    pRVar18[4].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[5].super_RwRGBA_Base.field_0.field_0.red = RVar58;
                    pRVar18[5].super_RwRGBA_Base.field_0.field_0.green = RVar43;
                    pRVar18[5].super_RwRGBA_Base.field_0.field_0.blue = RVar27;
                    pRVar18[5].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[6].super_RwRGBA_Base.field_0.field_0.red = RVar59;
                    pRVar18[6].super_RwRGBA_Base.field_0.field_0.green = RVar44;
                    pRVar18[6].super_RwRGBA_Base.field_0.field_0.blue = RVar28;
                    pRVar18[6].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[7].super_RwRGBA_Base.field_0.field_0.red = RVar60;
                    pRVar18[7].super_RwRGBA_Base.field_0.field_0.green = RVar45;
                    pRVar18[7].super_RwRGBA_Base.field_0.field_0.blue = RVar29;
                    pRVar18[7].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[8].super_RwRGBA_Base.field_0.field_0.red = RVar61;
                    pRVar18[8].super_RwRGBA_Base.field_0.field_0.green = RVar46;
                    pRVar18[8].super_RwRGBA_Base.field_0.field_0.blue = RVar30;
                    pRVar18[8].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[9].super_RwRGBA_Base.field_0.field_0.red = RVar62;
                    pRVar18[9].super_RwRGBA_Base.field_0.field_0.green = RVar47;
                    pRVar18[9].super_RwRGBA_Base.field_0.field_0.blue = RVar31;
                    pRVar18[9].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[10].super_RwRGBA_Base.field_0.field_0.red = RVar63;
                    pRVar18[10].super_RwRGBA_Base.field_0.field_0.green = RVar48;
                    pRVar18[10].super_RwRGBA_Base.field_0.field_0.blue = RVar32;
                    pRVar18[10].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[0xb].super_RwRGBA_Base.field_0.field_0.red = RVar64;
                    pRVar18[0xb].super_RwRGBA_Base.field_0.field_0.green = RVar49;
                    pRVar18[0xb].super_RwRGBA_Base.field_0.field_0.blue = RVar33;
                    pRVar18[0xb].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[0xc].super_RwRGBA_Base.field_0.field_0.red = RVar65;
                    pRVar18[0xc].super_RwRGBA_Base.field_0.field_0.green = RVar50;
                    pRVar18[0xc].super_RwRGBA_Base.field_0.field_0.blue = RVar34;
                    pRVar18[0xc].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[0xd].super_RwRGBA_Base.field_0.field_0.red = RVar66;
                    pRVar18[0xd].super_RwRGBA_Base.field_0.field_0.green = RVar51;
                    pRVar18[0xd].super_RwRGBA_Base.field_0.field_0.blue = RVar35;
                    pRVar18[0xd].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[0xe].super_RwRGBA_Base.field_0.field_0.red = RVar67;
                    pRVar18[0xe].super_RwRGBA_Base.field_0.field_0.green = RVar52;
                    pRVar18[0xe].super_RwRGBA_Base.field_0.field_0.blue = RVar36;
                    pRVar18[0xe].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18[0xf].super_RwRGBA_Base.field_0.field_0.red = RVar68;
                    pRVar18[0xf].super_RwRGBA_Base.field_0.field_0.green = RVar53;
                    pRVar18[0xf].super_RwRGBA_Base.field_0.field_0.blue = RVar37;
                    pRVar18[0xf].super_RwRGBA_Base.field_0.field_0.alpha = 0xff;
                    pRVar18 = pRVar18 + 0x10;
                  } while (lVar13 != 0);
                  if (uVar2 == 0) goto LAB_003893f0;
                }
              }
            }
            lVar13 = uVar12 - lVar15;
            pRVar16 = (RwUInt8 *)((ulong)(&local_468 + lVar15) | 1);
            pRVar9 = &pRVar14[lVar15].super_RwRGBA_Base.field_0.field_0.alpha;
            do {
              lVar13 = lVar13 + -1;
              ((anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0 *)
              (pRVar9 + -3))->red = pRVar16[1];
              pRVar9[-2] = *pRVar16;
              RVar22 = pRVar16[-1];
              *pRVar9 = 0xff;
              pRVar16 = pRVar16 + 4;
              pRVar9[-1] = RVar22;
              pRVar9 = pRVar9 + 4;
            } while (lVar13 != 0);
          }
          goto LAB_003893f0;
        }
      }
    }
LAB_0038961c:
    RVar6 = RwStreamClose(stream,(void *)0x0);
  }
  image = (RwImage *)0x0;
LAB_0038962c:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(RVar6);
  }
  return image;
LAB_00389508:
  if ((local_478.pluginID._1_1_ != 0) && (local_47c = height - 1, uVar10 != 1)) goto LAB_00389604;
  BMPImageSetSpan(image,(height - 1) - local_47c,pRVar9,depth,1);
  local_47c = local_47c + 1;
  if ((int)height <= local_47c) goto LAB_003895c8;
  goto LAB_00389468;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x389054` | **CALLOTHER** | `(unique, 0x10000117, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x389058` | **INT_ADD** | `(unique, 0x10001ece, 8)` | `(unique, 0x10000117, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x389058` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x389058` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001ece, 8)` | Type cast without changing bit representation |
| 4 | `0x389070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x40...` | Direct function call |
| 5 | `0x389070` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x389070` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x389070` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 2)` | `(stack, 0xfffffffffffffb94, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x389070` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 4)` | `(stack, 0xfffffffffffffb98, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x389070` | **INDIRECT** | `(stack, 0xfffffffffffffb9c, 4)` | `(stack, 0xfffffffffffffb9c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x389070` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x389070` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x389070` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x389070` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x389070` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x389078` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x389078` | **CBRANCH** | `` | `(ram, 0x389628, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x389078` | **COPY** | `(unique, 0x10000502, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x38907c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb94, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x389088` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 20 | `0x389088` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x389088` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x389088` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 2)` | `(stack, 0xfffffffffffffb94, 2), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x389088` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 4)` | `(stack, 0xfffffffffffffb98, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x389088` | **INDIRECT** | `(stack, 0xfffffffffffffb9c, 4)` | `(stack, 0xfffffffffffffb9c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x389088` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x389088` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x389088` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x389088` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x389088` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x38908c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 31 | `0x389090` | **CBRANCH** | `` | `(ram, 0x38961c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x389094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb94, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x38909c` | **CALL** | `` | `(ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 34 | `0x38909c` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x38909c` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x38909c` | **INDIRECT** | `(stack, 0xfffffffffffffb94, 2)` | `(stack, 0xfffffffffffffb94, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x38909c` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 4)` | `(stack, 0xfffffffffffffb98, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x38909c` | **INDIRECT** | `(stack, 0xfffffffffffffb9c, 4)` | `(stack, 0xfffffffffffffb9c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x38909c` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x38909c` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x38909c` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x38909c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x38909c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3890a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffb94, 2), (const, 0x4d42, 2)` | Integer inequality comparison (!=) |
| 45 | `0x3890ac` | **CBRANCH** | `` | `(ram, 0x38961c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3890b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3890b4` | **INT_OR** | `(unique, 0x10001ede, 8)` | `(unique, 0x10001ed6, 8), (const, 0x2, 8)` | Bitwise OR |
| 48 | `0x3890b4` | **CAST** | `(unique, 0x10001ed6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 49 | `0x3890b4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001ede, 8)` | Type cast without changing bit representation |
| 50 | `0x3890c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 51 | `0x3890c0` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3890c0` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3890c0` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 4)` | `(stack, 0xfffffffffffffb98, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3890c0` | **INDIRECT** | `(stack, 0xfffffffffffffb9c, 4)` | `(stack, 0xfffffffffffffb9c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3890c0` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3890c0` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3890c0` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3890c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3890c0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3890c0` | **COPY** | `(unique, 0x10001e5a, 4)` | `(stack, 0xfffffffffffffba0, 4)` | Direct copy/assignment of a value |
| 61 | `0x3890c0` | **COPY** | `(unique, 0x10001e5e, 4)` | `(stack, 0xfffffffffffffba4, 4)` | Direct copy/assignment of a value |
| 62 | `0x3890c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xe, 4)` | Integer inequality comparison (!=) |
| 63 | `0x3890c8` | **CBRANCH** | `` | `(ram, 0x38961c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x3890d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3890d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x4, 4)` | Integer subtraction |
| 66 | `0x3890e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 67 | `0x3890e0` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3890e0` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3890e0` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 4)` | `(stack, 0xfffffffffffffb98, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3890e0` | **INDIRECT** | `(stack, 0xfffffffffffffb9c, 4)` | `(stack, 0xfffffffffffffb9c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3890e0` | **INDIRECT** | `(stack, 0xfffffffffffffba0, 4)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3890e0` | **INDIRECT** | `(stack, 0xfffffffffffffba4, 4)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3890e0` | **INDIRECT** | `(stack, 0xfffffffffffffbb4, 4)` | `(stack, 0xfffffffffffffbb4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x3890e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3890e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3890e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x78c00, 4)` | Integer inequality comparison (!=) |
| 77 | `0x3890e8` | **CBRANCH** | `` | `(ram, 0x38961c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3890ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001e5e, 4), (const, 0xc, 4)` | Integer inequality comparison (!=) |
| 79 | `0x3890f0` | **CBRANCH** | `` | `(ram, 0x389138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3890f4` | **INT_SEXT** | `(register, 0x40b8, 4)` | `(unique, 0x10001ef0, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x3890f4` | **SUBPIECE** | `(stack, 0xfffffffffffffb98, 2)` | `(stack, 0xfffffffffffffb98, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x3890f4` | **CAST** | `(unique, 0x10001ef0, 2)` | `(stack, 0xfffffffffffffb98, 2)` | Type cast without changing bit representation |
| 83 | `0x3890f8` | **INT_SEXT** | `(register, 0x40a8, 4)` | `(unique, 0x10001ef2, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x3890f8` | **SUBPIECE** | `(stack, 0xfffffffffffffb9a, 2)` | `(stack, 0xfffffffffffffb98, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x3890f8` | **CAST** | `(unique, 0x10001ef2, 2)` | `(stack, 0xfffffffffffffb9a, 2)` | Type cast without changing bit representation |
| 86 | `0x3890fc` | **INT_RIGHT** | `(unique, 0x100004f6, 4)` | `(stack, 0xfffffffffffffb9c, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 87 | `0x389100` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 88 | `0x389100` | **COPY** | `(unique, 0x10001eaa, 4)` | `(unique, 0x10001ef4, 4)` | Direct copy/assignment of a value |
| 89 | `0x389100` | **COPY** | `(unique, 0x10001eb6, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 90 | `0x389100` | **CAST** | `(unique, 0x10001ef4, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 91 | `0x389104` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x389104` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x389104` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (stack, 0xfffffffffffffba4, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x389104` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100004f6, 4), (unique, 0x24300, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x389104` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10001eaa, 4), (stack, 0xfffffffffffffb98, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x389104` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10001eb6, 4), (stack, 0xfffffffffffffb9c, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x38910c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 98 | `0x38910c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x38910c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 100 | `0x38910c` | **COPY** | `(unique, 0x10001e9a, 4)` | `(register, 0x40d8, 4)` | Direct copy/assignment of a value |
| 101 | `0x38910c` | **COPY** | `(unique, 0x10001ea2, 4)` | `(unique, 0x4f200, 4)` | Direct copy/assignment of a value |
| 102 | `0x38910c` | **COPY** | `(unique, 0x10001eae, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 103 | `0x38910c` | **COPY** | `(unique, 0x10001eba, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 104 | `0x389110` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 105 | `0x389110` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x389110` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(unique, 0x10001e9a, 4), (unique, 0x10001e9e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x389110` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x389110` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10001ea2, 4), (unique, 0x10001ea6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x389110` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x10001eae, 4), (unique, 0x10001eb2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x389110` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10001eba, 4), (unique, 0x10001ebe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x389114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 112 | `0x389118` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 113 | `0x38911c` | **CBRANCH** | `` | `(ram, 0x389194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x389120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 115 | `0x389124` | **CBRANCH** | `` | `(ram, 0x389194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x389128` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 117 | `0x38912c` | **CBRANCH** | `` | `(ram, 0x389190, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x389130` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 119 | `0x389134` | **BRANCH** | `` | `(ram, 0x389194, 1)` | Unconditional jump to target address |
| 120 | `0x38913c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffba4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 121 | `0x389140` | **CBRANCH** | `` | `(ram, 0x389164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x389144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x389144` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x38914c` | **COPY** | `(stack, 0xfffffffffffffb88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x389150` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000009, 4)` | Direct function call |
| 126 | `0x389150` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x389150` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x389150` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x703, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x389158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x38915c` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 131 | `0x38915c` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x38915c` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(register, 0x4000, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x38915c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x38915c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x70e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x389160` | **BRANCH** | `` | `(ram, 0x38961c, 1)` | Unconditional jump to target address |
| 136 | `0x389168` | **SUBPIECE** | `(stack, 0xfffffffffffffba2, 2)` | `(stack, 0xfffffffffffffba0, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x389174` | **INT_ZEXT** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffba2, 2)` | Zero-extend integer to a larger bit-width |
| 138 | `0x389174` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x10001ee6, 2)` | Sign-extend integer to a larger bit-width |
| 139 | `0x389174` | **CAST** | `(unique, 0x10001ee6, 2)` | `(stack, 0xfffffffffffffba2, 2)` | Type cast without changing bit representation |
| 140 | `0x389178` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10001ee8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 141 | `0x389178` | **CBRANCH** | `` | `(ram, 0x389104, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x389178` | **CAST** | `(unique, 0x10001ee8, 4)` | `(stack, 0xfffffffffffffbb4, 4)` | Type cast without changing bit representation |
| 143 | `0x389180` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4048, 4), (const, 0x1f, 4)` | Bitwise AND |
| 144 | `0x389180` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 145 | `0x389180` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 146 | `0x389188` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4f200, 4), (unique, 0x10001eec, 4)` | Signed integer less-than (<) |
| 147 | `0x389188` | **CBRANCH** | `` | `(ram, 0x389104, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 148 | `0x389188` | **COPY** | `(unique, 0x10001e9e, 4)` | `(stack, 0xfffffffffffffba4, 4)` | Direct copy/assignment of a value |
| 149 | `0x389188` | **COPY** | `(unique, 0x10001ea6, 4)` | `(stack, 0xfffffffffffffbb4, 4)` | Direct copy/assignment of a value |
| 150 | `0x389188` | **COPY** | `(unique, 0x10001eb2, 4)` | `(stack, 0xfffffffffffffb98, 4)` | Direct copy/assignment of a value |
| 151 | `0x389188` | **COPY** | `(unique, 0x10001ebe, 4)` | `(stack, 0xfffffffffffffb9c, 4)` | Direct copy/assignment of a value |
| 152 | `0x389188` | **CAST** | `(unique, 0x10001eec, 4)` | `(stack, 0xfffffffffffffbb4, 4)` | Type cast without changing bit representation |
| 153 | `0x389190` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| 154 | `0x389194` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x38919c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3193a0, 8), (unique, 0x10001ef8, 4), (register, 0x40a8, 4), (...` | Direct function call |
| 156 | `0x38919c` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x38919c` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x38919c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x38919c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x38919c` | **CAST** | `(unique, 0x10001ef8, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 161 | `0x3891a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 162 | `0x3891a4` | **CBRANCH** | `` | `(ram, 0x3895d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3891ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x330c20, 8), (register, 0x4000, 8)` | Direct function call |
| 164 | `0x3891ac` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3891ac` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3891ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3891ac` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3891b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 169 | `0x3891b0` | **CBRANCH** | `` | `(ram, 0x389614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3891b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001e5e, 4), (const, 0xe, 4)` | Integer addition |
| 171 | `0x3891bc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x8, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 172 | `0x3891bc` | **CBRANCH** | `` | `(ram, 0x3893f8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3891c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 174 | `0x3891c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3891c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001e5e, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 176 | `0x3891c8` | **CBRANCH** | `` | `(ram, 0x389214, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3891cc` | **INT_MULT** | `(unique, 0x100004c0, 4)` | `(register, 0x40c8, 4), (const, 0x3, 4)` | Integer multiplication |
| 178 | `0x3891d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3891e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 180 | `0x3891e4` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3891e4` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3891e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3891e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3891ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x100004c0, 4)` | Integer equality comparison (==) |
| 185 | `0x3891f0` | **CBRANCH** | `` | `(ram, 0x38961c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3891f8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100023a0, 4)` | Signed integer less-than (<) |
| 187 | `0x3891f8` | **CBRANCH** | `` | `(ram, 0x389260, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3891f8` | **CAST** | `(unique, 0x100023a0, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 189 | `0x389200` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x389204` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40c8, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 191 | `0x389204` | **CBRANCH** | `` | `(ram, 0x389268, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 192 | `0x38920c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 193 | `0x389210` | **BRANCH** | `` | `(ram, 0x3892a4, 1)` | Unconditional jump to target address |
| 194 | `0x389214` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001e5e, 4), (const, 0x28, 4)` | Integer inequality comparison (!=) |
| 195 | `0x389218` | **CBRANCH** | `` | `(ram, 0x389144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x38921c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x40c8, 4), (const, 0x4, 4)` | Integer multiplication |
| 197 | `0x389220` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x389234` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (uni...` | Direct function call |
| 199 | `0x389234` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x389234` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x389234` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x389234` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x389238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x4fd00, 4)` | Integer equality comparison (==) |
| 204 | `0x38923c` | **CBRANCH** | `` | `(ram, 0x38961c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x389244` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10001efc, 4)` | Signed integer less-than (<) |
| 206 | `0x389244` | **CBRANCH** | `` | `(ram, 0x3893f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x389244` | **CAST** | `(unique, 0x10001efc, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 208 | `0x38924c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 209 | `0x389250` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40c8, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 210 | `0x389250` | **CBRANCH** | `` | `(ram, 0x3892f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x389258` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 212 | `0x38925c` | **BRANCH** | `` | `(ram, 0x3893a4, 1)` | Unconditional jump to target address |
| 213 | `0x38926c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 214 | `0x38926c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x389270` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 216 | `0x389274` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x389274` | **CBRANCH** | `` | `(ram, 0x3892a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x389278` | **INT_MULT** | `(unique, 0x100004b0, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer multiplication |
| 219 | `0x38927c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x389280` | **PTRSUB** | `(unique, 0x10000552, 8)` | `(unique, 0x100023a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x389280` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000552, 8), (unique, 0x100004b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x389280` | **PTRSUB** | `(unique, 0x100023a4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x389284` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 224 | `0x38928c` | **CBRANCH** | `` | `(ram, 0x389340, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 225 | `0x389290` | **PTRADD** | `(unique, 0x100023ac, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x389290` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100023ac, 8)` | Type cast without changing bit representation |
| 227 | `0x389294` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 228 | `0x389298` | **CBRANCH** | `` | `(ram, 0x389340, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 229 | `0x38929c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 230 | `0x3892a0` | **BRANCH** | `` | `(ram, 0x3892a8, 1)` | Unconditional jump to target address |
| 231 | `0x3892a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3892a8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3892ac` | **INT_MULT** | `(unique, 0x100004b8, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Integer multiplication |
| 234 | `0x3892b4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 235 | `0x3892b8` | **PTRADD** | `(unique, 0x10000572, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x3892b8` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3892b8` | **PTRSUB** | `(unique, 0x1000120a, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x3892b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000283c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3892b8` | **PTRSUB** | `(unique, 0x1000283c, 8)` | `(unique, 0x1000120a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 240 | `0x3892c0` | **INT_ADD** | `(unique, 0x100011d2, 8)` | `(unique, 0x100004b8, 8), (const, 0x2, 8)` | Integer addition |
| 241 | `0x3892c0` | **PTRSUB** | `(unique, 0x100011da, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3892c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10002844, 8), (unique, 0x100011d2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x3892c0` | **PTRSUB** | `(unique, 0x10002844, 8)` | `(unique, 0x100011da, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x3892c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 245 | `0x3892c8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3892c8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3892c8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3892c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3892cc` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 250 | `0x3892d0` | **PTRADD** | `(unique, 0x1000284c, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x3892d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a42, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 252 | `0x3892d0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3892d0` | **PTRSUB** | `(unique, 0x10001a42, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x3892d0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000284c, 8)` | Type cast without changing bit representation |
| 255 | `0x3892d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x3892d4` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 257 | `0x3892d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 258 | `0x3892d8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3892dc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x3892dc` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 261 | `0x3892e0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x3892e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 263 | `0x3892e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3892e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x3892e8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x3892e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 267 | `0x3892e8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3892ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x3892f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 270 | `0x3892f0` | **CBRANCH** | `` | `(ram, 0x3892c8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3892fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 272 | `0x3892fc` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 273 | `0x389300` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x40c8, 4), (const, 0xf, 4)` | Bitwise AND |
| 274 | `0x389300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 275 | `0x389308` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 276 | `0x389308` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x389308` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001e6a, 8), (unique, 0x10001e72, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x389308` | **COPY** | `(unique, 0x10001e6a, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 279 | `0x389308` | **COPY** | `(unique, 0x10001e72, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 280 | `0x38930c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer subtraction |
| 281 | `0x389310` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 282 | `0x389310` | **CBRANCH** | `` | `(ram, 0x3893a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 283 | `0x389314` | **INT_MULT** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 284 | `0x389318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x389320` | **PTRSUB** | `(unique, 0x100011f2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb97, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x389320` | **PTRADD** | `(unique, 0x10001f00, 8)` | `(unique, 0x100011f2, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x389320` | **CAST** | `(register, 0x4068, 8)` | `(unique, 0x10001f00, 8)` | Type cast without changing bit representation |
| 288 | `0x389324` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (register, 0x4068, 8)` | Unsigned integer less-than (<) |
| 289 | `0x389328` | **CBRANCH** | `` | `(ram, 0x389374, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 290 | `0x38932c` | **PTRADD** | `(unique, 0x10001f08, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x38932c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001f08, 8)` | Type cast without changing bit representation |
| 292 | `0x389330` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | Unsigned integer less-than (<) |
| 293 | `0x389334` | **CBRANCH** | `` | `(ram, 0x389374, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 294 | `0x389338` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 295 | `0x38933c` | **BRANCH** | `` | `(ram, 0x3893a4, 1)` | Unconditional jump to target address |
| 296 | `0x389340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x38934c` | **COPY** | `(unique, 0x10001e82, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 298 | `0x38934c` | **COPY** | `(unique, 0x10001e92, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 299 | `0x389350` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0x1000121a, 8)` | Load value from memory address |
| 300 | `0x389350` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 301 | `0x389350` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 302 | `0x389350` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 303 | `0x389350` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (unique, 0x1000123a, 8)` | Load value from memory address |
| 304 | `0x389350` | **INT_ADD** | `(unique, 0x100023e4, 8)` | `(unique, 0x100023dc, 8), (const, 0x5, 8)` | Integer addition |
| 305 | `0x389350` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 306 | `0x389350` | **INT_ADD** | `(unique, 0x100023f4, 8)` | `(unique, 0x100023ec, 8), (const, 0x6, 8)` | Integer addition |
| 307 | `0x389350` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 308 | `0x389350` | **INT_ADD** | `(unique, 0x10002404, 8)` | `(unique, 0x100023fc, 8), (const, 0x7, 8)` | Integer addition |
| 309 | `0x389350` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 310 | `0x389350` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (unique, 0x10001242, 8)` | Load value from memory address |
| 311 | `0x389350` | **INT_ADD** | `(unique, 0x1000241c, 8)` | `(unique, 0x10002414, 8), (const, 0x9, 8)` | Integer addition |
| 312 | `0x389350` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 313 | `0x389350` | **INT_ADD** | `(unique, 0x1000242c, 8)` | `(unique, 0x10002424, 8), (const, 0xa, 8)` | Integer addition |
| 314 | `0x389350` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 315 | `0x389350` | **INT_ADD** | `(unique, 0x1000243c, 8)` | `(unique, 0x10002434, 8), (const, 0xb, 8)` | Integer addition |
| 316 | `0x389350` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 317 | `0x389350` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (unique, 0x1000124a, 8)` | Load value from memory address |
| 318 | `0x389350` | **INT_ADD** | `(unique, 0x10002454, 8)` | `(unique, 0x1000244c, 8), (const, 0xd, 8)` | Integer addition |
| 319 | `0x389350` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 320 | `0x389350` | **INT_ADD** | `(unique, 0x10002464, 8)` | `(unique, 0x1000245c, 8), (const, 0xe, 8)` | Integer addition |
| 321 | `0x389350` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 322 | `0x389350` | **INT_ADD** | `(unique, 0x10002474, 8)` | `(unique, 0x1000246c, 8), (const, 0xf, 8)` | Integer addition |
| 323 | `0x389350` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 324 | `0x389350` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (unique, 0x10001252, 8)` | Load value from memory address |
| 325 | `0x389350` | **INT_ADD** | `(unique, 0x1000248c, 8)` | `(unique, 0x10002484, 8), (const, 0x11, 8)` | Integer addition |
| 326 | `0x389350` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 327 | `0x389350` | **INT_ADD** | `(unique, 0x1000249c, 8)` | `(unique, 0x10002494, 8), (const, 0x12, 8)` | Integer addition |
| 328 | `0x389350` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 329 | `0x389350` | **INT_ADD** | `(unique, 0x100024ac, 8)` | `(unique, 0x100024a4, 8), (const, 0x13, 8)` | Integer addition |
| 330 | `0x389350` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 331 | `0x389350` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (unique, 0x1000125a, 8)` | Load value from memory address |
| 332 | `0x389350` | **INT_ADD** | `(unique, 0x100024c4, 8)` | `(unique, 0x100024bc, 8), (const, 0x15, 8)` | Integer addition |
| 333 | `0x389350` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 334 | `0x389350` | **INT_ADD** | `(unique, 0x100024d4, 8)` | `(unique, 0x100024cc, 8), (const, 0x16, 8)` | Integer addition |
| 335 | `0x389350` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 336 | `0x389350` | **INT_ADD** | `(unique, 0x100024e4, 8)` | `(unique, 0x100024dc, 8), (const, 0x17, 8)` | Integer addition |
| 337 | `0x389350` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 338 | `0x389350` | **LOAD** | `(register, 0x5088, 1)` | `(const, 0x1b1, 4), (unique, 0x10001262, 8)` | Load value from memory address |
| 339 | `0x389350` | **INT_ADD** | `(unique, 0x100024fc, 8)` | `(unique, 0x100024f4, 8), (const, 0x19, 8)` | Integer addition |
| 340 | `0x389350` | **LOAD** | `(register, 0x50a8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 341 | `0x389350` | **INT_ADD** | `(unique, 0x1000250c, 8)` | `(unique, 0x10002504, 8), (const, 0x1a, 8)` | Integer addition |
| 342 | `0x389350` | **LOAD** | `(register, 0x50c8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 343 | `0x389350` | **INT_ADD** | `(unique, 0x1000251c, 8)` | `(unique, 0x10002514, 8), (const, 0x1b, 8)` | Integer addition |
| 344 | `0x389350` | **LOAD** | `(register, 0x5089, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 345 | `0x389350` | **LOAD** | `(register, 0x50a9, 1)` | `(const, 0x1b1, 4), (unique, 0x1000126a, 8)` | Load value from memory address |
| 346 | `0x389350` | **INT_ADD** | `(unique, 0x10002534, 8)` | `(unique, 0x1000252c, 8), (const, 0x1d, 8)` | Integer addition |
| 347 | `0x389350` | **LOAD** | `(register, 0x50c9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 348 | `0x389350` | **INT_ADD** | `(unique, 0x10002544, 8)` | `(unique, 0x1000253c, 8), (const, 0x1e, 8)` | Integer addition |
| 349 | `0x389350` | **LOAD** | `(register, 0x508a, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 350 | `0x389350` | **INT_ADD** | `(unique, 0x10002554, 8)` | `(unique, 0x1000254c, 8), (const, 0x1f, 8)` | Integer addition |
| 351 | `0x389350` | **LOAD** | `(register, 0x50aa, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 352 | `0x389350` | **LOAD** | `(register, 0x50ca, 1)` | `(const, 0x1b1, 4), (unique, 0x10001272, 8)` | Load value from memory address |
| 353 | `0x389350` | **INT_ADD** | `(unique, 0x1000256c, 8)` | `(unique, 0x10002564, 8), (const, 0x21, 8)` | Integer addition |
| 354 | `0x389350` | **LOAD** | `(register, 0x508b, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 355 | `0x389350` | **INT_ADD** | `(unique, 0x1000257c, 8)` | `(unique, 0x10002574, 8), (const, 0x22, 8)` | Integer addition |
| 356 | `0x389350` | **LOAD** | `(register, 0x50ab, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 357 | `0x389350` | **INT_ADD** | `(unique, 0x1000258c, 8)` | `(unique, 0x10002584, 8), (const, 0x23, 8)` | Integer addition |
| 358 | `0x389350` | **LOAD** | `(register, 0x50cb, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 359 | `0x389350` | **LOAD** | `(register, 0x508c, 1)` | `(const, 0x1b1, 4), (unique, 0x1000127a, 8)` | Load value from memory address |
| 360 | `0x389350` | **INT_ADD** | `(unique, 0x100025a4, 8)` | `(unique, 0x1000259c, 8), (const, 0x25, 8)` | Integer addition |
| 361 | `0x389350` | **LOAD** | `(register, 0x50ac, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 362 | `0x389350` | **INT_ADD** | `(unique, 0x100025b4, 8)` | `(unique, 0x100025ac, 8), (const, 0x26, 8)` | Integer addition |
| 363 | `0x389350` | **LOAD** | `(register, 0x50cc, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 364 | `0x389350` | **INT_ADD** | `(unique, 0x100025c4, 8)` | `(unique, 0x100025bc, 8), (const, 0x27, 8)` | Integer addition |
| 365 | `0x389350` | **LOAD** | `(register, 0x508d, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 366 | `0x389350` | **LOAD** | `(register, 0x50ad, 1)` | `(const, 0x1b1, 4), (unique, 0x10001282, 8)` | Load value from memory address |
| 367 | `0x389350` | **INT_ADD** | `(unique, 0x100025dc, 8)` | `(unique, 0x100025d4, 8), (const, 0x29, 8)` | Integer addition |
| 368 | `0x389350` | **LOAD** | `(register, 0x50cd, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 369 | `0x389350` | **INT_ADD** | `(unique, 0x100025ec, 8)` | `(unique, 0x100025e4, 8), (const, 0x2a, 8)` | Integer addition |
| 370 | `0x389350` | **LOAD** | `(register, 0x508e, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 371 | `0x389350` | **INT_ADD** | `(unique, 0x100025fc, 8)` | `(unique, 0x100025f4, 8), (const, 0x2b, 8)` | Integer addition |
| 372 | `0x389350` | **LOAD** | `(register, 0x50ae, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 373 | `0x389350` | **LOAD** | `(register, 0x50ce, 1)` | `(const, 0x1b1, 4), (unique, 0x1000128a, 8)` | Load value from memory address |
| 374 | `0x389350` | **INT_ADD** | `(unique, 0x10002614, 8)` | `(unique, 0x1000260c, 8), (const, 0x2d, 8)` | Integer addition |
| 375 | `0x389350` | **LOAD** | `(register, 0x508f, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 376 | `0x389350` | **INT_ADD** | `(unique, 0x10002624, 8)` | `(unique, 0x1000261c, 8), (const, 0x2e, 8)` | Integer addition |
| 377 | `0x389350` | **LOAD** | `(register, 0x50af, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 378 | `0x389350` | **INT_ADD** | `(unique, 0x10002634, 8)` | `(unique, 0x1000262c, 8), (const, 0x2f, 8)` | Integer addition |
| 379 | `0x389350` | **LOAD** | `(register, 0x50cf, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 380 | `0x389350` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x389350` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001e82, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x389350` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10001e92, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x389350` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x389350` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x389350` | **PTRSUB** | `(unique, 0x1000121a, 8)` | `(unique, 0x100023b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x389350` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100023bc, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x389350` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100023c4, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x389350` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100023cc, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x389350` | **PTRSUB** | `(unique, 0x1000123a, 8)` | `(unique, 0x100023d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x389350` | **PTRSUB** | `(unique, 0x10001242, 8)` | `(unique, 0x1000240c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x389350` | **PTRSUB** | `(unique, 0x1000124a, 8)` | `(unique, 0x10002444, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x389350` | **PTRSUB** | `(unique, 0x10001252, 8)` | `(unique, 0x1000247c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x389350` | **PTRSUB** | `(unique, 0x1000125a, 8)` | `(unique, 0x100024b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x389350` | **PTRSUB** | `(unique, 0x10001262, 8)` | `(unique, 0x100024ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x389350` | **PTRSUB** | `(unique, 0x1000126a, 8)` | `(unique, 0x10002524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x389350` | **PTRSUB** | `(unique, 0x10001272, 8)` | `(unique, 0x1000255c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x389350` | **PTRSUB** | `(unique, 0x1000127a, 8)` | `(unique, 0x10002594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x389350` | **PTRSUB** | `(unique, 0x10001282, 8)` | `(unique, 0x100025cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x389350` | **PTRSUB** | `(unique, 0x1000128a, 8)` | `(unique, 0x10002604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x389350` | **PTRSUB** | `(unique, 0x100023b4, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x389350` | **PTRSUB** | `(unique, 0x100023bc, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 413 | `0x389350` | **PTRSUB** | `(unique, 0x100023c4, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 414 | `0x389350` | **PTRSUB** | `(unique, 0x100023cc, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x389350` | **PTRSUB** | `(unique, 0x100023d4, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x389350` | **CAST** | `(unique, 0x100023dc, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 417 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100023e4, 8)` | Type cast without changing bit representation |
| 418 | `0x389350` | **CAST** | `(unique, 0x100023ec, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 419 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100023f4, 8)` | Type cast without changing bit representation |
| 420 | `0x389350` | **CAST** | `(unique, 0x100023fc, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 421 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002404, 8)` | Type cast without changing bit representation |
| 422 | `0x389350` | **PTRSUB** | `(unique, 0x1000240c, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 423 | `0x389350` | **CAST** | `(unique, 0x10002414, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 424 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000241c, 8)` | Type cast without changing bit representation |
| 425 | `0x389350` | **CAST** | `(unique, 0x10002424, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 426 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000242c, 8)` | Type cast without changing bit representation |
| 427 | `0x389350` | **CAST** | `(unique, 0x10002434, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 428 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000243c, 8)` | Type cast without changing bit representation |
| 429 | `0x389350` | **PTRSUB** | `(unique, 0x10002444, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 430 | `0x389350` | **CAST** | `(unique, 0x1000244c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 431 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002454, 8)` | Type cast without changing bit representation |
| 432 | `0x389350` | **CAST** | `(unique, 0x1000245c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 433 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002464, 8)` | Type cast without changing bit representation |
| 434 | `0x389350` | **CAST** | `(unique, 0x1000246c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 435 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002474, 8)` | Type cast without changing bit representation |
| 436 | `0x389350` | **PTRSUB** | `(unique, 0x1000247c, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 437 | `0x389350` | **CAST** | `(unique, 0x10002484, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 438 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000248c, 8)` | Type cast without changing bit representation |
| 439 | `0x389350` | **CAST** | `(unique, 0x10002494, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 440 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000249c, 8)` | Type cast without changing bit representation |
| 441 | `0x389350` | **CAST** | `(unique, 0x100024a4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 442 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100024ac, 8)` | Type cast without changing bit representation |
| 443 | `0x389350` | **PTRSUB** | `(unique, 0x100024b4, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 444 | `0x389350` | **CAST** | `(unique, 0x100024bc, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 445 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100024c4, 8)` | Type cast without changing bit representation |
| 446 | `0x389350` | **CAST** | `(unique, 0x100024cc, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 447 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100024d4, 8)` | Type cast without changing bit representation |
| 448 | `0x389350` | **CAST** | `(unique, 0x100024dc, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 449 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100024e4, 8)` | Type cast without changing bit representation |
| 450 | `0x389350` | **PTRSUB** | `(unique, 0x100024ec, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 451 | `0x389350` | **CAST** | `(unique, 0x100024f4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 452 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100024fc, 8)` | Type cast without changing bit representation |
| 453 | `0x389350` | **CAST** | `(unique, 0x10002504, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 454 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000250c, 8)` | Type cast without changing bit representation |
| 455 | `0x389350` | **CAST** | `(unique, 0x10002514, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 456 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000251c, 8)` | Type cast without changing bit representation |
| 457 | `0x389350` | **PTRSUB** | `(unique, 0x10002524, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 458 | `0x389350` | **CAST** | `(unique, 0x1000252c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 459 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002534, 8)` | Type cast without changing bit representation |
| 460 | `0x389350` | **CAST** | `(unique, 0x1000253c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 461 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002544, 8)` | Type cast without changing bit representation |
| 462 | `0x389350` | **CAST** | `(unique, 0x1000254c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 463 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002554, 8)` | Type cast without changing bit representation |
| 464 | `0x389350` | **PTRSUB** | `(unique, 0x1000255c, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 465 | `0x389350` | **CAST** | `(unique, 0x10002564, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 466 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000256c, 8)` | Type cast without changing bit representation |
| 467 | `0x389350` | **CAST** | `(unique, 0x10002574, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 468 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000257c, 8)` | Type cast without changing bit representation |
| 469 | `0x389350` | **CAST** | `(unique, 0x10002584, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 470 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x1000258c, 8)` | Type cast without changing bit representation |
| 471 | `0x389350` | **PTRSUB** | `(unique, 0x10002594, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x389350` | **CAST** | `(unique, 0x1000259c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 473 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100025a4, 8)` | Type cast without changing bit representation |
| 474 | `0x389350` | **CAST** | `(unique, 0x100025ac, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 475 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100025b4, 8)` | Type cast without changing bit representation |
| 476 | `0x389350` | **CAST** | `(unique, 0x100025bc, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 477 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100025c4, 8)` | Type cast without changing bit representation |
| 478 | `0x389350` | **PTRSUB** | `(unique, 0x100025cc, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 479 | `0x389350` | **CAST** | `(unique, 0x100025d4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 480 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100025dc, 8)` | Type cast without changing bit representation |
| 481 | `0x389350` | **CAST** | `(unique, 0x100025e4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 482 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100025ec, 8)` | Type cast without changing bit representation |
| 483 | `0x389350` | **CAST** | `(unique, 0x100025f4, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 484 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100025fc, 8)` | Type cast without changing bit representation |
| 485 | `0x389350` | **PTRSUB** | `(unique, 0x10002604, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 486 | `0x389350` | **CAST** | `(unique, 0x1000260c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 487 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002614, 8)` | Type cast without changing bit representation |
| 488 | `0x389350` | **CAST** | `(unique, 0x1000261c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 489 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002624, 8)` | Type cast without changing bit representation |
| 490 | `0x389350` | **CAST** | `(unique, 0x1000262c, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 491 | `0x389350` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002634, 8)` | Type cast without changing bit representation |
| 492 | `0x389354` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 493 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a4a, 8), (register, 0x50c0, 1)` | Store value to memory address |
| 494 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 495 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1)` | Store value to memory address |
| 496 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 497 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a52, 8), (register, 0x50c1, 1)` | Store value to memory address |
| 498 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1)` | Store value to memory address |
| 499 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 500 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 501 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a5a, 8), (register, 0x50c2, 1)` | Store value to memory address |
| 502 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1)` | Store value to memory address |
| 503 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 504 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 505 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a62, 8), (register, 0x50c3, 1)` | Store value to memory address |
| 506 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1)` | Store value to memory address |
| 507 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 508 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 509 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a6a, 8), (register, 0x50c4, 1)` | Store value to memory address |
| 510 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 511 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 512 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 513 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a72, 8), (register, 0x50c5, 1)` | Store value to memory address |
| 514 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1)` | Store value to memory address |
| 515 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 516 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 517 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a7a, 8), (register, 0x50c6, 1)` | Store value to memory address |
| 518 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1)` | Store value to memory address |
| 519 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 520 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 521 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a82, 8), (register, 0x50c7, 1)` | Store value to memory address |
| 522 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1)` | Store value to memory address |
| 523 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 524 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 525 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a8a, 8), (register, 0x50c8, 1)` | Store value to memory address |
| 526 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 1)` | Store value to memory address |
| 527 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 528 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 529 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a92, 8), (register, 0x50c9, 1)` | Store value to memory address |
| 530 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a9, 1)` | Store value to memory address |
| 531 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1)` | Store value to memory address |
| 532 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 533 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a9a, 8), (register, 0x50ca, 1)` | Store value to memory address |
| 534 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50aa, 1)` | Store value to memory address |
| 535 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 536 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 537 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aa2, 8), (register, 0x50cb, 1)` | Store value to memory address |
| 538 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ab, 1)` | Store value to memory address |
| 539 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1)` | Store value to memory address |
| 540 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 541 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aaa, 8), (register, 0x50cc, 1)` | Store value to memory address |
| 542 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 1)` | Store value to memory address |
| 543 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 544 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 545 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ab2, 8), (register, 0x50cd, 1)` | Store value to memory address |
| 546 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ad, 1)` | Store value to memory address |
| 547 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1)` | Store value to memory address |
| 548 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 549 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aba, 8), (register, 0x50ce, 1)` | Store value to memory address |
| 550 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ae, 1)` | Store value to memory address |
| 551 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 552 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 553 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ac2, 8), (register, 0x50cf, 1)` | Store value to memory address |
| 554 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50af, 1)` | Store value to memory address |
| 555 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1)` | Store value to memory address |
| 556 | `0x389364` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 557 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x48f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x497, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x389364` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x389364` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x389364` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x389364` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x389364` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x389364` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x389364` | **PTRADD** | `(unique, 0x1000065a, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 628 | `0x389364` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x1000065a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x389364` | **PTRADD** | `(unique, 0x10000672, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x389364` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000672, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x389364` | **PTRADD** | `(unique, 0x1000068a, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x389364` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000068a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x389364` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x389364` | **PTRADD** | `(unique, 0x100006b2, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x389364` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x389364` | **PTRADD** | `(unique, 0x100006ca, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x389364` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x389364` | **PTRADD** | `(unique, 0x100006e2, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x389364` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x389364` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x389364` | **PTRADD** | `(unique, 0x1000070a, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x389364` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x389364` | **PTRADD** | `(unique, 0x10000722, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x389364` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x389364` | **PTRADD** | `(unique, 0x1000073a, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 648 | `0x389364` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(unique, 0x1000073a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x389364` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x389364` | **PTRADD** | `(unique, 0x10000762, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x389364` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x10000762, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x389364` | **PTRADD** | `(unique, 0x1000077a, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x389364` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(unique, 0x1000077a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x389364` | **PTRADD** | `(unique, 0x10000792, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x389364` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000792, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x389364` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x389364` | **PTRADD** | `(unique, 0x100007ba, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x389364` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x389364` | **PTRADD** | `(unique, 0x100007d2, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x389364` | **PTRSUB** | `(unique, 0x100007da, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x389364` | **PTRADD** | `(unique, 0x100007ea, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x389364` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(unique, 0x100007ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x389364` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x389364` | **PTRADD** | `(unique, 0x10000812, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x389364` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x10000812, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x389364` | **PTRADD** | `(unique, 0x1000082a, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x389364` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x389364` | **PTRADD** | `(unique, 0x10000842, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x389364` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x10000842, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x389364` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x389364` | **PTRADD** | `(unique, 0x1000086a, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x389364` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x1000086a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x389364` | **PTRADD** | `(unique, 0x10000882, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x389364` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x10000882, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x389364` | **PTRADD** | `(unique, 0x1000089a, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x389364` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000089a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x389364` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x389364` | **PTRADD** | `(unique, 0x100008c2, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 684 | `0x389364` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x100008c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x389364` | **PTRADD** | `(unique, 0x100008da, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 686 | `0x389364` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(unique, 0x100008da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x389364` | **PTRADD** | `(unique, 0x100008f2, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x389364` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x100008f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x389364` | **PTRSUB** | `(unique, 0x10000912, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x389364` | **PTRADD** | `(unique, 0x1000091a, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 692 | `0x389364` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x1000091a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x389364` | **PTRADD** | `(unique, 0x10000932, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 694 | `0x389364` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x10000932, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x389364` | **PTRADD** | `(unique, 0x1000094a, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x389364` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(unique, 0x1000094a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x389364` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x389364` | **PTRADD** | `(unique, 0x10000972, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x389364` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x10000972, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x389364` | **PTRADD** | `(unique, 0x1000098a, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x389364` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x1000098a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x389364` | **PTRADD** | `(unique, 0x100009a2, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x389364` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(unique, 0x100009a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x389364` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x389364` | **PTRADD** | `(unique, 0x100009ca, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 708 | `0x389364` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x389364` | **PTRADD** | `(unique, 0x100009e2, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 710 | `0x389364` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x100009e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x389364` | **PTRADD** | `(unique, 0x100009fa, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x389364` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x100009fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x389364` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x389364` | **PTRADD** | `(unique, 0x10000a22, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 716 | `0x389364` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(unique, 0x10000a22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x389364` | **PTRADD** | `(unique, 0x10000a3a, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x389364` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x389364` | **PTRADD** | `(unique, 0x10000a52, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x389364` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(unique, 0x10000a52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x389364` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x389364` | **PTRADD** | `(unique, 0x10000a7a, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x389364` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x389364` | **PTRADD** | `(unique, 0x10000a92, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x389364` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000a92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x389364` | **PTRADD** | `(unique, 0x10000aaa, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x389364` | **PTRSUB** | `(unique, 0x10000ab2, 8)` | `(unique, 0x10000aaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x389364` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x389364` | **PTRADD** | `(unique, 0x10000ad2, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x389364` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x10000ad2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x389364` | **PTRADD** | `(unique, 0x10000aea, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x389364` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x10000aea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x389364` | **PTRADD** | `(unique, 0x10000b02, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x389364` | **PTRSUB** | `(unique, 0x10000b0a, 8)` | `(unique, 0x10000b02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x389364` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x389364` | **PTRADD** | `(unique, 0x10000b2a, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x389364` | **PTRSUB** | `(unique, 0x10000b32, 8)` | `(unique, 0x10000b2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x389364` | **PTRADD** | `(unique, 0x10000b42, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x389364` | **PTRSUB** | `(unique, 0x10000b4a, 8)` | `(unique, 0x10000b42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x389364` | **PTRADD** | `(unique, 0x10000b5a, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x389364` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(unique, 0x10000b5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x389364` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x389364` | **PTRSUB** | `(unique, 0x10001292, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x389364` | **PTRSUB** | `(unique, 0x1000129a, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x389364` | **PTRSUB** | `(unique, 0x100012a2, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x389364` | **PTRSUB** | `(unique, 0x100012aa, 8)` | `(unique, 0x10000702, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x389364` | **PTRSUB** | `(unique, 0x100012b2, 8)` | `(unique, 0x1000075a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x389364` | **PTRSUB** | `(unique, 0x100012ba, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x389364` | **PTRSUB** | `(unique, 0x100012c2, 8)` | `(unique, 0x1000080a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x389364` | **PTRSUB** | `(unique, 0x100012ca, 8)` | `(unique, 0x10000862, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x389364` | **PTRSUB** | `(unique, 0x100012d2, 8)` | `(unique, 0x100008ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x389364` | **PTRSUB** | `(unique, 0x100012da, 8)` | `(unique, 0x10000912, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x389364` | **PTRSUB** | `(unique, 0x100012e2, 8)` | `(unique, 0x1000096a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x389364` | **PTRSUB** | `(unique, 0x100012ea, 8)` | `(unique, 0x100009c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x389364` | **PTRSUB** | `(unique, 0x100012f2, 8)` | `(unique, 0x10000a1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x389364` | **PTRSUB** | `(unique, 0x100012fa, 8)` | `(unique, 0x10000a72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x389364` | **PTRSUB** | `(unique, 0x10001302, 8)` | `(unique, 0x10000aca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x389364` | **PTRSUB** | `(unique, 0x1000130a, 8)` | `(unique, 0x10000b22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x389364` | **PTRSUB** | `(unique, 0x10001312, 8)` | `(unique, 0x1000061a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x389364` | **PTRSUB** | `(unique, 0x10001322, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x389364` | **PTRSUB** | `(unique, 0x10001332, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x389364` | **PTRSUB** | `(unique, 0x10001342, 8)` | `(unique, 0x10000662, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x389364` | **PTRSUB** | `(unique, 0x10001352, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x389364` | **PTRSUB** | `(unique, 0x10001362, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x389364` | **PTRSUB** | `(unique, 0x10001372, 8)` | `(unique, 0x100006ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x389364` | **PTRSUB** | `(unique, 0x10001382, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x389364` | **PTRSUB** | `(unique, 0x10001392, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x389364` | **PTRSUB** | `(unique, 0x100013a2, 8)` | `(unique, 0x10000712, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x389364` | **PTRSUB** | `(unique, 0x100013b2, 8)` | `(unique, 0x1000072a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x389364` | **PTRSUB** | `(unique, 0x100013c2, 8)` | `(unique, 0x10000742, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x389364` | **PTRSUB** | `(unique, 0x100013d2, 8)` | `(unique, 0x1000076a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x389364` | **PTRSUB** | `(unique, 0x100013e2, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x389364` | **PTRSUB** | `(unique, 0x100013f2, 8)` | `(unique, 0x1000079a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x389364` | **PTRSUB** | `(unique, 0x10001402, 8)` | `(unique, 0x100007c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x389364` | **PTRSUB** | `(unique, 0x10001412, 8)` | `(unique, 0x100007da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x389364` | **PTRSUB** | `(unique, 0x10001422, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x389364` | **PTRSUB** | `(unique, 0x10001432, 8)` | `(unique, 0x1000081a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x389364` | **PTRSUB** | `(unique, 0x10001442, 8)` | `(unique, 0x10000832, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x389364` | **PTRSUB** | `(unique, 0x10001452, 8)` | `(unique, 0x1000084a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x389364` | **PTRSUB** | `(unique, 0x10001462, 8)` | `(unique, 0x10000872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x389364` | **PTRSUB** | `(unique, 0x10001472, 8)` | `(unique, 0x1000088a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x389364` | **PTRSUB** | `(unique, 0x10001482, 8)` | `(unique, 0x100008a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x389364` | **PTRSUB** | `(unique, 0x10001492, 8)` | `(unique, 0x100008ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x389364` | **PTRSUB** | `(unique, 0x100014a2, 8)` | `(unique, 0x100008e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x389364` | **PTRSUB** | `(unique, 0x100014b2, 8)` | `(unique, 0x100008fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x389364` | **PTRSUB** | `(unique, 0x100014c2, 8)` | `(unique, 0x10000922, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x389364` | **PTRSUB** | `(unique, 0x100014d2, 8)` | `(unique, 0x1000093a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x389364` | **PTRSUB** | `(unique, 0x100014e2, 8)` | `(unique, 0x10000952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x389364` | **PTRSUB** | `(unique, 0x100014f2, 8)` | `(unique, 0x1000097a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x389364` | **PTRSUB** | `(unique, 0x10001502, 8)` | `(unique, 0x10000992, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x389364` | **PTRSUB** | `(unique, 0x10001512, 8)` | `(unique, 0x100009aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x389364` | **PTRSUB** | `(unique, 0x10001522, 8)` | `(unique, 0x100009d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x389364` | **PTRSUB** | `(unique, 0x10001532, 8)` | `(unique, 0x100009ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x389364` | **PTRSUB** | `(unique, 0x10001542, 8)` | `(unique, 0x10000a02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x389364` | **PTRSUB** | `(unique, 0x10001552, 8)` | `(unique, 0x10000a2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x389364` | **PTRSUB** | `(unique, 0x10001562, 8)` | `(unique, 0x10000a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x389364` | **PTRSUB** | `(unique, 0x10001572, 8)` | `(unique, 0x10000a5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x389364` | **PTRSUB** | `(unique, 0x10001582, 8)` | `(unique, 0x10000a82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x389364` | **PTRSUB** | `(unique, 0x10001592, 8)` | `(unique, 0x10000a9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x389364` | **PTRSUB** | `(unique, 0x100015a2, 8)` | `(unique, 0x10000ab2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x389364` | **PTRSUB** | `(unique, 0x100015b2, 8)` | `(unique, 0x10000ada, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x389364` | **PTRSUB** | `(unique, 0x100015c2, 8)` | `(unique, 0x10000af2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x389364` | **PTRSUB** | `(unique, 0x100015d2, 8)` | `(unique, 0x10000b0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x389364` | **PTRSUB** | `(unique, 0x100015e2, 8)` | `(unique, 0x10000b32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x389364` | **PTRSUB** | `(unique, 0x100015f2, 8)` | `(unique, 0x10000b4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x389364` | **PTRSUB** | `(unique, 0x10001602, 8)` | `(unique, 0x10000b62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x389364` | **PTRSUB** | `(unique, 0x10001a4a, 8)` | `(unique, 0x1000263c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x389364` | **PTRSUB** | `(unique, 0x10001a52, 8)` | `(unique, 0x1000265c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x389364` | **PTRSUB** | `(unique, 0x10001a5a, 8)` | `(unique, 0x1000267c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x389364` | **PTRSUB** | `(unique, 0x10001a62, 8)` | `(unique, 0x1000269c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x389364` | **PTRSUB** | `(unique, 0x10001a6a, 8)` | `(unique, 0x100026bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x389364` | **PTRSUB** | `(unique, 0x10001a72, 8)` | `(unique, 0x100026dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x389364` | **PTRSUB** | `(unique, 0x10001a7a, 8)` | `(unique, 0x100026fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x389364` | **PTRSUB** | `(unique, 0x10001a82, 8)` | `(unique, 0x1000271c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x389364` | **PTRSUB** | `(unique, 0x10001a8a, 8)` | `(unique, 0x1000273c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x389364` | **PTRSUB** | `(unique, 0x10001a92, 8)` | `(unique, 0x1000275c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x389364` | **PTRSUB** | `(unique, 0x10001a9a, 8)` | `(unique, 0x1000277c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x389364` | **PTRSUB** | `(unique, 0x10001aa2, 8)` | `(unique, 0x1000279c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x389364` | **PTRSUB** | `(unique, 0x10001aaa, 8)` | `(unique, 0x100027bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x389364` | **PTRSUB** | `(unique, 0x10001ab2, 8)` | `(unique, 0x100027dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x389364` | **PTRSUB** | `(unique, 0x10001aba, 8)` | `(unique, 0x100027fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x389364` | **PTRSUB** | `(unique, 0x10001ac2, 8)` | `(unique, 0x1000281c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002644, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000264c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002654, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002664, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000266c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002674, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002684, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000268c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002694, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100026a4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100026ac, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100026b4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100026c4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100026cc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100026d4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100026e4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100026ec, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100026f4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002704, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000270c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002714, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002724, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000272c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002734, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002744, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000274c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002754, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002764, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000276c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002774, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002784, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000278c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002794, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100027a4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100027ac, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100027b4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100027c4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100027cc, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100027d4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100027e4, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100027ec, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100027f4, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002804, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000280c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002814, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002824, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x1000282c, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x389364` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002834, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x389364` | **PTRSUB** | `(unique, 0x1000263c, 8)` | `(unique, 0x10001292, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 875 | `0x389364` | **PTRSUB** | `(unique, 0x10002644, 8)` | `(unique, 0x10001312, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 876 | `0x389364` | **PTRSUB** | `(unique, 0x1000264c, 8)` | `(unique, 0x10001322, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 877 | `0x389364` | **PTRSUB** | `(unique, 0x10002654, 8)` | `(unique, 0x10001332, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 878 | `0x389364` | **PTRSUB** | `(unique, 0x1000265c, 8)` | `(unique, 0x1000129a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 879 | `0x389364` | **PTRSUB** | `(unique, 0x10002664, 8)` | `(unique, 0x10001342, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 880 | `0x389364` | **PTRSUB** | `(unique, 0x1000266c, 8)` | `(unique, 0x10001352, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 881 | `0x389364` | **PTRSUB** | `(unique, 0x10002674, 8)` | `(unique, 0x10001362, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 882 | `0x389364` | **PTRSUB** | `(unique, 0x1000267c, 8)` | `(unique, 0x100012a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 883 | `0x389364` | **PTRSUB** | `(unique, 0x10002684, 8)` | `(unique, 0x10001372, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 884 | `0x389364` | **PTRSUB** | `(unique, 0x1000268c, 8)` | `(unique, 0x10001382, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 885 | `0x389364` | **PTRSUB** | `(unique, 0x10002694, 8)` | `(unique, 0x10001392, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 886 | `0x389364` | **PTRSUB** | `(unique, 0x1000269c, 8)` | `(unique, 0x100012aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 887 | `0x389364` | **PTRSUB** | `(unique, 0x100026a4, 8)` | `(unique, 0x100013a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 888 | `0x389364` | **PTRSUB** | `(unique, 0x100026ac, 8)` | `(unique, 0x100013b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 889 | `0x389364` | **PTRSUB** | `(unique, 0x100026b4, 8)` | `(unique, 0x100013c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 890 | `0x389364` | **PTRSUB** | `(unique, 0x100026bc, 8)` | `(unique, 0x100012b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 891 | `0x389364` | **PTRSUB** | `(unique, 0x100026c4, 8)` | `(unique, 0x100013d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 892 | `0x389364` | **PTRSUB** | `(unique, 0x100026cc, 8)` | `(unique, 0x100013e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 893 | `0x389364` | **PTRSUB** | `(unique, 0x100026d4, 8)` | `(unique, 0x100013f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 894 | `0x389364` | **PTRSUB** | `(unique, 0x100026dc, 8)` | `(unique, 0x100012ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 895 | `0x389364` | **PTRSUB** | `(unique, 0x100026e4, 8)` | `(unique, 0x10001402, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 896 | `0x389364` | **PTRSUB** | `(unique, 0x100026ec, 8)` | `(unique, 0x10001412, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 897 | `0x389364` | **PTRSUB** | `(unique, 0x100026f4, 8)` | `(unique, 0x10001422, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 898 | `0x389364` | **PTRSUB** | `(unique, 0x100026fc, 8)` | `(unique, 0x100012c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 899 | `0x389364` | **PTRSUB** | `(unique, 0x10002704, 8)` | `(unique, 0x10001432, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 900 | `0x389364` | **PTRSUB** | `(unique, 0x1000270c, 8)` | `(unique, 0x10001442, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 901 | `0x389364` | **PTRSUB** | `(unique, 0x10002714, 8)` | `(unique, 0x10001452, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 902 | `0x389364` | **PTRSUB** | `(unique, 0x1000271c, 8)` | `(unique, 0x100012ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 903 | `0x389364` | **PTRSUB** | `(unique, 0x10002724, 8)` | `(unique, 0x10001462, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 904 | `0x389364` | **PTRSUB** | `(unique, 0x1000272c, 8)` | `(unique, 0x10001472, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 905 | `0x389364` | **PTRSUB** | `(unique, 0x10002734, 8)` | `(unique, 0x10001482, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 906 | `0x389364` | **PTRSUB** | `(unique, 0x1000273c, 8)` | `(unique, 0x100012d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 907 | `0x389364` | **PTRSUB** | `(unique, 0x10002744, 8)` | `(unique, 0x10001492, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 908 | `0x389364` | **PTRSUB** | `(unique, 0x1000274c, 8)` | `(unique, 0x100014a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 909 | `0x389364` | **PTRSUB** | `(unique, 0x10002754, 8)` | `(unique, 0x100014b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 910 | `0x389364` | **PTRSUB** | `(unique, 0x1000275c, 8)` | `(unique, 0x100012da, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 911 | `0x389364` | **PTRSUB** | `(unique, 0x10002764, 8)` | `(unique, 0x100014c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 912 | `0x389364` | **PTRSUB** | `(unique, 0x1000276c, 8)` | `(unique, 0x100014d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 913 | `0x389364` | **PTRSUB** | `(unique, 0x10002774, 8)` | `(unique, 0x100014e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 914 | `0x389364` | **PTRSUB** | `(unique, 0x1000277c, 8)` | `(unique, 0x100012e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 915 | `0x389364` | **PTRSUB** | `(unique, 0x10002784, 8)` | `(unique, 0x100014f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 916 | `0x389364` | **PTRSUB** | `(unique, 0x1000278c, 8)` | `(unique, 0x10001502, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 917 | `0x389364` | **PTRSUB** | `(unique, 0x10002794, 8)` | `(unique, 0x10001512, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 918 | `0x389364` | **PTRSUB** | `(unique, 0x1000279c, 8)` | `(unique, 0x100012ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 919 | `0x389364` | **PTRSUB** | `(unique, 0x100027a4, 8)` | `(unique, 0x10001522, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 920 | `0x389364` | **PTRSUB** | `(unique, 0x100027ac, 8)` | `(unique, 0x10001532, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 921 | `0x389364` | **PTRSUB** | `(unique, 0x100027b4, 8)` | `(unique, 0x10001542, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 922 | `0x389364` | **PTRSUB** | `(unique, 0x100027bc, 8)` | `(unique, 0x100012f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 923 | `0x389364` | **PTRSUB** | `(unique, 0x100027c4, 8)` | `(unique, 0x10001552, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 924 | `0x389364` | **PTRSUB** | `(unique, 0x100027cc, 8)` | `(unique, 0x10001562, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 925 | `0x389364` | **PTRSUB** | `(unique, 0x100027d4, 8)` | `(unique, 0x10001572, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 926 | `0x389364` | **PTRSUB** | `(unique, 0x100027dc, 8)` | `(unique, 0x100012fa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 927 | `0x389364` | **PTRSUB** | `(unique, 0x100027e4, 8)` | `(unique, 0x10001582, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 928 | `0x389364` | **PTRSUB** | `(unique, 0x100027ec, 8)` | `(unique, 0x10001592, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 929 | `0x389364` | **PTRSUB** | `(unique, 0x100027f4, 8)` | `(unique, 0x100015a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 930 | `0x389364` | **PTRSUB** | `(unique, 0x100027fc, 8)` | `(unique, 0x10001302, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 931 | `0x389364` | **PTRSUB** | `(unique, 0x10002804, 8)` | `(unique, 0x100015b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 932 | `0x389364` | **PTRSUB** | `(unique, 0x1000280c, 8)` | `(unique, 0x100015c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 933 | `0x389364` | **PTRSUB** | `(unique, 0x10002814, 8)` | `(unique, 0x100015d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 934 | `0x389364` | **PTRSUB** | `(unique, 0x1000281c, 8)` | `(unique, 0x1000130a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 935 | `0x389364` | **PTRSUB** | `(unique, 0x10002824, 8)` | `(unique, 0x100015e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 936 | `0x389364` | **PTRSUB** | `(unique, 0x1000282c, 8)` | `(unique, 0x100015f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 937 | `0x389364` | **PTRSUB** | `(unique, 0x10002834, 8)` | `(unique, 0x10001602, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 938 | `0x389368` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 939 | `0x389368` | **CBRANCH** | `` | `(ram, 0x389350, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 940 | `0x38936c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 941 | `0x38936c` | **CBRANCH** | `` | `(ram, 0x3892a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 942 | `0x389374` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x389380` | **COPY** | `(unique, 0x10001e7a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 944 | `0x389380` | **COPY** | `(unique, 0x10001e8a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 945 | `0x389384` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0x10001612, 8)` | Load value from memory address |
| 946 | `0x389384` | **LOAD** | `(register, 0x50a0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 947 | `0x389384` | **LOAD** | `(register, 0x50c0, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 948 | `0x389384` | **LOAD** | `(register, 0x5081, 1)` | `(const, 0x1b1, 4), (unique, 0x1000162a, 8)` | Load value from memory address |
| 949 | `0x389384` | **INT_ADD** | `(unique, 0x10001f38, 8)` | `(unique, 0x10001f30, 8), (const, 0x5, 8)` | Integer addition |
| 950 | `0x389384` | **LOAD** | `(register, 0x50a1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 951 | `0x389384` | **INT_ADD** | `(unique, 0x10001f48, 8)` | `(unique, 0x10001f40, 8), (const, 0x6, 8)` | Integer addition |
| 952 | `0x389384` | **LOAD** | `(register, 0x50c1, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 953 | `0x389384` | **LOAD** | `(register, 0x5082, 1)` | `(const, 0x1b1, 4), (unique, 0x10001632, 8)` | Load value from memory address |
| 954 | `0x389384` | **INT_ADD** | `(unique, 0x10001f60, 8)` | `(unique, 0x10001f58, 8), (const, 0x9, 8)` | Integer addition |
| 955 | `0x389384` | **LOAD** | `(register, 0x50a2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 956 | `0x389384` | **INT_ADD** | `(unique, 0x10001f70, 8)` | `(unique, 0x10001f68, 8), (const, 0xa, 8)` | Integer addition |
| 957 | `0x389384` | **LOAD** | `(register, 0x50c2, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 958 | `0x389384` | **LOAD** | `(register, 0x5083, 1)` | `(const, 0x1b1, 4), (unique, 0x1000163a, 8)` | Load value from memory address |
| 959 | `0x389384` | **INT_ADD** | `(unique, 0x10001f88, 8)` | `(unique, 0x10001f80, 8), (const, 0xd, 8)` | Integer addition |
| 960 | `0x389384` | **LOAD** | `(register, 0x50a3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 961 | `0x389384` | **INT_ADD** | `(unique, 0x10001f98, 8)` | `(unique, 0x10001f90, 8), (const, 0xe, 8)` | Integer addition |
| 962 | `0x389384` | **LOAD** | `(register, 0x50c3, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 963 | `0x389384` | **LOAD** | `(register, 0x5084, 1)` | `(const, 0x1b1, 4), (unique, 0x10001642, 8)` | Load value from memory address |
| 964 | `0x389384` | **INT_ADD** | `(unique, 0x10001fb0, 8)` | `(unique, 0x10001fa8, 8), (const, 0x11, 8)` | Integer addition |
| 965 | `0x389384` | **LOAD** | `(register, 0x50a4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 966 | `0x389384` | **INT_ADD** | `(unique, 0x10001fc0, 8)` | `(unique, 0x10001fb8, 8), (const, 0x12, 8)` | Integer addition |
| 967 | `0x389384` | **LOAD** | `(register, 0x50c4, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 968 | `0x389384` | **LOAD** | `(register, 0x5085, 1)` | `(const, 0x1b1, 4), (unique, 0x1000164a, 8)` | Load value from memory address |
| 969 | `0x389384` | **INT_ADD** | `(unique, 0x10001fd8, 8)` | `(unique, 0x10001fd0, 8), (const, 0x15, 8)` | Integer addition |
| 970 | `0x389384` | **LOAD** | `(register, 0x50a5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 971 | `0x389384` | **INT_ADD** | `(unique, 0x10001fe8, 8)` | `(unique, 0x10001fe0, 8), (const, 0x16, 8)` | Integer addition |
| 972 | `0x389384` | **LOAD** | `(register, 0x50c5, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 973 | `0x389384` | **LOAD** | `(register, 0x5086, 1)` | `(const, 0x1b1, 4), (unique, 0x10001652, 8)` | Load value from memory address |
| 974 | `0x389384` | **INT_ADD** | `(unique, 0x10002000, 8)` | `(unique, 0x10001ff8, 8), (const, 0x19, 8)` | Integer addition |
| 975 | `0x389384` | **LOAD** | `(register, 0x50a6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 976 | `0x389384` | **INT_ADD** | `(unique, 0x10002010, 8)` | `(unique, 0x10002008, 8), (const, 0x1a, 8)` | Integer addition |
| 977 | `0x389384` | **LOAD** | `(register, 0x50c6, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 978 | `0x389384` | **LOAD** | `(register, 0x5087, 1)` | `(const, 0x1b1, 4), (unique, 0x1000165a, 8)` | Load value from memory address |
| 979 | `0x389384` | **INT_ADD** | `(unique, 0x10002028, 8)` | `(unique, 0x10002020, 8), (const, 0x1d, 8)` | Integer addition |
| 980 | `0x389384` | **LOAD** | `(register, 0x50a7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 981 | `0x389384` | **INT_ADD** | `(unique, 0x10002038, 8)` | `(unique, 0x10002030, 8), (const, 0x1e, 8)` | Integer addition |
| 982 | `0x389384` | **LOAD** | `(register, 0x50c7, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 983 | `0x389384` | **LOAD** | `(register, 0x5088, 1)` | `(const, 0x1b1, 4), (unique, 0x10001662, 8)` | Load value from memory address |
| 984 | `0x389384` | **INT_ADD** | `(unique, 0x10002050, 8)` | `(unique, 0x10002048, 8), (const, 0x21, 8)` | Integer addition |
| 985 | `0x389384` | **LOAD** | `(register, 0x50a8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 986 | `0x389384` | **INT_ADD** | `(unique, 0x10002060, 8)` | `(unique, 0x10002058, 8), (const, 0x22, 8)` | Integer addition |
| 987 | `0x389384` | **LOAD** | `(register, 0x50c8, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 988 | `0x389384` | **LOAD** | `(register, 0x5089, 1)` | `(const, 0x1b1, 4), (unique, 0x1000166a, 8)` | Load value from memory address |
| 989 | `0x389384` | **INT_ADD** | `(unique, 0x10002078, 8)` | `(unique, 0x10002070, 8), (const, 0x25, 8)` | Integer addition |
| 990 | `0x389384` | **LOAD** | `(register, 0x50a9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 991 | `0x389384` | **INT_ADD** | `(unique, 0x10002088, 8)` | `(unique, 0x10002080, 8), (const, 0x26, 8)` | Integer addition |
| 992 | `0x389384` | **LOAD** | `(register, 0x50c9, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 993 | `0x389384` | **LOAD** | `(register, 0x508a, 1)` | `(const, 0x1b1, 4), (unique, 0x10001672, 8)` | Load value from memory address |
| 994 | `0x389384` | **INT_ADD** | `(unique, 0x100020a0, 8)` | `(unique, 0x10002098, 8), (const, 0x29, 8)` | Integer addition |
| 995 | `0x389384` | **LOAD** | `(register, 0x50aa, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 996 | `0x389384` | **INT_ADD** | `(unique, 0x100020b0, 8)` | `(unique, 0x100020a8, 8), (const, 0x2a, 8)` | Integer addition |
| 997 | `0x389384` | **LOAD** | `(register, 0x50ca, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 998 | `0x389384` | **LOAD** | `(register, 0x508b, 1)` | `(const, 0x1b1, 4), (unique, 0x1000167a, 8)` | Load value from memory address |
| 999 | `0x389384` | **INT_ADD** | `(unique, 0x100020c8, 8)` | `(unique, 0x100020c0, 8), (const, 0x2d, 8)` | Integer addition |
| 1000 | `0x389384` | **LOAD** | `(register, 0x50ab, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1001 | `0x389384` | **INT_ADD** | `(unique, 0x100020d8, 8)` | `(unique, 0x100020d0, 8), (const, 0x2e, 8)` | Integer addition |
| 1002 | `0x389384` | **LOAD** | `(register, 0x50cb, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1003 | `0x389384` | **LOAD** | `(register, 0x508c, 1)` | `(const, 0x1b1, 4), (unique, 0x10001682, 8)` | Load value from memory address |
| 1004 | `0x389384` | **INT_ADD** | `(unique, 0x100020f0, 8)` | `(unique, 0x100020e8, 8), (const, 0x31, 8)` | Integer addition |
| 1005 | `0x389384` | **LOAD** | `(register, 0x50ac, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1006 | `0x389384` | **INT_ADD** | `(unique, 0x10002100, 8)` | `(unique, 0x100020f8, 8), (const, 0x32, 8)` | Integer addition |
| 1007 | `0x389384` | **LOAD** | `(register, 0x50cc, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1008 | `0x389384` | **LOAD** | `(register, 0x508d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000168a, 8)` | Load value from memory address |
| 1009 | `0x389384` | **INT_ADD** | `(unique, 0x10002118, 8)` | `(unique, 0x10002110, 8), (const, 0x35, 8)` | Integer addition |
| 1010 | `0x389384` | **LOAD** | `(register, 0x50ad, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1011 | `0x389384` | **INT_ADD** | `(unique, 0x10002128, 8)` | `(unique, 0x10002120, 8), (const, 0x36, 8)` | Integer addition |
| 1012 | `0x389384` | **LOAD** | `(register, 0x50cd, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1013 | `0x389384` | **LOAD** | `(register, 0x508e, 1)` | `(const, 0x1b1, 4), (unique, 0x10001692, 8)` | Load value from memory address |
| 1014 | `0x389384` | **INT_ADD** | `(unique, 0x10002140, 8)` | `(unique, 0x10002138, 8), (const, 0x39, 8)` | Integer addition |
| 1015 | `0x389384` | **LOAD** | `(register, 0x50ae, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1016 | `0x389384` | **INT_ADD** | `(unique, 0x10002150, 8)` | `(unique, 0x10002148, 8), (const, 0x3a, 8)` | Integer addition |
| 1017 | `0x389384` | **LOAD** | `(register, 0x50ce, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1018 | `0x389384` | **LOAD** | `(register, 0x508f, 1)` | `(const, 0x1b1, 4), (unique, 0x1000169a, 8)` | Load value from memory address |
| 1019 | `0x389384` | **INT_ADD** | `(unique, 0x10002168, 8)` | `(unique, 0x10002160, 8), (const, 0x3d, 8)` | Integer addition |
| 1020 | `0x389384` | **LOAD** | `(register, 0x50af, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1021 | `0x389384` | **INT_ADD** | `(unique, 0x10002178, 8)` | `(unique, 0x10002170, 8), (const, 0x3e, 8)` | Integer addition |
| 1022 | `0x389384` | **LOAD** | `(register, 0x50cf, 1)` | `(const, 0x1b1, 4), (register, 0x3104, 8)` | Load value from memory address |
| 1023 | `0x389384` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x389384` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001e7a, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x389384` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10001e8a, 8), (register, 0x3104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x389384` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1028 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1029 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1030 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1033 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1034 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1037 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1038 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1039 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1041 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x389384` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4058, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x389384` | **PTRSUB** | `(unique, 0x10001612, 8)` | `(unique, 0x10001f10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x389384` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10001f18, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x389384` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10001f20, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1046 | `0x389384` | **PTRSUB** | `(unique, 0x1000162a, 8)` | `(unique, 0x10001f28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x389384` | **PTRSUB** | `(unique, 0x10001632, 8)` | `(unique, 0x10001f50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x389384` | **PTRSUB** | `(unique, 0x1000163a, 8)` | `(unique, 0x10001f78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x389384` | **PTRSUB** | `(unique, 0x10001642, 8)` | `(unique, 0x10001fa0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x389384` | **PTRSUB** | `(unique, 0x1000164a, 8)` | `(unique, 0x10001fc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x389384` | **PTRSUB** | `(unique, 0x10001652, 8)` | `(unique, 0x10001ff0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x389384` | **PTRSUB** | `(unique, 0x1000165a, 8)` | `(unique, 0x10002018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x389384` | **PTRSUB** | `(unique, 0x10001662, 8)` | `(unique, 0x10002040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x389384` | **PTRSUB** | `(unique, 0x1000166a, 8)` | `(unique, 0x10002068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x389384` | **PTRSUB** | `(unique, 0x10001672, 8)` | `(unique, 0x10002090, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x389384` | **PTRSUB** | `(unique, 0x1000167a, 8)` | `(unique, 0x100020b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x389384` | **PTRSUB** | `(unique, 0x10001682, 8)` | `(unique, 0x100020e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x389384` | **PTRSUB** | `(unique, 0x1000168a, 8)` | `(unique, 0x10002108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x389384` | **PTRSUB** | `(unique, 0x10001692, 8)` | `(unique, 0x10002130, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x389384` | **PTRSUB** | `(unique, 0x1000169a, 8)` | `(unique, 0x10002158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x389384` | **PTRSUB** | `(unique, 0x10001f10, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1062 | `0x389384` | **PTRSUB** | `(unique, 0x10001f18, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1063 | `0x389384` | **PTRSUB** | `(unique, 0x10001f20, 8)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1064 | `0x389384` | **PTRSUB** | `(unique, 0x10001f28, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1065 | `0x389384` | **CAST** | `(unique, 0x10001f30, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1066 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001f38, 8)` | Type cast without changing bit representation |
| 1067 | `0x389384` | **CAST** | `(unique, 0x10001f40, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1068 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001f48, 8)` | Type cast without changing bit representation |
| 1069 | `0x389384` | **PTRSUB** | `(unique, 0x10001f50, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1070 | `0x389384` | **CAST** | `(unique, 0x10001f58, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1071 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001f60, 8)` | Type cast without changing bit representation |
| 1072 | `0x389384` | **CAST** | `(unique, 0x10001f68, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1073 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001f70, 8)` | Type cast without changing bit representation |
| 1074 | `0x389384` | **PTRSUB** | `(unique, 0x10001f78, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1075 | `0x389384` | **CAST** | `(unique, 0x10001f80, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1076 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001f88, 8)` | Type cast without changing bit representation |
| 1077 | `0x389384` | **CAST** | `(unique, 0x10001f90, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1078 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001f98, 8)` | Type cast without changing bit representation |
| 1079 | `0x389384` | **PTRSUB** | `(unique, 0x10001fa0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1080 | `0x389384` | **CAST** | `(unique, 0x10001fa8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1081 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001fb0, 8)` | Type cast without changing bit representation |
| 1082 | `0x389384` | **CAST** | `(unique, 0x10001fb8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1083 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001fc0, 8)` | Type cast without changing bit representation |
| 1084 | `0x389384` | **PTRSUB** | `(unique, 0x10001fc8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1085 | `0x389384` | **CAST** | `(unique, 0x10001fd0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1086 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001fd8, 8)` | Type cast without changing bit representation |
| 1087 | `0x389384` | **CAST** | `(unique, 0x10001fe0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1088 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10001fe8, 8)` | Type cast without changing bit representation |
| 1089 | `0x389384` | **PTRSUB** | `(unique, 0x10001ff0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1090 | `0x389384` | **CAST** | `(unique, 0x10001ff8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1091 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002000, 8)` | Type cast without changing bit representation |
| 1092 | `0x389384` | **CAST** | `(unique, 0x10002008, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1093 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002010, 8)` | Type cast without changing bit representation |
| 1094 | `0x389384` | **PTRSUB** | `(unique, 0x10002018, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1095 | `0x389384` | **CAST** | `(unique, 0x10002020, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1096 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002028, 8)` | Type cast without changing bit representation |
| 1097 | `0x389384` | **CAST** | `(unique, 0x10002030, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1098 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002038, 8)` | Type cast without changing bit representation |
| 1099 | `0x389384` | **PTRSUB** | `(unique, 0x10002040, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1100 | `0x389384` | **CAST** | `(unique, 0x10002048, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1101 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002050, 8)` | Type cast without changing bit representation |
| 1102 | `0x389384` | **CAST** | `(unique, 0x10002058, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1103 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002060, 8)` | Type cast without changing bit representation |
| 1104 | `0x389384` | **PTRSUB** | `(unique, 0x10002068, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1105 | `0x389384` | **CAST** | `(unique, 0x10002070, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1106 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002078, 8)` | Type cast without changing bit representation |
| 1107 | `0x389384` | **CAST** | `(unique, 0x10002080, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1108 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002088, 8)` | Type cast without changing bit representation |
| 1109 | `0x389384` | **PTRSUB** | `(unique, 0x10002090, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1110 | `0x389384` | **CAST** | `(unique, 0x10002098, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1111 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100020a0, 8)` | Type cast without changing bit representation |
| 1112 | `0x389384` | **CAST** | `(unique, 0x100020a8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1113 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100020b0, 8)` | Type cast without changing bit representation |
| 1114 | `0x389384` | **PTRSUB** | `(unique, 0x100020b8, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1115 | `0x389384` | **CAST** | `(unique, 0x100020c0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1116 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100020c8, 8)` | Type cast without changing bit representation |
| 1117 | `0x389384` | **CAST** | `(unique, 0x100020d0, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1118 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100020d8, 8)` | Type cast without changing bit representation |
| 1119 | `0x389384` | **PTRSUB** | `(unique, 0x100020e0, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1120 | `0x389384` | **CAST** | `(unique, 0x100020e8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1121 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x100020f0, 8)` | Type cast without changing bit representation |
| 1122 | `0x389384` | **CAST** | `(unique, 0x100020f8, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1123 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002100, 8)` | Type cast without changing bit representation |
| 1124 | `0x389384` | **PTRSUB** | `(unique, 0x10002108, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1125 | `0x389384` | **CAST** | `(unique, 0x10002110, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1126 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002118, 8)` | Type cast without changing bit representation |
| 1127 | `0x389384` | **CAST** | `(unique, 0x10002120, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1128 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002128, 8)` | Type cast without changing bit representation |
| 1129 | `0x389384` | **PTRSUB** | `(unique, 0x10002130, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1130 | `0x389384` | **CAST** | `(unique, 0x10002138, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1131 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002140, 8)` | Type cast without changing bit representation |
| 1132 | `0x389384` | **CAST** | `(unique, 0x10002148, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1133 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002150, 8)` | Type cast without changing bit representation |
| 1134 | `0x389384` | **PTRSUB** | `(unique, 0x10002158, 8)` | `(register, 0x3104, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1135 | `0x389384` | **CAST** | `(unique, 0x10002160, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1136 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002168, 8)` | Type cast without changing bit representation |
| 1137 | `0x389384` | **CAST** | `(unique, 0x10002170, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 1138 | `0x389384` | **CAST** | `(register, 0x3104, 8)` | `(unique, 0x10002178, 8)` | Type cast without changing bit representation |
| 1139 | `0x389388` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 1140 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c4a, 8), (register, 0x50c0, 1)` | Store value to memory address |
| 1141 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1)` | Store value to memory address |
| 1142 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1)` | Store value to memory address |
| 1143 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1144 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c52, 8), (register, 0x50c1, 1)` | Store value to memory address |
| 1145 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1)` | Store value to memory address |
| 1146 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1)` | Store value to memory address |
| 1147 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1148 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c5a, 8), (register, 0x50c2, 1)` | Store value to memory address |
| 1149 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a2, 1)` | Store value to memory address |
| 1150 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5082, 1)` | Store value to memory address |
| 1151 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1152 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c62, 8), (register, 0x50c3, 1)` | Store value to memory address |
| 1153 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a3, 1)` | Store value to memory address |
| 1154 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5083, 1)` | Store value to memory address |
| 1155 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1156 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c6a, 8), (register, 0x50c4, 1)` | Store value to memory address |
| 1157 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a4, 1)` | Store value to memory address |
| 1158 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5084, 1)` | Store value to memory address |
| 1159 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1160 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c72, 8), (register, 0x50c5, 1)` | Store value to memory address |
| 1161 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a5, 1)` | Store value to memory address |
| 1162 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5085, 1)` | Store value to memory address |
| 1163 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1164 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c7a, 8), (register, 0x50c6, 1)` | Store value to memory address |
| 1165 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a6, 1)` | Store value to memory address |
| 1166 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5086, 1)` | Store value to memory address |
| 1167 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1168 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c82, 8), (register, 0x50c7, 1)` | Store value to memory address |
| 1169 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a7, 1)` | Store value to memory address |
| 1170 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5087, 1)` | Store value to memory address |
| 1171 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1172 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c8a, 8), (register, 0x50c8, 1)` | Store value to memory address |
| 1173 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a8, 1)` | Store value to memory address |
| 1174 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5088, 1)` | Store value to memory address |
| 1175 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1176 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c92, 8), (register, 0x50c9, 1)` | Store value to memory address |
| 1177 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a9, 1)` | Store value to memory address |
| 1178 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5089, 1)` | Store value to memory address |
| 1179 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1180 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c9a, 8), (register, 0x50ca, 1)` | Store value to memory address |
| 1181 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50aa, 1)` | Store value to memory address |
| 1182 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508a, 1)` | Store value to memory address |
| 1183 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1184 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ca2, 8), (register, 0x50cb, 1)` | Store value to memory address |
| 1185 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ab, 1)` | Store value to memory address |
| 1186 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508b, 1)` | Store value to memory address |
| 1187 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1188 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001caa, 8), (register, 0x50cc, 1)` | Store value to memory address |
| 1189 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ac, 1)` | Store value to memory address |
| 1190 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508c, 1)` | Store value to memory address |
| 1191 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1192 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cb2, 8), (register, 0x50cd, 1)` | Store value to memory address |
| 1193 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ad, 1)` | Store value to memory address |
| 1194 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508d, 1)` | Store value to memory address |
| 1195 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1196 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cba, 8), (register, 0x50ce, 1)` | Store value to memory address |
| 1197 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50ae, 1)` | Store value to memory address |
| 1198 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508e, 1)` | Store value to memory address |
| 1199 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1200 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cc2, 8), (register, 0x50cf, 1)` | Store value to memory address |
| 1201 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50af, 1)` | Store value to memory address |
| 1202 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x508f, 1)` | Store value to memory address |
| 1203 | `0x389398` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1)` | Store value to memory address |
| 1204 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x678, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x686, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x688, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x389398` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x6f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x389398` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x389398` | **PTRSUB** | `(unique, 0x10000c0a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x389398` | **PTRSUB** | `(unique, 0x10000c1a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x389398` | **PTRSUB** | `(unique, 0x10000c2a, 8)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x389398` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x389398` | **PTRADD** | `(unique, 0x10000c4a, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1275 | `0x389398` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(unique, 0x10000c4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x389398` | **PTRADD** | `(unique, 0x10000c62, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x389398` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000c62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x389398` | **PTRADD** | `(unique, 0x10000c7a, 8)` | `(register, 0x4068, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1279 | `0x389398` | **PTRSUB** | `(unique, 0x10000c82, 8)` | `(unique, 0x10000c7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1280 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1281 | `0x389398` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x389398` | **PTRADD** | `(unique, 0x10000ca2, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1283 | `0x389398` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(unique, 0x10000ca2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x389398` | **PTRADD** | `(unique, 0x10000cba, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1285 | `0x389398` | **PTRSUB** | `(unique, 0x10000cc2, 8)` | `(unique, 0x10000cba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x389398` | **PTRADD** | `(unique, 0x10000cd2, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1287 | `0x389398` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(unique, 0x10000cd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1289 | `0x389398` | **PTRSUB** | `(unique, 0x10000cf2, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1290 | `0x389398` | **PTRADD** | `(unique, 0x10000cfa, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1291 | `0x389398` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(unique, 0x10000cfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x389398` | **PTRADD** | `(unique, 0x10000d12, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1293 | `0x389398` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(unique, 0x10000d12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x389398` | **PTRADD** | `(unique, 0x10000d2a, 8)` | `(register, 0x4068, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1295 | `0x389398` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(unique, 0x10000d2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1297 | `0x389398` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x389398` | **PTRADD** | `(unique, 0x10000d52, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1299 | `0x389398` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(unique, 0x10000d52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x389398` | **PTRADD** | `(unique, 0x10000d6a, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x389398` | **PTRSUB** | `(unique, 0x10000d72, 8)` | `(unique, 0x10000d6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x389398` | **PTRADD** | `(unique, 0x10000d82, 8)` | `(register, 0x4068, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1303 | `0x389398` | **PTRSUB** | `(unique, 0x10000d8a, 8)` | `(unique, 0x10000d82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1305 | `0x389398` | **PTRSUB** | `(unique, 0x10000da2, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x389398` | **PTRADD** | `(unique, 0x10000daa, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1307 | `0x389398` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(unique, 0x10000daa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x389398` | **PTRADD** | `(unique, 0x10000dc2, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1309 | `0x389398` | **PTRSUB** | `(unique, 0x10000dca, 8)` | `(unique, 0x10000dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x389398` | **PTRADD** | `(unique, 0x10000dda, 8)` | `(register, 0x4068, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1311 | `0x389398` | **PTRSUB** | `(unique, 0x10000de2, 8)` | `(unique, 0x10000dda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1313 | `0x389398` | **PTRSUB** | `(unique, 0x10000dfa, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x389398` | **PTRADD** | `(unique, 0x10000e02, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1315 | `0x389398` | **PTRSUB** | `(unique, 0x10000e0a, 8)` | `(unique, 0x10000e02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x389398` | **PTRADD** | `(unique, 0x10000e1a, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1317 | `0x389398` | **PTRSUB** | `(unique, 0x10000e22, 8)` | `(unique, 0x10000e1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x389398` | **PTRADD** | `(unique, 0x10000e32, 8)` | `(register, 0x4068, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1319 | `0x389398` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(unique, 0x10000e32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1321 | `0x389398` | **PTRSUB** | `(unique, 0x10000e52, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x389398` | **PTRADD** | `(unique, 0x10000e5a, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1323 | `0x389398` | **PTRSUB** | `(unique, 0x10000e62, 8)` | `(unique, 0x10000e5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x389398` | **PTRADD** | `(unique, 0x10000e72, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1325 | `0x389398` | **PTRSUB** | `(unique, 0x10000e7a, 8)` | `(unique, 0x10000e72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x389398` | **PTRADD** | `(unique, 0x10000e8a, 8)` | `(register, 0x4068, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1327 | `0x389398` | **PTRSUB** | `(unique, 0x10000e92, 8)` | `(unique, 0x10000e8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1329 | `0x389398` | **PTRSUB** | `(unique, 0x10000eaa, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x389398` | **PTRADD** | `(unique, 0x10000eb2, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1331 | `0x389398` | **PTRSUB** | `(unique, 0x10000eba, 8)` | `(unique, 0x10000eb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x389398` | **PTRADD** | `(unique, 0x10000eca, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1333 | `0x389398` | **PTRSUB** | `(unique, 0x10000ed2, 8)` | `(unique, 0x10000eca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x389398` | **PTRADD** | `(unique, 0x10000ee2, 8)` | `(register, 0x4068, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x389398` | **PTRSUB** | `(unique, 0x10000eea, 8)` | `(unique, 0x10000ee2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1337 | `0x389398` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x389398` | **PTRADD** | `(unique, 0x10000f0a, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1339 | `0x389398` | **PTRSUB** | `(unique, 0x10000f12, 8)` | `(unique, 0x10000f0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x389398` | **PTRADD** | `(unique, 0x10000f22, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1341 | `0x389398` | **PTRSUB** | `(unique, 0x10000f2a, 8)` | `(unique, 0x10000f22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x389398` | **PTRADD** | `(unique, 0x10000f3a, 8)` | `(register, 0x4068, 8), (const, 0x9, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1343 | `0x389398` | **PTRSUB** | `(unique, 0x10000f42, 8)` | `(unique, 0x10000f3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1345 | `0x389398` | **PTRSUB** | `(unique, 0x10000f5a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x389398` | **PTRADD** | `(unique, 0x10000f62, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1347 | `0x389398` | **PTRSUB** | `(unique, 0x10000f6a, 8)` | `(unique, 0x10000f62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x389398` | **PTRADD** | `(unique, 0x10000f7a, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1349 | `0x389398` | **PTRSUB** | `(unique, 0x10000f82, 8)` | `(unique, 0x10000f7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x389398` | **PTRADD** | `(unique, 0x10000f92, 8)` | `(register, 0x4068, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1351 | `0x389398` | **PTRSUB** | `(unique, 0x10000f9a, 8)` | `(unique, 0x10000f92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x389398` | **PTRSUB** | `(unique, 0x10000fb2, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x389398` | **PTRADD** | `(unique, 0x10000fba, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1355 | `0x389398` | **PTRSUB** | `(unique, 0x10000fc2, 8)` | `(unique, 0x10000fba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x389398` | **PTRADD** | `(unique, 0x10000fd2, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1357 | `0x389398` | **PTRSUB** | `(unique, 0x10000fda, 8)` | `(unique, 0x10000fd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x389398` | **PTRADD** | `(unique, 0x10000fea, 8)` | `(register, 0x4068, 8), (const, 0xb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x389398` | **PTRSUB** | `(unique, 0x10000ff2, 8)` | `(unique, 0x10000fea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1361 | `0x389398` | **PTRSUB** | `(unique, 0x1000100a, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x389398` | **PTRADD** | `(unique, 0x10001012, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1363 | `0x389398` | **PTRSUB** | `(unique, 0x1000101a, 8)` | `(unique, 0x10001012, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x389398` | **PTRADD** | `(unique, 0x1000102a, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1365 | `0x389398` | **PTRSUB** | `(unique, 0x10001032, 8)` | `(unique, 0x1000102a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x389398` | **PTRADD** | `(unique, 0x10001042, 8)` | `(register, 0x4068, 8), (const, 0xc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1367 | `0x389398` | **PTRSUB** | `(unique, 0x1000104a, 8)` | `(unique, 0x10001042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1369 | `0x389398` | **PTRSUB** | `(unique, 0x10001062, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x389398` | **PTRADD** | `(unique, 0x1000106a, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1371 | `0x389398` | **PTRSUB** | `(unique, 0x10001072, 8)` | `(unique, 0x1000106a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x389398` | **PTRADD** | `(unique, 0x10001082, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1373 | `0x389398` | **PTRSUB** | `(unique, 0x1000108a, 8)` | `(unique, 0x10001082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x389398` | **PTRADD** | `(unique, 0x1000109a, 8)` | `(register, 0x4068, 8), (const, 0xd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1375 | `0x389398` | **PTRSUB** | `(unique, 0x100010a2, 8)` | `(unique, 0x1000109a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1377 | `0x389398` | **PTRSUB** | `(unique, 0x100010ba, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x389398` | **PTRADD** | `(unique, 0x100010c2, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1379 | `0x389398` | **PTRSUB** | `(unique, 0x100010ca, 8)` | `(unique, 0x100010c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x389398` | **PTRADD** | `(unique, 0x100010da, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1381 | `0x389398` | **PTRSUB** | `(unique, 0x100010e2, 8)` | `(unique, 0x100010da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x389398` | **PTRADD** | `(unique, 0x100010f2, 8)` | `(register, 0x4068, 8), (const, 0xe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1383 | `0x389398` | **PTRSUB** | `(unique, 0x100010fa, 8)` | `(unique, 0x100010f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1385 | `0x389398` | **PTRSUB** | `(unique, 0x10001112, 8)` | `(register, 0x3104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x389398` | **PTRADD** | `(unique, 0x1000111a, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1387 | `0x389398` | **PTRSUB** | `(unique, 0x10001122, 8)` | `(unique, 0x1000111a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x389398` | **PTRADD** | `(unique, 0x10001132, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1389 | `0x389398` | **PTRSUB** | `(unique, 0x1000113a, 8)` | `(unique, 0x10001132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x389398` | **PTRADD** | `(unique, 0x1000114a, 8)` | `(register, 0x4068, 8), (const, 0xf, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1391 | `0x389398` | **PTRSUB** | `(unique, 0x10001152, 8)` | `(unique, 0x1000114a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x389398` | **PTRADD** | `(register, 0x3104, 8)` | `(register, 0x4068, 8), (const, 0x10, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x389398` | **PTRSUB** | `(unique, 0x100016a2, 8)` | `(unique, 0x10000c02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x389398` | **PTRSUB** | `(unique, 0x100016aa, 8)` | `(unique, 0x10000c42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x389398` | **PTRSUB** | `(unique, 0x100016b2, 8)` | `(unique, 0x10000c9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x389398` | **PTRSUB** | `(unique, 0x100016ba, 8)` | `(unique, 0x10000cf2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x389398` | **PTRSUB** | `(unique, 0x100016c2, 8)` | `(unique, 0x10000d4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x389398` | **PTRSUB** | `(unique, 0x100016ca, 8)` | `(unique, 0x10000da2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x389398` | **PTRSUB** | `(unique, 0x100016d2, 8)` | `(unique, 0x10000dfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x389398` | **PTRSUB** | `(unique, 0x100016da, 8)` | `(unique, 0x10000e52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x389398` | **PTRSUB** | `(unique, 0x100016e2, 8)` | `(unique, 0x10000eaa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x389398` | **PTRSUB** | `(unique, 0x100016ea, 8)` | `(unique, 0x10000f02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x389398` | **PTRSUB** | `(unique, 0x100016f2, 8)` | `(unique, 0x10000f5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x389398` | **PTRSUB** | `(unique, 0x100016fa, 8)` | `(unique, 0x10000fb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x389398` | **PTRSUB** | `(unique, 0x10001702, 8)` | `(unique, 0x1000100a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x389398` | **PTRSUB** | `(unique, 0x1000170a, 8)` | `(unique, 0x10001062, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x389398` | **PTRSUB** | `(unique, 0x10001712, 8)` | `(unique, 0x100010ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x389398` | **PTRSUB** | `(unique, 0x1000171a, 8)` | `(unique, 0x10001112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x389398` | **PTRSUB** | `(unique, 0x10001722, 8)` | `(unique, 0x10000c0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1410 | `0x389398` | **PTRSUB** | `(unique, 0x10001732, 8)` | `(unique, 0x10000c1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x389398` | **PTRSUB** | `(unique, 0x10001742, 8)` | `(unique, 0x10000c2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x389398` | **PTRSUB** | `(unique, 0x10001752, 8)` | `(unique, 0x10000c52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x389398` | **PTRSUB** | `(unique, 0x10001762, 8)` | `(unique, 0x10000c6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x389398` | **PTRSUB** | `(unique, 0x10001772, 8)` | `(unique, 0x10000c82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x389398` | **PTRSUB** | `(unique, 0x10001782, 8)` | `(unique, 0x10000caa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x389398` | **PTRSUB** | `(unique, 0x10001792, 8)` | `(unique, 0x10000cc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x389398` | **PTRSUB** | `(unique, 0x100017a2, 8)` | `(unique, 0x10000cda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x389398` | **PTRSUB** | `(unique, 0x100017b2, 8)` | `(unique, 0x10000d02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1419 | `0x389398` | **PTRSUB** | `(unique, 0x100017c2, 8)` | `(unique, 0x10000d1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x389398` | **PTRSUB** | `(unique, 0x100017d2, 8)` | `(unique, 0x10000d32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x389398` | **PTRSUB** | `(unique, 0x100017e2, 8)` | `(unique, 0x10000d5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x389398` | **PTRSUB** | `(unique, 0x100017f2, 8)` | `(unique, 0x10000d72, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x389398` | **PTRSUB** | `(unique, 0x10001802, 8)` | `(unique, 0x10000d8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x389398` | **PTRSUB** | `(unique, 0x10001812, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x389398` | **PTRSUB** | `(unique, 0x10001822, 8)` | `(unique, 0x10000dca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x389398` | **PTRSUB** | `(unique, 0x10001832, 8)` | `(unique, 0x10000de2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x389398` | **PTRSUB** | `(unique, 0x10001842, 8)` | `(unique, 0x10000e0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x389398` | **PTRSUB** | `(unique, 0x10001852, 8)` | `(unique, 0x10000e22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x389398` | **PTRSUB** | `(unique, 0x10001862, 8)` | `(unique, 0x10000e3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x389398` | **PTRSUB** | `(unique, 0x10001872, 8)` | `(unique, 0x10000e62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x389398` | **PTRSUB** | `(unique, 0x10001882, 8)` | `(unique, 0x10000e7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x389398` | **PTRSUB** | `(unique, 0x10001892, 8)` | `(unique, 0x10000e92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x389398` | **PTRSUB** | `(unique, 0x100018a2, 8)` | `(unique, 0x10000eba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1434 | `0x389398` | **PTRSUB** | `(unique, 0x100018b2, 8)` | `(unique, 0x10000ed2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x389398` | **PTRSUB** | `(unique, 0x100018c2, 8)` | `(unique, 0x10000eea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1436 | `0x389398` | **PTRSUB** | `(unique, 0x100018d2, 8)` | `(unique, 0x10000f12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x389398` | **PTRSUB** | `(unique, 0x100018e2, 8)` | `(unique, 0x10000f2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x389398` | **PTRSUB** | `(unique, 0x100018f2, 8)` | `(unique, 0x10000f42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x389398` | **PTRSUB** | `(unique, 0x10001902, 8)` | `(unique, 0x10000f6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1440 | `0x389398` | **PTRSUB** | `(unique, 0x10001912, 8)` | `(unique, 0x10000f82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x389398` | **PTRSUB** | `(unique, 0x10001922, 8)` | `(unique, 0x10000f9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x389398` | **PTRSUB** | `(unique, 0x10001932, 8)` | `(unique, 0x10000fc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x389398` | **PTRSUB** | `(unique, 0x10001942, 8)` | `(unique, 0x10000fda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x389398` | **PTRSUB** | `(unique, 0x10001952, 8)` | `(unique, 0x10000ff2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1445 | `0x389398` | **PTRSUB** | `(unique, 0x10001962, 8)` | `(unique, 0x1000101a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x389398` | **PTRSUB** | `(unique, 0x10001972, 8)` | `(unique, 0x10001032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x389398` | **PTRSUB** | `(unique, 0x10001982, 8)` | `(unique, 0x1000104a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x389398` | **PTRSUB** | `(unique, 0x10001992, 8)` | `(unique, 0x10001072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x389398` | **PTRSUB** | `(unique, 0x100019a2, 8)` | `(unique, 0x1000108a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x389398` | **PTRSUB** | `(unique, 0x100019b2, 8)` | `(unique, 0x100010a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x389398` | **PTRSUB** | `(unique, 0x100019c2, 8)` | `(unique, 0x100010ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x389398` | **PTRSUB** | `(unique, 0x100019d2, 8)` | `(unique, 0x100010e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x389398` | **PTRSUB** | `(unique, 0x100019e2, 8)` | `(unique, 0x100010fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x389398` | **PTRSUB** | `(unique, 0x100019f2, 8)` | `(unique, 0x10001122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x389398` | **PTRSUB** | `(unique, 0x10001a02, 8)` | `(unique, 0x1000113a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x389398` | **PTRSUB** | `(unique, 0x10001a12, 8)` | `(unique, 0x10001152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x389398` | **PTRSUB** | `(unique, 0x10001c4a, 8)` | `(unique, 0x10002180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x389398` | **PTRSUB** | `(unique, 0x10001c52, 8)` | `(unique, 0x100021a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x389398` | **PTRSUB** | `(unique, 0x10001c5a, 8)` | `(unique, 0x100021c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x389398` | **PTRSUB** | `(unique, 0x10001c62, 8)` | `(unique, 0x100021e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x389398` | **PTRSUB** | `(unique, 0x10001c6a, 8)` | `(unique, 0x10002200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x389398` | **PTRSUB** | `(unique, 0x10001c72, 8)` | `(unique, 0x10002220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x389398` | **PTRSUB** | `(unique, 0x10001c7a, 8)` | `(unique, 0x10002240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1464 | `0x389398` | **PTRSUB** | `(unique, 0x10001c82, 8)` | `(unique, 0x10002260, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x389398` | **PTRSUB** | `(unique, 0x10001c8a, 8)` | `(unique, 0x10002280, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x389398` | **PTRSUB** | `(unique, 0x10001c92, 8)` | `(unique, 0x100022a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1467 | `0x389398` | **PTRSUB** | `(unique, 0x10001c9a, 8)` | `(unique, 0x100022c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x389398` | **PTRSUB** | `(unique, 0x10001ca2, 8)` | `(unique, 0x100022e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x389398` | **PTRSUB** | `(unique, 0x10001caa, 8)` | `(unique, 0x10002300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x389398` | **PTRSUB** | `(unique, 0x10001cb2, 8)` | `(unique, 0x10002320, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x389398` | **PTRSUB** | `(unique, 0x10001cba, 8)` | `(unique, 0x10002340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1472 | `0x389398` | **PTRSUB** | `(unique, 0x10001cc2, 8)` | `(unique, 0x10002360, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002188, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002190, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002198, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1476 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100021a8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100021b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100021b8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100021c8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100021d0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100021d8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100021e8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100021f0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1484 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100021f8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1485 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002208, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002210, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002218, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002228, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1489 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002230, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1490 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002238, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1491 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002248, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002250, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002258, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002268, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002270, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002278, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1497 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002288, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002290, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002298, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100022a8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100022b0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100022b8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100022c8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100022d0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100022d8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100022e8, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100022f0, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x100022f8, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1509 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002308, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002310, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002318, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002328, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002330, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002338, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002348, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002350, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002358, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002368, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002370, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x389398` | **PTRSUB** | `(register, 0x3104, 8)` | `(unique, 0x10002378, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x389398` | **PTRSUB** | `(unique, 0x10002180, 8)` | `(unique, 0x100016a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1522 | `0x389398` | **PTRSUB** | `(unique, 0x10002188, 8)` | `(unique, 0x10001722, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1523 | `0x389398` | **PTRSUB** | `(unique, 0x10002190, 8)` | `(unique, 0x10001732, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1524 | `0x389398` | **PTRSUB** | `(unique, 0x10002198, 8)` | `(unique, 0x10001742, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1525 | `0x389398` | **PTRSUB** | `(unique, 0x100021a0, 8)` | `(unique, 0x100016aa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1526 | `0x389398` | **PTRSUB** | `(unique, 0x100021a8, 8)` | `(unique, 0x10001752, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1527 | `0x389398` | **PTRSUB** | `(unique, 0x100021b0, 8)` | `(unique, 0x10001762, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1528 | `0x389398` | **PTRSUB** | `(unique, 0x100021b8, 8)` | `(unique, 0x10001772, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1529 | `0x389398` | **PTRSUB** | `(unique, 0x100021c0, 8)` | `(unique, 0x100016b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1530 | `0x389398` | **PTRSUB** | `(unique, 0x100021c8, 8)` | `(unique, 0x10001782, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1531 | `0x389398` | **PTRSUB** | `(unique, 0x100021d0, 8)` | `(unique, 0x10001792, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1532 | `0x389398` | **PTRSUB** | `(unique, 0x100021d8, 8)` | `(unique, 0x100017a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1533 | `0x389398` | **PTRSUB** | `(unique, 0x100021e0, 8)` | `(unique, 0x100016ba, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1534 | `0x389398` | **PTRSUB** | `(unique, 0x100021e8, 8)` | `(unique, 0x100017b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1535 | `0x389398` | **PTRSUB** | `(unique, 0x100021f0, 8)` | `(unique, 0x100017c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1536 | `0x389398` | **PTRSUB** | `(unique, 0x100021f8, 8)` | `(unique, 0x100017d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1537 | `0x389398` | **PTRSUB** | `(unique, 0x10002200, 8)` | `(unique, 0x100016c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1538 | `0x389398` | **PTRSUB** | `(unique, 0x10002208, 8)` | `(unique, 0x100017e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1539 | `0x389398` | **PTRSUB** | `(unique, 0x10002210, 8)` | `(unique, 0x100017f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1540 | `0x389398` | **PTRSUB** | `(unique, 0x10002218, 8)` | `(unique, 0x10001802, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1541 | `0x389398` | **PTRSUB** | `(unique, 0x10002220, 8)` | `(unique, 0x100016ca, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1542 | `0x389398` | **PTRSUB** | `(unique, 0x10002228, 8)` | `(unique, 0x10001812, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1543 | `0x389398` | **PTRSUB** | `(unique, 0x10002230, 8)` | `(unique, 0x10001822, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1544 | `0x389398` | **PTRSUB** | `(unique, 0x10002238, 8)` | `(unique, 0x10001832, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1545 | `0x389398` | **PTRSUB** | `(unique, 0x10002240, 8)` | `(unique, 0x100016d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1546 | `0x389398` | **PTRSUB** | `(unique, 0x10002248, 8)` | `(unique, 0x10001842, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1547 | `0x389398` | **PTRSUB** | `(unique, 0x10002250, 8)` | `(unique, 0x10001852, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1548 | `0x389398` | **PTRSUB** | `(unique, 0x10002258, 8)` | `(unique, 0x10001862, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1549 | `0x389398` | **PTRSUB** | `(unique, 0x10002260, 8)` | `(unique, 0x100016da, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1550 | `0x389398` | **PTRSUB** | `(unique, 0x10002268, 8)` | `(unique, 0x10001872, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1551 | `0x389398` | **PTRSUB** | `(unique, 0x10002270, 8)` | `(unique, 0x10001882, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1552 | `0x389398` | **PTRSUB** | `(unique, 0x10002278, 8)` | `(unique, 0x10001892, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1553 | `0x389398` | **PTRSUB** | `(unique, 0x10002280, 8)` | `(unique, 0x100016e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1554 | `0x389398` | **PTRSUB** | `(unique, 0x10002288, 8)` | `(unique, 0x100018a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1555 | `0x389398` | **PTRSUB** | `(unique, 0x10002290, 8)` | `(unique, 0x100018b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1556 | `0x389398` | **PTRSUB** | `(unique, 0x10002298, 8)` | `(unique, 0x100018c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1557 | `0x389398` | **PTRSUB** | `(unique, 0x100022a0, 8)` | `(unique, 0x100016ea, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1558 | `0x389398` | **PTRSUB** | `(unique, 0x100022a8, 8)` | `(unique, 0x100018d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1559 | `0x389398` | **PTRSUB** | `(unique, 0x100022b0, 8)` | `(unique, 0x100018e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1560 | `0x389398` | **PTRSUB** | `(unique, 0x100022b8, 8)` | `(unique, 0x100018f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1561 | `0x389398` | **PTRSUB** | `(unique, 0x100022c0, 8)` | `(unique, 0x100016f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1562 | `0x389398` | **PTRSUB** | `(unique, 0x100022c8, 8)` | `(unique, 0x10001902, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1563 | `0x389398` | **PTRSUB** | `(unique, 0x100022d0, 8)` | `(unique, 0x10001912, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1564 | `0x389398` | **PTRSUB** | `(unique, 0x100022d8, 8)` | `(unique, 0x10001922, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1565 | `0x389398` | **PTRSUB** | `(unique, 0x100022e0, 8)` | `(unique, 0x100016fa, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1566 | `0x389398` | **PTRSUB** | `(unique, 0x100022e8, 8)` | `(unique, 0x10001932, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1567 | `0x389398` | **PTRSUB** | `(unique, 0x100022f0, 8)` | `(unique, 0x10001942, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1568 | `0x389398` | **PTRSUB** | `(unique, 0x100022f8, 8)` | `(unique, 0x10001952, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1569 | `0x389398` | **PTRSUB** | `(unique, 0x10002300, 8)` | `(unique, 0x10001702, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1570 | `0x389398` | **PTRSUB** | `(unique, 0x10002308, 8)` | `(unique, 0x10001962, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1571 | `0x389398` | **PTRSUB** | `(unique, 0x10002310, 8)` | `(unique, 0x10001972, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1572 | `0x389398` | **PTRSUB** | `(unique, 0x10002318, 8)` | `(unique, 0x10001982, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1573 | `0x389398` | **PTRSUB** | `(unique, 0x10002320, 8)` | `(unique, 0x1000170a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1574 | `0x389398` | **PTRSUB** | `(unique, 0x10002328, 8)` | `(unique, 0x10001992, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1575 | `0x389398` | **PTRSUB** | `(unique, 0x10002330, 8)` | `(unique, 0x100019a2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1576 | `0x389398` | **PTRSUB** | `(unique, 0x10002338, 8)` | `(unique, 0x100019b2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1577 | `0x389398` | **PTRSUB** | `(unique, 0x10002340, 8)` | `(unique, 0x10001712, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1578 | `0x389398` | **PTRSUB** | `(unique, 0x10002348, 8)` | `(unique, 0x100019c2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1579 | `0x389398` | **PTRSUB** | `(unique, 0x10002350, 8)` | `(unique, 0x100019d2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1580 | `0x389398` | **PTRSUB** | `(unique, 0x10002358, 8)` | `(unique, 0x100019e2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1581 | `0x389398` | **PTRSUB** | `(unique, 0x10002360, 8)` | `(unique, 0x1000171a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1582 | `0x389398` | **PTRSUB** | `(unique, 0x10002368, 8)` | `(unique, 0x100019f2, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1583 | `0x389398` | **PTRSUB** | `(unique, 0x10002370, 8)` | `(unique, 0x10001a02, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1584 | `0x389398` | **PTRSUB** | `(unique, 0x10002378, 8)` | `(unique, 0x10001a12, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1585 | `0x38939c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1586 | `0x38939c` | **CBRANCH** | `` | `(ram, 0x389384, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1587 | `0x3893a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1588 | `0x3893a0` | **CBRANCH** | `` | `(ram, 0x3893f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1589 | `0x3893a4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer subtraction |
| 1590 | `0x3893a4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x3893a4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x3893b0` | **PTRSUB** | `(unique, 0x1000117a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x3893b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000117a, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1594 | `0x3893b8` | **INT_OR** | `(unique, 0x10002388, 8)` | `(unique, 0x10002380, 8), (const, 0x1, 8)` | Bitwise OR |
| 1595 | `0x3893b8` | **CAST** | `(unique, 0x10002380, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1596 | `0x3893b8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10002388, 8)` | Type cast without changing bit representation |
| 1597 | `0x3893bc` | **PTRADD** | `(unique, 0x10001192, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1598 | `0x3893bc` | **PTRSUB** | `(unique, 0x1000119a, 8)` | `(unique, 0x10001192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x3893bc` | **PTRSUB** | `(unique, 0x10001a2a, 8)` | `(unique, 0x1000119a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x3893bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10002390, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x3893bc` | **PTRSUB** | `(unique, 0x10002390, 8)` | `(unique, 0x10001a2a, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1602 | `0x3893c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1603 | `0x3893c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1604 | `0x3893c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x3893c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x3893c4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x3893c4` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x3893c8` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1609 | `0x3893cc` | **PTRADD** | `(unique, 0x10002398, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x3893cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e52, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1611 | `0x3893cc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x3893cc` | **PTRSUB** | `(unique, 0x10001e52, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x3893cc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10002398, 8)` | Type cast without changing bit representation |
| 1614 | `0x3893d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1615 | `0x3893d4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1616 | `0x3893d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 1617 | `0x3893d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x581, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x3893d8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1619 | `0x3893d8` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1620 | `0x3893dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0xff, 1)` | Store value to memory address |
| 1621 | `0x3893dc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x3893e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1623 | `0x3893e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1624 | `0x3893e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x4d400, 1)` | Store value to memory address |
| 1625 | `0x3893e4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x3893e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1627 | `0x3893ec` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1628 | `0x3893ec` | **CBRANCH** | `` | `(ram, 0x3893c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1629 | `0x3893f0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x3893f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x3893f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x3893f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x3893f0` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x3893f4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | Integer addition |
| 1635 | `0x3893f8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x10001e5a, 4), (register, 0x4040, 4)` | Integer subtraction |
| 1636 | `0x3893f8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x3893f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x3893f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x3893f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x3893f8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x389400` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x325310, 8), (register, 0x4000, 8), (unique, 0x79a00, 4)` | Direct function call |
| 1642 | `0x389400` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x389400` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x389400` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x389400` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x389404` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1647 | `0x389404` | **CBRANCH** | `` | `(ram, 0x389614, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1648 | `0x389410` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x10002854, 4), (unique, 0x7cb00, 4)` | Integer multiplication |
| 1649 | `0x389410` | **CAST** | `(unique, 0x10002854, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1650 | `0x389414` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0x7, 4)` | Integer addition |
| 1651 | `0x389418` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x55e00, 4), (const, 0xe, 4)` | Integer addition |
| 1652 | `0x389420` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x22f00, 4)` | Signed integer less-than (<) |
| 1653 | `0x389424` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 1654 | `0x389424` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001e62, 4), (unique, 0x10001e66, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x389424` | **COPY** | `(unique, 0x10001e62, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1656 | `0x389424` | **COPY** | `(unique, 0x10001e66, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1657 | `0x389428` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10002858, 4), (const, 0x7, 4)` | Integer addition |
| 1658 | `0x389428` | **CAST** | `(unique, 0x10002858, 4)` | `(register, 0x40b8, 4)` | Type cast without changing bit representation |
| 1659 | `0x38942c` | **INT_ADD** | `(unique, 0x10002864, 8)` | `(unique, 0x1000285c, 8), (const, 0x248, 8)` | Integer addition |
| 1660 | `0x38942c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1661 | `0x38942c` | **CAST** | `(unique, 0x1000285c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1662 | `0x38942c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002864, 8)` | Type cast without changing bit representation |
| 1663 | `0x389430` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffff8, 4)` | Bitwise AND |
| 1664 | `0x389434` | **INT_MULT** | `(unique, 0x100004d4, 4)` | `(unique, 0x24300, 4), (const, 0x3, 4)` | Integer multiplication |
| 1665 | `0x389438` | **INT_SEXT** | `(register, 0x4000, 8)` | `(unique, 0x1000286c, 4)` | Sign-extend integer to a larger bit-width |
| 1666 | `0x389438` | **CAST** | `(unique, 0x1000286c, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| 1667 | `0x38943c` | **CALLIND** | `(unique, 0x10002870, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1668 | `0x38943c` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x38943c` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x38943c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x38943c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x38943c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002870, 8)` | Type cast without changing bit representation |
| 1673 | `0x389444` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1674 | `0x389444` | **CBRANCH** | `` | `(ram, 0x389548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1675 | `0x389448` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| 1676 | `0x38944c` | **CBRANCH** | `` | `(ram, 0x389570, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x389450` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1678 | `0x389450` | **CBRANCH** | `` | `(ram, 0x389570, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1679 | `0x389454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1680 | `0x389458` | **CBRANCH** | `` | `(ram, 0x3895e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1681 | `0x38945c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer subtraction |
| 1682 | `0x389460` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002880, 4)` | Signed integer less-than (<) |
| 1683 | `0x389460` | **CBRANCH** | `` | `(ram, 0x3895c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1684 | `0x389460` | **CAST** | `(unique, 0x10002880, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 1685 | `0x389464` | **COPY** | `(stack, 0xfffffffffffffb84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1686 | `0x389468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb84, 4)` | `(stack, 0xfffffffffffffb84, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x389468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x389468` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x389468` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x389468` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x389468` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 1692 | `0x389474` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1693 | `0x389474` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x389474` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x389474` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x389474` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x389478` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1698 | `0x38947c` | **CBRANCH** | `` | `(ram, 0x389604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1699 | `0x389480` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1700 | `0x389484` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(stack, 0xfffffffffffffb88, 1)` | Zero-extend integer to a larger bit-width |
| 1701 | `0x389484` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x389484` | **SUBPIECE** | `(stack, 0xfffffffffffffb88, 1)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1703 | `0x389484` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x389484` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x389484` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x389484` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x389488` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1708 | `0x389488` | **CBRANCH** | `` | `(ram, 0x3894a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1709 | `0x389488` | **SUBPIECE** | `(stack, 0xfffffffffffffb89, 1)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1710 | `0x389490` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 1711 | `0x389490` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1712 | `0x389494` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x22800, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 1713 | `0x389494` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(stack, 0xfffffffffffffb89, 1)` | Zero-extend integer to a larger bit-width |
| 1714 | `0x389494` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x389494` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x389494` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x389494` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x38949c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer addition |
| 1719 | `0x38949c` | **INT_AND** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0xff, 4)` | Bitwise AND |
| 1720 | `0x3894a0` | **BRANCH** | `` | `(ram, 0x3894ec, 1)` | Unconditional jump to target address |
| 1721 | `0x3894a8` | **INT_LESS** | `(register, 0x105, 1)` | `(stack, 0xfffffffffffffb89, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 1722 | `0x3894ac` | **CBRANCH** | `` | `(ram, 0x389508, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1723 | `0x3894ac` | **INT_ZEXT** | `(register, 0x40c0, 4)` | `(stack, 0xfffffffffffffb89, 1)` | Zero-extend integer to a larger bit-width |
| 1724 | `0x3894b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 1725 | `0x3894b0` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4000, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1726 | `0x3894bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (reg...` | Direct function call |
| 1727 | `0x3894bc` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x3894bc` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x3894bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x3894bc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x3894c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x40c0, 4)` | Integer inequality comparison (!=) |
| 1732 | `0x3894c4` | **CBRANCH** | `` | `(ram, 0x389604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1733 | `0x3894c8` | **INT_RIGHT** | `(unique, 0x100004fe, 4)` | `(unique, 0x10002888, 4), (const, 0x8, 8)` | Unsigned (logical) right bit shift |
| 1734 | `0x3894c8` | **CAST** | `(unique, 0x10002888, 4)` | `(stack, 0xfffffffffffffb88, 4)` | Type cast without changing bit representation |
| 1735 | `0x3894cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x4040, 4)` | Integer addition |
| 1736 | `0x3894cc` | **INT_AND** | `(register, 0x4040, 4)` | `(unique, 0x100004fe, 4), (const, 0xff, 4)` | Bitwise AND |
| 1737 | `0x3894d0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004fa, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1738 | `0x3894d0` | **CBRANCH** | `` | `(ram, 0x3894ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1739 | `0x3894d0` | **INT_AND** | `(unique, 0x100004fa, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x100, 4)` | Bitwise AND |
| 1740 | `0x3894d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x3894e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1742 | `0x3894e0` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x3894e0` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x3894e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x3894e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x3894e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1747 | `0x3894e8` | **CBRANCH** | `` | `(ram, 0x389604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1748 | `0x3894ec` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x3894ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x3894ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x3894ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x3894ec` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x3894ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 1754 | `0x3894f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1755 | `0x3894f8` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x3894f8` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x3894f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x3894f8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x3894fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1760 | `0x389500` | **CBRANCH** | `` | `(ram, 0x389484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x38950c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffb89, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1762 | `0x38950c` | **CBRANCH** | `` | `(ram, 0x38951c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1763 | `0x38950c` | **COPY** | `(unique, 0x10001ec2, 4)` | `(stack, 0xfffffffffffffb84, 4)` | Direct copy/assignment of a value |
| 1764 | `0x389510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1765 | `0x389518` | **CBRANCH** | `` | `(ram, 0x389604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1766 | `0x389518` | **COPY** | `(unique, 0x10001ec6, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 1767 | `0x38951c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x7a800, 4), (register, 0x40c8, 4)` | Integer subtraction |
| 1768 | `0x38951c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x10001ec2, 4), (unique, 0x10001ec6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x389530` | **CALL** | `` | `(ram, 0x389664, 8), (register, 0x4000, 8), (unique, 0x79a00, 4), (reg...` | Direct function call |
| 1770 | `0x389530` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x389530` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x389530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x389530` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x389534` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 1775 | `0x389540` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x10002884, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 1776 | `0x389540` | **CBRANCH** | `` | `(ram, 0x389468, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1777 | `0x389540` | **CAST** | `(unique, 0x10002884, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 1778 | `0x389554` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100004d4, 4)` | Zero-extend integer to a larger bit-width |
| 1779 | `0x389558` | **COPY** | `(stack, 0xfffffffffffffb88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1780 | `0x38955c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000013, 4), (register, 0x4008, 8)` | Direct function call |
| 1781 | `0x38955c` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x38955c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x38955c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x389564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x389568` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 1786 | `0x389568` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x389568` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(register, 0x4000, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x389568` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x389568` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x38956c` | **BRANCH** | `` | `(ram, 0x389614, 1)` | Unconditional jump to target address |
| 1791 | `0x389570` | **INT_SUB** | `(register, 0x40c0, 4)` | `(unique, 0x100004d8, 4), (const, 0x1, 4)` | Integer subtraction |
| 1792 | `0x389574` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10002878, 4)` | Signed integer less-than (<) |
| 1793 | `0x389574` | **CBRANCH** | `` | `(ram, 0x3895c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1794 | `0x389574` | **CAST** | `(unique, 0x10002878, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 1795 | `0x389578` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 1796 | `0x38957c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x26500, 4), (const, 0x3, 4)` | Integer addition |
| 1797 | `0x389580` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1798 | `0x389584` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 1799 | `0x389584` | **COPY** | `(unique, 0x10001eca, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1800 | `0x389588` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x389588` | **MULTIEQUAL** | `(unique, 0x100004d8, 4)` | `(unique, 0x10001eca, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x389588` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x389588` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x389588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x389588` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x389594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 1807 | `0x389594` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x389594` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x389594` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x389594` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x389598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (unique, 0x24300, 4)` | Integer inequality comparison (!=) |
| 1812 | `0x38959c` | **CBRANCH** | `` | `(ram, 0x389604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1813 | `0x3895b4` | **CALL** | `` | `(ram, 0x389664, 8), (register, 0x4000, 8), (register, 0x40c0, 4), (re...` | Direct function call |
| 1814 | `0x3895b4` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x3895b4` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x3895b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x3895b4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x3895b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 1819 | `0x3895c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x1000287c, 4)` | Signed integer less-than (<) |
| 1820 | `0x3895c4` | **CBRANCH** | `` | `(ram, 0x389588, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1821 | `0x3895c4` | **CAST** | `(unique, 0x1000287c, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 1822 | `0x3895c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x3895c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x3895c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x3895c8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x3895d0` | **INT_ADD** | `(unique, 0x100028a4, 8)` | `(unique, 0x1000289c, 8), (const, 0x250, 8)` | Integer addition |
| 1827 | `0x3895d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1828 | `0x3895d0` | **CAST** | `(unique, 0x1000289c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1829 | `0x3895d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100028a4, 8)` | Type cast without changing bit representation |
| 1830 | `0x3895d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1831 | `0x3895d4` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x3895d4` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x3895d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x3895d4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x3895d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x3895d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x3895d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x3895d8` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x3895e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 1840 | `0x3895e0` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x3895e0` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x3895e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x3895e0` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x3895e4` | **BRANCH** | `` | `(ram, 0x38962c, 1)` | Unconditional jump to target address |
| 1845 | `0x3895f0` | **COPY** | `(stack, 0xfffffffffffffb88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1846 | `0x3895f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c620, 8), (const, 0x80000009, 4)` | Direct function call |
| 1847 | `0x3895f4` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x3895f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x3895f4` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x35f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x3895fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb88, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x389600` | **CALL** | `` | `(ram, 0x31c910, 8), (unique, 0x23700, 8)` | Direct function call |
| 1852 | `0x389600` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x389600` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(register, 0x4000, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x389600` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x389600` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x389604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x389604` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x389604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x389604` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x38960c` | **INT_ADD** | `(unique, 0x10002894, 8)` | `(unique, 0x1000288c, 8), (const, 0x250, 8)` | Integer addition |
| 1861 | `0x38960c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1862 | `0x38960c` | **CAST** | `(unique, 0x1000288c, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 1863 | `0x38960c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10002894, 8)` | Type cast without changing bit representation |
| 1864 | `0x389610` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1865 | `0x389610` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x389610` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x389610` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x389610` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x389614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x389614` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x389614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x389614` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x389618` | **CALL** | `` | `(ram, 0x32edd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1874 | `0x389618` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x389618` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x389618` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x389618` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x38961c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x38961c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x38961c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x38961c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x389624` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325d20, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 1883 | `0x389624` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x389624` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x389624` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x389624` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x389628` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1888 | `0x389628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x389628` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x389628` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x389628` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x389628` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000502, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x38962c` | **INT_ADD** | `(unique, 0x100028ac, 8)` | `(unique, 0x10000117, 8), (const, 0x28, 8)` | Integer addition |
| 1894 | `0x38962c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1895 | `0x38962c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x38962c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (stack, 0xfffffffffffffb88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x38962c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (stack, 0xfffffffffffffb8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x38962c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x38962c` | **MULTIEQUAL** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (ram, 0x99a358, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x38962c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x38962c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100028ac, 8)` | Type cast without changing bit representation |
| 1902 | `0x389634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 1903 | `0x389638` | **CBRANCH** | `` | `(ram, 0x389660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1904 | `0x38963c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 1905 | `0x38965c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1906 | `0x38965c` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 1907 | `0x389660` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 1908 | `0x389660` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1909 | `0x389660` | **INDIRECT** | `(stack, 0xfffffffffffffb88, 4)` | `(stack, 0xfffffffffffffb88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x389660` | **INDIRECT** | `(stack, 0xfffffffffffffb8c, 4)` | `(stack, 0xfffffffffffffb8c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x389660` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x389660` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x389660` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 3738 | 12854 | 9116 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 1429 | 3738 | 2309 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 3686 | 12724 | 9038 |
| pRVar9 | (unique, 0x23700, 8) | ? | — | 429 | 3686 | 3257 |
| pRVar9 | (register, 0x3104, 8) | ? | — | 1518 | 12593 | 11075 |
| pRVar9 | (register, 0x3104, 8) | ? | — | 1053 | 12466 | 11413 |
| pRVar9 | (register, 0x4000, 8) | ? | — | 513 | 13194 | 12681 |
| pRVar9 | (register, 0x4048, 8) | ? | — | 402 | 3686 | 3284 |
| pRVar9 | (register, 0x4050, 8) | ? | — | 1402 | 3738 | 2336 |
| depth_00 | (register, 0x4010, 4) | ? | — | 239 | 8342 | 8103 |
| depth_00 | (register, 0x4010, 4) | ? | — | 8339 | 8342 | 3 |
| depth_00 | (register, 0x4010, 4) | ? | — | 8340 | 8342 | 2 |
| depth_00 | (register, 0x4010, 4) | ? | — | 8341 | 8342 | 1 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 245 | 246 | 1 |
| pRVar8 | (register, 0x4000, 8) | ? | — | 450 | 451 | 1 |
| stream | (register, 0x4000, 8) | ? | — | 55 | 1321 | 1266 |
| image | (register, 0x4000, 8) | ? | — | 239 | 12044 | 11805 |
| image | (register, 0x40a0, 8) | ? | — | 666 | 3966 | 3300 |
| image | (register, 0x40a0, 8) | ? | — | 650 | 3966 | 3316 |
| RVar5 | (register, 0x4000, 4) | ? | — | 153 | 158 | 5 |
| RVar5 | (register, 0x4000, 4) | ? | — | 1321 | 1326 | 5 |
| RVar5 | (register, 0x4000, 4) | ? | — | 305 | 311 | 6 |
| RVar6 | (unique, 0x10000502, 4) | ? | — | 12036 | 12038 | 2 |
| RVar6 | (register, 0x4000, 4) | ? | — | 714 | 12035 | 11321 |
| RVar6 | (register, 0x4000, 4) | ? | — | 12035 | 12036 | 1 |
| RVar6 | (register, 0x4000, 4) | ? | — | 853 | 12035 | 11182 |
| RVar6 | (register, 0x4000, 4) | ? | — | 649 | 12036 | 11387 |
| lVar3 | (unique, 0x10000117, 8) | ? | — | 45 | 1951 | 1906 |
| RVar4 | (unique, 0x4fd00, 4) | ? | — | 1305 | 8359 | 7054 |
| RVar4 | (unique, 0x78c00, 4) | ? | — | 149 | 158 | 9 |
| RVar4 | (unique, 0x100004c0, 4) | ? | — | 305 | 8489 | 8184 |
| RVar4 | (register, 0x4000, 4) | ? | — | 69 | 75 | 6 |
| RVar4 | (register, 0x4000, 4) | ? | — | 120 | 126 | 6 |
| RVar4 | (register, 0x4000, 4) | ? | — | 905 | 910 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 566 | 572 | 6 |
| RVar4 | (register, 0x4000, 4) | ? | — | 745 | 750 | 5 |
| RVar4 | (register, 0x4000, 4) | ? | — | 782 | 788 | 6 |
| RVar4 | (register, 0x4000, 4) | ? | — | 622 | 628 | 6 |
| RVar4 | (register, 0x40c0, 4) | ? | — | 442 | 8359 | 7917 |
| uVar2 | (unique, 0x3b500, 8) | ? | — | 1451 | 2466 | 1015 |
| uVar2 | (unique, 0x10001e6a, 8) | ? | — | 2466 | 12860 | 10394 |
| uVar2 | (unique, 0x10001e72, 8) | ? | — | 2466 | 12861 | 10395 |
| depth | (unique, 0x7cb00, 4) | ? | — | 197 | 924 | 727 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 888 | 2460 | 1572 |
| iVar1 | (unique, 0x10001e5e, 4) | ? | — | 170 | 12857 | 12687 |
| iVar1 | (unique, 0x10001e62, 4) | ? | — | 2460 | 12858 | 10398 |
| iVar1 | (unique, 0x10001e66, 4) | ? | — | 2460 | 12859 | 10399 |
| uStack_464 | (unique, 0x10001eb6, 4) | ? | — | 8334 | 12873 | 4539 |
| uStack_464 | (register, 0x40a8, 4) | ? | — | 8334 | 12874 | 4540 |
| uStack_464 | (stack, 0xfffffffffffffb9c, 4) | ? | — | 9366 | 9366 | 0 |
| uStack_464 | (stack, 0xfffffffffffffb9c, 4) | ? | — | 9366 | 9367 | 1 |
| uStack_464 | (stack, 0xfffffffffffffb9c, 4) | ? | — | 9367 | 9368 | 1 |
| uStack_464 | (stack, 0xfffffffffffffb9c, 4) | ? | — | 9368 | 9369 | 1 |
| uStack_464 | (stack, 0xfffffffffffffb9c, 4) | ? | — | 9369 | 9370 | 1 |
| uStack_464 | (stack, 0xfffffffffffffb9c, 4) | ? | — | 8334 | 12875 | 4541 |
| local_47c | (unique, 0x22f00, 4) | ? | — | 824 | 8770 | 7946 |
| local_47c | (unique, 0x10001ec2, 4) | ? | — | 8447 | 12876 | 4429 |
| local_47c | (unique, 0x10001ec6, 4) | ? | — | 8447 | 12877 | 4430 |
| local_47c | (register, 0x40c8, 4) | ? | — | 813 | 8447 | 7634 |
| local_47c | (stack, 0xfffffffffffffb84, 4) | ? | — | 555 | 8770 | 8215 |
| local_47c | (stack, 0xfffffffffffffb84, 4) | ? | — | 8770 | 12876 | 4106 |
| local_478 | (register, 0x4000, 4) | ? | — | 863 | 8949 | 8086 |
| local_478 | (register, 0x4000, 4) | ? | — | 961 | 8945 | 7984 |
| local_478 | (register, 0x4000, 4) | ? | — | 1795 | 8939 | 7144 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8931 | 8931 | 0 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8931 | 9074 | 143 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8932 | 9069 | 137 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8933 | 9069 | 136 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8934 | 9069 | 135 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8935 | 9069 | 134 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8939 | 9069 | 130 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8936 | 9068 | 132 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8937 | 9071 | 134 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8941 | 9070 | 129 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8940 | 9070 | 130 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 9070 | 9071 | 1 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8942 | 9071 | 129 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8942 | 9067 | 125 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8943 | 9066 | 123 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8950 | 9063 | 113 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8950 | 9065 | 115 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8951 | 9065 | 114 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8956 | 9062 | 106 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8954 | 9062 | 108 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8955 | 9062 | 107 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8957 | 9062 | 105 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8957 | 9065 | 108 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8951 | 9064 | 113 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8945 | 9067 | 122 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8946 | 9066 | 120 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8946 | 9061 | 115 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8947 | 9066 | 119 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8952 | 9064 | 112 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8952 | 9068 | 116 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8953 | 9068 | 115 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8953 | 9072 | 119 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8949 | 9061 | 112 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8958 | 9061 | 103 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8958 | 9067 | 109 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8959 | 9067 | 108 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8959 | 9069 | 110 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8960 | 9069 | 109 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8960 | 9074 | 114 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 9072 | 9074 | 2 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8961 | 9072 | 111 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | ? | — | 8961 | 8961 | 0 |
| imageName | (register, 0x4000, 8) | ? | — | 55 | 55 | 0 |
| RVar38 | (register, 0x50a0, 1) | ? | — | 1516 | 1656 | 140 |
| RVar38 | (register, 0x50a0, 1) | ? | — | 1051 | 1159 | 108 |
| local_468 | (unique, 0x10001eaa, 4) | ? | — | 8329 | 12870 | 4541 |
| local_468 | (register, 0x40b8, 4) | ? | — | 8329 | 12871 | 4542 |
| local_468 | (stack, 0xfffffffffffffb98, 4) | ? | — | 9221 | 9221 | 0 |
| local_468 | (stack, 0xfffffffffffffb98, 4) | ? | — | 9221 | 9222 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 4) | ? | — | 9222 | 9223 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 4) | ? | — | 9223 | 9224 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 4) | ? | — | 9224 | 9225 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 4) | ? | — | 8329 | 12872 | 4543 |
| RVar39 | (register, 0x50a1, 1) | ? | — | 1524 | 1664 | 140 |
| RVar39 | (register, 0x50a1, 1) | ? | — | 1057 | 1167 | 110 |
| RVar36 | (register, 0x508e, 1) | ? | — | 1626 | 1770 | 144 |
| RVar36 | (register, 0x508e, 1) | ? | — | 1133 | 1273 | 140 |
| RVar37 | (register, 0x508f, 1) | ? | — | 1634 | 1778 | 144 |
| RVar37 | (register, 0x508f, 1) | ? | — | 1139 | 1281 | 142 |
| local_46c | (stack, 0xfffffffffffffb94, 2) | ? | — | 9075 | 9075 | 0 |
| local_46c | (stack, 0xfffffffffffffb94, 2) | ? | — | 9075 | 9076 | 1 |
| local_46c | (stack, 0xfffffffffffffb94, 2) | ? | — | 9076 | 9077 | 1 |
| local_46c | (stack, 0xfffffffffffffb94, 2) | ? | — | 100 | 9077 | 8977 |
| RVar34 | (register, 0x508c, 1) | ? | — | 1610 | 1754 | 144 |
| RVar34 | (register, 0x508c, 1) | ? | — | 1121 | 1257 | 136 |
| local_44c | (stack, 0xfffffffffffffbb4, 4) | ? | — | 9799 | 9799 | 0 |
| local_44c | (stack, 0xfffffffffffffbb4, 4) | ? | — | 9799 | 9800 | 1 |
| local_44c | (stack, 0xfffffffffffffbb4, 4) | ? | — | 9800 | 9801 | 1 |
| local_44c | (stack, 0xfffffffffffffbb4, 4) | ? | — | 9801 | 9802 | 1 |
| local_44c | (stack, 0xfffffffffffffbb4, 4) | ? | — | 9802 | 9803 | 1 |
| local_44c | (stack, 0xfffffffffffffbb4, 4) | ? | — | 9803 | 12884 | 3081 |
| RVar35 | (register, 0x508d, 1) | ? | — | 1618 | 1762 | 144 |
| RVar35 | (register, 0x508d, 1) | ? | — | 1127 | 1265 | 138 |
| local_68 | (register, 0x4048, 8) | ? | — | 46 | 9943 | 9897 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9943 | 10086 | 143 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9944 | 10081 | 137 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9945 | 10081 | 136 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9946 | 10081 | 135 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9947 | 10085 | 138 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9950 | 10085 | 135 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9950 | 9951 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9951 | 10081 | 130 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9948 | 10080 | 132 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9949 | 10085 | 136 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9953 | 10082 | 129 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9952 | 10082 | 130 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10082 | 10083 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9954 | 10083 | 129 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9954 | 10079 | 125 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9955 | 10078 | 123 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9962 | 10075 | 113 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9962 | 10077 | 115 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9963 | 10077 | 114 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9968 | 10074 | 106 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9966 | 10074 | 108 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9967 | 10074 | 107 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9969 | 10074 | 105 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9969 | 10077 | 108 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9963 | 10076 | 113 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9956 | 9957 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9957 | 10079 | 122 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9958 | 10078 | 120 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9958 | 10073 | 115 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9959 | 10078 | 119 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9964 | 10076 | 112 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9964 | 10080 | 116 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9965 | 10080 | 115 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9965 | 10084 | 119 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9960 | 9961 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9961 | 10073 | 112 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9970 | 10073 | 103 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9970 | 10079 | 109 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9971 | 10079 | 108 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9971 | 10081 | 110 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9972 | 10081 | 109 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9972 | 10086 | 114 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 10084 | 10086 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 659 | 10084 | 9425 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9973 | 9973 | 0 |
| RVar32 | (register, 0x508a, 1) | ? | — | 1594 | 1738 | 144 |
| RVar32 | (register, 0x508a, 1) | ? | — | 1109 | 1241 | 132 |
| local_460 | (stack, 0xfffffffffffffba0, 4) | ? | — | 9511 | 9511 | 0 |
| local_460 | (stack, 0xfffffffffffffba0, 4) | ? | — | 9511 | 9512 | 1 |
| local_460 | (stack, 0xfffffffffffffba0, 4) | ? | — | 9512 | 9513 | 1 |
| local_460 | (stack, 0xfffffffffffffba0, 4) | ? | — | 9513 | 9514 | 1 |
| local_460 | (stack, 0xfffffffffffffba0, 4) | ? | — | 9514 | 12856 | 3342 |
| local_460 | (stack, 0xfffffffffffffba0, 4) | ? | — | 9510 | 9515 | 5 |
| RVar33 | (register, 0x508b, 1) | ? | — | 1602 | 1746 | 144 |
| RVar33 | (register, 0x508b, 1) | ? | — | 1115 | 1249 | 134 |
| local_45c | (register, 0x40d8, 4) | ? | — | 8301 | 12866 | 4565 |
| local_45c | (register, 0x40d8, 4) | ? | — | 8300 | 8301 | 1 |
| local_45c | (stack, 0xfffffffffffffba4, 4) | ? | — | 9655 | 9655 | 0 |
| local_45c | (stack, 0xfffffffffffffba4, 4) | ? | — | 9655 | 9656 | 1 |
| local_45c | (stack, 0xfffffffffffffba4, 4) | ? | — | 9656 | 9657 | 1 |
| local_45c | (stack, 0xfffffffffffffba4, 4) | ? | — | 9657 | 9658 | 1 |
| local_45c | (stack, 0xfffffffffffffba4, 4) | ? | — | 149 | 12857 | 12708 |
| local_45c | (stack, 0xfffffffffffffba4, 4) | ? | — | 1817 | 12867 | 11050 |
| RVar30 | (register, 0x5088, 1) | ? | — | 1578 | 1722 | 144 |
| RVar30 | (register, 0x5088, 1) | ? | — | 1097 | 1225 | 128 |
| RVar31 | (register, 0x5089, 1) | ? | — | 1586 | 1730 | 144 |
| RVar31 | (register, 0x5089, 1) | ? | — | 1103 | 1233 | 130 |
| RVar28 | (register, 0x5086, 1) | ? | — | 1562 | 1706 | 144 |
| RVar28 | (register, 0x5086, 1) | ? | — | 1085 | 1209 | 124 |
| RVar29 | (register, 0x5087, 1) | ? | — | 1570 | 1714 | 144 |
| RVar29 | (register, 0x5087, 1) | ? | — | 1091 | 1217 | 126 |
| RVar26 | (register, 0x5084, 1) | ? | — | 1546 | 1690 | 144 |
| RVar26 | (register, 0x5084, 1) | ? | — | 1073 | 1193 | 120 |
| RVar27 | (register, 0x5085, 1) | ? | — | 1554 | 1698 | 144 |
| RVar27 | (register, 0x5085, 1) | ? | — | 1079 | 1201 | 122 |
| RVar24 | (register, 0x5082, 1) | ? | — | 1530 | 1674 | 144 |
| RVar24 | (register, 0x5082, 1) | ? | — | 1061 | 1177 | 116 |
| RVar25 | (register, 0x5083, 1) | ? | — | 1538 | 1682 | 144 |
| RVar25 | (register, 0x5083, 1) | ? | — | 1067 | 1185 | 118 |
| RVar22 | (unique, 0x4d400, 1) | ? | — | 1411 | 1425 | 14 |
| RVar22 | (unique, 0x4d400, 1) | ? | — | 411 | 425 | 14 |
| RVar22 | (register, 0x5080, 1) | ? | — | 1514 | 1658 | 144 |
| RVar22 | (register, 0x5080, 1) | ? | — | 1049 | 1161 | 112 |
| RVar23 | (register, 0x5081, 1) | ? | — | 1522 | 1666 | 144 |
| RVar23 | (register, 0x5081, 1) | ? | — | 1055 | 1169 | 114 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 461 | 12859 | 12398 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 928 | 8467 | 7539 |
| iVar20 | (unique, 0x23d00, 4) | ? | — | 607 | 8426 | 7819 |
| iVar20 | (unique, 0x23d00, 4) | ? | — | 763 | 8426 | 7663 |
| iVar20 | (unique, 0x10001e5a, 4) | ? | — | 446 | 12856 | 12410 |
| iVar20 | (register, 0x40c8, 4) | ? | — | 589 | 8425 | 7836 |
| iVar20 | (register, 0x40c8, 4) | ? | — | 8424 | 8425 | 1 |
| iVar20 | (register, 0x40c8, 4) | ? | — | 8425 | 8426 | 1 |
| iVar20 | (register, 0x40d8, 4) | ? | — | 928 | 8467 | 7539 |
| iVar20 | (register, 0x40d8, 4) | ? | — | 8466 | 8467 | 1 |
| iVar21 | (unique, 0x10001e9a, 4) | ? | — | 8302 | 12866 | 4564 |
| iVar21 | (unique, 0x10001e9e, 4) | ? | — | 8302 | 12867 | 4565 |
| iVar21 | (register, 0x40d8, 4) | ? | — | 526 | 8302 | 7776 |
| height | (unique, 0x10001eba, 4) | ? | — | 8335 | 12874 | 4539 |
| height | (unique, 0x10001ebe, 4) | ? | — | 8335 | 12875 | 4540 |
| height | (register, 0x40a8, 4) | ? | — | 239 | 13198 | 12959 |
| width | (unique, 0x10001eae, 4) | ? | — | 8330 | 12871 | 4541 |
| width | (unique, 0x10001eb2, 4) | ? | — | 8330 | 12872 | 4542 |
| width | (register, 0x40b8, 4) | ? | — | 8330 | 13190 | 4860 |
| pRVar18 | (unique, 0x10001e8a, 8) | ? | — | 3901 | 12864 | 8963 |
| pRVar18 | (unique, 0x10001e92, 8) | ? | — | 3905 | 12865 | 8960 |
| pRVar18 | (register, 0x3104, 8) | ? | — | 3901 | 12434 | 8533 |
| pRVar18 | (register, 0x3104, 8) | ? | — | 3905 | 12244 | 8339 |
| pRVar18 | (register, 0x4068, 8) | ? | — | 3901 | 12434 | 8533 |
| pRVar18 | (register, 0x4068, 8) | ? | — | 3905 | 12244 | 8339 |
| uVar19 | (unique, 0x100004d8, 4) | ? | — | 878 | 8493 | 7615 |
| uVar19 | (unique, 0x10001ea2, 4) | ? | — | 8310 | 12868 | 4558 |
| uVar19 | (unique, 0x10001ea6, 4) | ? | — | 8310 | 12869 | 4559 |
| uVar19 | (unique, 0x10001eca, 4) | ? | — | 8493 | 12878 | 4385 |
| uVar19 | (register, 0x40a8, 4) | ? | — | 182 | 12873 | 12691 |
| uVar19 | (register, 0x40c0, 4) | ? | — | 878 | 8493 | 7615 |
| uVar19 | (register, 0x40c8, 4) | ? | — | 340 | 13038 | 12698 |
| pRVar16 | (unique, 0x23700, 8) | ? | — | 1419 | 3685 | 2266 |
| pRVar16 | (unique, 0x23700, 8) | ? | — | 3740 | 12450 | 8710 |
| pRVar16 | (unique, 0x23700, 8) | ? | — | 419 | 3740 | 3321 |
| pRVar16 | (register, 0x4048, 8) | ? | — | 1397 | 3685 | 2288 |
| pRVar16 | (register, 0x4048, 8) | ? | — | 3685 | 13035 | 9350 |
| pRVar16 | (register, 0x4050, 8) | ? | — | 398 | 3740 | 3342 |
| paVar17 | (unique, 0x23700, 8) | ? | — | 3790 | 12245 | 8455 |
| paVar17 | (unique, 0x23700, 8) | ? | — | 3795 | 12059 | 8264 |
| paVar17 | (register, 0x3104, 8) | ? | — | 3790 | 12261 | 8471 |
| paVar17 | (register, 0x3104, 8) | ? | — | 3795 | 12071 | 8276 |
| paVar17 | (register, 0x4058, 8) | ? | — | 3790 | 12968 | 9178 |
| paVar17 | (register, 0x4058, 8) | ? | — | 3795 | 13120 | 9325 |
| pRVar14 | (register, 0x4048, 8) | ? | — | 270 | 12865 | 12595 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1363 | 12721 | 11358 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1361 | 3681 | 2320 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1451 | 12862 | 11411 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1497 | 3681 | 2184 |
| lVar15 | (register, 0x4048, 8) | ? | — | 372 | 12052 | 11680 |
| lVar15 | (register, 0x4048, 8) | ? | — | 1032 | 3683 | 2651 |
| lVar15 | (register, 0x4048, 8) | ? | — | 978 | 12863 | 11885 |
| lVar15 | (register, 0x4048, 8) | ? | — | 346 | 3683 | 3337 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1355 | 12058 | 10703 |
| uVar12 | (register, 0x4040, 8) | ? | — | 340 | 12050 | 11710 |
| lVar13 | (unique, 0x10001e7a, 8) | ? | — | 3846 | 12862 | 9016 |
| lVar13 | (unique, 0x10001e82, 8) | ? | — | 3850 | 12863 | 9013 |
| lVar13 | (register, 0x4040, 8) | ? | — | 1400 | 3616 | 2216 |
| lVar13 | (register, 0x4040, 8) | ? | — | 1363 | 3616 | 2253 |
| lVar13 | (register, 0x4040, 8) | ? | — | 1400 | 3616 | 2216 |
| lVar13 | (register, 0x4040, 8) | ? | — | 400 | 3617 | 3217 |
| lVar13 | (register, 0x4040, 8) | ? | — | 372 | 3617 | 3245 |
| lVar13 | (register, 0x4040, 8) | ? | — | 400 | 3617 | 3217 |
| lVar13 | (register, 0x4060, 8) | ? | — | 1643 | 3846 | 2203 |
| lVar13 | (register, 0x4060, 8) | ? | — | 1643 | 3846 | 2203 |
| lVar13 | (register, 0x4060, 8) | ? | — | 1146 | 3850 | 2704 |
| lVar13 | (register, 0x4060, 8) | ? | — | 1146 | 3850 | 2704 |
| uVar10 | (unique, 0x24300, 4) | ? | — | 1848 | 8307 | 6459 |
| uVar10 | (unique, 0x24300, 4) | ? | — | 899 | 910 | 11 |
| uVar10 | (unique, 0x100004d4, 4) | ? | — | 956 | 13193 | 12237 |
| uVar10 | (unique, 0x100004f6, 4) | ? | — | 8306 | 9365 | 1059 |
| uVar10 | (register, 0x4040, 4) | ? | — | 204 | 8307 | 8103 |
| uVar10 | (register, 0x4040, 4) | ? | — | 2650 | 8307 | 5657 |
| uVar10 | (register, 0x40c0, 4) | ? | — | 745 | 8433 | 7688 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 261 | 8345 | 8084 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 442 | 8345 | 7903 |
| iVar11 | (register, 0x4040, 4) | ? | — | 446 | 8345 | 7899 |
| RVar68 | (register, 0x50cf, 1) | ? | — | 1638 | 1774 | 136 |
| RVar68 | (register, 0x50cf, 1) | ? | — | 1143 | 1277 | 134 |
| RVar66 | (register, 0x50cd, 1) | ? | — | 1622 | 1758 | 136 |
| RVar66 | (register, 0x50cd, 1) | ? | — | 1131 | 1261 | 130 |
| RVar67 | (register, 0x50ce, 1) | ? | — | 1630 | 1766 | 136 |
| RVar67 | (register, 0x50ce, 1) | ? | — | 1137 | 1269 | 132 |
| RVar64 | (register, 0x50cb, 1) | ? | — | 1606 | 1742 | 136 |
| RVar64 | (register, 0x50cb, 1) | ? | — | 1119 | 1245 | 126 |
| RVar65 | (register, 0x50cc, 1) | ? | — | 1614 | 1750 | 136 |
| RVar65 | (register, 0x50cc, 1) | ? | — | 1125 | 1253 | 128 |
| RVar62 | (register, 0x50c9, 1) | ? | — | 1590 | 1726 | 136 |
| RVar62 | (register, 0x50c9, 1) | ? | — | 1107 | 1229 | 122 |
| RVar63 | (register, 0x50ca, 1) | ? | — | 1598 | 1734 | 136 |
| RVar63 | (register, 0x50ca, 1) | ? | — | 1113 | 1237 | 124 |
| RVar60 | (register, 0x50c7, 1) | ? | — | 1574 | 1710 | 136 |
| RVar60 | (register, 0x50c7, 1) | ? | — | 1095 | 1213 | 118 |
| RVar61 | (register, 0x50c8, 1) | ? | — | 1582 | 1718 | 136 |
| RVar61 | (register, 0x50c8, 1) | ? | — | 1101 | 1221 | 120 |
| RVar58 | (register, 0x50c5, 1) | ? | — | 1558 | 1694 | 136 |
| RVar58 | (register, 0x50c5, 1) | ? | — | 1083 | 1197 | 114 |
| RVar59 | (register, 0x50c6, 1) | ? | — | 1566 | 1702 | 136 |
| RVar59 | (register, 0x50c6, 1) | ? | — | 1089 | 1205 | 116 |
| RVar56 | (register, 0x50c3, 1) | ? | — | 1542 | 1678 | 136 |
| RVar56 | (register, 0x50c3, 1) | ? | — | 1071 | 1181 | 110 |
| RVar57 | (register, 0x50c4, 1) | ? | — | 1550 | 1686 | 136 |
| RVar57 | (register, 0x50c4, 1) | ? | — | 1077 | 1189 | 112 |
| RVar54 | (register, 0x50c1, 1) | ? | — | 1526 | 1662 | 136 |
| RVar54 | (register, 0x50c1, 1) | ? | — | 1059 | 1165 | 106 |
| RVar55 | (register, 0x50c2, 1) | ? | — | 1534 | 1670 | 136 |
| RVar55 | (register, 0x50c2, 1) | ? | — | 1065 | 1173 | 108 |
| RVar52 | (register, 0x50ae, 1) | ? | — | 1628 | 1768 | 140 |
| RVar52 | (register, 0x50ae, 1) | ? | — | 1135 | 1271 | 136 |
| RVar53 | (register, 0x50af, 1) | ? | — | 1636 | 1776 | 140 |
| RVar53 | (register, 0x50af, 1) | ? | — | 1141 | 1279 | 138 |
| RVar50 | (register, 0x50ac, 1) | ? | — | 1612 | 1752 | 140 |
| RVar50 | (register, 0x50ac, 1) | ? | — | 1123 | 1255 | 132 |
| RVar51 | (register, 0x50ad, 1) | ? | — | 1620 | 1760 | 140 |
| RVar51 | (register, 0x50ad, 1) | ? | — | 1129 | 1263 | 134 |
| RVar48 | (register, 0x50aa, 1) | ? | — | 1596 | 1736 | 140 |
| RVar48 | (register, 0x50aa, 1) | ? | — | 1111 | 1239 | 128 |
| RVar49 | (register, 0x50ab, 1) | ? | — | 1604 | 1744 | 140 |
| RVar49 | (register, 0x50ab, 1) | ? | — | 1117 | 1247 | 130 |
| RVar46 | (register, 0x50a8, 1) | ? | — | 1580 | 1720 | 140 |
| RVar46 | (register, 0x50a8, 1) | ? | — | 1099 | 1223 | 124 |
| RVar47 | (register, 0x50a9, 1) | ? | — | 1588 | 1728 | 140 |
| RVar47 | (register, 0x50a9, 1) | ? | — | 1105 | 1231 | 126 |
| RVar44 | (register, 0x50a6, 1) | ? | — | 1564 | 1704 | 140 |
| RVar44 | (register, 0x50a6, 1) | ? | — | 1087 | 1207 | 120 |
| RVar45 | (register, 0x50a7, 1) | ? | — | 1572 | 1712 | 140 |
| RVar45 | (register, 0x50a7, 1) | ? | — | 1093 | 1215 | 122 |
| RVar42 | (register, 0x50a4, 1) | ? | — | 1548 | 1688 | 140 |
| RVar42 | (register, 0x50a4, 1) | ? | — | 1075 | 1191 | 116 |
| RVar43 | (register, 0x50a5, 1) | ? | — | 1556 | 1696 | 140 |
| RVar43 | (register, 0x50a5, 1) | ? | — | 1081 | 1199 | 118 |
| RVar40 | (register, 0x50a2, 1) | ? | — | 1532 | 1672 | 140 |
| RVar40 | (register, 0x50a2, 1) | ? | — | 1063 | 1175 | 112 |
| RVar41 | (register, 0x50a3, 1) | ? | — | 1540 | 1680 | 140 |
| RVar41 | (register, 0x50a3, 1) | ? | — | 1069 | 1183 | 114 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| imageName | RwChar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar9 | RwUInt8 * | (register, 0x4000, 8) |
| pRVar7 | RwImage * | (register, 0x4000, 8) |
| pRVar8 | RwStream * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |
| image | RwImage * | (register, 0x4000, 8) |
| imageName | RwChar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar9 | (register, 0x4048, 8) | 0x3892c8 | PTRADD@0x3892d0, STORE@0x3892d8, PTRADD@0x3892e0, PTRADD@0x3892e8, PTRADD@0x3892ec |
| pRVar9 | (register, 0x4050, 8) | 0x3893c4 | PTRADD@0x3893cc, PTRADD@0x3893d4, STORE@0x3893dc, PTRADD@0x3893e4, PTRADD@0x3893e8 |
| depth_00 | (register, 0x4010, 4) | 0x389194 | CALL@0x38919c |
| image | (register, 0x40a0, 8) | 0x38962c | COPY@0x38963c |
| RVar6 | (register, 0x4000, 4) | 0x38962c | CALL@0x389660 |
| RVar6 | (register, 0x4000, 4) | 0x389628 | MULTIEQUAL@0x38962c |
| RVar4 | (register, 0x40c0, 4) | 0x3893f0 | INT_ADD@0x3893f4 |
| uVar2 | (unique, 0x3b500, 8) | 0x389308 | INT_SUB@0x38930c, INT_EQUAL@0x3893a0 |
| iVar1 | (unique, 0x3b200, 4) | 0x389424 | INT_SRIGHT@0x389578 |
| uStack_464 | (register, 0x40a8, 4) | 0x389104 | COPY@0x38910c |
| local_47c | (register, 0x40c8, 4) | 0x38951c | INT_SUB@0x38951c, INT_ADD@0x389534 |
| local_47c | (stack, 0xfffffffffffffb84, 4) | 0x389468 | COPY@0x38950c |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x3893f0 | MULTIEQUAL@0x3893f8 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x3893f8 | INDIRECT@0x389400 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x389468 | INDIRECT@0x389474 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x389484 | INDIRECT@0x389530, INDIRECT@0x3894bc, INDIRECT@0x389494, MULTIEQUAL@0x389604 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x3894ec | INDIRECT@0x3894f8 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x389588 | INDIRECT@0x389594 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x3895c8 | INDIRECT@0x3895d4 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x3895d8 | INDIRECT@0x3895e0 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x389604 | INDIRECT@0x389610 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x389614 | INDIRECT@0x389618 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x38961c | INDIRECT@0x389624 |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x389628 | MULTIEQUAL@0x38962c |
| local_478 | (stack, 0xfffffffffffffb8c, 4) | 0x38962c | INDIRECT@0x389660 |
| local_468 | (register, 0x40b8, 4) | 0x389104 | COPY@0x38910c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x389144 | INDIRECT@0x389150 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3893f0 | MULTIEQUAL@0x3893f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3893f8 | INDIRECT@0x389400 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x389468 | INDIRECT@0x389474 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x389484 | INDIRECT@0x389530, INDIRECT@0x3894bc, INDIRECT@0x389494, MULTIEQUAL@0x389604 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3894ec | INDIRECT@0x3894f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x389588 | INDIRECT@0x389594 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3895c8 | INDIRECT@0x3895d4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3895d8 | INDIRECT@0x3895e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x389604 | INDIRECT@0x389610 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x389614 | INDIRECT@0x389618 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x38961c | INDIRECT@0x389624 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x389628 | MULTIEQUAL@0x38962c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x38962c | INT_NOTEQUAL@0x389634, INDIRECT@0x389660 |
| local_45c | (register, 0x40d8, 4) | 0x389104 | COPY@0x38910c |
| iVar20 | (register, 0x40c8, 4) | 0x389484 | INT_SEXT@0x3894b0, INT_ADD@0x3894cc, INT_SEXT@0x389490, INT_ADD@0x38949c |
| iVar20 | (register, 0x40c8, 4) | 0x3894ec | MULTIEQUAL@0x389484 |
| iVar20 | (register, 0x40d8, 4) | 0x389588 | INT_ADD@0x3895b8 |
| iVar21 | (register, 0x40d8, 4) | 0x389110 | INT_EQUAL@0x389450, INT_NOTEQUAL@0x389454 |
| height | (register, 0x40a8, 4) | 0x389110 | CALL@0x38919c, CAST@0x389574, COPY@0x389584, CAST@0x3895c4, INT_SUB@0x38945c, CAST@0x38... |
| width | (register, 0x40b8, 4) | 0x389110 | CAST@0x38919c, CAST@0x389410, CAST@0x389428 |
| pRVar18 | (register, 0x4068, 8) | 0x389384 | PTRSUB@0x389398, PTRSUB@0x389398, PTRSUB@0x389398, PTRSUB@0x389398, PTRADD@0x389398, PT... |
| pRVar18 | (register, 0x4068, 8) | 0x389350 | PTRSUB@0x389364, PTRSUB@0x389364, PTRSUB@0x389364, PTRSUB@0x389364, PTRADD@0x389364, PT... |
| uVar19 | (unique, 0x100004d8, 4) | 0x389588 | INT_SUB@0x389570 |
| uVar19 | (register, 0x40c8, 4) | 0x389110 | INT_MULT@0x38921c, CAST@0x389244, INT_ZEXT@0x38924c, INT_LESS@0x389250, INT_AND@0x3892f... |
| pRVar16 | (register, 0x4048, 8) | 0x3893c4 | PTRADD@0x3893c4, LOAD@0x3893d0, PTRADD@0x3893d8, PTRADD@0x3893e0 |
| pRVar16 | (register, 0x4050, 8) | 0x3892c8 | LOAD@0x3892c8, PTRADD@0x3892d4, PTRADD@0x3892dc, PTRADD@0x3892e4 |
| paVar17 | (register, 0x4058, 8) | 0x389384 | PTRSUB@0x389384, PTRSUB@0x389384, PTRSUB@0x389384, PTRADD@0x389384, CAST@0x389384, CAST... |
| paVar17 | (register, 0x4058, 8) | 0x389350 | PTRSUB@0x389350, PTRSUB@0x389350, PTRSUB@0x389350, PTRSUB@0x389350, PTRADD@0x389350, CA... |
| lVar15 | (register, 0x4048, 8) | 0x3893a4 | INT_SUB@0x3893a4, PTRADD@0x3893b0, PTRADD@0x3893bc |
| lVar15 | (register, 0x4048, 8) | 0x3892a8 | INT_MULT@0x3892ac, INT_SUB@0x3892b4, PTRADD@0x3892b8 |
| lVar13 | (register, 0x4040, 8) | 0x3893c4 | INT_ADD@0x3893c8 |
| lVar13 | (register, 0x4040, 8) | 0x3892c8 | INT_ADD@0x3892cc |
| lVar13 | (register, 0x4060, 8) | 0x389384 | INT_ADD@0x389388 |
| lVar13 | (register, 0x4060, 8) | 0x389350 | INT_ADD@0x389354 |
| uVar10 | (register, 0x4040, 4) | 0x389110 | SUBPIECE@0x389110, INT_NOTEQUAL@0x389114 |
| uVar10 | (register, 0x4040, 4) | 0x389104 | SUBPIECE@0x389104, MULTIEQUAL@0x389110 |
| iVar11 | (register, 0x4040, 4) | 0x3893f8 | INT_SUB@0x3893f8 |

### SSA Def-Use Graph

Nodes: 358 | Edges: 1135

## Decompiler AST

Nodes: 3916 | Edges: 3915

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x389034 | — |
| block_1 | BlockNode | B1 | 0x38907c | — |
| block_2 | BlockNode | B2 | 0x389094 | — |
| block_3 | BlockNode | B3 | 0x3890b0 | — |
| block_4 | BlockNode | B4 | 0x3890cc | — |
| block_5 | BlockNode | B5 | 0x3890ec | — |
| block_6 | BlockNode | B6 | 0x389138 | — |
| block_7 | BlockNode | B7 | 0x389164 | — |
| block_8 | BlockNode | B8 | 0x38917c | — |
| block_9 | BlockNode | B9 | 0x3890f4 | — |
| block_10 | BlockNode | B10 | 0x389104 | — |
| block_11 | BlockNode | B11 | 0x389110 | — |
| block_12 | BlockNode | B12 | 0x389120 | — |
| block_13 | BlockNode | B13 | 0x389128 | — |
| block_14 | BlockNode | B14 | 0x389190 | — |
| block_15 | BlockNode | B15 | 0x389130 | — |
| block_16 | BlockNode | B16 | 0x389194 | — |
| block_17 | BlockNode | B17 | 0x3891a8 | — |
| block_18 | BlockNode | B18 | 0x3891b4 | — |
| block_19 | BlockNode | B19 | 0x3891c0 | — |
| block_20 | BlockNode | B20 | 0x389214 | — |
| block_21 | BlockNode | B21 | 0x389144 | — |
| block_22 | BlockNode | B22 | 0x38921c | — |
| block_23 | BlockNode | B23 | 0x389240 | — |
| block_24 | BlockNode | B24 | 0x389248 | — |
| block_25 | BlockNode | B25 | 0x3892f8 | — |
| block_26 | BlockNode | B26 | 0x389308 | — |
| block_27 | BlockNode | B27 | 0x389308 | — |
| block_28 | BlockNode | B28 | 0x389314 | — |
| block_29 | BlockNode | B29 | 0x38932c | — |
| block_30 | BlockNode | B30 | 0x389374 | — |
| block_31 | BlockNode | B31 | 0x389384 | — |
| block_32 | BlockNode | B32 | 0x3893a0 | — |
| block_33 | BlockNode | B33 | 0x389338 | — |
| block_34 | BlockNode | B34 | 0x389254 | — |
| block_35 | BlockNode | B35 | 0x3893a4 | — |
| block_36 | BlockNode | B36 | 0x3893c4 | — |
| block_37 | BlockNode | B37 | 0x3891cc | — |
| block_38 | BlockNode | B38 | 0x3891f4 | — |
| block_39 | BlockNode | B39 | 0x3891fc | — |
| block_40 | BlockNode | B40 | 0x389268 | — |
| block_41 | BlockNode | B41 | 0x389278 | — |
| block_42 | BlockNode | B42 | 0x389290 | — |
| block_43 | BlockNode | B43 | 0x389340 | — |
| block_44 | BlockNode | B44 | 0x389350 | — |
| block_45 | BlockNode | B45 | 0x38936c | — |
| block_46 | BlockNode | B46 | 0x38929c | — |
| block_47 | BlockNode | B47 | 0x389208 | — |
| block_48 | BlockNode | B48 | 0x3892a8 | — |
| block_49 | BlockNode | B49 | 0x3892c8 | — |
| block_50 | BlockNode | B50 | 0x3893f0 | — |
| block_51 | BlockNode | B51 | 0x3893f8 | — |
| block_52 | BlockNode | B52 | 0x389408 | — |
| block_53 | BlockNode | B53 | 0x389424 | — |
| block_54 | BlockNode | B54 | 0x389424 | — |
| block_55 | BlockNode | B55 | 0x389448 | — |
| block_56 | BlockNode | B56 | 0x389450 | — |
| block_57 | BlockNode | B57 | 0x389570 | — |
| block_58 | BlockNode | B58 | 0x389578 | — |
| block_59 | BlockNode | B59 | 0x389588 | — |
| block_60 | BlockNode | B60 | 0x3895a0 | — |
| block_61 | BlockNode | B61 | 0x389454 | — |
| block_62 | BlockNode | B62 | 0x3895e8 | — |
| block_63 | BlockNode | B63 | 0x38945c | — |
| block_64 | BlockNode | B64 | 0x389464 | — |
| block_65 | BlockNode | B65 | 0x389468 | — |
| block_66 | BlockNode | B66 | 0x389480 | — |
| block_67 | BlockNode | B67 | 0x389484 | — |
| block_68 | BlockNode | B68 | 0x3894a4 | — |
| block_69 | BlockNode | B69 | 0x389508 | — |
| block_70 | BlockNode | B70 | 0x389510 | — |
| block_71 | BlockNode | B71 | 0x38951c | — |
| block_72 | BlockNode | B72 | 0x3894b0 | — |
| block_73 | BlockNode | B73 | 0x3894c8 | — |
| block_74 | BlockNode | B74 | 0x3894d4 | — |
| block_75 | BlockNode | B75 | 0x38948c | — |
| block_76 | BlockNode | B76 | 0x3894ec | — |
| block_77 | BlockNode | B77 | 0x389604 | — |
| block_78 | BlockNode | B78 | 0x3895c8 | — |
| block_79 | BlockNode | B79 | 0x3895d8 | — |
| block_80 | BlockNode | B80 | 0x389548 | — |
| block_81 | BlockNode | B81 | 0x389614 | — |
| block_82 | BlockNode | B82 | 0x38961c | — |
| block_83 | BlockNode | B83 | 0x389628 | — |
| block_84 | BlockNode | B84 | 0x38962c | — |
| block_85 | BlockNode | B85 | 0x38963c | — |
| block_86 | BlockNode | B86 | 0x389660 | — |
| stmt_0 | StmtNode | call | 0x389054 | 0 |
| expr_1 | ExprNode | (unique, 0x10000117, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x389058 | 1 |
| expr_3 | ExprNode | (unique, 0x10001ece, 8) (unique, 0x10000117, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x389058 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x389058 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10001ece, 8) | — | — |
| stmt_8 | StmtNode | call | 0x389070 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (... | — | — |
| stmt_10 | StmtNode | assignment | 0x389070 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x389070 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x389070 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffb94, 2) (stack, 0xfffffffffffffb94, 2), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x389070 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffb98, 4) (stack, 0xfffffffffffffb98, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x389070 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffb9c, 4) (stack, 0xfffffffffffffb9c, 4), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x389070 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffba0, 4) (stack, 0xfffffffffffffba0, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x389070 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffba4, 4) (stack, 0xfffffffffffffba4, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x389070 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffbb4, 4) (stack, 0xfffffffffffffbb4, 4), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x389070 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4048, 8), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x389070 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x389078 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x389078 | 16 |
| expr_33 | ExprNode | None (ram, 0x389628, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x389078 | 17 |
| expr_35 | ExprNode | (unique, 0x10000502, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x38907c | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb94, 8) | — | — |
| stmt_38 | StmtNode | call | 0x389088 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_40 | StmtNode | assignment | 0x389088 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x45, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x389088 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x45, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x389088 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffb94, 2) (stack, 0xfffffffffffffb94, 2), (const, 0x45, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x389088 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffb98, 4) (stack, 0xfffffffffffffb98, 4), (const, 0x45, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x389088 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffb9c, 4) (stack, 0xfffffffffffffb9c, 4), (const, 0x45, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x389088 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffba0, 4) (stack, 0xfffffffffffffba0, 4), (const, 0x45, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x389088 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffba4, 4) (stack, 0xfffffffffffffba4, 4), (const, 0x45, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x389088 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffbb4, 4) (stack, 0xfffffffffffffbb4, 4), (const, 0x45, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x389088 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x45, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x389088 | 29 |
| expr_59 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x45, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x38908c | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x389090 | 31 |
| expr_63 | ExprNode | None (ram, 0x38961c, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x389094 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb94, 8) | — | — |
| stmt_66 | StmtNode | call | 0x38909c | 33 |
| expr_67 | ExprNode | None (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x38909c | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x5b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x38909c | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x5b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x38909c | 36 |
| expr_73 | ExprNode | (stack, 0xfffffffffffffb94, 2) (stack, 0xfffffffffffffb94, 2), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x38909c | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffb98, 4) (stack, 0xfffffffffffffb98, 4), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x38909c | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffb9c, 4) (stack, 0xfffffffffffffb9c, 4), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x38909c | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffba0, 4) (stack, 0xfffffffffffffba0, 4), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x38909c | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffba4, 4) (stack, 0xfffffffffffffba4, 4), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x38909c | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffbb4, 4) (stack, 0xfffffffffffffbb4, 4), (const, 0x5b, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x38909c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x5b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x38909c | 43 |
| expr_87 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x5b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3890a8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (stack, 0xfffffffffffffb94, 2), (const, 0x4d42, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x3890ac | 45 |
| expr_91 | ExprNode | None (ram, 0x38961c, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3890b0 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3890b4 | 47 |
| expr_95 | ExprNode | (unique, 0x10001ede, 8) (unique, 0x10001ed6, 8), (const, 0x2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3890b4 | 48 |
| expr_97 | ExprNode | (unique, 0x10001ed6, 8) (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3890b4 | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (unique, 0x10001ede, 8) | — | — |
| stmt_100 | StmtNode | call | 0x3890c0 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x3890c0 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3890c0 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x78, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3890c0 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffb98, 4) (stack, 0xfffffffffffffb98, 4), (const, 0x78, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3890c0 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffb9c, 4) (stack, 0xfffffffffffffb9c, 4), (const, 0x78, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3890c0 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffba0, 4) (stack, 0xfffffffffffffba0, 4), (const, 0x78, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3890c0 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffba4, 4) (stack, 0xfffffffffffffba4, 4), (const, 0x78, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3890c0 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffbb4, 4) (stack, 0xfffffffffffffbb4, 4), (const, 0x78, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3890c0 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x78, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3890c0 | 59 |
| expr_119 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x78, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3890c0 | 60 |
| expr_121 | ExprNode | (unique, 0x10001e5a, 4) (stack, 0xfffffffffffffba0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3890c0 | 61 |
| expr_123 | ExprNode | (unique, 0x10001e5e, 4) (stack, 0xfffffffffffffba4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3890c4 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xe, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x3890c8 | 63 |
| expr_127 | ExprNode | None (ram, 0x38961c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3890d0 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3890d8 | 65 |
| expr_131 | ExprNode | (unique, 0x78c00, 4) (stack, 0xfffffffffffffba4, 4), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | call | 0x3890e0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_134 | StmtNode | assignment | 0x3890e0 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x99, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3890e0 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x99, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3890e0 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffb98, 4) (stack, 0xfffffffffffffb98, 4), (const, 0x99, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3890e0 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffb9c, 4) (stack, 0xfffffffffffffb9c, 4), (const, 0x99, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3890e0 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffba0, 4) (stack, 0xfffffffffffffba0, 4), (const, 0x99, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3890e0 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffba4, 4) (stack, 0xfffffffffffffba4, 4), (const, 0x99, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3890e0 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffbb4, 4) (stack, 0xfffffffffffffbb4, 4), (const, 0x99, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3890e0 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3890e0 | 75 |
| expr_151 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x99, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3890e4 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x78c00, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x3890e8 | 77 |
| expr_155 | ExprNode | None (ram, 0x38961c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x3890ec | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x10001e5e, 4), (const, 0xc, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x3890f0 | 79 |
| expr_159 | ExprNode | None (ram, 0x389138, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3890f4 | 80 |
| expr_161 | ExprNode | (register, 0x40b8, 4) (unique, 0x10001ef0, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x3890f4 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffb98, 2) (stack, 0xfffffffffffffb98, 4), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3890f4 | 82 |
| expr_165 | ExprNode | (unique, 0x10001ef0, 2) (stack, 0xfffffffffffffb98, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x3890f8 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 4) (unique, 0x10001ef2, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x3890f8 | 84 |
| expr_169 | ExprNode | (stack, 0xfffffffffffffb9a, 2) (stack, 0xfffffffffffffb98, 4), (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3890f8 | 85 |
| expr_171 | ExprNode | (unique, 0x10001ef2, 2) (stack, 0xfffffffffffffb9a, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x3890fc | 86 |
| expr_173 | ExprNode | (unique, 0x100004f6, 4) (stack, 0xfffffffffffffb9c, 4), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x389100 | 87 |
| expr_175 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x389100 | 88 |
| expr_177 | ExprNode | (unique, 0x10001eaa, 4) (unique, 0x10001ef4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x389100 | 89 |
| expr_179 | ExprNode | (unique, 0x10001eb6, 4) (register, 0x40a8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x389100 | 90 |
| expr_181 | ExprNode | (unique, 0x10001ef4, 4) (register, 0x40b8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x389104 | 91 |
| expr_183 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x389104 | 92 |
| expr_185 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x389104 | 93 |
| expr_187 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (stack, 0xfffffffffffffba4, 4), ... | — | — |
| stmt_188 | StmtNode | assignment | 0x389104 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 4) (unique, 0x100004f6, 4), (unique, 0x24300, 4), (unique,... | — | — |
| stmt_190 | StmtNode | assignment | 0x389104 | 95 |
| expr_191 | ExprNode | (register, 0x40b8, 4) (unique, 0x10001eaa, 4), (stack, 0xfffffffffffffb98, 4)... | — | — |
| stmt_192 | StmtNode | assignment | 0x389104 | 96 |
| expr_193 | ExprNode | (register, 0x40a8, 4) (unique, 0x10001eb6, 4), (stack, 0xfffffffffffffb9c, 4)... | — | — |
| stmt_194 | StmtNode | assignment | 0x38910c | 97 |
| expr_195 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x7cb00, 4), (const, 0x1f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x38910c | 98 |
| expr_197 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x38910c | 99 |
| expr_199 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x38910c | 100 |
| expr_201 | ExprNode | (unique, 0x10001e9a, 4) (register, 0x40d8, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x38910c | 101 |
| expr_203 | ExprNode | (unique, 0x10001ea2, 4) (unique, 0x4f200, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x38910c | 102 |
| expr_205 | ExprNode | (unique, 0x10001eae, 4) (register, 0x40b8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x38910c | 103 |
| expr_207 | ExprNode | (unique, 0x10001eba, 4) (register, 0x40a8, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x389110 | 104 |
| expr_209 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_210 | StmtNode | assignment | 0x389110 | 105 |
| expr_211 | ExprNode | (unique, 0x7c800, 2) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x389110 | 106 |
| expr_213 | ExprNode | (register, 0x40d8, 4) (unique, 0x10001e9a, 4), (unique, 0x10001e9e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x389110 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x24300, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x389110 | 108 |
| expr_217 | ExprNode | (register, 0x40c8, 4) (unique, 0x10001ea2, 4), (unique, 0x10001ea6, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x389110 | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 4) (unique, 0x10001eae, 4), (unique, 0x10001eb2, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x389110 | 110 |
| expr_221 | ExprNode | (register, 0x40a8, 4) (unique, 0x10001eba, 4), (unique, 0x10001ebe, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x389114 | 111 |
| expr_223 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x389118 | 112 |
| expr_225 | ExprNode | (register, 0x4010, 4) (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x38911c | 113 |
| expr_227 | ExprNode | None (ram, 0x389194, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x389120 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x389124 | 115 |
| expr_231 | ExprNode | None (ram, 0x389194, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x389128 | 116 |
| expr_233 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (const, 0x8, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x38912c | 117 |
| expr_235 | ExprNode | None (ram, 0x389190, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x389130 | 118 |
| expr_237 | ExprNode | (register, 0x4010, 4) (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x389134 | 119 |
| expr_239 | ExprNode | None (ram, 0x389194, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x38913c | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (stack, 0xfffffffffffffba4, 4), (const, 0x2, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x389140 | 121 |
| expr_243 | ExprNode | None (ram, 0x389164, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x389144 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x389144 | 123 |
| expr_247 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (ram, 0x99a358, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x38914c | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffb88, 4) (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | call | 0x389150 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x32c620, 8), (const, 0x80000009, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x389150 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x703, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x389150 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x703, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x389150 | 128 |
| expr_257 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x703, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x389158 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | — | — |
| stmt_260 | StmtNode | call | 0x38915c | 130 |
| expr_261 | ExprNode | None (ram, 0x31c910, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x38915c | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x70e, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x38915c | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (register, 0x4000, 4), (const, 0x70e, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x38915c | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x70e, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x38915c | 134 |
| expr_269 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x70e, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x389160 | 135 |
| expr_271 | ExprNode | None (ram, 0x38961c, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x389168 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffba2, 2) (stack, 0xfffffffffffffba0, 4), (const, 0x2, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x389174 | 137 |
| expr_275 | ExprNode | (unique, 0x24300, 4) (stack, 0xfffffffffffffba2, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x389174 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 4) (unique, 0x10001ee6, 2) | — | — |
| stmt_278 | StmtNode | assignment | 0x389174 | 139 |
| expr_279 | ExprNode | (unique, 0x10001ee6, 2) (stack, 0xfffffffffffffba2, 2) | — | — |
| stmt_280 | StmtNode | assignment | 0x389178 | 140 |
| expr_281 | ExprNode | (unique, 0x2400, 1) (unique, 0x10001ee8, 4), (const, 0x1, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x389178 | 141 |
| expr_283 | ExprNode | None (ram, 0x389104, 1), (unique, 0x2400, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x389178 | 142 |
| expr_285 | ExprNode | (unique, 0x10001ee8, 4) (stack, 0xfffffffffffffbb4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x389180 | 143 |
| expr_287 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4048, 4), (const, 0x1f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x389180 | 144 |
| expr_289 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x389180 | 145 |
| expr_291 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x389188 | 146 |
| expr_293 | ExprNode | (unique, 0x2800, 1) (unique, 0x4f200, 4), (unique, 0x10001eec, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x389188 | 147 |
| expr_295 | ExprNode | None (ram, 0x389104, 1), (unique, 0x2800, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x389188 | 148 |
| expr_297 | ExprNode | (unique, 0x10001e9e, 4) (stack, 0xfffffffffffffba4, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x389188 | 149 |
| expr_299 | ExprNode | (unique, 0x10001ea6, 4) (stack, 0xfffffffffffffbb4, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x389188 | 150 |
| expr_301 | ExprNode | (unique, 0x10001eb2, 4) (stack, 0xfffffffffffffb98, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x389188 | 151 |
| expr_303 | ExprNode | (unique, 0x10001ebe, 4) (stack, 0xfffffffffffffb9c, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x389188 | 152 |
| expr_305 | ExprNode | (unique, 0x10001eec, 4) (stack, 0xfffffffffffffbb4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x389190 | 153 |
| expr_307 | ExprNode | (register, 0x4010, 4) (const, 0x20, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x389194 | 154 |
| expr_309 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_310 | StmtNode | call | 0x38919c | 155 |
| expr_311 | ExprNode | (register, 0x4000, 8) (ram, 0x3193a0, 8), (unique, 0x10001ef8, 4), (register,... | — | — |
| stmt_312 | StmtNode | assignment | 0x38919c | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0xef, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x38919c | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0xef, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x38919c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xef, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x38919c | 159 |
| expr_319 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xef, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x38919c | 160 |
| expr_321 | ExprNode | (unique, 0x10001ef8, 4) (register, 0x40b8, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3891a4 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x3891a4 | 162 |
| expr_325 | ExprNode | None (ram, 0x3895d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | call | 0x3891ac | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x330c20, 8), (register, 0x4000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3891ac | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0xf5, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3891ac | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0xf5, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3891ac | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xf5, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3891ac | 167 |
| expr_335 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0xf5, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3891b0 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x3891b0 | 169 |
| expr_339 | ExprNode | None (ram, 0x389614, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3891b8 | 170 |
| expr_341 | ExprNode | (unique, 0x22f00, 4) (unique, 0x10001e5e, 4), (const, 0xe, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3891bc | 171 |
| expr_343 | ExprNode | (unique, 0x2800, 1) (const, 0x8, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x3891bc | 172 |
| expr_345 | ExprNode | None (ram, 0x3893f8, 1), (unique, 0x2800, 1) | — | — |
| stmt_346 | StmtNode | load | 0x3891c0 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3891c0 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3891c4 | 175 |
| expr_351 | ExprNode | (register, 0x108, 1) (unique, 0x10001e5e, 4), (const, 0xc, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x3891c8 | 176 |
| expr_353 | ExprNode | None (ram, 0x389214, 1), (register, 0x108, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3891cc | 177 |
| expr_355 | ExprNode | (unique, 0x100004c0, 4) (register, 0x40c8, 4), (const, 0x3, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3891d0 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_358 | StmtNode | call | 0x3891e4 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_360 | StmtNode | assignment | 0x3891e4 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x131, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3891e4 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x131, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3891e4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x131, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3891e4 | 183 |
| expr_367 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x131, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3891ec | 184 |
| expr_369 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x100004c0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x3891f0 | 185 |
| expr_371 | ExprNode | None (ram, 0x38961c, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3891f8 | 186 |
| expr_373 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100023a0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x3891f8 | 187 |
| expr_375 | ExprNode | None (ram, 0x389260, 1), (unique, 0x2400, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3891f8 | 188 |
| expr_377 | ExprNode | (unique, 0x100023a0, 4) (register, 0x40c8, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x389200 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (register, 0x40c8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x389204 | 190 |
| expr_381 | ExprNode | (unique, 0x1d00, 1) (register, 0x40c8, 4), (const, 0x10, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x389204 | 191 |
| expr_383 | ExprNode | None (ram, 0x389268, 1), (unique, 0x1d00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x38920c | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x389210 | 193 |
| expr_387 | ExprNode | None (ram, 0x3892a4, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x389214 | 194 |
| expr_389 | ExprNode | (register, 0x108, 1) (unique, 0x10001e5e, 4), (const, 0x28, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x389218 | 195 |
| expr_391 | ExprNode | None (ram, 0x389144, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x38921c | 196 |
| expr_393 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40c8, 4), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x389220 | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | — | — |
| stmt_396 | StmtNode | call | 0x389234 | 198 |
| expr_397 | ExprNode | (register, 0x4000, 4) (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_398 | StmtNode | assignment | 0x389234 | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffb88, 4) (stack, 0xfffffffffffffb88, 4), (const, 0x529, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x389234 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffb8c, 4) (stack, 0xfffffffffffffb8c, 4), (const, 0x529, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x389234 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x529, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x389234 | 202 |
| expr_405 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x529, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x389238 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x38923c | 204 |
| expr_409 | ExprNode | None (ram, 0x38961c, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x389244 | 205 |
| expr_411 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10001efc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x389054 | (unique, 0x10000117, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000117, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x389058 | (unique, 0x10001ece, 8) = (unique, 0x10000117, 8) + (const, 0x28, 8) | (unique, 0x10001ece, 8) | (unique, 0x10000117, 8), (const, 0x28, 8) | exact |
| 2 | 0x389058 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x389058 | (unique, 0xc200, 8) = cast((unique, 0x10001ece, 8)) | (unique, 0xc200, 8) | (unique, 0x10001ece, 8) | inferred |
| 4 | 0x389070 | (register, 0x4000, 8) = (ram, 0x322ab0, 8)((const, 0x2, 4), (const, 0x1, 4), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322ab0, 8), (const, 0x2, 4), (const, 0x1, 4), (register, 0x... | inferred |
| 5 | 0x389070 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x37, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x37, 4) | inferred |
| 6 | 0x389070 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x37, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x37, 4) | inferred |
| 7 | 0x389070 | (stack, 0xfffffffffffffb94, 2) = indirect((stack, 0xfffffffffffffb94, 2), (const, 0x37, 4)) | (stack, 0xfffffffffffffb94, 2) | (stack, 0xfffffffffffffb94, 2), (const, 0x37, 4) | inferred |
| 8 | 0x389070 | (stack, 0xfffffffffffffb98, 4) = indirect((stack, 0xfffffffffffffb98, 4), (const, 0x37, 4)) | (stack, 0xfffffffffffffb98, 4) | (stack, 0xfffffffffffffb98, 4), (const, 0x37, 4) | inferred |
| 9 | 0x389070 | (stack, 0xfffffffffffffb9c, 4) = indirect((stack, 0xfffffffffffffb9c, 4), (const, 0x37, 4)) | (stack, 0xfffffffffffffb9c, 4) | (stack, 0xfffffffffffffb9c, 4), (const, 0x37, 4) | inferred |
| 10 | 0x389070 | (stack, 0xfffffffffffffba0, 4) = indirect((stack, 0xfffffffffffffba0, 4), (const, 0x37, 4)) | (stack, 0xfffffffffffffba0, 4) | (stack, 0xfffffffffffffba0, 4), (const, 0x37, 4) | inferred |
| 11 | 0x389070 | (stack, 0xfffffffffffffba4, 4) = indirect((stack, 0xfffffffffffffba4, 4), (const, 0x37, 4)) | (stack, 0xfffffffffffffba4, 4) | (stack, 0xfffffffffffffba4, 4), (const, 0x37, 4) | inferred |
| 12 | 0x389070 | (stack, 0xfffffffffffffbb4, 4) = indirect((stack, 0xfffffffffffffbb4, 4), (const, 0x37, 4)) | (stack, 0xfffffffffffffbb4, 4) | (stack, 0xfffffffffffffbb4, 4), (const, 0x37, 4) | inferred |
| 13 | 0x389070 | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4048, 8), (const, 0x37, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (const, 0x37, 4) | inferred |
| 14 | 0x389070 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x37, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x37, 4) | inferred |
| 15 | 0x389078 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x389078 | if ((unique, 0x31600, 1)) goto (ram, 0x389628, 1) |  | (ram, 0x389628, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x389078 | (unique, 0x10000502, 4) = copy((const, 0x0, 4)) | (unique, 0x10000502, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x38907c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb94, 8) | inferred |
| 19 | 0x389088 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x4, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 20 | 0x389088 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x45, 4) | inferred |
| 21 | 0x389088 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x45, 4) | inferred |
| 22 | 0x389088 | (stack, 0xfffffffffffffb94, 2) = indirect((stack, 0xfffffffffffffb94, 2), (const, 0x45, 4)) | (stack, 0xfffffffffffffb94, 2) | (stack, 0xfffffffffffffb94, 2), (const, 0x45, 4) | inferred |
| 23 | 0x389088 | (stack, 0xfffffffffffffb98, 4) = indirect((stack, 0xfffffffffffffb98, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffb98, 4) | (stack, 0xfffffffffffffb98, 4), (const, 0x45, 4) | inferred |
| 24 | 0x389088 | (stack, 0xfffffffffffffb9c, 4) = indirect((stack, 0xfffffffffffffb9c, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffb9c, 4) | (stack, 0xfffffffffffffb9c, 4), (const, 0x45, 4) | inferred |
| 25 | 0x389088 | (stack, 0xfffffffffffffba0, 4) = indirect((stack, 0xfffffffffffffba0, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffba0, 4) | (stack, 0xfffffffffffffba0, 4), (const, 0x45, 4) | inferred |
| 26 | 0x389088 | (stack, 0xfffffffffffffba4, 4) = indirect((stack, 0xfffffffffffffba4, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffba4, 4) | (stack, 0xfffffffffffffba4, 4), (const, 0x45, 4) | inferred |
| 27 | 0x389088 | (stack, 0xfffffffffffffbb4, 4) = indirect((stack, 0xfffffffffffffbb4, 4), (const, 0x45, 4)) | (stack, 0xfffffffffffffbb4, 4) | (stack, 0xfffffffffffffbb4, 4), (const, 0x45, 4) | inferred |
| 28 | 0x389088 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x45, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x45, 4) | inferred |
| 29 | 0x389088 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x45, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x45, 4) | inferred |
| 30 | 0x38908c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4, 4) | inferred |
| 31 | 0x389090 | if ((register, 0x108, 1)) goto (ram, 0x38961c, 1) |  | (ram, 0x38961c, 1), (register, 0x108, 1) | inferred |
| 32 | 0x389094 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb94, 8) | inferred |
| 33 | 0x38909c | (ram, 0x324250, 8)((unique, 0x23700, 8), (const, 0x4, 4)) |  | (ram, 0x324250, 8), (unique, 0x23700, 8), (const, 0x4, 4) | inferred |
| 34 | 0x38909c | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x5b, 4) | inferred |
| 35 | 0x38909c | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x5b, 4) | inferred |
| 36 | 0x38909c | (stack, 0xfffffffffffffb94, 2) = indirect((stack, 0xfffffffffffffb94, 2), (const, 0x5b, 4)) | (stack, 0xfffffffffffffb94, 2) | (stack, 0xfffffffffffffb94, 2), (const, 0x5b, 4) | inferred |
| 37 | 0x38909c | (stack, 0xfffffffffffffb98, 4) = indirect((stack, 0xfffffffffffffb98, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffb98, 4) | (stack, 0xfffffffffffffb98, 4), (const, 0x5b, 4) | inferred |
| 38 | 0x38909c | (stack, 0xfffffffffffffb9c, 4) = indirect((stack, 0xfffffffffffffb9c, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffb9c, 4) | (stack, 0xfffffffffffffb9c, 4), (const, 0x5b, 4) | inferred |
| 39 | 0x38909c | (stack, 0xfffffffffffffba0, 4) = indirect((stack, 0xfffffffffffffba0, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffba0, 4) | (stack, 0xfffffffffffffba0, 4), (const, 0x5b, 4) | inferred |
| 40 | 0x38909c | (stack, 0xfffffffffffffba4, 4) = indirect((stack, 0xfffffffffffffba4, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffba4, 4) | (stack, 0xfffffffffffffba4, 4), (const, 0x5b, 4) | inferred |
| 41 | 0x38909c | (stack, 0xfffffffffffffbb4, 4) = indirect((stack, 0xfffffffffffffbb4, 4), (const, 0x5b, 4)) | (stack, 0xfffffffffffffbb4, 4) | (stack, 0xfffffffffffffbb4, 4), (const, 0x5b, 4) | inferred |
| 42 | 0x38909c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x5b, 4) | inferred |
| 43 | 0x38909c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x5b, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x5b, 4) | inferred |
| 44 | 0x3890a8 | (register, 0x108, 1) = int_notequal((stack, 0xfffffffffffffb94, 2), (const, 0x4d42, 2)) | (register, 0x108, 1) | (stack, 0xfffffffffffffb94, 2), (const, 0x4d42, 2) | inferred |
| 45 | 0x3890ac | if ((register, 0x108, 1)) goto (ram, 0x38961c, 1) |  | (ram, 0x38961c, 1), (register, 0x108, 1) | inferred |
| 46 | 0x3890b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 47 | 0x3890b4 | (unique, 0x10001ede, 8) = int_or((unique, 0x10001ed6, 8), (const, 0x2, 8)) | (unique, 0x10001ede, 8) | (unique, 0x10001ed6, 8), (const, 0x2, 8) | inferred |
| 48 | 0x3890b4 | (unique, 0x10001ed6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001ed6, 8) | (unique, 0x23700, 8) | inferred |
| 49 | 0x3890b4 | (register, 0x4008, 8) = cast((unique, 0x10001ede, 8)) | (register, 0x4008, 8) | (unique, 0x10001ede, 8) | inferred |
| 50 | 0x3890c0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xe, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 51 | 0x3890c0 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x78, 4) | inferred |
| 52 | 0x3890c0 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x78, 4) | inferred |
| 53 | 0x3890c0 | (stack, 0xfffffffffffffb98, 4) = indirect((stack, 0xfffffffffffffb98, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffb98, 4) | (stack, 0xfffffffffffffb98, 4), (const, 0x78, 4) | inferred |
| 54 | 0x3890c0 | (stack, 0xfffffffffffffb9c, 4) = indirect((stack, 0xfffffffffffffb9c, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffb9c, 4) | (stack, 0xfffffffffffffb9c, 4), (const, 0x78, 4) | inferred |
| 55 | 0x3890c0 | (stack, 0xfffffffffffffba0, 4) = indirect((stack, 0xfffffffffffffba0, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffba0, 4) | (stack, 0xfffffffffffffba0, 4), (const, 0x78, 4) | inferred |
| 56 | 0x3890c0 | (stack, 0xfffffffffffffba4, 4) = indirect((stack, 0xfffffffffffffba4, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffba4, 4) | (stack, 0xfffffffffffffba4, 4), (const, 0x78, 4) | inferred |
| 57 | 0x3890c0 | (stack, 0xfffffffffffffbb4, 4) = indirect((stack, 0xfffffffffffffbb4, 4), (const, 0x78, 4)) | (stack, 0xfffffffffffffbb4, 4) | (stack, 0xfffffffffffffbb4, 4), (const, 0x78, 4) | inferred |
| 58 | 0x3890c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x78, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x78, 4) | inferred |
| 59 | 0x3890c0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x78, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x78, 4) | inferred |
| 60 | 0x3890c0 | (unique, 0x10001e5a, 4) = copy((stack, 0xfffffffffffffba0, 4)) | (unique, 0x10001e5a, 4) | (stack, 0xfffffffffffffba0, 4) | inferred |
| 61 | 0x3890c0 | (unique, 0x10001e5e, 4) = copy((stack, 0xfffffffffffffba4, 4)) | (unique, 0x10001e5e, 4) | (stack, 0xfffffffffffffba4, 4) | inferred |
| 62 | 0x3890c4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xe, 4) | inferred |
| 63 | 0x3890c8 | if ((register, 0x108, 1)) goto (ram, 0x38961c, 1) |  | (ram, 0x38961c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x3890d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 65 | 0x3890d8 | (unique, 0x78c00, 4) = (stack, 0xfffffffffffffba4, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (stack, 0xfffffffffffffba4, 4), (const, 0x4, 4) | exact |
| 66 | 0x3890e0 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x78c00, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 67 | 0x3890e0 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x99, 4) | inferred |
| 68 | 0x3890e0 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x99, 4) | inferred |
| 69 | 0x3890e0 | (stack, 0xfffffffffffffb98, 4) = indirect((stack, 0xfffffffffffffb98, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffb98, 4) | (stack, 0xfffffffffffffb98, 4), (const, 0x99, 4) | inferred |
| 70 | 0x3890e0 | (stack, 0xfffffffffffffb9c, 4) = indirect((stack, 0xfffffffffffffb9c, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffb9c, 4) | (stack, 0xfffffffffffffb9c, 4), (const, 0x99, 4) | inferred |
| 71 | 0x3890e0 | (stack, 0xfffffffffffffba0, 4) = indirect((stack, 0xfffffffffffffba0, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffba0, 4) | (stack, 0xfffffffffffffba0, 4), (const, 0x99, 4) | inferred |
| 72 | 0x3890e0 | (stack, 0xfffffffffffffba4, 4) = indirect((stack, 0xfffffffffffffba4, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffba4, 4) | (stack, 0xfffffffffffffba4, 4), (const, 0x99, 4) | inferred |
| 73 | 0x3890e0 | (stack, 0xfffffffffffffbb4, 4) = indirect((stack, 0xfffffffffffffbb4, 4), (const, 0x99, 4)) | (stack, 0xfffffffffffffbb4, 4) | (stack, 0xfffffffffffffbb4, 4), (const, 0x99, 4) | inferred |
| 74 | 0x3890e0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x99, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x99, 4) | inferred |
| 75 | 0x3890e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x99, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x99, 4) | inferred |
| 76 | 0x3890e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (unique, 0x78c00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x78c00, 4) | inferred |
| 77 | 0x3890e8 | if ((register, 0x108, 1)) goto (ram, 0x38961c, 1) |  | (ram, 0x38961c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x3890ec | (register, 0x108, 1) = int_notequal((unique, 0x10001e5e, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (unique, 0x10001e5e, 4), (const, 0xc, 4) | inferred |
| 79 | 0x3890f0 | if ((register, 0x108, 1)) goto (ram, 0x389138, 1) |  | (ram, 0x389138, 1), (register, 0x108, 1) | inferred |
| 80 | 0x3890f4 | (register, 0x40b8, 4) = int_sext((unique, 0x10001ef0, 2)) | (register, 0x40b8, 4) | (unique, 0x10001ef0, 2) | inferred |
| 81 | 0x3890f4 | (stack, 0xfffffffffffffb98, 2) = subpiece((stack, 0xfffffffffffffb98, 4), (const, 0x0, 8)) | (stack, 0xfffffffffffffb98, 2) | (stack, 0xfffffffffffffb98, 4), (const, 0x0, 8) | inferred |
| 82 | 0x3890f4 | (unique, 0x10001ef0, 2) = cast((stack, 0xfffffffffffffb98, 2)) | (unique, 0x10001ef0, 2) | (stack, 0xfffffffffffffb98, 2) | inferred |
| 83 | 0x3890f8 | (register, 0x40a8, 4) = int_sext((unique, 0x10001ef2, 2)) | (register, 0x40a8, 4) | (unique, 0x10001ef2, 2) | inferred |
| 84 | 0x3890f8 | (stack, 0xfffffffffffffb9a, 2) = subpiece((stack, 0xfffffffffffffb98, 4), (const, 0x2, 8)) | (stack, 0xfffffffffffffb9a, 2) | (stack, 0xfffffffffffffb98, 4), (const, 0x2, 8) | inferred |
| 85 | 0x3890f8 | (unique, 0x10001ef2, 2) = cast((stack, 0xfffffffffffffb9a, 2)) | (unique, 0x10001ef2, 2) | (stack, 0xfffffffffffffb9a, 2) | inferred |
| 86 | 0x3890fc | (unique, 0x100004f6, 4) = int_right((stack, 0xfffffffffffffb9c, 4), (const, 0x10, 8)) | (unique, 0x100004f6, 4) | (stack, 0xfffffffffffffb9c, 4), (const, 0x10, 8) | inferred |
| 87 | 0x389100 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 88 | 0x389100 | (unique, 0x10001eaa, 4) = copy((unique, 0x10001ef4, 4)) | (unique, 0x10001eaa, 4) | (unique, 0x10001ef4, 4) | inferred |
| 89 | 0x389100 | (unique, 0x10001eb6, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10001eb6, 4) | (register, 0x40a8, 4) | inferred |
| 90 | 0x389100 | (unique, 0x10001ef4, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10001ef4, 4) | (register, 0x40b8, 4) | inferred |
| 91 | 0x389104 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 92 | 0x389104 | (unique, 0x7c800, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 93 | 0x389104 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (stack, 0xfffffffffffffba4, 4), (stack, 0xfffffffffffffba4, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (stack, 0xfffffffffffffba4, 4), (stack, 0xff... | inferred |
| 94 | 0x389104 | (register, 0x4040, 4) = phi((unique, 0x100004f6, 4), (unique, 0x24300, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (unique, 0x100004f6, 4), (unique, 0x24300, 4), (unique, 0x24300, 4) | inferred |
| 95 | 0x389104 | (register, 0x40b8, 4) = phi((unique, 0x10001eaa, 4), (stack, 0xfffffffffffffb98, 4), (stack, 0xfffffffffffffb98, 4)) | (register, 0x40b8, 4) | (unique, 0x10001eaa, 4), (stack, 0xfffffffffffffb98, 4), (stack, 0x... | inferred |
| 96 | 0x389104 | (register, 0x40a8, 4) = phi((unique, 0x10001eb6, 4), (stack, 0xfffffffffffffb9c, 4), (stack, 0xfffffffffffffb9c, 4)) | (register, 0x40a8, 4) | (unique, 0x10001eb6, 4), (stack, 0xfffffffffffffb9c, 4), (stack, 0x... | inferred |
| 97 | 0x38910c | (unique, 0x4ee00, 4) = int_and((unique, 0x7cb00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x7cb00, 4), (const, 0x1f, 4) | inferred |
| 98 | 0x38910c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 99 | 0x38910c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 100 | 0x38910c | (unique, 0x10001e9a, 4) = copy((register, 0x40d8, 4)) | (unique, 0x10001e9a, 4) | (register, 0x40d8, 4) | inferred |
| 101 | 0x38910c | (unique, 0x10001ea2, 4) = copy((unique, 0x4f200, 4)) | (unique, 0x10001ea2, 4) | (unique, 0x4f200, 4) | inferred |
| 102 | 0x38910c | (unique, 0x10001eae, 4) = copy((register, 0x40b8, 4)) | (unique, 0x10001eae, 4) | (register, 0x40b8, 4) | inferred |
| 103 | 0x38910c | (unique, 0x10001eba, 4) = copy((register, 0x40a8, 4)) | (unique, 0x10001eba, 4) | (register, 0x40a8, 4) | inferred |
| 104 | 0x389110 | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 105 | 0x389110 | (unique, 0x7c800, 2) = subpiece((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 106 | 0x389110 | (register, 0x40d8, 4) = phi((unique, 0x10001e9a, 4), (unique, 0x10001e9e, 4)) | (register, 0x40d8, 4) | (unique, 0x10001e9a, 4), (unique, 0x10001e9e, 4) | inferred |
| 107 | 0x389110 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x24300, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x24300, 4) | inferred |
| 108 | 0x389110 | (register, 0x40c8, 4) = phi((unique, 0x10001ea2, 4), (unique, 0x10001ea6, 4)) | (register, 0x40c8, 4) | (unique, 0x10001ea2, 4), (unique, 0x10001ea6, 4) | inferred |
| 109 | 0x389110 | (register, 0x40b8, 4) = phi((unique, 0x10001eae, 4), (unique, 0x10001eb2, 4)) | (register, 0x40b8, 4) | (unique, 0x10001eae, 4), (unique, 0x10001eb2, 4) | inferred |
| 110 | 0x389110 | (register, 0x40a8, 4) = phi((unique, 0x10001eba, 4), (unique, 0x10001ebe, 4)) | (register, 0x40a8, 4) | (unique, 0x10001eba, 4), (unique, 0x10001ebe, 4) | inferred |
| 111 | 0x389114 | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 112 | 0x389118 | (register, 0x4010, 4) = copy((const, 0x4, 4)) | (register, 0x4010, 4) | (const, 0x4, 4) | inferred |
| 113 | 0x38911c | if ((register, 0x108, 1)) goto (ram, 0x389194, 1) |  | (ram, 0x389194, 1), (register, 0x108, 1) | inferred |
| 114 | 0x389120 | (register, 0x108, 1) = int_notequal((unique, 0x7cb00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x4, 4) | inferred |
| 115 | 0x389124 | if ((register, 0x108, 1)) goto (ram, 0x389194, 1) |  | (ram, 0x389194, 1), (register, 0x108, 1) | inferred |
| 116 | 0x389128 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (const, 0x8, 4) | inferred |
| 117 | 0x38912c | if ((register, 0x108, 1)) goto (ram, 0x389190, 1) |  | (ram, 0x389190, 1), (register, 0x108, 1) | inferred |
| 118 | 0x389130 | (register, 0x4010, 4) = copy((const, 0x8, 4)) | (register, 0x4010, 4) | (const, 0x8, 4) | inferred |
| 119 | 0x389134 | branch((ram, 0x389194, 1)) |  | (ram, 0x389194, 1) | inferred |
| 120 | 0x38913c | (register, 0x108, 1) = int_notequal((stack, 0xfffffffffffffba4, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (stack, 0xfffffffffffffba4, 4), (const, 0x2, 4) | inferred |
| 121 | 0x389140 | if ((register, 0x108, 1)) goto (ram, 0x389164, 1) |  | (ram, 0x389164, 1), (register, 0x108, 1) | inferred |
| 122 | 0x389144 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 123 | 0x389144 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 124 | 0x38914c | (stack, 0xfffffffffffffb88, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffb88, 4) | (const, 0x0, 4) | inferred |
| 125 | 0x389150 | (register, 0x4000, 4) = (ram, 0x32c620, 8)((const, 0x80000009, 4)) | (register, 0x4000, 4) | (ram, 0x32c620, 8), (const, 0x80000009, 4) | inferred |
| 126 | 0x389150 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x703, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x703, 4) | inferred |
| 127 | 0x389150 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x703, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x703, 4) | inferred |
| 128 | 0x389150 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x703, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x703, 4) | inferred |
| 129 | 0x389158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb88, 8) | inferred |
| 130 | 0x38915c | (ram, 0x31c910, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c910, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x38915c | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x70e, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x70e, 4) | inferred |
| 132 | 0x38915c | (stack, 0xfffffffffffffb8c, 4) = indirect((register, 0x4000, 4), (const, 0x70e, 4)) | (stack, 0xfffffffffffffb8c, 4) | (register, 0x4000, 4), (const, 0x70e, 4) | inferred |
| 133 | 0x38915c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x70e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x70e, 4) | inferred |
| 134 | 0x38915c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x70e, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x70e, 4) | inferred |
| 135 | 0x389160 | branch((ram, 0x38961c, 1)) |  | (ram, 0x38961c, 1) | inferred |
| 136 | 0x389168 | (stack, 0xfffffffffffffba2, 2) = subpiece((stack, 0xfffffffffffffba0, 4), (const, 0x2, 8)) | (stack, 0xfffffffffffffba2, 2) | (stack, 0xfffffffffffffba0, 4), (const, 0x2, 8) | inferred |
| 137 | 0x389174 | (unique, 0x24300, 4) = int_zext((stack, 0xfffffffffffffba2, 2)) | (unique, 0x24300, 4) | (stack, 0xfffffffffffffba2, 2) | inferred |
| 138 | 0x389174 | (register, 0x4048, 4) = int_sext((unique, 0x10001ee6, 2)) | (register, 0x4048, 4) | (unique, 0x10001ee6, 2) | inferred |
| 139 | 0x389174 | (unique, 0x10001ee6, 2) = cast((stack, 0xfffffffffffffba2, 2)) | (unique, 0x10001ee6, 2) | (stack, 0xfffffffffffffba2, 2) | inferred |
| 140 | 0x389178 | (unique, 0x2400, 1) = int_sless((unique, 0x10001ee8, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10001ee8, 4), (const, 0x1, 4) | inferred |
| 141 | 0x389178 | if ((unique, 0x2400, 1)) goto (ram, 0x389104, 1) |  | (ram, 0x389104, 1), (unique, 0x2400, 1) | inferred |
| 142 | 0x389178 | (unique, 0x10001ee8, 4) = cast((stack, 0xfffffffffffffbb4, 4)) | (unique, 0x10001ee8, 4) | (stack, 0xfffffffffffffbb4, 4) | inferred |
| 143 | 0x389180 | (unique, 0x4ee00, 4) = int_and((register, 0x4048, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4048, 4), (const, 0x1f, 4) | inferred |
| 144 | 0x389180 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 145 | 0x389180 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 146 | 0x389188 | (unique, 0x2800, 1) = int_sless((unique, 0x4f200, 4), (unique, 0x10001eec, 4)) | (unique, 0x2800, 1) | (unique, 0x4f200, 4), (unique, 0x10001eec, 4) | inferred |
| 147 | 0x389188 | if ((unique, 0x2800, 1)) goto (ram, 0x389104, 1) |  | (ram, 0x389104, 1), (unique, 0x2800, 1) | inferred |
| 148 | 0x389188 | (unique, 0x10001e9e, 4) = copy((stack, 0xfffffffffffffba4, 4)) | (unique, 0x10001e9e, 4) | (stack, 0xfffffffffffffba4, 4) | inferred |
| 149 | 0x389188 | (unique, 0x10001ea6, 4) = copy((stack, 0xfffffffffffffbb4, 4)) | (unique, 0x10001ea6, 4) | (stack, 0xfffffffffffffbb4, 4) | inferred |
| 150 | 0x389188 | (unique, 0x10001eb2, 4) = copy((stack, 0xfffffffffffffb98, 4)) | (unique, 0x10001eb2, 4) | (stack, 0xfffffffffffffb98, 4) | inferred |
| 151 | 0x389188 | (unique, 0x10001ebe, 4) = copy((stack, 0xfffffffffffffb9c, 4)) | (unique, 0x10001ebe, 4) | (stack, 0xfffffffffffffb9c, 4) | inferred |
| 152 | 0x389188 | (unique, 0x10001eec, 4) = cast((stack, 0xfffffffffffffbb4, 4)) | (unique, 0x10001eec, 4) | (stack, 0xfffffffffffffbb4, 4) | inferred |
| 153 | 0x389190 | (register, 0x4010, 4) = copy((const, 0x20, 4)) | (register, 0x4010, 4) | (const, 0x20, 4) | inferred |
| 154 | 0x389194 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)... | inferred |
| 155 | 0x38919c | (register, 0x4000, 8) = (ram, 0x3193a0, 8)((unique, 0x10001ef8, 4), (register, 0x40a8, 4), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x3193a0, 8), (unique, 0x10001ef8, 4), (register, 0x40a8, 4),... | inferred |
| 156 | 0x38919c | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0xef, 4) | inferred |
| 157 | 0x38919c | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0xef, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0xef, 4) | inferred |
| 158 | 0x38919c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xef, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xef, 4) | inferred |
| 159 | 0x38919c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xef, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xef, 4) | inferred |
| 160 | 0x38919c | (unique, 0x10001ef8, 4) = cast((register, 0x40b8, 4)) | (unique, 0x10001ef8, 4) | (register, 0x40b8, 4) | inferred |
| 161 | 0x3891a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x3891a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3895d8, 1) |  | (ram, 0x3895d8, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x3891ac | (register, 0x4000, 8) = (ram, 0x330c20, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x330c20, 8), (register, 0x4000, 8) | inferred |
| 164 | 0x3891ac | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0xf5, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0xf5, 4) | inferred |
| 165 | 0x3891ac | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0xf5, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0xf5, 4) | inferred |
| 166 | 0x3891ac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xf5, 4) | inferred |
| 167 | 0x3891ac | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0xf5, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0xf5, 4) | inferred |
| 168 | 0x3891b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x3891b0 | if ((unique, 0x31600, 1)) goto (ram, 0x389614, 1) |  | (ram, 0x389614, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x3891b8 | (unique, 0x22f00, 4) = (unique, 0x10001e5e, 4) + (const, 0xe, 4) | (unique, 0x22f00, 4) | (unique, 0x10001e5e, 4), (const, 0xe, 4) | exact |
| 171 | 0x3891bc | (unique, 0x2800, 1) = int_sless((const, 0x8, 4), (unique, 0x7cb00, 4)) | (unique, 0x2800, 1) | (const, 0x8, 4), (unique, 0x7cb00, 4) | inferred |
| 172 | 0x3891bc | if ((unique, 0x2800, 1)) goto (ram, 0x3893f8, 1) |  | (ram, 0x3893f8, 1), (unique, 0x2800, 1) | inferred |
| 173 | 0x3891c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 174 | 0x3891c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 175 | 0x3891c4 | (register, 0x108, 1) = int_equal((unique, 0x10001e5e, 4), (const, 0xc, 4)) | (register, 0x108, 1) | (unique, 0x10001e5e, 4), (const, 0xc, 4) | inferred |
| 176 | 0x3891c8 | if ((register, 0x108, 1)) goto (ram, 0x389214, 1) |  | (ram, 0x389214, 1), (register, 0x108, 1) | inferred |
| 177 | 0x3891cc | (unique, 0x100004c0, 4) = int_mult((register, 0x40c8, 4), (const, 0x3, 4)) | (unique, 0x100004c0, 4) | (register, 0x40c8, 4), (const, 0x3, 4) | inferred |
| 178 | 0x3891d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 179 | 0x3891e4 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x100004c0, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 180 | 0x3891e4 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x131, 4) | inferred |
| 181 | 0x3891e4 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x131, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x131, 4) | inferred |
| 182 | 0x3891e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x131, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x131, 4) | inferred |
| 183 | 0x3891e4 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x131, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x131, 4) | inferred |
| 184 | 0x3891ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x100004c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x100004c0, 4) | inferred |
| 185 | 0x3891f0 | if ((register, 0x108, 1)) goto (ram, 0x38961c, 1) |  | (ram, 0x38961c, 1), (register, 0x108, 1) | inferred |
| 186 | 0x3891f8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100023a0, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100023a0, 4) | inferred |
| 187 | 0x3891f8 | if ((unique, 0x2400, 1)) goto (ram, 0x389260, 1) |  | (ram, 0x389260, 1), (unique, 0x2400, 1) | inferred |
| 188 | 0x3891f8 | (unique, 0x100023a0, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100023a0, 4) | (register, 0x40c8, 4) | inferred |
| 189 | 0x389200 | (register, 0x4040, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x4040, 8) | (register, 0x40c8, 4) | inferred |
| 190 | 0x389204 | (unique, 0x1d00, 1) = int_less((register, 0x40c8, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (register, 0x40c8, 4), (const, 0x10, 4) | inferred |
| 191 | 0x389204 | if ((unique, 0x1d00, 1)) goto (ram, 0x389268, 1) |  | (ram, 0x389268, 1), (unique, 0x1d00, 1) | inferred |
| 192 | 0x38920c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 193 | 0x389210 | branch((ram, 0x3892a4, 1)) |  | (ram, 0x3892a4, 1) | inferred |
| 194 | 0x389214 | (register, 0x108, 1) = int_notequal((unique, 0x10001e5e, 4), (const, 0x28, 4)) | (register, 0x108, 1) | (unique, 0x10001e5e, 4), (const, 0x28, 4) | inferred |
| 195 | 0x389218 | if ((register, 0x108, 1)) goto (ram, 0x389144, 1) |  | (ram, 0x389144, 1), (register, 0x108, 1) | inferred |
| 196 | 0x38921c | (unique, 0x4fd00, 4) = int_mult((register, 0x40c8, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x40c8, 4), (const, 0x4, 4) | inferred |
| 197 | 0x389220 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 198 | 0x389234 | (register, 0x4000, 4) = (ram, 0x3291a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x4fd00, 4)) | (register, 0x4000, 4) | (ram, 0x3291a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (u... | inferred |
| 199 | 0x389234 | (stack, 0xfffffffffffffb88, 4) = indirect((stack, 0xfffffffffffffb88, 4), (const, 0x529, 4)) | (stack, 0xfffffffffffffb88, 4) | (stack, 0xfffffffffffffb88, 4), (const, 0x529, 4) | inferred |
| 200 | 0x389234 | (stack, 0xfffffffffffffb8c, 4) = indirect((stack, 0xfffffffffffffb8c, 4), (const, 0x529, 4)) | (stack, 0xfffffffffffffb8c, 4) | (stack, 0xfffffffffffffb8c, 4), (const, 0x529, 4) | inferred |
| 201 | 0x389234 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x529, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x529, 4) | inferred |
| 202 | 0x389234 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x529, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x529, 4) | inferred |
| 203 | 0x389238 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (unique, 0x4fd00, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (unique, 0x4fd00, 4) | inferred |
| 204 | 0x38923c | if ((register, 0x108, 1)) goto (ram, 0x38961c, 1) |  | (ram, 0x38961c, 1), (register, 0x108, 1) | inferred |
| 205 | 0x389244 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10001efc, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10001efc, 4) | inferred |
| 206 | 0x389244 | if ((unique, 0x2400, 1)) goto (ram, 0x3893f0, 1) |  | (ram, 0x3893f0, 1), (unique, 0x2400, 1) | inferred |
| 207 | 0x389244 | (unique, 0x10001efc, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10001efc, 4) | (register, 0x40c8, 4) | inferred |
| 208 | 0x38924c | (register, 0x4040, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x4040, 8) | (register, 0x40c8, 4) | inferred |
| 209 | 0x389250 | (unique, 0x1d00, 1) = int_less((register, 0x40c8, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (register, 0x40c8, 4), (const, 0x10, 4) | inferred |
| 210 | 0x389250 | if ((unique, 0x1d00, 1)) goto (ram, 0x3892f8, 1) |  | (ram, 0x3892f8, 1), (unique, 0x1d00, 1) | inferred |
| 211 | 0x389258 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 212 | 0x38925c | branch((ram, 0x3893a4, 1)) |  | (ram, 0x3893a4, 1) | inferred |
| 213 | 0x38926c | (unique, 0x24300, 4) = int_and((register, 0x40c8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40c8, 4), (const, 0xf, 4) | inferred |
| 214 | 0x38926c | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 215 | 0x389270 | (register, 0x4048, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 216 | 0x389274 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 217 | 0x389274 | if ((unique, 0x31600, 1)) goto (ram, 0x3892a4, 1) |  | (ram, 0x3892a4, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x389278 | (unique, 0x100004b0, 8) = int_mult((register, 0x4040, 8), (const, 0x3, 8)) | (unique, 0x100004b0, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 219 | 0x38927c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 220 | 0x389280 | (unique, 0x10000552, 8) = ptrsub((unique, 0x100023a4, 8), (const, 0x0, 8)) | (unique, 0x10000552, 8) | (unique, 0x100023a4, 8), (const, 0x0, 8) | inferred |
| 221 | 0x389280 | (unique, 0x24100, 8) = ptradd((unique, 0x10000552, 8), (unique, 0x100004b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000552, 8), (unique, 0x100004b0, 8), (const, 0x1, 8) | inferred |
| 222 | 0x389280 | (unique, 0x100023a4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100023a4, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 223 | 0x389284 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (unique, 0x24100, 8) | inferred |
| 224 | 0x38928c | if ((register, 0x105, 1)) goto (ram, 0x389340, 1) |  | (ram, 0x389340, 1), (register, 0x105, 1) | inferred |
| 225 | 0x389290 | (unique, 0x100023ac, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100023ac, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 226 | 0x389290 | (unique, 0x24100, 8) = cast((unique, 0x100023ac, 8)) | (unique, 0x24100, 8) | (unique, 0x100023ac, 8) | inferred |
| 227 | 0x389294 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 228 | 0x389298 | if ((register, 0x105, 1)) goto (ram, 0x389340, 1) |  | (ram, 0x389340, 1), (register, 0x105, 1) | inferred |
| 229 | 0x38929c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 230 | 0x3892a0 | branch((ram, 0x3892a8, 1)) |  | (ram, 0x3892a8, 1) | inferred |
| 231 | 0x3892a8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 232 | 0x3892a8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0x99a358, 8), (ram, 0... | inferred |
| 233 | 0x3892ac | (unique, 0x100004b8, 8) = int_mult((register, 0x4048, 8), (const, 0x3, 8)) | (unique, 0x100004b8, 8) | (register, 0x4048, 8), (const, 0x3, 8) | inferred |
| 234 | 0x3892b4 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x4048, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 235 | 0x3892b8 | (unique, 0x10000572, 8) = ptradd((register, 0x4048, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x10000572, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 236 | 0x3892b8 | (unique, 0x1000057a, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x1000057a, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 237 | 0x3892b8 | (unique, 0x1000120a, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x0, 8)) | (unique, 0x1000120a, 8) | (unique, 0x1000057a, 8), (const, 0x0, 8) | inferred |
| 238 | 0x3892b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000283c, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000283c, 8), (const, 0x1, 8) | inferred |
| 239 | 0x3892b8 | (unique, 0x1000283c, 8) = ptrsub((unique, 0x1000120a, 8), (const, 0x0, 4)) | (unique, 0x1000283c, 8) | (unique, 0x1000120a, 8), (const, 0x0, 4) | inferred |
| 240 | 0x3892c0 | (unique, 0x100011d2, 8) = (unique, 0x100004b8, 8) + (const, 0x2, 8) | (unique, 0x100011d2, 8) | (unique, 0x100004b8, 8), (const, 0x2, 8) | exact |
| 241 | 0x3892c0 | (unique, 0x100011da, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x100011da, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 242 | 0x3892c0 | (unique, 0x23700, 8) = ptradd((unique, 0x10002844, 8), (unique, 0x100011d2, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10002844, 8), (unique, 0x100011d2, 8), (const, 0x1, 8) | inferred |
| 243 | 0x3892c0 | (unique, 0x10002844, 8) = ptrsub((unique, 0x100011da, 8), (const, 0x0, 4)) | (unique, 0x10002844, 8) | (unique, 0x100011da, 8), (const, 0x0, 4) | inferred |
| 244 | 0x3892c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 245 | 0x3892c8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 246 | 0x3892c8 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 247 | 0x3892c8 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 248 | 0x3892c8 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 249 | 0x3892cc | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 250 | 0x3892d0 | (unique, 0x1000284c, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0x1000284c, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 251 | 0x3892d0 | *((unique, 0x10001a42, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10001a42, 8), (unique, 0x4a100, 1) | exact |
| 252 | 0x3892d0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x193, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x193, 4) | inferred |
| 253 | 0x3892d0 | (unique, 0x10001a42, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10001a42, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 254 | 0x3892d0 | (unique, 0xcb00, 8) = cast((unique, 0x1000284c, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000284c, 8) | inferred |
| 255 | 0x3892d4 | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 256 | 0x3892d4 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 257 | 0x3892d8 | *((register, 0x4048, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4d400, 1) | exact |
| 258 | 0x3892d8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x199, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x199, 4) | inferred |
| 259 | 0x3892dc | (unique, 0xcb00, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 260 | 0x3892dc | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 261 | 0x3892e0 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 262 | 0x3892e0 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 263 | 0x3892e0 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19f, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19f, 4) | inferred |
| 264 | 0x3892e4 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 265 | 0x3892e8 | (unique, 0xbc00, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 266 | 0x3892e8 | *((unique, 0xbc00, 8)) = (unique, 0x4d400, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4d400, 1) | exact |
| 267 | 0x3892e8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1a9, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1a9, 4) | inferred |
| 268 | 0x3892ec | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 269 | 0x3892f0 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 270 | 0x3892f0 | if ((unique, 0x31400, 1)) goto (ram, 0x3892c8, 1) |  | (ram, 0x3892c8, 1), (unique, 0x31400, 1) | inferred |
| 271 | 0x3892fc | (unique, 0x24300, 4) = int_and((register, 0x40c8, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x40c8, 4), (const, 0xf, 4) | inferred |
| 272 | 0x3892fc | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 273 | 0x389300 | (unique, 0x7e200, 4) = int_and((register, 0x40c8, 4), (const, 0xf, 4)) | (unique, 0x7e200, 4) | (register, 0x40c8, 4), (const, 0xf, 4) | inferred |
| 274 | 0x389300 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 275 | 0x389308 | (unique, 0x3b500, 8) = copy((const, 0x10, 8)) | (unique, 0x3b500, 8) | (const, 0x10, 8) | inferred |
| 276 | 0x389308 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 277 | 0x389308 | (unique, 0x3b500, 8) = phi((unique, 0x10001e6a, 8), (unique, 0x10001e72, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001e6a, 8), (unique, 0x10001e72, 8) | inferred |
| 278 | 0x389308 | (unique, 0x10001e6a, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10001e6a, 8) | (unique, 0x3b500, 8) | inferred |
| 279 | 0x389308 | (unique, 0x10001e72, 8) = copy((register, 0x4048, 8)) | (unique, 0x10001e72, 8) | (register, 0x4048, 8) | inferred |
| 280 | 0x38930c | (register, 0x4048, 8) = (register, 0x4040, 8) - (unique, 0x3b500, 8) | (register, 0x4048, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 281 | 0x389310 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 282 | 0x389310 | if ((unique, 0x31600, 1)) goto (ram, 0x3893a4, 1) |  | (ram, 0x3893a4, 1), (unique, 0x31600, 1) | inferred |
| 283 | 0x389314 | (register, 0x4058, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 284 | 0x389318 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 285 | 0x389320 | (unique, 0x100011f2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb97, 8)) | (unique, 0x100011f2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb97, 8) | inferred |
| 286 | 0x389320 | (unique, 0x10001f00, 8) = ptradd((unique, 0x100011f2, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x10001f00, 8) | (unique, 0x100011f2, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 287 | 0x389320 | (register, 0x4068, 8) = cast((unique, 0x10001f00, 8)) | (register, 0x4068, 8) | (unique, 0x10001f00, 8) | inferred |
| 288 | 0x389324 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (register, 0x4068, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (register, 0x4068, 8) | inferred |
| 289 | 0x389328 | if ((register, 0x105, 1)) goto (ram, 0x389374, 1) |  | (ram, 0x389374, 1), (register, 0x105, 1) | inferred |
| 290 | 0x38932c | (unique, 0x10001f08, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x10001f08, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 291 | 0x38932c | (unique, 0x24100, 8) = cast((unique, 0x10001f08, 8)) | (unique, 0x24100, 8) | (unique, 0x10001f08, 8) | inferred |
| 292 | 0x389330 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (unique, 0x24100, 8) | inferred |
| 293 | 0x389334 | if ((register, 0x105, 1)) goto (ram, 0x389374, 1) |  | (ram, 0x389374, 1), (register, 0x105, 1) | inferred |
| 294 | 0x389338 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 295 | 0x38933c | branch((ram, 0x3893a4, 1)) |  | (ram, 0x3893a4, 1) | inferred |
| 296 | 0x389340 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffb98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffb98, 8) | inferred |
| 297 | 0x38934c | (unique, 0x10001e82, 8) = copy((register, 0x4048, 8)) | (unique, 0x10001e82, 8) | (register, 0x4048, 8) | inferred |
| 298 | 0x38934c | (unique, 0x10001e92, 8) = copy((register, 0x4048, 8)) | (unique, 0x10001e92, 8) | (register, 0x4048, 8) | inferred |
| 299 | 0x389350 | (register, 0x5080, 1) = *((const, 0x1b1, 4)) | (register, 0x5080, 1) | (const, 0x1b1, 4), (unique, 0x1000121a, 8) | exact |
| 300 | 0x389350 | (register, 0x50a0, 1) = *((const, 0x1b1, 4)) | (register, 0x50a0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 301 | 0x389350 | (register, 0x50c0, 1) = *((const, 0x1b1, 4)) | (register, 0x50c0, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 302 | 0x389350 | (register, 0x5081, 1) = *((const, 0x1b1, 4)) | (register, 0x5081, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 303 | 0x389350 | (register, 0x50a1, 1) = *((const, 0x1b1, 4)) | (register, 0x50a1, 1) | (const, 0x1b1, 4), (unique, 0x1000123a, 8) | exact |
| 304 | 0x389350 | (unique, 0x100023e4, 8) = (unique, 0x100023dc, 8) + (const, 0x5, 8) | (unique, 0x100023e4, 8) | (unique, 0x100023dc, 8), (const, 0x5, 8) | exact |
| 305 | 0x389350 | (register, 0x50c1, 1) = *((const, 0x1b1, 4)) | (register, 0x50c1, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 306 | 0x389350 | (unique, 0x100023f4, 8) = (unique, 0x100023ec, 8) + (const, 0x6, 8) | (unique, 0x100023f4, 8) | (unique, 0x100023ec, 8), (const, 0x6, 8) | exact |
| 307 | 0x389350 | (register, 0x5082, 1) = *((const, 0x1b1, 4)) | (register, 0x5082, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 308 | 0x389350 | (unique, 0x10002404, 8) = (unique, 0x100023fc, 8) + (const, 0x7, 8) | (unique, 0x10002404, 8) | (unique, 0x100023fc, 8), (const, 0x7, 8) | exact |
| 309 | 0x389350 | (register, 0x50a2, 1) = *((const, 0x1b1, 4)) | (register, 0x50a2, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 310 | 0x389350 | (register, 0x50c2, 1) = *((const, 0x1b1, 4)) | (register, 0x50c2, 1) | (const, 0x1b1, 4), (unique, 0x10001242, 8) | exact |
| 311 | 0x389350 | (unique, 0x1000241c, 8) = (unique, 0x10002414, 8) + (const, 0x9, 8) | (unique, 0x1000241c, 8) | (unique, 0x10002414, 8), (const, 0x9, 8) | exact |
| 312 | 0x389350 | (register, 0x5083, 1) = *((const, 0x1b1, 4)) | (register, 0x5083, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 313 | 0x389350 | (unique, 0x1000242c, 8) = (unique, 0x10002424, 8) + (const, 0xa, 8) | (unique, 0x1000242c, 8) | (unique, 0x10002424, 8), (const, 0xa, 8) | exact |
| 314 | 0x389350 | (register, 0x50a3, 1) = *((const, 0x1b1, 4)) | (register, 0x50a3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 315 | 0x389350 | (unique, 0x1000243c, 8) = (unique, 0x10002434, 8) + (const, 0xb, 8) | (unique, 0x1000243c, 8) | (unique, 0x10002434, 8), (const, 0xb, 8) | exact |
| 316 | 0x389350 | (register, 0x50c3, 1) = *((const, 0x1b1, 4)) | (register, 0x50c3, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 317 | 0x389350 | (register, 0x5084, 1) = *((const, 0x1b1, 4)) | (register, 0x5084, 1) | (const, 0x1b1, 4), (unique, 0x1000124a, 8) | exact |
| 318 | 0x389350 | (unique, 0x10002454, 8) = (unique, 0x1000244c, 8) + (const, 0xd, 8) | (unique, 0x10002454, 8) | (unique, 0x1000244c, 8), (const, 0xd, 8) | exact |
| 319 | 0x389350 | (register, 0x50a4, 1) = *((const, 0x1b1, 4)) | (register, 0x50a4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 320 | 0x389350 | (unique, 0x10002464, 8) = (unique, 0x1000245c, 8) + (const, 0xe, 8) | (unique, 0x10002464, 8) | (unique, 0x1000245c, 8), (const, 0xe, 8) | exact |
| 321 | 0x389350 | (register, 0x50c4, 1) = *((const, 0x1b1, 4)) | (register, 0x50c4, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 322 | 0x389350 | (unique, 0x10002474, 8) = (unique, 0x1000246c, 8) + (const, 0xf, 8) | (unique, 0x10002474, 8) | (unique, 0x1000246c, 8), (const, 0xf, 8) | exact |
| 323 | 0x389350 | (register, 0x5085, 1) = *((const, 0x1b1, 4)) | (register, 0x5085, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 324 | 0x389350 | (register, 0x50a5, 1) = *((const, 0x1b1, 4)) | (register, 0x50a5, 1) | (const, 0x1b1, 4), (unique, 0x10001252, 8) | exact |
| 325 | 0x389350 | (unique, 0x1000248c, 8) = (unique, 0x10002484, 8) + (const, 0x11, 8) | (unique, 0x1000248c, 8) | (unique, 0x10002484, 8), (const, 0x11, 8) | exact |
| 326 | 0x389350 | (register, 0x50c5, 1) = *((const, 0x1b1, 4)) | (register, 0x50c5, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 327 | 0x389350 | (unique, 0x1000249c, 8) = (unique, 0x10002494, 8) + (const, 0x12, 8) | (unique, 0x1000249c, 8) | (unique, 0x10002494, 8), (const, 0x12, 8) | exact |
| 328 | 0x389350 | (register, 0x5086, 1) = *((const, 0x1b1, 4)) | (register, 0x5086, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 329 | 0x389350 | (unique, 0x100024ac, 8) = (unique, 0x100024a4, 8) + (const, 0x13, 8) | (unique, 0x100024ac, 8) | (unique, 0x100024a4, 8), (const, 0x13, 8) | exact |
| 330 | 0x389350 | (register, 0x50a6, 1) = *((const, 0x1b1, 4)) | (register, 0x50a6, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 331 | 0x389350 | (register, 0x50c6, 1) = *((const, 0x1b1, 4)) | (register, 0x50c6, 1) | (const, 0x1b1, 4), (unique, 0x1000125a, 8) | exact |
| 332 | 0x389350 | (unique, 0x100024c4, 8) = (unique, 0x100024bc, 8) + (const, 0x15, 8) | (unique, 0x100024c4, 8) | (unique, 0x100024bc, 8), (const, 0x15, 8) | exact |
| 333 | 0x389350 | (register, 0x5087, 1) = *((const, 0x1b1, 4)) | (register, 0x5087, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 334 | 0x389350 | (unique, 0x100024d4, 8) = (unique, 0x100024cc, 8) + (const, 0x16, 8) | (unique, 0x100024d4, 8) | (unique, 0x100024cc, 8), (const, 0x16, 8) | exact |
| 335 | 0x389350 | (register, 0x50a7, 1) = *((const, 0x1b1, 4)) | (register, 0x50a7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 336 | 0x389350 | (unique, 0x100024e4, 8) = (unique, 0x100024dc, 8) + (const, 0x17, 8) | (unique, 0x100024e4, 8) | (unique, 0x100024dc, 8), (const, 0x17, 8) | exact |
| 337 | 0x389350 | (register, 0x50c7, 1) = *((const, 0x1b1, 4)) | (register, 0x50c7, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 338 | 0x389350 | (register, 0x5088, 1) = *((const, 0x1b1, 4)) | (register, 0x5088, 1) | (const, 0x1b1, 4), (unique, 0x10001262, 8) | exact |
| 339 | 0x389350 | (unique, 0x100024fc, 8) = (unique, 0x100024f4, 8) + (const, 0x19, 8) | (unique, 0x100024fc, 8) | (unique, 0x100024f4, 8), (const, 0x19, 8) | exact |
| 340 | 0x389350 | (register, 0x50a8, 1) = *((const, 0x1b1, 4)) | (register, 0x50a8, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 341 | 0x389350 | (unique, 0x1000250c, 8) = (unique, 0x10002504, 8) + (const, 0x1a, 8) | (unique, 0x1000250c, 8) | (unique, 0x10002504, 8), (const, 0x1a, 8) | exact |
| 342 | 0x389350 | (register, 0x50c8, 1) = *((const, 0x1b1, 4)) | (register, 0x50c8, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 343 | 0x389350 | (unique, 0x1000251c, 8) = (unique, 0x10002514, 8) + (const, 0x1b, 8) | (unique, 0x1000251c, 8) | (unique, 0x10002514, 8), (const, 0x1b, 8) | exact |
| 344 | 0x389350 | (register, 0x5089, 1) = *((const, 0x1b1, 4)) | (register, 0x5089, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 345 | 0x389350 | (register, 0x50a9, 1) = *((const, 0x1b1, 4)) | (register, 0x50a9, 1) | (const, 0x1b1, 4), (unique, 0x1000126a, 8) | exact |
| 346 | 0x389350 | (unique, 0x10002534, 8) = (unique, 0x1000252c, 8) + (const, 0x1d, 8) | (unique, 0x10002534, 8) | (unique, 0x1000252c, 8), (const, 0x1d, 8) | exact |
| 347 | 0x389350 | (register, 0x50c9, 1) = *((const, 0x1b1, 4)) | (register, 0x50c9, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 348 | 0x389350 | (unique, 0x10002544, 8) = (unique, 0x1000253c, 8) + (const, 0x1e, 8) | (unique, 0x10002544, 8) | (unique, 0x1000253c, 8), (const, 0x1e, 8) | exact |
| 349 | 0x389350 | (register, 0x508a, 1) = *((const, 0x1b1, 4)) | (register, 0x508a, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 350 | 0x389350 | (unique, 0x10002554, 8) = (unique, 0x1000254c, 8) + (const, 0x1f, 8) | (unique, 0x10002554, 8) | (unique, 0x1000254c, 8), (const, 0x1f, 8) | exact |
| 351 | 0x389350 | (register, 0x50aa, 1) = *((const, 0x1b1, 4)) | (register, 0x50aa, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 352 | 0x389350 | (register, 0x50ca, 1) = *((const, 0x1b1, 4)) | (register, 0x50ca, 1) | (const, 0x1b1, 4), (unique, 0x10001272, 8) | exact |
| 353 | 0x389350 | (unique, 0x1000256c, 8) = (unique, 0x10002564, 8) + (const, 0x21, 8) | (unique, 0x1000256c, 8) | (unique, 0x10002564, 8), (const, 0x21, 8) | exact |
| 354 | 0x389350 | (register, 0x508b, 1) = *((const, 0x1b1, 4)) | (register, 0x508b, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 355 | 0x389350 | (unique, 0x1000257c, 8) = (unique, 0x10002574, 8) + (const, 0x22, 8) | (unique, 0x1000257c, 8) | (unique, 0x10002574, 8), (const, 0x22, 8) | exact |
| 356 | 0x389350 | (register, 0x50ab, 1) = *((const, 0x1b1, 4)) | (register, 0x50ab, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 357 | 0x389350 | (unique, 0x1000258c, 8) = (unique, 0x10002584, 8) + (const, 0x23, 8) | (unique, 0x1000258c, 8) | (unique, 0x10002584, 8), (const, 0x23, 8) | exact |
| 358 | 0x389350 | (register, 0x50cb, 1) = *((const, 0x1b1, 4)) | (register, 0x50cb, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 359 | 0x389350 | (register, 0x508c, 1) = *((const, 0x1b1, 4)) | (register, 0x508c, 1) | (const, 0x1b1, 4), (unique, 0x1000127a, 8) | exact |
| 360 | 0x389350 | (unique, 0x100025a4, 8) = (unique, 0x1000259c, 8) + (const, 0x25, 8) | (unique, 0x100025a4, 8) | (unique, 0x1000259c, 8), (const, 0x25, 8) | exact |
| 361 | 0x389350 | (register, 0x50ac, 1) = *((const, 0x1b1, 4)) | (register, 0x50ac, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 362 | 0x389350 | (unique, 0x100025b4, 8) = (unique, 0x100025ac, 8) + (const, 0x26, 8) | (unique, 0x100025b4, 8) | (unique, 0x100025ac, 8), (const, 0x26, 8) | exact |
| 363 | 0x389350 | (register, 0x50cc, 1) = *((const, 0x1b1, 4)) | (register, 0x50cc, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 364 | 0x389350 | (unique, 0x100025c4, 8) = (unique, 0x100025bc, 8) + (const, 0x27, 8) | (unique, 0x100025c4, 8) | (unique, 0x100025bc, 8), (const, 0x27, 8) | exact |
| 365 | 0x389350 | (register, 0x508d, 1) = *((const, 0x1b1, 4)) | (register, 0x508d, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 366 | 0x389350 | (register, 0x50ad, 1) = *((const, 0x1b1, 4)) | (register, 0x50ad, 1) | (const, 0x1b1, 4), (unique, 0x10001282, 8) | exact |
| 367 | 0x389350 | (unique, 0x100025dc, 8) = (unique, 0x100025d4, 8) + (const, 0x29, 8) | (unique, 0x100025dc, 8) | (unique, 0x100025d4, 8), (const, 0x29, 8) | exact |
| 368 | 0x389350 | (register, 0x50cd, 1) = *((const, 0x1b1, 4)) | (register, 0x50cd, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 369 | 0x389350 | (unique, 0x100025ec, 8) = (unique, 0x100025e4, 8) + (const, 0x2a, 8) | (unique, 0x100025ec, 8) | (unique, 0x100025e4, 8), (const, 0x2a, 8) | exact |
| 370 | 0x389350 | (register, 0x508e, 1) = *((const, 0x1b1, 4)) | (register, 0x508e, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 371 | 0x389350 | (unique, 0x100025fc, 8) = (unique, 0x100025f4, 8) + (const, 0x2b, 8) | (unique, 0x100025fc, 8) | (unique, 0x100025f4, 8), (const, 0x2b, 8) | exact |
| 372 | 0x389350 | (register, 0x50ae, 1) = *((const, 0x1b1, 4)) | (register, 0x50ae, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 373 | 0x389350 | (register, 0x50ce, 1) = *((const, 0x1b1, 4)) | (register, 0x50ce, 1) | (const, 0x1b1, 4), (unique, 0x1000128a, 8) | exact |
| 374 | 0x389350 | (unique, 0x10002614, 8) = (unique, 0x1000260c, 8) + (const, 0x2d, 8) | (unique, 0x10002614, 8) | (unique, 0x1000260c, 8), (const, 0x2d, 8) | exact |
| 375 | 0x389350 | (register, 0x508f, 1) = *((const, 0x1b1, 4)) | (register, 0x508f, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 376 | 0x389350 | (unique, 0x10002624, 8) = (unique, 0x1000261c, 8) + (const, 0x2e, 8) | (unique, 0x10002624, 8) | (unique, 0x1000261c, 8), (const, 0x2e, 8) | exact |
| 377 | 0x389350 | (register, 0x50af, 1) = *((const, 0x1b1, 4)) | (register, 0x50af, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 378 | 0x389350 | (unique, 0x10002634, 8) = (unique, 0x1000262c, 8) + (const, 0x2f, 8) | (unique, 0x10002634, 8) | (unique, 0x1000262c, 8), (const, 0x2f, 8) | exact |
| 379 | 0x389350 | (register, 0x50cf, 1) = *((const, 0x1b1, 4)) | (register, 0x50cf, 1) | (const, 0x1b1, 4), (register, 0x3104, 8) | exact |
| 380 | 0x389350 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (register, 0x3104, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x3104, 8) | inferred |
| 381 | 0x389350 | (register, 0x4060, 8) = phi((unique, 0x10001e82, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x10001e82, 8), (register, 0x4060, 8) | inferred |
| 382 | 0x389350 | (register, 0x4068, 8) = phi((unique, 0x10001e92, 8), (register, 0x3104, 8)) | (register, 0x4068, 8) | (unique, 0x10001e92, 8), (register, 0x3104, 8) | inferred |
| 383 | 0x389350 | (ram, 0x99a358, 8) = phi((ram, 0x99a358, 8), (ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (ram, 0x99a358, 8) | inferred |
| 384 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 385 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 386 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 387 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 388 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 389 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x6, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 390 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x7, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x7, 8), (const, 0x4, 8) | inferred |
| 391 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x4, 8) | inferred |
| 392 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0x9, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0x9, 8), (const, 0x4, 8) | inferred |
| 393 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xa, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 394 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xb, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xb, 8), (const, 0x4, 8) | inferred |
| 395 | 0x389350 | (register, 0x3104, 8) = ptradd((register, 0x4058, 8), (const, 0xc, 8), (const, 0x4, 8)) | (register, 0x3104, 8) | (register, 0x4058, 8), (const, 0xc, 8), (const, 0x4, 8) | inferred |
| 396 | 0x389350 | (unique, 0x1000121a, 8) = ptrsub((unique, 0x100023b4, 8), (const, 0x0, 8)) | (unique, 0x1000121a, 8) | (unique, 0x100023b4, 8), (const, 0x0, 8) | inferred |
| 397 | 0x389350 | (register, 0x3104, 8) = ptrsub((unique, 0x100023bc, 8), (const, 0x1, 8)) | (register, 0x3104, 8) | (unique, 0x100023bc, 8), (const, 0x1, 8) | inferred |
| 398 | 0x389350 | (register, 0x3104, 8) = ptrsub((unique, 0x100023c4, 8), (const, 0x2, 8)) | (register, 0x3104, 8) | (unique, 0x100023c4, 8), (const, 0x2, 8) | inferred |
| 399 | 0x389350 | (register, 0x3104, 8) = ptrsub((unique, 0x100023cc, 8), (const, 0x3, 8)) | (register, 0x3104, 8) | (unique, 0x100023cc, 8), (const, 0x3, 8) | inferred |
| 400 | 0x389350 | (unique, 0x1000123a, 8) = ptrsub((unique, 0x100023d4, 8), (const, 0x0, 8)) | (unique, 0x1000123a, 8) | (unique, 0x100023d4, 8), (const, 0x0, 8) | inferred |
| 401 | 0x389350 | (unique, 0x10001242, 8) = ptrsub((unique, 0x1000240c, 8), (const, 0x0, 8)) | (unique, 0x10001242, 8) | (unique, 0x1000240c, 8), (const, 0x0, 8) | inferred |
| 402 | 0x389350 | (unique, 0x1000124a, 8) = ptrsub((unique, 0x10002444, 8), (const, 0x0, 8)) | (unique, 0x1000124a, 8) | (unique, 0x10002444, 8), (const, 0x0, 8) | inferred |
| 403 | 0x389350 | (unique, 0x10001252, 8) = ptrsub((unique, 0x1000247c, 8), (const, 0x0, 8)) | (unique, 0x10001252, 8) | (unique, 0x1000247c, 8), (const, 0x0, 8) | inferred |
| 404 | 0x389350 | (unique, 0x1000125a, 8) = ptrsub((unique, 0x100024b4, 8), (const, 0x0, 8)) | (unique, 0x1000125a, 8) | (unique, 0x100024b4, 8), (const, 0x0, 8) | inferred |
| 405 | 0x389350 | (unique, 0x10001262, 8) = ptrsub((unique, 0x100024ec, 8), (const, 0x0, 8)) | (unique, 0x10001262, 8) | (unique, 0x100024ec, 8), (const, 0x0, 8) | inferred |
| 406 | 0x389350 | (unique, 0x1000126a, 8) = ptrsub((unique, 0x10002524, 8), (const, 0x0, 8)) | (unique, 0x1000126a, 8) | (unique, 0x10002524, 8), (const, 0x0, 8) | inferred |
| 407 | 0x389350 | (unique, 0x10001272, 8) = ptrsub((unique, 0x1000255c, 8), (const, 0x0, 8)) | (unique, 0x10001272, 8) | (unique, 0x1000255c, 8), (const, 0x0, 8) | inferred |
| 408 | 0x389350 | (unique, 0x1000127a, 8) = ptrsub((unique, 0x10002594, 8), (const, 0x0, 8)) | (unique, 0x1000127a, 8) | (unique, 0x10002594, 8), (const, 0x0, 8) | inferred |
| 409 | 0x389350 | (unique, 0x10001282, 8) = ptrsub((unique, 0x100025cc, 8), (const, 0x0, 8)) | (unique, 0x10001282, 8) | (unique, 0x100025cc, 8), (const, 0x0, 8) | inferred |
| 410 | 0x389350 | (unique, 0x1000128a, 8) = ptrsub((unique, 0x10002604, 8), (const, 0x0, 8)) | (unique, 0x1000128a, 8) | (unique, 0x10002604, 8), (const, 0x0, 8) | inferred |
| 411 | 0x389350 | (unique, 0x100023b4, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x100023b4, 8) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 412 | 0x389350 | (unique, 0x100023bc, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x100023bc, 8) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 413 | 0x389350 | (unique, 0x100023c4, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x100023c4, 8) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 414 | 0x389350 | (unique, 0x100023cc, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 4)) | (unique, 0x100023cc, 8) | (register, 0x4058, 8), (const, 0x0, 4) | inferred |
| 415 | 0x389350 | (unique, 0x100023d4, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x100023d4, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 416 | 0x389350 | (unique, 0x100023dc, 8) = cast((register, 0x4058, 8)) | (unique, 0x100023dc, 8) | (register, 0x4058, 8) | inferred |
| 417 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100023e4, 8)) | (register, 0x3104, 8) | (unique, 0x100023e4, 8) | inferred |
| 418 | 0x389350 | (unique, 0x100023ec, 8) = cast((register, 0x4058, 8)) | (unique, 0x100023ec, 8) | (register, 0x4058, 8) | inferred |
| 419 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100023f4, 8)) | (register, 0x3104, 8) | (unique, 0x100023f4, 8) | inferred |
| 420 | 0x389350 | (unique, 0x100023fc, 8) = cast((register, 0x4058, 8)) | (unique, 0x100023fc, 8) | (register, 0x4058, 8) | inferred |
| 421 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x10002404, 8)) | (register, 0x3104, 8) | (unique, 0x10002404, 8) | inferred |
| 422 | 0x389350 | (unique, 0x1000240c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x1000240c, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 423 | 0x389350 | (unique, 0x10002414, 8) = cast((register, 0x4058, 8)) | (unique, 0x10002414, 8) | (register, 0x4058, 8) | inferred |
| 424 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x1000241c, 8)) | (register, 0x3104, 8) | (unique, 0x1000241c, 8) | inferred |
| 425 | 0x389350 | (unique, 0x10002424, 8) = cast((register, 0x4058, 8)) | (unique, 0x10002424, 8) | (register, 0x4058, 8) | inferred |
| 426 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x1000242c, 8)) | (register, 0x3104, 8) | (unique, 0x1000242c, 8) | inferred |
| 427 | 0x389350 | (unique, 0x10002434, 8) = cast((register, 0x4058, 8)) | (unique, 0x10002434, 8) | (register, 0x4058, 8) | inferred |
| 428 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x1000243c, 8)) | (register, 0x3104, 8) | (unique, 0x1000243c, 8) | inferred |
| 429 | 0x389350 | (unique, 0x10002444, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x10002444, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 430 | 0x389350 | (unique, 0x1000244c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000244c, 8) | (register, 0x4058, 8) | inferred |
| 431 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x10002454, 8)) | (register, 0x3104, 8) | (unique, 0x10002454, 8) | inferred |
| 432 | 0x389350 | (unique, 0x1000245c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000245c, 8) | (register, 0x4058, 8) | inferred |
| 433 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x10002464, 8)) | (register, 0x3104, 8) | (unique, 0x10002464, 8) | inferred |
| 434 | 0x389350 | (unique, 0x1000246c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000246c, 8) | (register, 0x4058, 8) | inferred |
| 435 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x10002474, 8)) | (register, 0x3104, 8) | (unique, 0x10002474, 8) | inferred |
| 436 | 0x389350 | (unique, 0x1000247c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x1000247c, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 437 | 0x389350 | (unique, 0x10002484, 8) = cast((register, 0x4058, 8)) | (unique, 0x10002484, 8) | (register, 0x4058, 8) | inferred |
| 438 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x1000248c, 8)) | (register, 0x3104, 8) | (unique, 0x1000248c, 8) | inferred |
| 439 | 0x389350 | (unique, 0x10002494, 8) = cast((register, 0x4058, 8)) | (unique, 0x10002494, 8) | (register, 0x4058, 8) | inferred |
| 440 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x1000249c, 8)) | (register, 0x3104, 8) | (unique, 0x1000249c, 8) | inferred |
| 441 | 0x389350 | (unique, 0x100024a4, 8) = cast((register, 0x4058, 8)) | (unique, 0x100024a4, 8) | (register, 0x4058, 8) | inferred |
| 442 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100024ac, 8)) | (register, 0x3104, 8) | (unique, 0x100024ac, 8) | inferred |
| 443 | 0x389350 | (unique, 0x100024b4, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x100024b4, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 444 | 0x389350 | (unique, 0x100024bc, 8) = cast((register, 0x4058, 8)) | (unique, 0x100024bc, 8) | (register, 0x4058, 8) | inferred |
| 445 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100024c4, 8)) | (register, 0x3104, 8) | (unique, 0x100024c4, 8) | inferred |
| 446 | 0x389350 | (unique, 0x100024cc, 8) = cast((register, 0x4058, 8)) | (unique, 0x100024cc, 8) | (register, 0x4058, 8) | inferred |
| 447 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100024d4, 8)) | (register, 0x3104, 8) | (unique, 0x100024d4, 8) | inferred |
| 448 | 0x389350 | (unique, 0x100024dc, 8) = cast((register, 0x4058, 8)) | (unique, 0x100024dc, 8) | (register, 0x4058, 8) | inferred |
| 449 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100024e4, 8)) | (register, 0x3104, 8) | (unique, 0x100024e4, 8) | inferred |
| 450 | 0x389350 | (unique, 0x100024ec, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x100024ec, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 451 | 0x389350 | (unique, 0x100024f4, 8) = cast((register, 0x4058, 8)) | (unique, 0x100024f4, 8) | (register, 0x4058, 8) | inferred |
| 452 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100024fc, 8)) | (register, 0x3104, 8) | (unique, 0x100024fc, 8) | inferred |
| 453 | 0x389350 | (unique, 0x10002504, 8) = cast((register, 0x4058, 8)) | (unique, 0x10002504, 8) | (register, 0x4058, 8) | inferred |
| 454 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x1000250c, 8)) | (register, 0x3104, 8) | (unique, 0x1000250c, 8) | inferred |
| 455 | 0x389350 | (unique, 0x10002514, 8) = cast((register, 0x4058, 8)) | (unique, 0x10002514, 8) | (register, 0x4058, 8) | inferred |
| 456 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x1000251c, 8)) | (register, 0x3104, 8) | (unique, 0x1000251c, 8) | inferred |
| 457 | 0x389350 | (unique, 0x10002524, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x10002524, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 458 | 0x389350 | (unique, 0x1000252c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000252c, 8) | (register, 0x4058, 8) | inferred |
| 459 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x10002534, 8)) | (register, 0x3104, 8) | (unique, 0x10002534, 8) | inferred |
| 460 | 0x389350 | (unique, 0x1000253c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000253c, 8) | (register, 0x4058, 8) | inferred |
| 461 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x10002544, 8)) | (register, 0x3104, 8) | (unique, 0x10002544, 8) | inferred |
| 462 | 0x389350 | (unique, 0x1000254c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000254c, 8) | (register, 0x4058, 8) | inferred |
| 463 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x10002554, 8)) | (register, 0x3104, 8) | (unique, 0x10002554, 8) | inferred |
| 464 | 0x389350 | (unique, 0x1000255c, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x1000255c, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 465 | 0x389350 | (unique, 0x10002564, 8) = cast((register, 0x4058, 8)) | (unique, 0x10002564, 8) | (register, 0x4058, 8) | inferred |
| 466 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x1000256c, 8)) | (register, 0x3104, 8) | (unique, 0x1000256c, 8) | inferred |
| 467 | 0x389350 | (unique, 0x10002574, 8) = cast((register, 0x4058, 8)) | (unique, 0x10002574, 8) | (register, 0x4058, 8) | inferred |
| 468 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x1000257c, 8)) | (register, 0x3104, 8) | (unique, 0x1000257c, 8) | inferred |
| 469 | 0x389350 | (unique, 0x10002584, 8) = cast((register, 0x4058, 8)) | (unique, 0x10002584, 8) | (register, 0x4058, 8) | inferred |
| 470 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x1000258c, 8)) | (register, 0x3104, 8) | (unique, 0x1000258c, 8) | inferred |
| 471 | 0x389350 | (unique, 0x10002594, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x10002594, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 472 | 0x389350 | (unique, 0x1000259c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000259c, 8) | (register, 0x4058, 8) | inferred |
| 473 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100025a4, 8)) | (register, 0x3104, 8) | (unique, 0x100025a4, 8) | inferred |
| 474 | 0x389350 | (unique, 0x100025ac, 8) = cast((register, 0x4058, 8)) | (unique, 0x100025ac, 8) | (register, 0x4058, 8) | inferred |
| 475 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100025b4, 8)) | (register, 0x3104, 8) | (unique, 0x100025b4, 8) | inferred |
| 476 | 0x389350 | (unique, 0x100025bc, 8) = cast((register, 0x4058, 8)) | (unique, 0x100025bc, 8) | (register, 0x4058, 8) | inferred |
| 477 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100025c4, 8)) | (register, 0x3104, 8) | (unique, 0x100025c4, 8) | inferred |
| 478 | 0x389350 | (unique, 0x100025cc, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x100025cc, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 479 | 0x389350 | (unique, 0x100025d4, 8) = cast((register, 0x4058, 8)) | (unique, 0x100025d4, 8) | (register, 0x4058, 8) | inferred |
| 480 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100025dc, 8)) | (register, 0x3104, 8) | (unique, 0x100025dc, 8) | inferred |
| 481 | 0x389350 | (unique, 0x100025e4, 8) = cast((register, 0x4058, 8)) | (unique, 0x100025e4, 8) | (register, 0x4058, 8) | inferred |
| 482 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100025ec, 8)) | (register, 0x3104, 8) | (unique, 0x100025ec, 8) | inferred |
| 483 | 0x389350 | (unique, 0x100025f4, 8) = cast((register, 0x4058, 8)) | (unique, 0x100025f4, 8) | (register, 0x4058, 8) | inferred |
| 484 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x100025fc, 8)) | (register, 0x3104, 8) | (unique, 0x100025fc, 8) | inferred |
| 485 | 0x389350 | (unique, 0x10002604, 8) = ptrsub((register, 0x3104, 8), (const, 0x0, 4)) | (unique, 0x10002604, 8) | (register, 0x3104, 8), (const, 0x0, 4) | inferred |
| 486 | 0x389350 | (unique, 0x1000260c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000260c, 8) | (register, 0x4058, 8) | inferred |
| 487 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x10002614, 8)) | (register, 0x3104, 8) | (unique, 0x10002614, 8) | inferred |
| 488 | 0x389350 | (unique, 0x1000261c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000261c, 8) | (register, 0x4058, 8) | inferred |
| 489 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x10002624, 8)) | (register, 0x3104, 8) | (unique, 0x10002624, 8) | inferred |
| 490 | 0x389350 | (unique, 0x1000262c, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000262c, 8) | (register, 0x4058, 8) | inferred |
| 491 | 0x389350 | (register, 0x3104, 8) = cast((unique, 0x10002634, 8)) | (register, 0x3104, 8) | (unique, 0x10002634, 8) | inferred |
| 492 | 0x389354 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffff0, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 493 | 0x389364 | *((unique, 0x10001a4a, 8)) = (register, 0x50c0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001a4a, 8), (register, 0x50c0, 1) | exact |
| 494 | 0x389364 | *((register, 0x3104, 8)) = (register, 0x50a0, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a0, 1) | exact |
| 495 | 0x389364 | *((register, 0x3104, 8)) = (register, 0x5080, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5080, 1) | exact |
| 496 | 0x389364 | *((register, 0x3104, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (const, 0xff, 1) | exact |
| 497 | 0x389364 | *((unique, 0x10001a52, 8)) = (register, 0x50c1, 1) |  | (const, 0x1b1, 4), (unique, 0x10001a52, 8), (register, 0x50c1, 1) | exact |
| 498 | 0x389364 | *((register, 0x3104, 8)) = (register, 0x50a1, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x50a1, 1) | exact |
| 499 | 0x389364 | *((register, 0x3104, 8)) = (register, 0x5081, 1) |  | (const, 0x1b1, 4), (register, 0x3104, 8), (register, 0x5081, 1) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1160 | local_488 | undefined8 | local | 0 | 0 | 0 |
| -1148 | local_47c | undefined4 | local | 0 | 0 | 0 |
| -1144 | local_478 | undefined4 | local | 0 | 0 | 0 |
| -1140 | local_474 | undefined4 | local | 0 | 0 | 0 |
| -1132 | local_46c | undefined2 | local | 0 | 0 | 0 |
| -1128 | local_468 | undefined4 | local | 0 | 0 | 0 |
| -1122 | local_462 | undefined2 | local | 0 | 0 | 0 |
| -1120 | local_460 | undefined4 | local | 0 | 0 | 0 |
| -1116 | local_45c | undefined4 | local | 0 | 0 | 0 |
| -1100 | local_44c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 87 | **Edges:** 142

```mermaid
flowchart TD
    BB0["Block 0\n0x389034\n0x389078"]
    BB1["Block 1\n0x38907c\n0x389090"]
    BB2["Block 2\n0x389094\n0x3890ac"]
    BB3["Block 3\n0x3890b0\n0x3890c8"]
    BB4["Block 4\n0x3890cc\n0x3890e8"]
    BB5["Block 5\n0x3890ec\n0x3890f0"]
    BB6["Block 6\n0x389138\n0x389140"]
    BB7["Block 7\n0x389164\n0x389178"]
    BB8["Block 8\n0x38917c\n0x389188"]
    BB9["Block 9\n0x3890f4\n0x389100"]
    BB10["Block 10\n0x389104\n0x38910c"]
    BB11["Block 11\n0x389110\n0x38911c"]
    BB12["Block 12\n0x389120\n0x389124"]
    BB13["Block 13\n0x389128\n0x38912c"]
    BB14["Block 14\n0x389190\n0x389190"]
    BB15["Block 15\n0x389130\n0x389134"]
    BB16["Block 16\n0x389194\n0x3891a4"]
    BB17["Block 17\n0x3891a8\n0x3891b0"]
    BB18["Block 18\n0x3891b4\n0x3891bc"]
    BB19["Block 19\n0x3891c0\n0x3891c8"]
    BB20["Block 20\n0x389214\n0x389218"]
    BB21["Block 21\n0x389144\n0x389160"]
    BB22["Block 22\n0x38921c\n0x38923c"]
    BB23["Block 23\n0x389240\n0x389244"]
    BB24["Block 24\n0x389248\n0x389250"]
    BB25["Block 25\n0x3892f8\n0x389308"]
    BB26["Block 26\n0x389308\n0x389308"]
    BB27["Block 27\n0x389308\n0x389310"]
    BB28["Block 28\n0x389314\n0x389328"]
    BB29["Block 29\n0x38932c\n0x389334"]
    BB30["Block 30\n0x389374\n0x389380"]
    BB31["Block 31\n0x389384\n0x38939c"]
    BB32["Block 32\n0x3893a0\n0x3893a0"]
    BB33["Block 33\n0x389338\n0x38933c"]
    BB34["Block 34\n0x389254\n0x38925c"]
    BB35["Block 35\n0x3893a4\n0x3893c0"]
    BB36["Block 36\n0x3893c4\n0x3893ec"]
    BB37["Block 37\n0x3891cc\n0x3891f0"]
    BB38["Block 38\n0x3891f4\n0x3891f8"]
    BB39["Block 39\n0x3891fc\n0x389204"]
    BB40["Block 40\n0x389268\n0x389274"]
    BB41["Block 41\n0x389278\n0x38928c"]
    BB42["Block 42\n0x389290\n0x389298"]
    BB43["Block 43\n0x389340\n0x38934c"]
    BB44["Block 44\n0x389350\n0x389368"]
    BB45["Block 45\n0x38936c\n0x38936c"]
    BB46["Block 46\n0x38929c\n0x3892a0"]
    BB47["Block 47\n0x389208\n0x389210"]
    BB48["Block 48\n0x3892a8\n0x3892c4"]
    BB49["Block 49\n0x3892c8\n0x3892f0"]
    BB50["Block 50\n0x3893f0\n0x3893f4"]
    BB51["Block 51\n0x3893f8\n0x389404"]
    BB52["Block 52\n0x389408\n0x389424"]
    BB53["Block 53\n0x389424\n0x389424"]
    BB54["Block 54\n0x389424\n0x389444"]
    BB55["Block 55\n0x389448\n0x38944c"]
    BB56["Block 56\n0x389450\n0x389450"]
    BB57["Block 57\n0x389570\n0x389574"]
    BB58["Block 58\n0x389578\n0x389584"]
    BB59["Block 59\n0x389588\n0x38959c"]
    BB60["Block 60\n0x3895a0\n0x3895c4"]
    BB61["Block 61\n0x389454\n0x389458"]
    BB62["Block 62\n0x3895e8\n0x389600"]
    BB63["Block 63\n0x38945c\n0x389460"]
    BB64["Block 64\n0x389464\n0x389464"]
    BB65["Block 65\n0x389468\n0x38947c"]
    BB66["Block 66\n0x389480\n0x389480"]
    BB67["Block 67\n0x389484\n0x389488"]
    BB68["Block 68\n0x3894a4\n0x3894ac"]
    BB69["Block 69\n0x389508\n0x38950c"]
    BB70["Block 70\n0x389510\n0x389518"]
    BB71["Block 71\n0x38951c\n0x389540"]
    BB72["Block 72\n0x3894b0\n0x3894c4"]
    BB73["Block 73\n0x3894c8\n0x3894d0"]
    BB74["Block 74\n0x3894d4\n0x3894e8"]
    BB75["Block 75\n0x38948c\n0x3894a0"]
    BB76["Block 76\n0x3894ec\n0x389500"]
    BB77["Block 77\n0x389604\n0x389610"]
    BB78["Block 78\n0x3895c8\n0x3895d4"]
    BB79["Block 79\n0x3895d8\n0x3895e4"]
    BB80["Block 80\n0x389548\n0x38956c"]
    BB81["Block 81\n0x389614\n0x389618"]
    BB82["Block 82\n0x38961c\n0x389624"]
    BB83["Block 83\n0x389628\n0x389628"]
    BB84["Block 84\n0x38962c\n0x389638"]
    BB85["Block 85\n0x38963c\n0x38965c"]
    BB86["Block 86\n0x389660\n0x389660"]
    BB0 -->|"branch false"| BB83
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB82
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB82
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB82
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB82
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB79
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB81
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB51
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB37
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB82
    BB22 -->|"branch false"| BB82
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB50
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB34
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB33
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB50
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB50
    BB36 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB82
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB50
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB47
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB46
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB48
    BB45 -->|"branch true"| BB50
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB49
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB81
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB80
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB78
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB77
    BB60 -->|"branch false"| BB78
    BB60 -->|"branch true"| BB59
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB77
    BB63 -->|"branch false"| BB78
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB77
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB75
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB77
    BB71 -->|"branch false"| BB65
    BB71 -->|"branch true"| BB78
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB77
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB77
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB67
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB81
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB84
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB86
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x389034 | 0x389078 | 0 | 2 |
| 1 | 0x38907c | 0x389090 | 1 | 2 |
| 2 | 0x389094 | 0x3890ac | 1 | 2 |
| 3 | 0x3890b0 | 0x3890c8 | 1 | 2 |
| 4 | 0x3890cc | 0x3890e8 | 1 | 2 |
| 5 | 0x3890ec | 0x3890f0 | 1 | 2 |
| 6 | 0x389138 | 0x389140 | 1 | 2 |
| 7 | 0x389164 | 0x389178 | 1 | 2 |
| 8 | 0x38917c | 0x389188 | 1 | 2 |
| 9 | 0x3890f4 | 0x389100 | 1 | 1 |
| 10 | 0x389104 | 0x38910c | 3 | 1 |
| 11 | 0x389110 | 0x38911c | 2 | 2 |
| 12 | 0x389120 | 0x389124 | 1 | 2 |
| 13 | 0x389128 | 0x38912c | 1 | 2 |
| 14 | 0x389190 | 0x389190 | 1 | 1 |
| 15 | 0x389130 | 0x389134 | 1 | 1 |
| 16 | 0x389194 | 0x3891a4 | 4 | 2 |
| 17 | 0x3891a8 | 0x3891b0 | 1 | 2 |
| 18 | 0x3891b4 | 0x3891bc | 1 | 2 |
| 19 | 0x3891c0 | 0x3891c8 | 1 | 2 |
| 20 | 0x389214 | 0x389218 | 1 | 2 |
| 21 | 0x389144 | 0x389160 | 2 | 1 |
| 22 | 0x38921c | 0x38923c | 1 | 2 |
| 23 | 0x389240 | 0x389244 | 1 | 2 |
| 24 | 0x389248 | 0x389250 | 1 | 2 |
| 25 | 0x3892f8 | 0x389308 | 1 | 2 |
| 26 | 0x389308 | 0x389308 | 1 | 1 |
| 27 | 0x389308 | 0x389310 | 2 | 2 |
| 28 | 0x389314 | 0x389328 | 1 | 2 |
| 29 | 0x38932c | 0x389334 | 1 | 2 |
| 30 | 0x389374 | 0x389380 | 2 | 1 |
| 31 | 0x389384 | 0x38939c | 2 | 2 |
| 32 | 0x3893a0 | 0x3893a0 | 1 | 2 |
| 33 | 0x389338 | 0x38933c | 1 | 1 |
| 34 | 0x389254 | 0x38925c | 1 | 1 |
| 35 | 0x3893a4 | 0x3893c0 | 4 | 1 |
| 36 | 0x3893c4 | 0x3893ec | 2 | 2 |
| 37 | 0x3891cc | 0x3891f0 | 1 | 2 |
| 38 | 0x3891f4 | 0x3891f8 | 1 | 2 |
| 39 | 0x3891fc | 0x389204 | 1 | 2 |
| 40 | 0x389268 | 0x389274 | 1 | 2 |
| 41 | 0x389278 | 0x38928c | 1 | 2 |
| 42 | 0x389290 | 0x389298 | 1 | 2 |
| 43 | 0x389340 | 0x38934c | 2 | 1 |
| 44 | 0x389350 | 0x389368 | 2 | 2 |
| 45 | 0x38936c | 0x38936c | 1 | 2 |
| 46 | 0x38929c | 0x3892a0 | 1 | 1 |
| 47 | 0x389208 | 0x389210 | 1 | 1 |
| 48 | 0x3892a8 | 0x3892c4 | 4 | 1 |
| 49 | 0x3892c8 | 0x3892f0 | 2 | 2 |
| 50 | 0x3893f0 | 0x3893f4 | 6 | 1 |
| 51 | 0x3893f8 | 0x389404 | 2 | 2 |
| 52 | 0x389408 | 0x389424 | 1 | 2 |
| 53 | 0x389424 | 0x389424 | 1 | 1 |
| 54 | 0x389424 | 0x389444 | 2 | 2 |
| 55 | 0x389448 | 0x38944c | 1 | 2 |
| 56 | 0x389450 | 0x389450 | 1 | 2 |
| 57 | 0x389570 | 0x389574 | 2 | 2 |
| 58 | 0x389578 | 0x389584 | 1 | 1 |
| 59 | 0x389588 | 0x38959c | 2 | 2 |
| 60 | 0x3895a0 | 0x3895c4 | 1 | 2 |
| 61 | 0x389454 | 0x389458 | 1 | 2 |
| 62 | 0x3895e8 | 0x389600 | 1 | 1 |
| 63 | 0x38945c | 0x389460 | 1 | 2 |
| 64 | 0x389464 | 0x389464 | 1 | 1 |
| 65 | 0x389468 | 0x38947c | 2 | 2 |
| 66 | 0x389480 | 0x389480 | 1 | 1 |
| 67 | 0x389484 | 0x389488 | 2 | 2 |
| 68 | 0x3894a4 | 0x3894ac | 1 | 2 |
| 69 | 0x389508 | 0x38950c | 1 | 2 |
| 70 | 0x389510 | 0x389518 | 1 | 2 |
| 71 | 0x38951c | 0x389540 | 2 | 2 |
| 72 | 0x3894b0 | 0x3894c4 | 1 | 2 |
| 73 | 0x3894c8 | 0x3894d0 | 1 | 2 |
| 74 | 0x3894d4 | 0x3894e8 | 1 | 2 |
| 75 | 0x38948c | 0x3894a0 | 1 | 1 |
| 76 | 0x3894ec | 0x389500 | 3 | 2 |
| 77 | 0x389604 | 0x389610 | 7 | 1 |
| 78 | 0x3895c8 | 0x3895d4 | 4 | 1 |
| 79 | 0x3895d8 | 0x3895e4 | 2 | 1 |
| 80 | 0x389548 | 0x38956c | 1 | 1 |
| 81 | 0x389614 | 0x389618 | 4 | 1 |
| 82 | 0x38961c | 0x389624 | 8 | 1 |
| 83 | 0x389628 | 0x389628 | 2 | 1 |
| 84 | 0x38962c | 0x389638 | 2 | 2 |
| 85 | 0x38963c | 0x38965c | 1 | 0 |
| 86 | 0x389660 | 0x389660 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 90 | **Edges:** 143

```mermaid
flowchart TD
    BB0["Block 0\n0x389034\n0x38907b"]
    BB1["Block 1\n0x38907c\n0x389093"]
    BB2["Block 2\n0x389094\n0x3890af"]
    BB3["Block 3\n0x3890b0\n0x3890cb"]
    BB4["Block 4\n0x3890cc\n0x3890eb"]
    BB5["Block 5\n0x3890ec\n0x3890f3"]
    BB6["Block 6\n0x3890f4\n0x389103"]
    BB7["Block 7\n0x389104\n0x38910f"]
    BB8["Block 8\n0x389110\n0x38911f"]
    BB9["Block 9\n0x389120\n0x389127"]
    BB10["Block 10\n0x389128\n0x38912f"]
    BB11["Block 11\n0x389130\n0x389137"]
    BB12["Block 12\n0x389138\n0x389143"]
    BB13["Block 13\n0x389144\n0x389163"]
    BB14["Block 14\n0x389164\n0x38917b"]
    BB15["Block 15\n0x38917c\n0x38918b"]
    BB16["Block 16\n0x38918c\n0x38918f"]
    BB17["Block 17\n0x389190\n0x389193"]
    BB18["Block 18\n0x389194\n0x3891a7"]
    BB19["Block 19\n0x3891a8\n0x3891b3"]
    BB20["Block 20\n0x3891b4\n0x3891bf"]
    BB21["Block 21\n0x3891c0\n0x3891cb"]
    BB22["Block 22\n0x3891cc\n0x3891f3"]
    BB23["Block 23\n0x3891f4\n0x3891fb"]
    BB24["Block 24\n0x3891fc\n0x389207"]
    BB25["Block 25\n0x389208\n0x389213"]
    BB26["Block 26\n0x389214\n0x38921b"]
    BB27["Block 27\n0x38921c\n0x38923f"]
    BB28["Block 28\n0x389240\n0x389247"]
    BB29["Block 29\n0x389248\n0x389253"]
    BB30["Block 30\n0x389254\n0x38925f"]
    BB31["Block 31\n0x389260\n0x389267"]
    BB32["Block 32\n0x389268\n0x389277"]
    BB33["Block 33\n0x389278\n0x38928f"]
    BB34["Block 34\n0x389290\n0x38929b"]
    BB35["Block 35\n0x38929c\n0x3892a3"]
    BB36["Block 36\n0x3892a4\n0x3892a7"]
    BB37["Block 37\n0x3892a8\n0x3892c7"]
    BB38["Block 38\n0x3892c8\n0x3892f3"]
    BB39["Block 39\n0x3892f4\n0x3892f7"]
    BB40["Block 40\n0x3892f8\n0x389313"]
    BB41["Block 41\n0x389314\n0x38932b"]
    BB42["Block 42\n0x38932c\n0x389337"]
    BB43["Block 43\n0x389338\n0x38933f"]
    BB44["Block 44\n0x389340\n0x38934f"]
    BB45["Block 45\n0x389350\n0x38936b"]
    BB46["Block 46\n0x38936c\n0x38936f"]
    BB47["Block 47\n0x389370\n0x389373"]
    BB48["Block 48\n0x389374\n0x389383"]
    BB49["Block 49\n0x389384\n0x38939f"]
    BB50["Block 50\n0x3893a0\n0x3893a3"]
    BB51["Block 51\n0x3893a4\n0x3893c3"]
    BB52["Block 52\n0x3893c4\n0x3893ef"]
    BB53["Block 53\n0x3893f0\n0x3893f7"]
    BB54["Block 54\n0x3893f8\n0x389407"]
    BB55["Block 55\n0x389408\n0x389447"]
    BB56["Block 56\n0x389448\n0x38944f"]
    BB57["Block 57\n0x389450\n0x389453"]
    BB58["Block 58\n0x389454\n0x38945b"]
    BB59["Block 59\n0x38945c\n0x389463"]
    BB60["Block 60\n0x389464\n0x389467"]
    BB61["Block 61\n0x389468\n0x38947f"]
    BB62["Block 62\n0x389480\n0x389483"]
    BB63["Block 63\n0x389484\n0x38948b"]
    BB64["Block 64\n0x38948c\n0x3894a3"]
    BB65["Block 65\n0x3894a4\n0x3894af"]
    BB66["Block 66\n0x3894b0\n0x3894c7"]
    BB67["Block 67\n0x3894c8\n0x3894d3"]
    BB68["Block 68\n0x3894d4\n0x3894eb"]
    BB69["Block 69\n0x3894ec\n0x389503"]
    BB70["Block 70\n0x389504\n0x389507"]
    BB71["Block 71\n0x389508\n0x38950f"]
    BB72["Block 72\n0x389510\n0x38951b"]
    BB73["Block 73\n0x38951c\n0x389543"]
    BB74["Block 74\n0x389544\n0x389547"]
    BB75["Block 75\n0x389548\n0x38956f"]
    BB76["Block 76\n0x389570\n0x389577"]
    BB77["Block 77\n0x389578\n0x389587"]
    BB78["Block 78\n0x389588\n0x38959f"]
    BB79["Block 79\n0x3895a0\n0x3895c7"]
    BB80["Block 80\n0x3895c8\n0x3895d7"]
    BB81["Block 81\n0x3895d8\n0x3895e7"]
    BB82["Block 82\n0x3895e8\n0x389603"]
    BB83["Block 83\n0x389604\n0x389613"]
    BB84["Block 84\n0x389614\n0x38961b"]
    BB85["Block 85\n0x38961c\n0x389627"]
    BB86["Block 86\n0x389628\n0x38962b"]
    BB87["Block 87\n0x38962c\n0x38963b"]
    BB88["Block 88\n0x38963c\n0x38965f"]
    BB89["Block 89\n0x389660\n0x389663"]
    BB0 -->|"CONDITIONAL JUMP"| BB86
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB85
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB85
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB85
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB85
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB18
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB85
    BB14 -->|"CONDITIONAL JUMP"| BB7
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB7
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB8
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB81
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB84
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB54
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB85
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB31
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB32
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB36
    BB26 -->|"CONDITIONAL JUMP"| BB13
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB85
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB53
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB40
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB51
    BB31 -->|"UNCONDITIONAL JUMP"| BB53
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB44
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB53
    BB40 -->|"CONDITIONAL JUMP"| BB51
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB48
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB37
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB53
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB84
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB75
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB76
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB76
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB82
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB80
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB83
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB69
    BB65 -->|"CONDITIONAL JUMP"| BB71
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB83
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB83
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB63
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB83
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB83
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB61
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB80
    BB75 -->|"UNCONDITIONAL JUMP"| BB84
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB83
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB78
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB87
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x389034 | 0x38907b | 18 |
| 1 | 0x38907c | 0x389093 | 6 |
| 2 | 0x389094 | 0x3890af | 7 |
| 3 | 0x3890b0 | 0x3890cb | 7 |
| 4 | 0x3890cc | 0x3890eb | 8 |
| 5 | 0x3890ec | 0x3890f3 | 2 |
| 6 | 0x3890f4 | 0x389103 | 4 |
| 7 | 0x389104 | 0x38910f | 3 |
| 8 | 0x389110 | 0x38911f | 4 |
| 9 | 0x389120 | 0x389127 | 2 |
| 10 | 0x389128 | 0x38912f | 2 |
| 11 | 0x389130 | 0x389137 | 2 |
| 12 | 0x389138 | 0x389143 | 3 |
| 13 | 0x389144 | 0x389163 | 8 |
| 14 | 0x389164 | 0x38917b | 6 |
| 15 | 0x38917c | 0x38918b | 4 |
| 16 | 0x38918c | 0x38918f | 1 |
| 17 | 0x389190 | 0x389193 | 1 |
| 18 | 0x389194 | 0x3891a7 | 5 |
| 19 | 0x3891a8 | 0x3891b3 | 3 |
| 20 | 0x3891b4 | 0x3891bf | 3 |
| 21 | 0x3891c0 | 0x3891cb | 3 |
| 22 | 0x3891cc | 0x3891f3 | 10 |
| 23 | 0x3891f4 | 0x3891fb | 2 |
| 24 | 0x3891fc | 0x389207 | 3 |
| 25 | 0x389208 | 0x389213 | 3 |
| 26 | 0x389214 | 0x38921b | 2 |
| 27 | 0x38921c | 0x38923f | 9 |
| 28 | 0x389240 | 0x389247 | 2 |
| 29 | 0x389248 | 0x389253 | 3 |
| 30 | 0x389254 | 0x38925f | 3 |
| 31 | 0x389260 | 0x389267 | 2 |
| 32 | 0x389268 | 0x389277 | 4 |
| 33 | 0x389278 | 0x38928f | 6 |
| 34 | 0x389290 | 0x38929b | 3 |
| 35 | 0x38929c | 0x3892a3 | 2 |
| 36 | 0x3892a4 | 0x3892a7 | 1 |
| 37 | 0x3892a8 | 0x3892c7 | 8 |
| 38 | 0x3892c8 | 0x3892f3 | 11 |
| 39 | 0x3892f4 | 0x3892f7 | 1 |
| 40 | 0x3892f8 | 0x389313 | 7 |
| 41 | 0x389314 | 0x38932b | 6 |
| 42 | 0x38932c | 0x389337 | 3 |
| 43 | 0x389338 | 0x38933f | 2 |
| 44 | 0x389340 | 0x38934f | 4 |
| 45 | 0x389350 | 0x38936b | 7 |
| 46 | 0x38936c | 0x38936f | 1 |
| 47 | 0x389370 | 0x389373 | 1 |
| 48 | 0x389374 | 0x389383 | 4 |
| 49 | 0x389384 | 0x38939f | 7 |
| 50 | 0x3893a0 | 0x3893a3 | 1 |
| 51 | 0x3893a4 | 0x3893c3 | 8 |
| 52 | 0x3893c4 | 0x3893ef | 11 |
| 53 | 0x3893f0 | 0x3893f7 | 2 |
| 54 | 0x3893f8 | 0x389407 | 4 |
| 55 | 0x389408 | 0x389447 | 16 |
| 56 | 0x389448 | 0x38944f | 2 |
| 57 | 0x389450 | 0x389453 | 1 |
| 58 | 0x389454 | 0x38945b | 2 |
| 59 | 0x38945c | 0x389463 | 2 |
| 60 | 0x389464 | 0x389467 | 1 |
| 61 | 0x389468 | 0x38947f | 6 |
| 62 | 0x389480 | 0x389483 | 1 |
| 63 | 0x389484 | 0x38948b | 2 |
| 64 | 0x38948c | 0x3894a3 | 6 |
| 65 | 0x3894a4 | 0x3894af | 3 |
| 66 | 0x3894b0 | 0x3894c7 | 6 |
| 67 | 0x3894c8 | 0x3894d3 | 3 |
| 68 | 0x3894d4 | 0x3894eb | 6 |
| 69 | 0x3894ec | 0x389503 | 6 |
| 70 | 0x389504 | 0x389507 | 1 |
| 71 | 0x389508 | 0x38950f | 2 |
| 72 | 0x389510 | 0x38951b | 3 |
| 73 | 0x38951c | 0x389543 | 10 |
| 74 | 0x389544 | 0x389547 | 1 |
| 75 | 0x389548 | 0x38956f | 10 |
| 76 | 0x389570 | 0x389577 | 2 |
| 77 | 0x389578 | 0x389587 | 4 |
| 78 | 0x389588 | 0x38959f | 6 |
| 79 | 0x3895a0 | 0x3895c7 | 10 |
| 80 | 0x3895c8 | 0x3895d7 | 4 |
| 81 | 0x3895d8 | 0x3895e7 | 4 |
| 82 | 0x3895e8 | 0x389603 | 7 |
| 83 | 0x389604 | 0x389613 | 4 |
| 84 | 0x389614 | 0x38961b | 2 |
| 85 | 0x38961c | 0x389627 | 3 |
| 86 | 0x389628 | 0x38962b | 1 |
| 87 | 0x38962c | 0x38963b | 4 |
| 88 | 0x38963c | 0x38965f | 9 |
| 89 | 0x389660 | 0x389663 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |
| 5 | 10 |
| 5 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 11 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 5 | 21 |
| 20 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 31 | 32 |
| 29 | 33 |
| 24 | 34 |
| 35 | 36 |
| 19 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 42 | 46 |
| 39 | 47 |
| 39 | 48 |
| 48 | 49 |
| 51 | 52 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 56 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 68 | 72 |
| 72 | 73 |
| 73 | 74 |
| 67 | 75 |
| 67 | 76 |
| 55 | 77 |
| 55 | 78 |
| 54 | 80 |
| 84 | 85 |
| 84 | 86 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | imageName | RwChar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322ab0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x324250, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x32c620, 8) |
| call_arg | callee: (ram, 0x31c910, 8) |
| call_arg | callee: (ram, 0x3193a0, 8) |
| call_arg | callee: (ram, 0x330c20, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| call_arg | callee: (ram, 0x3291a0, 8) |
| global_write | addr: (unique, 0x10001a42, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10001a4a, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10001a52, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10001a5a, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (register, 0x3104, 8) |
| global_write | addr: (unique, 0x10001a62, 8) |
| global_write | addr: (register, 0x3104, 8) |

## Call Graph

```mermaid
flowchart LR
    RtBMPImageRead["RtBMPImageRead"]
    None_callee[""]
    RtBMPImageRead -->|"call"| None_callee
    RwStreamOpen_callee["RwStreamOpen"]
    RtBMPImageRead -->|"call"| RwStreamOpen_callee
    RwStreamRead_callee["RwStreamRead"]
    RtBMPImageRead -->|"call"| RwStreamRead_callee
    RwMemNative32_callee["RwMemNative32"]
    RtBMPImageRead -->|"call"| RwMemNative32_callee
    RwStreamRead_callee["RwStreamRead"]
    RtBMPImageRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    RtBMPImageRead -->|"call"| RwStreamRead_callee
    _rwerror_callee["_rwerror"]
    RtBMPImageRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtBMPImageRead -->|"call"| RwErrorSet_callee
    RwImageCreate_callee["RwImageCreate"]
    RtBMPImageRead -->|"call"| RwImageCreate_callee
    RwImageAllocatePixels_callee["RwImageAllocatePixels"]
    RtBMPImageRead -->|"call"| RwImageAllocatePixels_callee
    RwStreamRead_callee["RwStreamRead"]
    RtBMPImageRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    RtBMPImageRead -->|"call"| RwStreamRead_callee
    RwStreamSkip_callee["RwStreamSkip"]
    RtBMPImageRead -->|"call"| RwStreamSkip_callee
    None_callee[""]
    RtBMPImageRead --->|"indirect"| None_callee
    RwStreamRead_callee["RwStreamRead"]
    RtBMPImageRead -->|"call"| RwStreamRead_callee
    memset_callee["memset"]
    RtBMPImageRead -->|"call"| memset_callee
    RwStreamRead_callee["RwStreamRead"]
    RtBMPImageRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    RtBMPImageRead -->|"call"| RwStreamRead_callee
    RwStreamRead_callee["RwStreamRead"]
    RtBMPImageRead -->|"call"| RwStreamRead_callee
    BMPImageSetSpan_callee["BMPImageSetSpan"]
    RtBMPImageRead -->|"call"| BMPImageSetSpan_callee
    _rwerror_callee["_rwerror"]
    RtBMPImageRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtBMPImageRead -->|"call"| RwErrorSet_callee
    RwStreamRead_callee["RwStreamRead"]
    RtBMPImageRead -->|"call"| RwStreamRead_callee
    BMPImageSetSpan_callee["BMPImageSetSpan"]
    RtBMPImageRead -->|"call"| BMPImageSetSpan_callee
    None_callee[""]
    RtBMPImageRead --->|"indirect"| None_callee
    RwStreamClose_callee["RwStreamClose"]
    RtBMPImageRead -->|"call"| RwStreamClose_callee
    _rwerror_callee["_rwerror"]
    RtBMPImageRead -->|"call"| _rwerror_callee
    RwErrorSet_callee["RwErrorSet"]
    RtBMPImageRead -->|"call"| RwErrorSet_callee
    None_callee[""]
    RtBMPImageRead --->|"indirect"| None_callee
    RwImageDestroy_callee["RwImageDestroy"]
    RtBMPImageRead -->|"call"| RwImageDestroy_callee
    RwStreamClose_callee["RwStreamClose"]
    RtBMPImageRead -->|"call"| RwStreamClose_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    RtBMPImageRead -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x389054` | No | No |  |
| `RwStreamOpen` | `—` | `0x322ab0` | `0x389070` | No | Yes | RwStreamOpen |
| `RwStreamRead` | `—` | `0x3291a0` | `0x389088` | No | Yes | RwStreamRead |
| `RwMemNative32` | `—` | `0x324250` | `0x38909c` | No | Yes | RwMemNative32 |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3890c0` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3890e0` | No | Yes | RwStreamRead |
| `_rwerror` | `—` | `0x32c620` | `0x389150` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x38915c` | No | Yes | RwErrorSet |
| `RwImageCreate` | `—` | `0x3193a0` | `0x38919c` | No | Yes | RwImageCreate |
| `RwImageAllocatePixels` | `—` | `0x330c20` | `0x3891ac` | No | Yes | RwImageAllocatePixels |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3891e4` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x389234` | No | Yes | RwStreamRead |
| `RwStreamSkip` | `—` | `0x325310` | `0x389400` | No | Yes | RwStreamSkip |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x38943c` | Yes | No |  |
| `RwStreamRead` | `—` | `0x3291a0` | `0x389474` | No | Yes | RwStreamRead |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x389494` | No | Yes | memset |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3894bc` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3894e0` | No | Yes | RwStreamRead |
| `RwStreamRead` | `—` | `0x3291a0` | `0x3894f8` | No | Yes | RwStreamRead |
| `BMPImageSetSpan` | `—` | `0x389664` | `0x389530` | No | No |  |
| `_rwerror` | `—` | `0x32c620` | `0x38955c` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x389568` | No | Yes | RwErrorSet |
| `RwStreamRead` | `—` | `0x3291a0` | `0x389594` | No | Yes | RwStreamRead |
| `BMPImageSetSpan` | `—` | `0x389664` | `0x3895b4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3895d4` | Yes | No |  |
| `RwStreamClose` | `—` | `0x325d20` | `0x3895e0` | No | Yes | RwStreamClose |
| `_rwerror` | `—` | `0x32c620` | `0x3895f4` | No | Yes | _rwerror |
| `RwErrorSet` | `—` | `0x31c910` | `0x389600` | No | Yes | RwErrorSet |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x389610` | Yes | No |  |
| `RwImageDestroy` | `—` | `0x32edd0` | `0x389618` | No | Yes | RwImageDestroy |
| `RwStreamClose` | `—` | `0x325d20` | `0x389624` | No | Yes | RwStreamClose |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x389660` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869a60` | — | — | INDIRECTION | No | Yes |
| `0x893308` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | RtBMPImageRead | — | WRITE | Yes | Yes |

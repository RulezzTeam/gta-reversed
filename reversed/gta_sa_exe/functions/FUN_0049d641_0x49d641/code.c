/*
 * Decompiled function
 * Entry address: 0x49d641
 * Signature: undefined FUN_0049d641(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01565640 @ 0x420920 | (global)
 * CALLEE: thunk_FUN_0156ab40 @ 0x420950 | (global)
 * CALLEE: thunk_FUN_0156e5b0 @ 0x49d2d0 | (global)
 * CALLEE: thunk_FUN_015620d0 @ 0x49d310 | (global)
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: short * | short
 * TYPE: undefined3 | undefined3
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: byte | byte
 */

uint FUN_0049d641(void)

{
  bool bVar1;
  float fVar2;
  char extraout_AL;
  uint in_EAX;
  short *psVar3;
  uint uVar4;
  ushort uVar7;
  undefined3 uVar6;
  undefined3 extraout_var;
  short sVar8;
  int iVar5;
  float *pfVar9;
  byte bVar10;
  int unaff_ESI;
  byte bStack0000000f;
  char in_stack_0000001c;
  
  if (((short)in_EAX != -1) && (*(int *)(&DAT_0096f854 + ((in_EAX & 0xffff) >> 10) * 4) != 0)) {
    psVar3 = (short *)((in_EAX & 0x3ff) * 0xe +
                      *(int *)(FUN_0096f974 + ((in_EAX & 0xffff) >> 10) * 4));
    bStack0000000f = *(byte *)(psVar3 + 6) & 3;
    in_EAX = CONCAT31((int3)((uint)psVar3 >> 8),*(byte *)(psVar3 + 6)) & 0xffffff03;
    if (((bStack0000000f != 0) &&
        ((bVar10 = *(byte *)((int)psVar3 + 0xb) >> 6 & 1, bVar10 == 0 ||
         (in_EAX = thunk_FUN_01565640(unaff_ESI + 0x390), (char)in_EAX != '\0')))) &&
       ((bVar10 != 0 || (in_EAX = thunk_FUN_0156ab40(unaff_ESI + 0x390), (char)in_EAX != '\0')))) {
      uVar4 = CONCAT31((int3)(in_EAX >> 8),in_stack_0000001c);
      if (((in_stack_0000001c == '\0') &&
          ((bStack0000000f != 1 || (uVar4 = thunk_FUN_0156e5b0(), (char)uVar4 == '\0')))) &&
         (((*(byte *)(psVar3 + 6) & 3) != 2 || (uVar4 = thunk_FUN_015620d0(), (char)uVar4 == '\0')))
         ) goto LAB_0049daa7;
      iVar5 = *(int *)(unaff_ESI + 0x14);
      pfVar9 = (float *)(iVar5 + 0x30);
      if (iVar5 == 0) {
        pfVar9 = (float *)(unaff_ESI + 4);
        iVar5 = unaff_ESI + 4;
      }
      else {
        iVar5 = iVar5 + 0x30;
      }
      fVar2 = (float)(int)(char)psVar3[4] * 0.01 * (*pfVar9 - (float)(int)*psVar3 * 0.125) +
              (float)(int)*(char *)((int)psVar3 + 9) * 0.01 *
              (*(float *)(iVar5 + 4) - (float)(int)psVar3[1] * 0.125);
      uVar7 = (ushort)((char)psVar3[4] >> 7);
      in_EAX = (uint)uVar7 << 0x10;
      if (*(char *)(unaff_ESI + 0x3b5) == -1) {
        if ((0.0 < fVar2) &&
           (in_EAX = CONCAT22(uVar7,(ushort)(fVar2 < 12.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                    (ushort)(fVar2 == 12.0) << 0xe), fVar2 < 12.0)) {
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
      else if ((fVar2 < 0.0) &&
              (in_EAX = CONCAT22(uVar7,(ushort)(fVar2 < -12.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                       (ushort)(fVar2 == -12.0) << 0xe),
              fVar2 < -12.0 == 0 && (fVar2 == -12.0) == 0)) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  uVar7 = *(ushort *)(unaff_ESI + 0x3a6);
  uVar4 = CONCAT22((short)(in_EAX >> 0x10),uVar7);
  if ((uVar7 != 0xffff) && (*(int *)(&DAT_0096f854 + (uint)(uVar7 >> 10) * 4) != 0)) {
    psVar3 = (short *)((uVar7 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + (uint)(uVar7 >> 10) * 4));
    bStack0000000f = *(byte *)(psVar3 + 6) & 3;
    uVar4 = CONCAT31((int3)((uint)psVar3 >> 8),*(byte *)(psVar3 + 6)) & 0xffffff03;
    if (((bStack0000000f != 0) &&
        ((bVar10 = *(byte *)((int)psVar3 + 0xb) >> 6 & 1, bVar10 == 0 ||
         (uVar4 = thunk_FUN_01565640(unaff_ESI + 0x394), (char)uVar4 != '\0')))) &&
       ((bVar10 != 0 || (uVar4 = thunk_FUN_0156ab40(unaff_ESI + 0x394), (char)uVar4 != '\0')))) {
      uVar4 = CONCAT31((int3)(uVar4 >> 8),in_stack_0000001c);
      if (((in_stack_0000001c == '\0') &&
          ((bStack0000000f != 1 || (uVar4 = thunk_FUN_0156e5b0(), (char)uVar4 == '\0')))) &&
         (((*(byte *)(psVar3 + 6) & 3) != 2 || (uVar4 = thunk_FUN_015620d0(), (char)uVar4 == '\0')))
         ) goto LAB_0049daa7;
      iVar5 = *(int *)(unaff_ESI + 0x14);
      pfVar9 = (float *)(iVar5 + 0x30);
      if (iVar5 == 0) {
        pfVar9 = (float *)(unaff_ESI + 4);
        iVar5 = unaff_ESI + 4;
      }
      else {
        iVar5 = iVar5 + 0x30;
      }
      fVar2 = (float)(int)(char)psVar3[4] * 0.01 * (*pfVar9 - (float)(int)*psVar3 * 0.125) +
              (float)(int)*(char *)((int)psVar3 + 9) * 0.01 *
              (*(float *)(iVar5 + 4) - (float)(int)psVar3[1] * 0.125);
      uVar7 = (ushort)((char)psVar3[4] >> 7);
      uVar4 = (uint)uVar7 << 0x10;
      if (*(char *)(unaff_ESI + 0x3b6) == -1) {
        if ((0.0 < fVar2) &&
           (uVar4 = CONCAT22(uVar7,(ushort)(fVar2 < 12.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                   (ushort)(fVar2 == 12.0) << 0xe), fVar2 < 12.0)) {
          return CONCAT31((int3)(uVar4 >> 8),1);
        }
      }
      else if ((fVar2 < 0.0) &&
              (uVar4 = CONCAT22(uVar7,(ushort)(fVar2 < -12.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                      (ushort)(fVar2 == -12.0) << 0xe),
              fVar2 < -12.0 == 0 && (fVar2 == -12.0) == 0)) {
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
    }
  }
  uVar7 = *(ushort *)(unaff_ESI + 0x3a8);
  uVar4 = CONCAT22((short)(uVar4 >> 0x10),uVar7);
  if ((uVar7 != 0xffff) && (*(int *)(&DAT_0096f854 + (uint)(uVar7 >> 10) * 4) != 0)) {
    psVar3 = (short *)((uVar7 & 0x3ff) * 0xe + *(int *)(FUN_0096f974 + (uint)(uVar7 >> 10) * 4));
    uVar4 = CONCAT31((int3)((uint)psVar3 >> 8),*(undefined1 *)(unaff_ESI + 0x36)) & 0xfffffff8;
    if ((char)uVar4 == '\x18') {
      bStack0000000f = *(byte *)(psVar3 + 6) & 3;
      uVar4 = CONCAT31((int3)(uVar4 >> 8),*(byte *)(psVar3 + 6)) & 0xffffff03;
      if ((((bStack0000000f != 0) &&
           ((bVar10 = *(byte *)((int)psVar3 + 0xb) >> 6 & 1, bVar10 == 0 ||
            (uVar4 = thunk_FUN_01565640(unaff_ESI + 0x398), (char)uVar4 != '\0')))) &&
          ((bVar10 != 0 || (uVar4 = thunk_FUN_0156ab40(unaff_ESI + 0x398), (char)uVar4 != '\0'))))
         && (((uVar6 = (undefined3)(uVar4 >> 8), in_stack_0000001c != '\0' ||
              ((bStack0000000f == 1 &&
               (thunk_FUN_0156e5b0(), uVar6 = extraout_var, extraout_AL != '\0')))) ||
             ((uVar4 = CONCAT31(uVar6,(char)psVar3[6]) & 0xffffff03, (char)uVar4 == '\x02' &&
              (uVar4 = thunk_FUN_015620d0(), (char)uVar4 != '\0')))))) {
        iVar5 = *(int *)(unaff_ESI + 0x14);
        pfVar9 = (float *)(iVar5 + 0x30);
        if (iVar5 == 0) {
          pfVar9 = (float *)(unaff_ESI + 4);
          iVar5 = unaff_ESI + 4;
        }
        else {
          iVar5 = iVar5 + 0x30;
        }
        fVar2 = (float)(int)(char)psVar3[4] * 0.01 * (*pfVar9 - (float)(int)*psVar3 * 0.125) +
                (float)(int)*(char *)((int)psVar3 + 9) * 0.01 *
                (*(float *)(iVar5 + 4) - (float)(int)psVar3[1] * 0.125);
        bVar1 = fVar2 < 0.0;
        sVar8 = (short)((char)psVar3[4] >> 7);
        uVar4 = CONCAT22(sVar8,(ushort)bVar1 << 8 | (ushort)NAN(fVar2) << 10 |
                               (ushort)(fVar2 == 0.0) << 0xe);
        if (*(char *)(unaff_ESI + 0x3b4) == -1) {
          if ((!bVar1 && (fVar2 == 0.0) == 0) &&
             (uVar4 = CONCAT22(sVar8,(ushort)(fVar2 < 6.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                     (ushort)(fVar2 == 6.0) << 0xe), fVar2 < 6.0)) {
            return CONCAT31((int3)(uVar4 >> 8),1);
          }
        }
        else if ((bVar1) &&
                (uVar4 = CONCAT22(sVar8,(ushort)(fVar2 < -6.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                        (ushort)(fVar2 == -6.0) << 0xe),
                fVar2 >= -6.0 && (fVar2 == -6.0) == 0)) {
          return CONCAT31((int3)(uVar4 >> 8),1);
        }
      }
    }
  }
LAB_0049daa7:
  return uVar4 & 0xffffff00;
}


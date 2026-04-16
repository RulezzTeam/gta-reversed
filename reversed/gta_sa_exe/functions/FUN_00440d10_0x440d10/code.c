/*
 * Decompiled function
 * Entry address: 0x440d10
 * Signature: undefined FUN_00440d10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_005528c0 @ 0x5528c0 | (global)
 * CALLEE: FUN_00420c40 @ 0x420c40 | (global)
 * CALLEE: FUN_0052cee0 @ 0x52cee0 | (global)
 * CALLEE: FUN_00726d40 @ 0x726d40 | (global)
 * CALLEE: FUN_00552400 @ 0x552400 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_004404a0 @ 0x4404a0 | (global)
 * CALLEE: FUN_00552930 @ 0x552930 | (global)
 * CALLEE: FUN_0043e460 @ 0x43e460 | (global)
 * CALLEE: FUN_0043ffd0 @ 0x43ffd0 | (global)
 * TYPE: int | int
 * TYPE: float * | float
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 | undefined4
 */

void FUN_00440d10(void)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  int *piStack_30;
  int *piStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00837820;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((((DAT_00b5f852 != '\0') ||
       (ExceptionList = &pvStack_c, iVar5 = FUN_0053fb70(0), *(short *)(iVar5 + 0x10e) != 0)) ||
      (cVar4 = thunk_FUN_0156cf30(), cVar4 != '\0')) ||
     ((DAT_00a43088 == '\x01' || (bVar3 = false, DAT_0096a7c8 != '\0')))) {
    bVar3 = true;
  }
  if (DAT_0096a7cc == 0) {
    piStack_30 = (int *)0x0;
    uStack_4 = 0;
    if (DAT_00b6f03c == 0) {
      pfVar6 = (float *)&DAT_00b6f02c;
    }
    else {
      pfVar6 = (float *)(DAT_00b6f03c + 0x30);
    }
    fStack_18 = DAT_00b6f9b0 * 30.0 + pfVar6[1];
    fStack_14 = DAT_00b6f9ac * 30.0 + *pfVar6;
    fStack_1c = fStack_14 - 30.0;
    fStack_10 = fStack_18 - 30.0;
    fStack_14 = fStack_14 + 30.0;
    fStack_18 = fStack_18 + 30.0;
    FUN_005528c0(&fStack_1c,&piStack_30);
    for (piVar7 = piStack_30; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[1]) {
      iVar5 = *piVar7;
      if ((*(byte *)(iVar5 + 0x31) & 0x40) != 0) {
        if (*(int *)(iVar5 + 0x38) == 0) {
LAB_00440e37:
          if (*(byte *)(iVar5 + 0x32) == DAT_00b72914) goto LAB_00440f56;
        }
        else if (*(byte *)(iVar5 + 0x32) != DAT_00b72914) {
          if (*(int *)(iVar5 + 0x38) != 0) goto LAB_00440f56;
          goto LAB_00440e37;
        }
        fStack_20 = *(float *)(iVar5 + 0x18);
        fStack_28 = (*(float *)(iVar5 + 0x10) + *(float *)(iVar5 + 8)) * 0.5;
        fStack_24 = (*(float *)(iVar5 + 0x14) + *(float *)(iVar5 + 0xc)) * 0.5;
        cVar4 = FUN_00420c40(&fStack_28,0x3f800000,&DAT_00b6fa74);
        if (((cVar4 != '\0') ||
            ((DAT_00b6f998 != '\0' &&
             (cVar4 = FUN_00420c40(&fStack_28,0x3f800000,&DAT_00b6fabc), cVar4 != '\0')))) &&
           ((!bVar3 &&
            (cVar4 = FUN_0052cee0(*(undefined1 *)(iVar5 + 0x34),*(undefined1 *)(iVar5 + 0x35)),
            cVar4 != '\0')))) {
          if (DAT_00b6f03c == 0) {
            pfVar6 = (float *)&DAT_00b6f02c;
          }
          else {
            pfVar6 = (float *)(DAT_00b6f03c + 0x30);
          }
          if ((fStack_24 - pfVar6[1]) * (fStack_24 - pfVar6[1]) +
              (fStack_28 - *pfVar6) * (fStack_28 - *pfVar6) < 1600.0) {
            fStack_20 = fStack_20 + 1.0;
            FUN_00726d40(iVar5,&fStack_28,0x40000000,0xff,0xff,0,0xff,0x400,0x3f800000,5,0);
          }
        }
      }
LAB_00440f56:
    }
    uStack_4 = 0xffffffff;
    FUN_00552400();
  }
  iVar5 = FUN_0056e210(0xffffffff);
  if (DAT_0096a7d4 != 0) {
    cVar4 = FUN_004404a0(iVar5);
    if (cVar4 == '\0') {
      ExceptionList = pvStack_c;
      return;
    }
    DAT_0096a7d4 = 0;
    ExceptionList = pvStack_c;
    return;
  }
  piStack_2c = (int *)0x0;
  uStack_4 = 1;
  if ((*(uint *)(iVar5 + 0x46c) & 0x100) == 0) {
    if (*(int *)(iVar5 + 0x14) == 0) {
      pfVar6 = (float *)(iVar5 + 4);
    }
    else {
      pfVar6 = (float *)(*(int *)(iVar5 + 0x14) + 0x30);
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(iVar5 + 0x58c) + 0x14);
    if (iVar1 == 0) {
      pfVar6 = (float *)(*(int *)(iVar5 + 0x58c) + 4);
    }
    else {
      pfVar6 = (float *)(iVar1 + 0x30);
    }
  }
  fStack_28 = *pfVar6;
  fStack_24 = pfVar6[1];
  fStack_14 = pfVar6[2];
  fStack_1c = fStack_28;
  fStack_18 = fStack_24;
  FUN_00552930(&fStack_28,&piStack_2c);
  bVar2 = false;
  piVar7 = piStack_2c;
  if (piStack_2c != (int *)0x0) {
    do {
      iVar1 = *piVar7;
      cVar4 = FUN_0043e460(&fStack_1c);
      if ((((cVar4 != '\0') && ((*(byte *)(iVar1 + 0x31) & 0x40) != 0)) && (bVar2 = true, !bVar3))
         && (cVar4 = FUN_0043ffd0(iVar5), cVar4 != '\0')) goto LAB_00441077;
      piVar7 = (int *)piVar7[1];
    } while (piVar7 != (int *)0x0);
    iVar1 = DAT_0096a7d4;
    if (bVar2) goto LAB_00441077;
  }
  DAT_0096a7cc = (DAT_0096a7cc != 3) - 1 & 4;
  iVar1 = DAT_0096a7d4;
LAB_00441077:
  DAT_0096a7d4 = iVar1;
  uStack_4 = 0xffffffff;
  FUN_00552400();
  ExceptionList = pvStack_c;
  return;
}


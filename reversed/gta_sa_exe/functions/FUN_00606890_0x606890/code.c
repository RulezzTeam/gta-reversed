/*
 * Decompiled function
 * Entry address: 0x606890
 * Signature: undefined FUN_00606890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006819d0 @ 0x6819d0 | (global)
 * CALLEE: FUN_0061a360 @ 0x61a360 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00606010 @ 0x606010 | (global)
 * CALLEE: FUN_005fff30 @ 0x5fff30 | (global)
 * CALLEE: FUN_0040fe00 @ 0x40fe00 | (global)
 * CALLEE: FUN_00406da0 @ 0x406da0 | (global)
 * CALLEE: FUN_00534250 @ 0x534250 | (global)
 * CALLEE: thunk_FUN_0040a216 @ 0x5f5a30 | (global)
 * CALLEE: FUN_0040fe60 @ 0x40fe60 | (global)
 * CALLEE: FUN_005f2f00 @ 0x5f2f00 | (global)
 * CALLEE: FUN_004ae5d0 @ 0x4ae5d0 | (global)
 * CALLEE: FUN_004ab420 @ 0x4ab420 | (global)
 * CALLEE: FUN_004ae670 @ 0x4ae670 | (global)
 * CALLEE: FUN_005ff9d0 @ 0x5ff9d0 | (global)
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined * * | undefined
 * TYPE: void * | void
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: float10 | float10
 */

void FUN_00606890(int param_1)

{
  uint uVar1;
  void *pvVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *in_ECX;
  float10 fVar8;
  float fStack_a0;
  int iStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 auStack_84 [28];
  undefined1 auStack_68 [12];
  undefined **ppuStack_5c;
  int iStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  int iStack_4;
  
  pvVar2 = ExceptionList;
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_0083ea03;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((char)in_ECX[2] == '\0') {
    ExceptionList = &pvStack_c;
    *in_ECX = DAT_00b7cb84;
    *(undefined1 *)(in_ECX + 2) = 1;
    in_ECX[1] = 500;
    if ((char)in_ECX[2] == '\0') {
      ExceptionList = pvVar2;
      return;
    }
  }
  if (*(char *)((int)in_ECX + 9) != '\0') {
    *in_ECX = DAT_00b7cb84;
    *(undefined1 *)((int)in_ECX + 9) = 0;
  }
  uVar1 = DAT_00b7cb84;
  if (in_ECX[1] + *in_ECX <= DAT_00b7cb84) {
    in_ECX[1] = 500;
    *in_ECX = uVar1;
    *(undefined1 *)(in_ECX + 2) = 1;
    iVar4 = FUN_006819d0();
    if ((iVar4 == 0) || (cVar3 = FUN_0061a360(iVar4), cVar3 == '\0')) {
      iVar4 = 1;
    }
    else {
      iVar4 = *(int *)(iVar4 + 8);
    }
    iStack_9c = iVar4;
    cVar3 = FUN_005df8f0();
    if ((((cVar3 == '\0') && (iVar4 != 1)) && (iVar4 = FUN_006819d0(), iVar4 != 0)) &&
       (cVar3 = FUN_0061a360(iVar4), cVar3 != '\0')) {
      FUN_00606010();
      iStack_4 = 0;
      FUN_005fff30(param_1);
      if (((iStack_10 != 0) && ((*(uint *)(iStack_10 + 0x140) & 0x400) == 0)) &&
         (((*(uint *)(iStack_10 + 0x140) & 1) == 0 && ((*(byte *)(iStack_10 + 0x1c) & 1) != 0)))) {
        iVar6 = *(int *)(iStack_10 + 0x14) + 0x30;
        if (*(int *)(iStack_10 + 0x14) == 0) {
          iVar6 = iStack_10 + 4;
        }
        if (*(int *)(param_1 + 0x14) == 0) {
          iVar5 = param_1 + 4;
        }
        else {
          iVar5 = *(int *)(param_1 + 0x14) + 0x30;
        }
        FUN_0040fe00(iVar5,iVar6);
        fVar8 = (float10)FUN_00406da0();
        if (fVar8 < (float10)7.5 * (float10)7.5) {
          iVar6 = FUN_00534250(&uStack_98);
          fStack_a0 = *(float *)(iVar6 + 8);
          iVar5 = *(int *)(param_1 + 0x14);
          iVar6 = iVar5 + 0x30;
          if (iVar5 == 0) {
            iVar6 = param_1 + 4;
          }
          if (iVar5 == 0) {
            iVar5 = param_1 + 4;
          }
          else {
            iVar5 = iVar5 + 0x30;
          }
          fStack_88 = *(float *)(iVar5 + 8) + 1.0;
          fStack_8c = fStack_a0 -
                      *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iStack_10 + 0x22)] + 0x14) +
                                0x24);
          if ((*(float *)(iVar6 + 8) - 1.0 <=
               *(float *)(*(int *)((&DAT_00a9b0c8)[*(short *)(iStack_10 + 0x22)] + 0x14) + 0x24) +
               fStack_a0) && (fStack_8c <= fStack_88)) {
            fStack_a0 = 0.0;
            cVar3 = thunk_FUN_0040a216(param_1,iVar4 + 0xc,iStack_10,&fStack_a0);
            if ((cVar3 == '\0') && (0.5 < fStack_a0)) {
              uStack_98 = 0;
              uStack_94 = 0;
              uStack_90 = 0x3f400000;
              if (*(int *)(param_1 + 0x14) == 0) {
                param_1 = param_1 + 4;
              }
              else {
                param_1 = *(int *)(param_1 + 0x14) + 0x30;
              }
              uVar7 = FUN_0040fe60(auStack_68,param_1,&uStack_98,iVar4 + 0xc,iStack_10);
              cVar3 = FUN_005f2f00(uVar7);
              if (cVar3 == '\0') {
                FUN_004ae5d0(iStack_10,iStack_9c);
                iStack_4._0_1_ = 1;
                FUN_004ab420(auStack_84,0);
                iStack_4 = (uint)iStack_4._1_3_ << 8;
                FUN_004ae670();
              }
            }
          }
        }
      }
      iStack_4 = 0xffffffff;
      ppuStack_5c = &PTR_FUN_0086cd40;
      FUN_005ff9d0();
    }
  }
  ExceptionList = pvStack_c;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x6b1600
 * Signature: undefined FUN_006b1600(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2230 @ 0x6c2230 | (global)
 * CALLEE: FUN_006c26f0 @ 0x6c26f0 | (global)
 * CALLEE: FUN_006d1e60 @ 0x6d1e60 | (global)
 * CALLEE: FUN_006f4790 @ 0x6f4790 | (global)
 * CALLEE: FUN_006c21c0 @ 0x6c21c0 | (global)
 * CALLEE: FUN_006d2700 @ 0x6d2700 | (global)
 * CALLEE: FUN_0059c050 @ 0x59c050 | (global)
 * CALLEE: FUN_0059b120 @ 0x59b120 | (global)
 * CALLEE: FUN_0059bbb0 @ 0x59bbb0 | (global)
 * CALLEE: FUN_004f6420 @ 0x4f6420 | (global)
 * CALLEE: FUN_0059acd0 @ 0x59acd0 | (global)
 * CALLEE: FUN_006a8580 @ 0x6a8580 | (global)
 * CALLEE: FUN_004f7580 @ 0x4f7580 | (global)
 * CALLEE: FUN_007f1200 @ 0x7f1200 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_006b1600(int param_1,char param_2)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int in_ECX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_00848178;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  bVar2 = FUN_006c2230(param_1);
  iVar4 = FUN_006c26f0(param_1);
  if (*(int *)(in_ECX + 0x648 + iVar4 * 4) == 0) {
    ExceptionList = pvStack_c;
    return;
  }
  cVar3 = FUN_006d1e60();
  if (((cVar3 == '\0') && (2 < bVar2)) && (param_1 != 0)) {
    if (param_1 != 1) {
      FUN_006f4790(0);
      FUN_006c21c0(param_1,2);
      ExceptionList = pvStack_c;
      return;
    }
  }
  else if (param_1 != 1) goto LAB_006b16e2;
  if (*(char *)(*(int *)(in_ECX + 900) + 0xcc) < '\0') {
    if (bVar2 == 1) {
      bVar2 = (-((1 << ((byte)iVar4 & 0x1f) &
                 *(uint *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c) + 0x310)) !=
                0) & 0xfeU) + 4;
    }
    else if (bVar2 == 3) {
      bVar2 = 4;
    }
    FUN_006c21c0(1,bVar2);
  }
LAB_006b16e2:
  if (bVar2 == 2) {
    if ((*(uint *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c) + 0x310) &
        1 << ((byte)iVar4 & 0x1f)) != 0) {
      FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + iVar4 * 4),2);
    }
    iVar1 = in_ECX + param_1 * 0x18;
    if (*(float *)(in_ECX + 0x5c8 + param_1 * 0x18) != 0.0) {
      *(undefined4 *)(iVar1 + 0x5c4) = 0;
      *(undefined4 *)(iVar1 + 0x5c8) = 0;
      *(undefined4 *)(iVar1 + 0x5cc) = 0;
      FUN_0059c050(*(int *)(in_ECX + 0x648 + iVar4 * 4) + 0x10,0);
      uStack_4 = 0;
      FUN_0059b120(0,0,0);
      FUN_0059bbb0();
      FUN_004f6420(param_1 + 0x54,0);
      uStack_4 = 0xffffffff;
      FUN_0059acd0();
    }
  }
  else if (bVar2 == 4) {
    if (param_2 == '\0') {
      if (param_1 == 0) {
        uVar5 = FUN_006a8580(iVar4,3);
        FUN_004f7580(0x5d,uVar5);
      }
      else {
        if (param_1 == 1) {
          uVar5 = 4;
        }
        else {
          uVar5 = 2;
        }
        FUN_006a8580(iVar4,uVar5);
      }
    }
    FUN_006d2700(*(undefined4 *)(in_ECX + 0x648 + iVar4 * 4),0);
  }
  else if (((bVar2 == 1) || (bVar2 == 3)) &&
          (FUN_007f1200(*(undefined4 *)(in_ECX + 0x648 + iVar4 * 4),&LAB_004c7b90,0x400),
          param_1 == 0)) {
    *(undefined4 *)(in_ECX + 0x5cc) = 0x3e4ccccd;
  }
  ExceptionList = pvStack_c;
  return;
}


/*
 * Decompiled function
 * Entry address: 0x613a00
 * Signature: undefined FUN_00613a00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_00611900 @ 0x611900 | (global)
 * CALLEE: thunk_FUN_01563a50 @ 0x407d20 | (global)
 * CALLEE: thunk_FUN_0156cd70 @ 0x407d40 | (global)
 * CALLEE: FUN_00612f90 @ 0x612f90 | (global)
 * CALLEE: FUN_005de5a0 @ 0x5de5a0 | (global)
 * CALLEE: FUN_00613260 @ 0x613260 | (global)
 * CALLEE: thunk_FUN_004018c3 @ 0x612710 | (global)
 * CALLEE: FUN_0064f190 @ 0x64f190 | (global)
 * CALLEE: thunk_FUN_004067f2 @ 0x650280 | (global)
 * CALLEE: FUN_00611570 @ 0x611570 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 */

int FUN_00613a00(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
                char param_6)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 auStack_c [12];
  
  bVar1 = true;
  FUN_0056e010(auStack_c,0xffffffff);
  if (*(int *)(param_1 + 0x14) == 0) {
    puVar2 = (undefined4 *)(param_1 + 4);
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0x30);
  }
  uStack_18 = *puVar2;
  uStack_14 = puVar2[1];
  uStack_10 = puVar2[2];
  iVar3 = FUN_00611900((int)*(short *)(param_1 + 0x22));
  if ((((char)param_2 != '\0') && (-1 < iVar3)) && ((&DAT_008e4cd0)[iVar3 * 0x14] == '\x01')) {
LAB_00613b43:
    iVar5 = *(int *)((&DAT_00a9b0c8)[iVar3] + 0x28);
    goto LAB_00613b4d;
  }
  switch(*(undefined2 *)(param_1 + 0x22)) {
  case 0x197:
    iVar5 = 0x13;
    iVar3 = thunk_FUN_0156cd70();
    goto LAB_00613b4d;
  default:
    bVar1 = false;
    if ((param_3 < 0xe) || (0x17 < param_3)) {
      iVar3 = FUN_00613260(param_5,param_1);
      if (iVar3 < 0) goto LAB_00613b3e;
      goto LAB_00613b43;
    }
    iVar5 = param_3 + -7;
    iVar3 = FUN_005de5a0(param_3 + -0xe);
    goto LAB_00613b4d;
  case 0x1a0:
    iVar5 = 0x12;
    iVar3 = thunk_FUN_01563a50();
LAB_00613b4d:
    if (iVar3 < 0) {
      iVar3 = 7;
    }
    if ((!bVar1) && (*(int *)((&DAT_00a9b0c8)[iVar3] + 0x1c) == 0)) {
      iVar5 = *(int *)(DAT_00a9b0e4 + 0x28);
      iVar3 = 7;
    }
    break;
  case 0x1ab:
    iVar5 = 6;
    iVar3 = 2;
    break;
  case 0x1ae:
  case 0x1f1:
  case 0x254:
  case 0x255:
  case 0x256:
  case 599:
    iVar5 = 6;
    iVar3 = 0;
    break;
  case 0x1b0:
  case 0x1b1:
    iVar5 = 6;
    iVar3 = 5;
    break;
  case 0x1ea:
    iVar5 = 6;
    iVar3 = 4;
    break;
  case 0x20b:
    iVar5 = 6;
    iVar3 = 1;
    break;
  case 0x23a:
    iVar3 = FUN_00612f90(0,0,0xffffffff,0xffffffff,0xffffffff,0,1,0,0);
    if (iVar3 == -1) {
LAB_00613b3e:
      iVar3 = 7;
    }
    goto LAB_00613b43;
  }
  iVar3 = thunk_FUN_004018c3(iVar5,iVar3,&uStack_18,0);
  if (param_4 < 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_0064f190(param_1,param_4);
  }
  thunk_FUN_004067f2(iVar3,param_1,uVar4,param_2);
  if (param_6 != '\0') {
    FUN_00611570(iVar3,1);
    *(undefined4 *)(iVar3 + 0x598) = 0x14;
    FUN_00611570(iVar3,0);
  }
  return iVar3;
}


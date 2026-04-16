/*
 * Decompiled function
 * Entry address: 0x49bf70
 * Signature: undefined FUN_0049bf70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049ad50 @ 0x49ad50 | (global)
 * CALLEE: FUN_0049be70 @ 0x49be70 | (global)
 * CALLEE: FUN_0055d090 @ 0x55d090 | (global)
 * CALLEE: FUN_0049b0e0 @ 0x49b0e0 | (global)
 * CALLEE: thunk_FUN_0156e330 @ 0x49ab10 | (global)
 * CALLEE: thunk_FUN_0156b6f0 @ 0x49bef0 | (global)
 * CALLEE: FUN_005a8050 @ 0x5a8050 | (global)
 * CALLEE: FUN_005a7ea0 @ 0x5a7ea0 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * CALLEE: FUN_005625a0 @ 0x5625a0 | (global)
 * CALLEE: FUN_005e6080 @ 0x5e6080 | (global)
 * CALLEE: FUN_005df200 @ 0x5df200 | (global)
 * CALLEE: FUN_005e61f0 @ 0x5e61f0 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: float | float
 */

void FUN_0049bf70(int param_1)

{
  char cVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puStack_8;
  
  iVar4 = 0;
  if (0 < DAT_00a9a7cc) {
    piVar7 = &DAT_00a986f0;
    do {
      if (*piVar7 == param_1) goto LAB_0049bfa7;
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 6;
    } while (iVar4 < DAT_00a9a7cc);
  }
  iVar4 = -1;
LAB_0049bfa7:
  iVar9 = 0;
  do {
    if ((&DAT_00a97d90)[iVar9] == (&DAT_00a986f0)[iVar4 * 6]) goto LAB_0049bfca;
    iVar9 = iVar9 + 1;
  } while (iVar9 < 0x230);
  iVar9 = -1;
LAB_0049bfca:
  uVar8 = (uint)DAT_00b7cd74;
  iVar2 = (&DAT_00b7cd98)[uVar8 * 100];
  puStack_8 = *(undefined4 **)(*(int *)(iVar2 + 0x480) + 4);
  if (DAT_00a97298 != '\0') {
    puStack_8 = &DAT_00a9a810;
  }
  iVar5 = FUN_0049ad50(param_1);
  cVar1 = (&DAT_00a974d1)[iVar9 * 4];
  (&DAT_00b7ce50)[uVar8 * 100] = (&DAT_00b7ce50)[uVar8 * 100] - iVar5;
  FUN_0049be70((int)(char)(&DAT_00a974d0)[iVar9 * 4],(int)cVar1);
  FUN_0049be70((int)(char)(&DAT_00a974d2)[iVar9 * 4],(int)(char)(&DAT_00a974d3)[iVar9 * 4]);
  fVar3 = (float)iVar5;
  FUN_0055d090(0x3e,fVar3);
  uVar6 = DAT_00a9a7c8;
  *(undefined1 *)((int)&DAT_00a972a0 + iVar9) = 1;
  switch(uVar6) {
  case 1:
    FUN_0055d090(0x37,fVar3);
    FUN_0049b0e0();
    return;
  case 2:
    FUN_0055d090(0x37,fVar3);
    return;
  case 4:
    FUN_0055d090(0xe,fVar3);
    if (puStack_8[(&DAT_00a986fc)[iVar4 * 6] + 10] != 0) {
      uVar6 = thunk_FUN_0156e330(puStack_8[(&DAT_00a986fc)[iVar4 * 6] + 10],0);
      thunk_FUN_0156b6f0(uVar6);
    }
    FUN_005a8050(param_1,(&DAT_00a986f8)[iVar4 * 6],(&DAT_00a986fc)[iVar4 * 6]);
    iVar4 = FUN_005a7ea0((&DAT_00a986fc)[iVar4 * 6]);
    if ((((iVar4 == 0) || (iVar4 == 3)) || (iVar4 == 1)) || ((iVar4 == 7 || (iVar4 == 8))))
    goto LAB_0049c180;
    break;
  case 5:
    FUN_0055d090(0x1f,fVar3);
    if (puStack_8[(&DAT_00a986fc)[iVar4 * 6] + 10] != 0) {
      uVar6 = thunk_FUN_0156e330(puStack_8[(&DAT_00a986fc)[iVar4 * 6] + 10],0);
      thunk_FUN_0156b6f0(uVar6);
    }
    FUN_005a8050(param_1,(&DAT_00a986f8)[iVar4 * 6],(&DAT_00a986fc)[iVar4 * 6]);
LAB_0049c180:
    FUN_0056e230(0xffffffff);
    FUN_005625a0();
    return;
  case 6:
    FUN_0055d090(0x1e,fVar3);
    FUN_005a8050(param_1,0,(&DAT_00a986f8)[iVar4 * 6]);
    return;
  case 7:
    FUN_005e6080(0xe,0,0);
    return;
  case 8:
    FUN_0055d090(200,0x3f800000);
    FUN_0055d090(0x14,fVar3);
    return;
  case 9:
    FUN_0055d090(0xd,fVar3);
    if (param_1 == 0x30) {
      *(float *)(iVar2 + 0x548) = (float)(byte)(&DAT_00b7cee8)[(uint)DAT_00b7cd74 * 400];
      return;
    }
    FUN_005e6080(param_1,(&DAT_00a986f8)[iVar4 * 6],0);
    uVar6 = FUN_005df200(param_1);
    FUN_005e61f0(uVar6);
  }
  return;
}


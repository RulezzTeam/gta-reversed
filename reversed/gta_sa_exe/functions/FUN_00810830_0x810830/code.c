/*
 * Decompiled function
 * Entry address: 0x810830
 * Signature: undefined FUN_00810830(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008026e0 @ 0x8026e0 | (global)
 * CALLEE: FUN_008027a0 @ 0x8027a0 | (global)
 * CALLEE: FUN_00804250 @ 0x804250 | (global)
 * CALLEE: FUN_0080c600 @ 0x80c600 | (global)
 * CALLEE: FUN_00802740 @ 0x802740 | (global)
 * CALLEE: FUN_00802a20 @ 0x802a20 | (global)
 * CALLEE: FUN_00802af0 @ 0x802af0 | (global)
 * CALLEE: FUN_008042c0 @ 0x8042c0 | (global)
 * CALLEE: FUN_007fb230 @ 0x7fb230 | (global)
 * CALLEE: FUN_00804290 @ 0x804290 | (global)
 * CALLEE: FUN_007f37c0 @ 0x7f37c0 | (global)
 * CALLEE: FUN_007f38a0 @ 0x7f38a0 | (global)
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int *[2] | int *[2
 */

int FUN_00810830(int *param_1,int *param_2)

{
  char cVar7;
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  undefined4 *puVar13;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  int iStack_2c;
  int *apiStack_28 [2];
  char cStack_20;
  undefined4 uStack_1f;
  
  iVar5 = *param_2;
  iStack_38 = 0;
  apiStack_28[0] = *(int **)(iVar5 + 0x10);
  iStack_2c = *(int *)(iVar5 + 0xc);
  iStack_30 = iVar5;
  uVar1 = FUN_008026e0(iStack_2c,apiStack_28[0],0x20);
  uStack_34 = uVar1;
  FUN_008027a0(uVar1);
  FUN_00804250(uVar1,iVar5);
  if (param_1 == (int *)0x0) {
    piVar12 = *(int **)(iVar5 + 0x10);
    iVar9 = *(int *)(iVar5 + 0xc);
    iVar2 = FUN_008026e0(iVar9,piVar12,0x20);
    FUN_008027a0(iVar2);
    iVar8 = 0;
    if (0 < (int)piVar12) {
      do {
        iVar3 = 0;
        if (0 < iVar9) {
          do {
            iVar5 = iVar3 * 4;
            iVar3 = iVar3 + 1;
            *(undefined4 *)(*(int *)(iVar2 + 0x10) * iVar8 + iVar5 + *(int *)(iVar2 + 0x14)) =
                 0xffffffff;
            iVar5 = iStack_30;
          } while (iVar3 < iVar9);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)piVar12);
    }
  }
  else {
    iStack_38 = *param_1;
    piVar12 = *(int **)(iStack_38 + 0x10);
    iVar9 = *(int *)(iStack_38 + 0xc);
    iVar2 = FUN_008026e0(iVar9,piVar12,0x20);
    FUN_008027a0(iVar2);
    FUN_00804250(iVar2,iStack_38);
  }
  if ((iVar9 != iStack_2c) || (uVar1 = uStack_34, piVar12 != apiStack_28[0])) {
    uVar1 = FUN_008026e0(iVar9,piVar12,0x20);
    FUN_008027a0(uVar1);
    uVar6 = uStack_34;
    FUN_0080c600(uVar1,uStack_34);
    FUN_00802740(uVar6);
  }
  FUN_00802a20(uVar1);
  FUN_00802af0(iVar2,uVar1);
  FUN_008042c0(iVar2,4,&iStack_30,&iStack_2c,apiStack_28,&uStack_34);
  if (param_1 == (int *)0x0) {
    cVar7 = *(char *)(iVar5 + 0x23);
  }
  else {
    cVar7 = *(char *)(iStack_38 + 0x23);
  }
  if (cVar7 < '\0') {
    uStack_34 = uStack_34 | 0x9000;
  }
  uVar4 = FUN_007fb230(iStack_30,iStack_2c,apiStack_28[0],uStack_34);
  FUN_00804290(uVar4,iVar2);
  iVar5 = FUN_007f37c0(uVar4);
  if (param_1 == (int *)0x0) {
    uVar6 = param_2[0x14];
  }
  else {
    uVar6 = param_1[0x14];
  }
  uVar10 = uVar6 >> 0xc & 0xf;
  uVar10 = ~-(uint)((uVar6 >> 8 & 0xf) != uVar10) & uVar10;
  *(uint *)(iVar5 + 0x50) =
       (uVar10 << 4 | uVar10) << 8 |
       CONCAT22((short)((uint)*(undefined4 *)(iVar5 + 0x50) >> 0x10),
                (ushort)(byte)*(undefined4 *)(iVar5 + 0x50));
  *(char *)(iVar5 + 0x50) = (char)uVar6;
  FUN_00802740(iVar2);
  FUN_00802740(uVar1);
  cStack_20 = '\0';
  puVar13 = &uStack_1f;
  for (iVar9 = 7; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  *(undefined2 *)puVar13 = 0;
  *(undefined1 *)((int)puVar13 + 2) = 0;
  iVar9 = 0;
  pcVar11 = &cStack_20;
  if (param_1 == (int *)0x0) {
    apiStack_28[1] = param_2 + 4;
    apiStack_28[0] = param_2 + 4;
  }
  else {
    apiStack_28[0] = param_1 + 4;
    apiStack_28[1] = param_2 + 4;
  }
  do {
    if (((char)*apiStack_28[0] == '\0') && ((char)*apiStack_28[1] == '\0')) break;
    iVar2 = 0;
    do {
      piVar12 = apiStack_28[iVar2];
      cVar7 = (char)*piVar12;
      if (cVar7 != '\0') {
        *pcVar11 = cVar7;
        pcVar11 = pcVar11 + 1;
        iVar9 = iVar9 + 1;
        apiStack_28[iVar2] = (int *)((int)piVar12 + 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 2);
  } while (iVar9 < 0x1e);
  *pcVar11 = '\0';
  FUN_007f38a0(iVar5,&cStack_20);
  return iVar5;
}


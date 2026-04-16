/*
 * Decompiled function
 * Entry address: 0x5b40c0
 * Signature: undefined FUN_005b40c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_004c6740 @ 0x4c6740 | (global)
 * CALLEE: FUN_0053cf30 @ 0x53cf30 | (global)
 * CALLEE: FUN_004c4b40 @ 0x4c4b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005b3ad0 @ 0x5b3ad0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 | undefined1
 * TYPE: undefined2 | undefined2
 * TYPE: uint | uint
 * TYPE: char * | char
 * TYPE: bool | bool
 */

undefined4 FUN_005b40c0(char *param_1)

{
  int iVar1;
  int *piVar2;
  uint extraout_EDX;
  undefined4 unaff_EBX;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  undefined4 uStack_4c;
  int iStack_48;
  char acStack_44 [4];
  undefined4 uStack_40;
  undefined1 uStack_3c;
  undefined4 uStack_3b;
  undefined4 uStack_37;
  undefined2 uStack_33;
  undefined1 uStack_31;
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  uStack_3b = 0;
  uStack_40 = 0x6c6c756e;
  uStack_37 = 0;
  uStack_33 = 0;
  uStack_3c = 0;
  uStack_31 = 0;
  uStack_4c = 0xffffffff;
  iStack_48 = 0x44fa0000;
  iVar1 = _sscanf(param_1,"%d %s %s %s %f %d",&uStack_4c,auStack_30,auStack_18,&uStack_40,&iStack_48
                  ,acStack_44);
  if (iVar1 != 6) {
    return 0xffffffff;
  }
  piVar2 = (int *)FUN_004c6740(uStack_4c);
  iVar1 = FUN_0053cf30(auStack_30);
  piVar2[1] = iVar1;
  FUN_004c4b40(auStack_18);
  piVar2[6] = iStack_48;
  (**(code **)(*piVar2 + 0x30))(&uStack_40);
  FUN_005b3ad0(piVar2,iStack_48);
  if ((extraout_EDX & 0x20) == 0) {
    *(byte *)((int)piVar2 + 0x13) = *(byte *)((int)piVar2 + 0x13) & 0xfb;
  }
  else {
    *(byte *)((int)piVar2 + 0x13) = *(byte *)((int)piVar2 + 0x13) | 4;
  }
  iVar1 = 5;
  bVar5 = true;
  pcVar3 = acStack_44;
  pcVar4 = "null";
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (!bVar5) {
    *(byte *)((int)piVar2 + 0x13) = *(byte *)((int)piVar2 + 0x13) | 1;
  }
  return unaff_EBX;
}


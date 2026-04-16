/*
 * Decompiled function
 * Entry address: 0x432b10
 * Signature: undefined FUN_00432b10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056e010 @ 0x56e010 | (global)
 * CALLEE: FUN_0056e0d0 @ 0x56e0d0 | (global)
 * CALLEE: FUN_00426ef0 @ 0x426ef0 | (global)
 * CALLEE: ? @ 0x427740 | (global)
 * CALLEE: FUN_0042de80 @ 0x42de80 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: byte | byte
 * TYPE: uint | uint
 */

uint FUN_00432b10(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  uVar5 = *(uint *)(param_1 + 0x394);
  *(byte *)(param_1 + 0x3d1) =
       *(byte *)(*(int *)(&DAT_0096f854 + (uVar5 & 0xffff) * 4) + 0x19 + (uVar5 >> 0x10) * 0x1c) >>
       4 & 3;
  bVar2 = *(byte *)(*(int *)(&DAT_0096f854 + (uVar5 & 0xffff) * 4) + 0x1a + (uVar5 >> 0x10) * 0x1c)
          >> 4;
  if ((7 < bVar2) && (bVar2 < 10)) {
    *(undefined1 *)(param_1 + 0x3d1) = 0xff;
  }
  switch(*(undefined1 *)(param_1 + 0x3ba)) {
  case 2:
  case 4:
  case 0x2b:
    puVar6 = (undefined4 *)FUN_0056e010(auStack_24,0xffffffff);
    uVar3 = FUN_0056e0d0(0xffffffff,0);
    iVar4 = FUN_0056e010(auStack_18,0xffffffff,uVar3);
    iVar4 = FUN_0056e010(auStack_c,0xffffffff,*(undefined4 *)(iVar4 + 8));
    uVar5 = FUN_00426ef0(param_1,*puVar6,*(undefined4 *)(iVar4 + 4));
    return uVar5;
  default:
    uVar5 = FUN_0042de80(param_1);
    return uVar5 & 0xffffff00;
  case 8:
  case 0xc:
    uVar5 = func_0x00427740(param_1);
    return uVar5;
  case 0xf:
  case 0x11:
  case 0x34:
  case 0x36:
  case 0x3d:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
    break;
  }
  iVar1 = *(int *)(param_1 + 0x41c);
  iVar4 = *(int *)(iVar1 + 0x14) + 0x30;
  if (*(int *)(iVar1 + 0x14) == 0) {
    iVar4 = iVar1 + 4;
  }
  iVar7 = *(int *)(iVar1 + 0x14) + 0x30;
  if (*(int *)(iVar1 + 0x14) == 0) {
    iVar7 = iVar1 + 4;
  }
  if (*(int *)(iVar1 + 0x14) == 0) {
    puVar6 = (undefined4 *)(iVar1 + 4);
  }
  else {
    puVar6 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
  }
  uVar5 = FUN_00426ef0(param_1,*puVar6,*(undefined4 *)(iVar7 + 4),*(undefined4 *)(iVar4 + 8),iVar1);
  return uVar5;
}


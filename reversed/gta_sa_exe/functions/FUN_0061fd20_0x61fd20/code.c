/*
 * Decompiled function
 * Entry address: 0x61fd20
 * Signature: undefined FUN_0061fd20(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0056d270 @ 0x56d270 | (global)
 * CALLEE: FUN_004d6a70 @ 0x4d6a70 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_004cea80 @ 0x4cea80 | (global)
 * CALLEE: FUN_00734a40 @ 0x734a40 | (global)
 * CALLEE: FUN_007c51a0 @ 0x7c51a0 | (global)
 * CALLEE: FUN_007c5120 @ 0x7c5120 | (global)
 * CALLEE: FUN_007edd90 @ 0x7edd90 | (global)
 * CALLEE: FUN_004cebe0 @ 0x4cebe0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: char | char
 */

void FUN_0061fd20(int param_1)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int in_ECX;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  cVar2 = FUN_0056d270();
  if (cVar2 == '\0') {
    *(undefined1 *)(in_ECX + 8) = 1;
    return;
  }
  iVar3 = FUN_004d6a70(*(undefined4 *)(param_1 + 0x18),0x800);
  uVar4 = FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,(-(iVar3 != 0) & 3U) + 0x24,0x41000000);
  *(undefined4 *)(in_ECX + 0xc) = uVar4;
  FUN_004cea80(0);
  pbVar1 = (byte *)(*(int *)(in_ECX + 0xc) + 0x2e);
  *pbVar1 = *pbVar1 | 1;
  pbVar1 = (byte *)(*(int *)(in_ECX + 0xc) + 0x2e);
  *pbVar1 = *pbVar1 & 0xf7;
  cVar2 = FUN_0056d270();
  if (cVar2 != '\0') {
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    uVar4 = FUN_00734a40(*(undefined4 *)(param_1 + 0x18));
    iVar3 = FUN_007c51a0(uVar4,*(undefined4 *)(*(int *)(param_1 + 0x490) + 0x14));
    iVar5 = FUN_007c5120(uVar4);
    FUN_007edd90(&uStack_c,&uStack_c,1,iVar5 + iVar3 * 0x40);
  }
  FUN_004cebe0(&LAB_0061fd10,in_ECX);
  return;
}


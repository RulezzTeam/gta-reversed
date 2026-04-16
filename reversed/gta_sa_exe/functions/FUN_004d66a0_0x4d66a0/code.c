/*
 * Decompiled function
 * Entry address: 0x4d66a0
 * Signature: undefined FUN_004d66a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d5f50 @ 0x4d5f50 | (global)
 * CALLEE: FUN_007f0dc0 @ 0x7f0dc0 | (global)
 * CALLEE: FUN_004cf140 @ 0x4cf140 | (global)
 * CALLEE: FUN_004cf190 @ 0x4cf190 | (global)
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_004d66a0(void)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int in_EAX;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = 0;
  FUN_004d5f50();
  iVar1 = *(int *)(DAT_00b5f878 + in_EAX);
  uVar2 = *(undefined4 *)(in_EAX + 4);
  FUN_007f0dc0(uVar2,&LAB_004d6610,&uStack_8);
  FUN_004cf140(uStack_8);
  uStack_4 = *(undefined4 *)(iVar1 + 0x10);
  FUN_007f0dc0(uVar2,&LAB_004d6670,&uStack_4);
  FUN_004cf190(&LAB_004d6640,0);
  pbVar3 = *(byte **)(iVar1 + 0x10);
  *pbVar3 = *pbVar3 | 8;
  return;
}


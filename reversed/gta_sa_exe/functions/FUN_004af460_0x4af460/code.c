/*
 * Decompiled function
 * Entry address: 0x4af460
 * Signature: undefined FUN_004af460(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004c4c70 @ 0x4c4c70 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004af460(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (&DAT_00a9b0c8)[*(short *)(param_1 + 0x22)];
  uVar2 = 0;
  iVar4 = 0;
  if (*(char *)(iVar1 + 0xd) != '\0') {
    while ((iVar3 = FUN_004c4c70(iVar4), *(char *)(param_2 + 0xc) != '\x03' || (param_2 != iVar3)))
    {
      iVar4 = iVar4 + 1;
      if ((int)(uint)*(byte *)(iVar1 + 0xd) <= iVar4) {
        return 0;
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}


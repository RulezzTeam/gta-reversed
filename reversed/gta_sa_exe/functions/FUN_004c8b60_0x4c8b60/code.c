/*
 * Decompiled function
 * Entry address: 0x4c8b60
 * Signature: undefined FUN_004c8b60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00732370 @ 0x732370 | (global)
 * CALLEE: FUN_0074e350 @ 0x74e350 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_004c8b60(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(iVar1 + 0x54);
  uVar2 = FUN_00732370(param_1);
  if (((uVar2 & 0x2000) == 0) && (iVar4 = 0, *(short *)(*(int *)(iVar1 + 0x54) + 4) != 0)) {
    puVar5 = (undefined4 *)(iVar3 + 0x18);
    do {
      iVar3 = *(int *)(param_2 + 4);
      if (0 < iVar3) {
        do {
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      FUN_0074e350(param_2,*puVar5);
      puVar5 = puVar5 + 3;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(*(int *)(iVar1 + 0x54) + 4));
  }
  return param_1;
}


/*
 * Decompiled function
 * Entry address: 0x5fbf50
 * Signature: undefined FUN_005fbf50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_00601bc0 @ 0x601bc0 | (global)
 * CALLEE: FUN_005fb590 @ 0x5fb590 | (global)
 * CALLEE: FUN_005fb670 @ 0x5fb670 | (global)
 * CALLEE: FUN_005fa130 @ 0x5fa130 | (global)
 * CALLEE: FUN_005faa50 @ 0x5faa50 | (global)
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 */

undefined4 FUN_005fbf50(int param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  
  uVar1 = *(undefined2 *)(param_1 + 0xe);
  iVar2 = *(int *)(param_1 + 0x14);
  uVar4 = 0;
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0x36) & 7) == 3)) {
    if (((*(char *)(param_2 + 0x2d0) == '\0') &&
        (((cVar3 = FUN_005df8f0(), cVar3 != '\0' && (*(int *)(param_2 + 0x28) != 0)) &&
         (cVar3 = FUN_0073b1c0(), cVar3 == '\0')))) && (cVar3 = FUN_00601bc0(iVar2), cVar3 == '\0'))
    {
      *(undefined2 *)(param_1 + 0xe) = 0x5de;
    }
    switch(uVar1) {
    case 0x5de:
      uVar4 = FUN_005fb590(param_2,iVar2,param_3,1);
      return uVar4;
    case 0x5df:
      uVar4 = FUN_005fb670(param_2,iVar2,param_3,1);
      return uVar4;
    case 0x5e1:
      uVar4 = FUN_005fa130(param_2,iVar2,param_3,1);
      return uVar4;
    case 0x5e6:
      uVar4 = FUN_005faa50(param_1,param_2,param_3);
    }
  }
  return uVar4;
}


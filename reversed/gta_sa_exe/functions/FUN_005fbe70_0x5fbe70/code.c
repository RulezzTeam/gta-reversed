/*
 * Decompiled function
 * Entry address: 0x5fbe70
 * Signature: undefined FUN_005fbe70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00601c90 @ 0x601c90 | (global)
 * CALLEE: FUN_005fa130 @ 0x5fa130 | (global)
 * CALLEE: FUN_005fb590 @ 0x5fb590 | (global)
 * CALLEE: FUN_005faa50 @ 0x5faa50 | (global)
 * CALLEE: FUN_005f90a0 @ 0x5f90a0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_005fbe70(int param_1,int param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  uVar3 = 0;
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x36) & 7) == 3)) {
    switch(*(undefined2 *)(param_1 + 0xe)) {
    case 0x5de:
      cVar2 = FUN_005df8f0();
      if ((((cVar2 == '\0') || (param_3 == 0)) || (cVar2 = FUN_00601c90(iVar1), cVar2 == '\0')) ||
         (*(char *)(param_2 + 0x2d0) != '\0')) {
        uVar3 = FUN_005fb590(param_2,iVar1,param_3,0);
        return uVar3;
      }
      uVar3 = FUN_005fa130(param_2,iVar1,param_3,0);
      break;
    case 0x5e1:
      uVar3 = FUN_005fa130(param_2,iVar1,param_3,0);
      return uVar3;
    case 0x5e6:
      uVar3 = FUN_005faa50();
      return uVar3;
    case 0x5e7:
      uVar3 = FUN_005f90a0();
      return uVar3;
    }
  }
  return uVar3;
}


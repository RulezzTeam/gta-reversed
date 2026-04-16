/*
 * Decompiled function
 * Entry address: 0x5fbd10
 * Signature: undefined FUN_005fbd10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0073b1c0 @ 0x73b1c0 | (global)
 * CALLEE: FUN_00601bc0 @ 0x601bc0 | (global)
 * CALLEE: FUN_005faa50 @ 0x5faa50 | (global)
 * CALLEE: FUN_005fa130 @ 0x5fa130 | (global)
 * CALLEE: FUN_005fb590 @ 0x5fb590 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: short | short
 * TYPE: char | char
 */

undefined4 FUN_005fbd10(int *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = (**(code **)(*param_1 + 0x28))();
  if ((iVar3 == 0) || ((*(byte *)(iVar3 + 0x36) & 7) != 3)) {
    return 0;
  }
  if (*(char *)(param_2 + 0x2d0) == '\0') {
    cVar2 = FUN_005df8f0();
    if ((cVar2 != '\0') && (*(int *)(param_2 + 0x28) != 0)) {
      cVar2 = FUN_0073b1c0();
      if (cVar2 == '\0') {
        cVar2 = FUN_00601bc0(iVar3);
        if (cVar2 == '\0') {
          *(undefined2 *)((int)param_1 + 0xe) = 0x5de;
        }
      }
    }
  }
  sVar1 = *(short *)((int)param_1 + 0xe);
  if (sVar1 != 0x5de) {
    if (sVar1 == 0x5e1) {
      uVar4 = FUN_005fa130(param_2,iVar3,param_3,0);
      return uVar4;
    }
    if (sVar1 == 0x5e6) {
      uVar4 = FUN_005faa50(param_1,param_2,param_3);
      return uVar4;
    }
    return 0;
  }
  uVar4 = FUN_005fb590(param_2,iVar3,param_3,0);
  return uVar4;
}


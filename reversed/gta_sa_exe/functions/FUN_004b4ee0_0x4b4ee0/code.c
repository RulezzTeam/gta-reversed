/*
 * Decompiled function
 * Entry address: 0x4b4ee0
 * Signature: undefined FUN_004b4ee0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00681720 @ 0x681720 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00600c60 @ 0x600c60 | (global)
 * CALLEE: FUN_005e0170 @ 0x5e0170 | (global)
 * CALLEE: FUN_005f7f40 @ 0x5f7f40 | (global)
 * CALLEE: FUN_006d1bd0 @ 0x6d1bd0 | (global)
 * CALLEE: FUN_0056e210 @ 0x56e210 | (global)
 * CALLEE: FUN_00532010 @ 0x532010 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004b4ee0(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int in_ECX;
  
  cVar1 = FUN_005df8f0();
  if (cVar1 == '\0') {
    iVar2 = FUN_00681720();
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_00681720();
      iVar2 = (**(code **)(*piVar3 + 0x10))();
      if (iVar2 == 0x259) {
        return 0;
      }
    }
    iVar2 = *(int *)(in_ECX + 0x14);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        iVar2 = iVar2 + 4;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x14) + 0x30;
      }
      cVar1 = FUN_00600c60(iVar2);
      if (((cVar1 != '\0') && (cVar1 = FUN_005e0170(), cVar1 != '\0')) &&
         (cVar1 = FUN_005f7f40(param_1,*(undefined4 *)(in_ECX + 0x14)), cVar1 == '\0')) {
        if ((((*(uint *)(param_1 + 0x46c) & 0x100) != 0) && (*(int *)(param_1 + 0x58c) != 0)) &&
           ((cVar1 = FUN_006d1bd0(param_1), cVar1 != '\0' &&
            (*(int *)(*(int *)(param_1 + 0x58c) + 0x460) != 0)))) {
          return 0;
        }
        if (*(int *)(param_1 + 0x598) == 6) {
          uVar4 = FUN_0056e210(0xffffffff);
          FUN_00532010(0x16,param_1,uVar4);
        }
        return 1;
      }
    }
  }
  return 0;
}


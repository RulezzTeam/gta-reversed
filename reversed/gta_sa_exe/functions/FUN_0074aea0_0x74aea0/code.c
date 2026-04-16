/*
 * Decompiled function
 * Entry address: 0x74aea0
 * Signature: uint FUN_0074aea0(uint param_1, undefined4 * param_2)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008076e0 @ 0x8076e0 | (global)
 * CALLEE: FUN_007ed270 @ 0x7ed270 | (global)
 * CALLEE: FUN_007ed460 @ 0x7ed460 | (global)
 * CALLEE: FUN_00751e30 @ 0x751e30 | (global)
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

uint __cdecl FUN_0074aea0(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar2 = param_2;
  uVar1 = param_1;
  iVar3 = FUN_008076e0(param_2 + 1,*(int *)(param_1 + 4),(int *)&param_1);
  if (iVar3 != 0) {
    iVar3 = FUN_007ed270(*puVar2,1,4,0x36003,0xffff);
    if (iVar3 != 0) {
      iVar3 = FUN_007ed460(*puVar2,&param_1,4);
      if (iVar3 != 0) {
        uVar4 = FUN_00751e30(uVar1,*puVar2);
        if (uVar4 != 0) {
          return uVar1;
        }
      }
    }
  }
  puVar2[5] = 0;
  return 0;
}


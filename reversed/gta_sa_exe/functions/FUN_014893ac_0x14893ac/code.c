/*
 * Decompiled function
 * Entry address: 0x14893ac
 * Signature: undefined FUN_014893ac(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0148971c @ 0x148971c | (global)
 * CALLEE: FUN_0148a72c @ 0x148a72c | (global)
 * CALLEE: allocator<char> @ 0x1487abc | std::allocator<char>
 * CALLEE: FUN_01488d6c @ 0x1488d6c | (global)
 * CALLEE: FUN_014896ac @ 0x14896ac | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (ram, 0x10011174, 4) | (global)
 * CALLEE: FUN_014887ec @ 0x14887ec | (global)
 * CALLEE: FUN_01484a6c @ 0x1484a6c | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_014893ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iStack_14;
  allocator<char> aaStack_10 [4];
  int iStack_c;
  allocator<char> aaStack_8 [4];
  
  FUN_0148971c();
  FUN_0148a72c();
  uVar2 = std::allocator<char>::allocator<char>(aaStack_8);
  uVar3 = std::allocator<char>::allocator<char>(aaStack_10);
  iStack_c = FUN_01488d6c(param_1,param_2,uVar3,uVar2);
  if (-1 < iStack_c) {
    piVar4 = (int *)FUN_014896ac();
    iStack_c = (**(code **)(*piVar4 + 0x1c))(piVar4,&iStack_14);
    if (-1 < iStack_c) {
      iStack_c = (*_DAT_10011174)(iStack_14,*(undefined2 *)(iStack_14 + 0x18),
                                  *(undefined2 *)(iStack_14 + 0x1a),
                                  *(undefined4 *)(iStack_14 + 0x10),
                                  *(undefined4 *)(iStack_14 + 0x14));
      piVar4 = (int *)FUN_014896ac();
      (**(code **)(*piVar4 + 0x30))(piVar4,iStack_14);
    }
  }
  iVar1 = iStack_c;
  FUN_014887ec();
  FUN_01484a6c();
  return iVar1;
}


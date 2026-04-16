/*
 * Decompiled function
 * Entry address: 0x656e70
 * Signature: undefined FUN_00656e70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_00403788 @ 0x654c80 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_00656e70(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int unaff_ESI;
  
  if ((*(byte *)(in_ECX + 0x49) & 0x10) != 0) {
    uVar1 = thunk_FUN_00403788(0x516,0);
    *(uint *)(unaff_ESI + 0x478) = *(uint *)(unaff_ESI + 0x478) & 0xffffffbf;
    return uVar1;
  }
  iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
  if (iVar2 < 0x1a7) {
    if (iVar2 == 0x1a6) {
      if ((*(byte *)(in_ECX + 0x49) & 2) != 0) {
        uVar1 = thunk_FUN_00403788(0x386,param_1);
        return uVar1;
      }
      goto LAB_00656f5c;
    }
    if (iVar2 == 0xcb) {
      *(uint *)(param_1 + 0x478) = *(uint *)(param_1 + 0x478) & 0xffffffbf;
      goto LAB_00656ef1;
    }
    if ((iVar2 != 0x19b) && (iVar2 != 0x1a5)) goto LAB_00656f35;
  }
  else if (iVar2 != 900) {
    if (iVar2 == 0x386) {
      uVar1 = thunk_FUN_00403788(0x389,0);
      return uVar1;
    }
    if (iVar2 != 0x389) {
LAB_00656f35:
      *(uint *)(param_1 + 0x478) = *(uint *)(param_1 + 0x478) & 0xffffffbf;
      return 0;
    }
LAB_00656ef1:
    uVar1 = thunk_FUN_00403788(0x516,0);
    return uVar1;
  }
  if ((*(byte *)(in_ECX + 0x49) & 2) != 0) {
    uVar1 = thunk_FUN_00403788(0x386,param_1);
    return uVar1;
  }
LAB_00656f5c:
  uVar1 = thunk_FUN_00403788(0x1a6,0);
  return uVar1;
}


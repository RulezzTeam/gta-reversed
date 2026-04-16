/*
 * Decompiled function
 * Entry address: 0x4ab5a0
 * Signature: undefined FUN_004ab5a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 */

void FUN_004ab5a0(undefined4 *param_1)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = 0;
    if (0 < *(int *)(in_ECX + 8)) {
      piVar2 = (int *)(in_ECX + 0xc);
      do {
        if ((undefined4 *)*piVar2 == param_1) {
          *(undefined4 *)(in_ECX + 0xc + iVar1 * 4) = 0;
                    /* WARNING: Could not recover jumptable at 0x004ab5dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)*param_1)();
          return;
        }
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 < *(int *)(in_ECX + 8));
    }
  }
  return;
}


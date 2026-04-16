/*
 * Decompiled function
 * Entry address: 0x4bc580
 * Signature: undefined FUN_004bc580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004bc370 @ 0x4bc370 | (global)
 * TYPE: int * | int
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 */

undefined4 FUN_004bc580(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 4) != 0) {
                    /* WARNING: Could not recover jumptable at 0x004bc597. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0x2c))();
    return uVar2;
  }
  if (*(int *)(in_ECX + 8) == 0) {
    return 1;
  }
  cVar1 = FUN_004bc370(param_1);
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0x2c))(*(undefined4 *)(in_ECX + 8));
    return uVar2;
  }
  cVar1 = (**(code **)(*param_1 + 0x2c))(*(undefined4 *)(in_ECX + 8));
  if (cVar1 == '\0') {
    return 0;
  }
  if ((*(int *)(in_ECX + 0xc) != 0) &&
     (cVar1 = (**(code **)(*param_1 + 0x2c))(*(int *)(in_ECX + 0xc)), cVar1 == '\0')) {
    return 0;
  }
  return 1;
}


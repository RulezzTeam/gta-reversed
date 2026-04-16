/*
 * Decompiled function
 * Entry address: 0x52fd70
 * Signature: undefined FUN_0052fd70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0052f5f0 @ 0x52f5f0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 */

void FUN_0052fd70(int param_1,undefined4 param_2)

{
  int in_ECX;
  int iVar1;
  
  switch(param_2) {
  case 0:
    *(undefined4 *)(in_ECX + 0xb70 + param_1 * 0x20) = 0x420;
    *(undefined4 *)(in_ECX + 0xb74 + param_1 * 0x20) = 0;
    FUN_0052f5f0(param_1);
    return;
  case 1:
    iVar1 = param_1 * 4 + 1;
    *(undefined4 *)(in_ECX + 0xb70 + iVar1 * 8) = 0x420;
    *(undefined4 *)(in_ECX + 0xb74 + iVar1 * 8) = 0;
    FUN_0052f5f0(param_1);
    return;
  case 2:
    iVar1 = param_1 * 4 + 2;
    break;
  case 3:
    iVar1 = param_1 * 4 + 3;
    break;
  default:
    goto switchD_0052fd7d_default;
  }
  *(undefined4 *)(in_ECX + 0xb70 + iVar1 * 8) = 0;
  *(undefined4 *)(in_ECX + 0xb74 + iVar1 * 8) = 0;
switchD_0052fd7d_default:
  FUN_0052f5f0(param_1);
  return;
}


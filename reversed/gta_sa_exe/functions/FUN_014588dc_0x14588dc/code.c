/*
 * Decompiled function
 * Entry address: 0x14588dc
 * Signature: undefined FUN_014588dc(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _memset @ 0x1467f7c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: ? @ (const, 0x3f08689, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: undefined4[2] | undefined4[2
 */

int FUN_014588dc(int param_1)

{
  int iVar1;
  int in_ECX;
  int iStack_24;
  undefined4 auStack_20 [2];
  undefined4 uStack_18;
  int iStack_14;
  
  if ((*(int *)(in_ECX + 0xa44) == 0) || (*(int *)(in_ECX + 0xa48) == 0)) {
    iVar1 = 0x41d5da;
  }
  else {
    _memset((void *)(in_ECX + 0x22c),0,0x800);
    if (*(int *)(in_ECX + 0x228) == -1) {
      iVar1 = 0;
    }
    else {
      auStack_20[0] = 0x1c;
      iStack_24 = (**(code **)(in_ECX + 0xa44))(*(undefined4 *)(in_ECX + 0x228),auStack_20);
      (*(code *)0x7240774)();
      while (iStack_24 != 0) {
        if (iStack_14 == param_1) {
          (*(code *)0x3f08689)(uStack_18,0x401ed0,in_ECX);
        }
        iStack_24 = (**(code **)(in_ECX + 0xa48))(*(undefined4 *)(in_ECX + 0x228),auStack_20);
      }
      iVar1 = in_ECX + 0x22c;
    }
  }
  return iVar1;
}


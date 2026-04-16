/*
 * Decompiled function
 * Entry address: 0x6d30e0
 * Signature: undefined FUN_006d30e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00506fa0 @ 0x506fa0 | (global)
 * CALLEE: FUN_006a3ea0 @ 0x6a3ea0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: char | char
 */

undefined4 FUN_006d30e0(uint param_1,int param_2,uint *param_3)

{
  char cVar1;
  int in_ECX;
  
  if (param_2 == 0x10) {
    if ((*(uint *)(in_ECX + 0x38c) & 0x20000) != 0) {
      *param_3 = param_1;
    }
    *(uint *)(in_ECX + 0x38c) = *(uint *)(in_ECX + 0x38c) | 0x20000;
    *(undefined1 *)(in_ECX + 0xb8) = 0;
    *(undefined4 *)(in_ECX + 0x4c) = 0;
    return 0x20001;
  }
  if (param_2 != 0x11) {
    if ((param_2 == 0xf) && (*(int *)(in_ECX + 0x590) == 0)) {
      param_2 = 2;
      if (param_1 == DAT_008cd764) {
        param_2 = 5;
      }
      else if (param_1 == DAT_008cd768) {
        param_2 = 10;
      }
      if ((*(uint *)(in_ECX + 0x38c) & 0x80000) != 0) {
        *param_3 = (uint)DAT_008cd760;
      }
      FUN_006a3ea0(param_2);
      if (*(int *)(*(int *)((&DAT_00a9b0c8)[*(short *)(in_ECX + 0x22)] + 0x5c) + 0x2b0) < 0) {
        return 1;
      }
    }
    return 0;
  }
  if ((*(char *)(in_ECX + 0x1d3) == '\0') && ((*(byte *)(in_ECX + 0x42e) & 0x10) == 0)) {
    cVar1 = *(char *)(in_ECX + 0x1be);
    if (cVar1 != '\x01') {
      if (cVar1 == '\0') {
        *(undefined1 *)(in_ECX + 0x1be) = 1;
      }
      else if (cVar1 == '\x02') {
        *(undefined1 *)(in_ECX + 0x1be) = 0;
      }
      FUN_00506fa0(*(undefined1 *)(in_ECX + 0x1be));
      *(byte *)(in_ECX + 0x42e) = *(byte *)(in_ECX + 0x42e) | 0x10;
      return 1;
    }
  }
  else {
    *param_3 = param_1;
  }
  return 1;
}


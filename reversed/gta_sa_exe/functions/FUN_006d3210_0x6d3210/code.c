/*
 * Decompiled function
 * Entry address: 0x6d3210
 * Signature: undefined FUN_006d3210(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00506fa0 @ 0x506fa0 | (global)
 * CALLEE: FUN_006a3ea0 @ 0x6a3ea0 | (global)
 * TYPE: int * | int
 */

undefined4 FUN_006d3210(undefined4 param_1,int param_2)

{
  int *in_ECX;
  
  if (param_2 == 0x10) {
    if (((in_ECX[0xe3] & 0x20000U) != 0) && (-1 < *(char *)((int)in_ECX + 0x48b))) {
      (&DAT_00c1cc08)[*(char *)((int)in_ECX + 0x48b)] = 0;
      *(undefined1 *)((int)in_ECX + 0x48b) = 0xff;
      (**(code **)(*in_ECX + 0xc0))();
      *(undefined1 *)(in_ECX + 0x2e) = 0;
      in_ECX[0x13] = 0x3ca3d70a;
    }
    in_ECX[0xe3] = in_ECX[0xe3] & 0xfffdffff;
    return 1;
  }
  if (param_2 != 0x11) {
    if (((param_2 == 0xf) && (in_ECX[0x164] == 0)) &&
       (FUN_006a3ea0(0xffffffff),
       *(int *)(*(int *)((&DAT_00a9b0c8)[*(short *)((int)in_ECX + 0x22)] + 0x5c) + 0x2b0) < 0)) {
      return 1;
    }
    return 0;
  }
  if ((*(char *)((int)in_ECX + 0x1d3) == '\0') && ((*(byte *)((int)in_ECX + 0x42e) & 0x10) != 0)) {
    if (*(char *)((int)in_ECX + 0x1be) == '\0') {
      *(undefined1 *)((int)in_ECX + 0x1be) = 2;
    }
    else if (*(char *)((int)in_ECX + 0x1be) == '\x01') {
      *(undefined1 *)((int)in_ECX + 0x1be) = 0;
    }
    FUN_00506fa0(*(undefined1 *)((int)in_ECX + 0x1be));
    *(byte *)((int)in_ECX + 0x42e) = *(byte *)((int)in_ECX + 0x42e) & 0xef;
  }
  return 1;
}


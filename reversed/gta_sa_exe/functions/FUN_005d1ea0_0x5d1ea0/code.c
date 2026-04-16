/*
 * Decompiled function
 * Entry address: 0x5d1ea0
 * Signature: undefined FUN_005d1ea0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0059af40 @ 0x59af40 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: ? @ (ram, 0x8a5cc4, 4) | (global)
 * CALLEE: ? @ (ram, 0x8a5cc0, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d1ea0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *in_ECX;
  
  *param_1 = *in_ECX;
  DAT_00b72910 = *(undefined1 *)(in_ECX + 0x1a);
  DAT_00b7290c = in_ECX[0x1b];
  FUN_0059af40(in_ECX[0x1c],in_ECX[0x1d],in_ECX[0x1e]);
  DAT_00b7015c = in_ECX[0x1f];
  DAT_00b70158 = in_ECX[0x20];
  DAT_00b70155 = *(undefined1 *)(in_ECX + 0x21);
  DAT_00b70154 = *(undefined1 *)((int)in_ECX + 0x85);
  DAT_00b70153 = *(undefined1 *)((int)in_ECX + 0x86);
  DAT_00b70152 = *(undefined1 *)((int)in_ECX + 0x87);
  DAT_00b7014e = *(undefined1 *)(in_ECX + 0x22);
  DAT_00b7014d = *(undefined1 *)((int)in_ECX + 0x89);
  DAT_00b7014c = *(undefined1 *)((int)in_ECX + 0x8a);
  DAT_00b7014b = *(undefined1 *)((int)in_ECX + 0x8b);
  DAT_00b7014a = *(undefined1 *)(in_ECX + 0x23);
  DAT_00b70144 = *(char *)((int)in_ECX + 0x8d) != '\0';
  iVar1 = FUN_0053fb70(0);
  *(undefined2 *)(iVar1 + 0x10a) = *(undefined2 *)((int)in_ECX + 0x8e);
  DAT_0096918c = *(undefined1 *)(in_ECX + 0x24);
  DAT_00b7cb84 = in_ECX[0x25];
  if (4140000000 < (uint)in_ECX[0x25]) {
    DAT_00b70158 = 1;
    DAT_00b7cb84 = 1;
  }
  DAT_00b7cb64 = in_ECX[0x26];
  DAT_00b7cb5c = in_ECX[0x27];
  DAT_00b7cb58 = in_ECX[0x28];
  DAT_00b7cb4c = in_ECX[0x29];
  _DAT_00c81320 = *(undefined2 *)(in_ECX + 0x2a);
  _DAT_00c8131c = *(undefined2 *)((int)in_ECX + 0xaa);
  DAT_00c81318 = *(undefined2 *)(in_ECX + 0x2b);
  DAT_00c8130c = in_ECX[0x2c];
  DAT_00c81310 = in_ECX[0x2d];
  DAT_00c81324 = in_ECX[0x2e];
  DAT_00b6f0dc = in_ECX[0x2f];
  DAT_00b6f0f0 = in_ECX[0x30];
  DAT_008cc381 = *(undefined1 *)(in_ECX + 0x47);
  DAT_00b72914 = in_ECX[0x31];
  DAT_00b73402 = *(undefined1 *)(in_ECX + 0x32);
  DAT_00b79e44 = in_ECX[0x33];
  DAT_00b7c484 = (uint)*(byte *)(in_ECX + 0x34);
  DAT_00b79e3c = in_ECX[0x35];
  DAT_00b79e40 = in_ECX[0x36];
  DAT_00c228a0 = in_ECX[0x37];
  DAT_00b72958 = *(undefined1 *)(in_ECX + 0x38);
  DAT_00b72959 = *(undefined1 *)((int)in_ECX + 0xe1);
  DAT_008cdee4 = in_ECX[0x39];
  DAT_008cdee8 = in_ECX[0x3a];
  DAT_00b9b7ed = *(undefined1 *)((int)in_ECX + 0xed);
  DAT_00b9b7ee = *(undefined1 *)(in_ECX + 0x3b);
  DAT_00b9b7ec = *(undefined1 *)((int)in_ECX + 0xee);
  DAT_00ba6774 = in_ECX[0x4c];
  DAT_00c0bc15 = *(undefined1 *)(in_ECX + 0x4d);
  if (*(char *)((int)in_ECX + 0x135) != '\0') {
    if (DAT_008a5cc4 == (code *)0x0) {
      DAT_0096918b = DAT_0096918b == '\0';
    }
    else {
      (*DAT_008a5cc4)();
    }
  }
  if (*(char *)((int)in_ECX + 0x136) != '\0') {
    if (DAT_008a5cc0 != (code *)0x0) {
      (*DAT_008a5cc0)();
      return;
    }
    DAT_0096918a = DAT_0096918a == '\0';
  }
  return;
}


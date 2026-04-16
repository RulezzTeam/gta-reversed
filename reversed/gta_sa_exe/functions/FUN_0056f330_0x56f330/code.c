/*
 * Decompiled function
 * Entry address: 0x56f330
 * Signature: undefined FUN_0056f330(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156cf30 @ 0x441390 | (global)
 * CALLEE: FUN_00409c10 @ 0x409c10 | (global)
 * TYPE: uint * | uint
 * TYPE: undefined4 * | undefined4
 */

void FUN_0056f330(void)

{
  uint *puVar1;
  undefined4 *in_ECX;
  
  *in_ECX = 0;
  in_ECX[0x2c] = 0;
  if (in_ECX[0x2d] != 0) {
    puVar1 = (uint *)(in_ECX[0x2d] + 0x40);
    *puVar1 = *puVar1 & 0xfbffffff;
    in_ECX[0x2d] = 0;
  }
  in_ECX[0x2f] = 0;
  in_ECX[0x2e] = 0;
  *(undefined1 *)(in_ECX + 0x37) = 0;
  *(undefined2 *)(in_ECX + 0x4c) = 0;
  in_ECX[0x4d] = 0x3f800000;
  *(undefined1 *)((int)in_ECX + 0xdd) = 0;
  *(undefined1 *)((int)in_ECX + 0xde) = 0;
  *(undefined1 *)((int)in_ECX + 0xdf) = 0;
  *(undefined1 *)((int)in_ECX + 0xd5) = 0;
  *(undefined1 *)(in_ECX + 0x35) = 0;
  in_ECX[0x33] = 0;
  in_ECX[0x34] = DAT_00b7cb84;
  *(undefined1 *)(in_ECX + 0x54) = 100;
  *(undefined1 *)((int)in_ECX + 0x14f) = 100;
  *(undefined1 *)((int)in_ECX + 0x153) = 1;
  in_ECX[0x30] = 0;
  in_ECX[0x31] = 3;
  in_ECX[0x39] = 0;
  in_ECX[0x3a] = 0;
  in_ECX[0x3b] = 0;
  in_ECX[0x3d] = 0;
  in_ECX[0x3c] = 0;
  in_ECX[0x3e] = 0;
  in_ECX[0x3f] = 0;
  in_ECX[0x40] = 0;
  in_ECX[0x41] = 0;
  in_ECX[0x42] = 0;
  in_ECX[0x43] = 0;
  in_ECX[0x44] = 0;
  in_ECX[0x45] = 0;
  in_ECX[0x46] = 0;
  in_ECX[0x47] = 0;
  in_ECX[0x48] = 0;
  in_ECX[0x49] = 0;
  in_ECX[0x4a] = 0;
  in_ECX[0x4b] = 0;
  *(undefined1 *)(in_ECX + 0x53) = 0;
  *(undefined1 *)((int)in_ECX + 0x14d) = 0;
  *(undefined1 *)((int)in_ECX + 0x14e) = 0;
  *(undefined1 *)((int)in_ECX + 0x151) = 0;
  *(undefined1 *)((int)in_ECX + 0x152) = 0;
  in_ECX[0x4e] = 0;
  in_ECX[0x4f] = 0;
  in_ECX[0x50] = 0;
  *(undefined2 *)(&DAT_00b7cedc + (uint)DAT_00b7cd74 * 400) = 0;
  *(undefined2 *)((int)in_ECX + 0x156) = 1;
  in_ECX[0x52] = 0;
  *(undefined1 *)(in_ECX + 0x55) = 0;
  *(undefined1 *)(in_ECX + 0x56) = 0;
  in_ECX[99] = 0;
  if (*(char *)(in_ECX + 0x62) != '\0') {
    thunk_FUN_0156cf30();
    if (*(char *)(in_ECX + 0x62) != '\0') {
      FUN_00409c10(0x173);
      *(undefined1 *)(in_ECX + 0x62) = 0;
      in_ECX[99] = 0;
    }
  }
  return;
}


/*
 * Decompiled function
 * Entry address: 0x45def0
 * Signature: undefined thunk_FUN_0156ae50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_01561cf0 @ 0x45c4b0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void thunk_FUN_0156ae50(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  int iVar2;
  
  *in_ECX = *param_1;
  thunk_FUN_01561cf0(param_1 + 1);
  in_ECX[0x2c] = param_1[0x2c];
  in_ECX[0x2d] = param_1[0x2d];
  in_ECX[0x2e] = param_1[0x2e];
  in_ECX[0x2f] = param_1[0x2f];
  in_ECX[0x30] = param_1[0x30];
  in_ECX[0x31] = param_1[0x31];
  in_ECX[0x32] = param_1[0x32];
  in_ECX[0x33] = param_1[0x33];
  in_ECX[0x34] = param_1[0x34];
  *(undefined1 *)(in_ECX + 0x35) = *(undefined1 *)(param_1 + 0x35);
  *(undefined1 *)((int)in_ECX + 0xd5) = *(undefined1 *)((int)param_1 + 0xd5);
  in_ECX[0x36] = param_1[0x36];
  *(undefined1 *)(in_ECX + 0x37) = *(undefined1 *)(param_1 + 0x37);
  *(undefined1 *)((int)in_ECX + 0xdd) = *(undefined1 *)((int)param_1 + 0xdd);
  *(undefined1 *)((int)in_ECX + 0xde) = *(undefined1 *)((int)param_1 + 0xde);
  *(undefined1 *)((int)in_ECX + 0xdf) = *(undefined1 *)((int)param_1 + 0xdf);
  in_ECX[0x38] = param_1[0x38];
  in_ECX[0x39] = param_1[0x39];
  in_ECX[0x3a] = param_1[0x3a];
  in_ECX[0x3b] = param_1[0x3b];
  in_ECX[0x3c] = param_1[0x3c];
  in_ECX[0x3d] = param_1[0x3d];
  in_ECX[0x3e] = param_1[0x3e];
  in_ECX[0x3f] = param_1[0x3f];
  in_ECX[0x40] = param_1[0x40];
  in_ECX[0x41] = param_1[0x41];
  in_ECX[0x42] = param_1[0x42];
  in_ECX[0x43] = param_1[0x43];
  in_ECX[0x44] = param_1[0x44];
  in_ECX[0x45] = param_1[0x45];
  in_ECX[0x46] = param_1[0x46];
  in_ECX[0x47] = param_1[0x47];
  in_ECX[0x48] = param_1[0x48];
  in_ECX[0x49] = param_1[0x49];
  in_ECX[0x4a] = param_1[0x4a];
  in_ECX[0x4b] = param_1[0x4b];
  *(undefined2 *)(in_ECX + 0x4c) = *(undefined2 *)(param_1 + 0x4c);
  in_ECX[0x4d] = param_1[0x4d];
  in_ECX[0x4e] = param_1[0x4e];
  in_ECX[0x4f] = param_1[0x4f];
  in_ECX[0x50] = param_1[0x50];
  *(undefined2 *)(in_ECX + 0x51) = *(undefined2 *)(param_1 + 0x51);
  in_ECX[0x52] = param_1[0x52];
  *(undefined1 *)(in_ECX + 0x53) = *(undefined1 *)(param_1 + 0x53);
  *(undefined1 *)((int)in_ECX + 0x14d) = *(undefined1 *)((int)param_1 + 0x14d);
  *(undefined1 *)((int)in_ECX + 0x14e) = *(undefined1 *)((int)param_1 + 0x14e);
  *(undefined1 *)((int)in_ECX + 0x14f) = *(undefined1 *)((int)param_1 + 0x14f);
  *(undefined1 *)(in_ECX + 0x54) = *(undefined1 *)(param_1 + 0x54);
  *(undefined1 *)((int)in_ECX + 0x151) = *(undefined1 *)((int)param_1 + 0x151);
  *(undefined1 *)((int)in_ECX + 0x152) = *(undefined1 *)((int)param_1 + 0x152);
  *(undefined1 *)((int)in_ECX + 0x153) = *(undefined1 *)((int)param_1 + 0x153);
  *(undefined1 *)(in_ECX + 0x55) = *(undefined1 *)(param_1 + 0x55);
  *(undefined2 *)((int)in_ECX + 0x156) = *(undefined2 *)((int)param_1 + 0x156);
  in_ECX[0x56] = param_1[0x56];
  in_ECX[0x57] = param_1[0x57];
  in_ECX[0x58] = param_1[0x58];
  puVar1 = in_ECX + 0x59;
  iVar2 = 0x20;
  do {
    *(undefined1 *)puVar1 = *(undefined1 *)((int)puVar1 + ((int)param_1 - (int)in_ECX));
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  in_ECX[0x61] = param_1[0x61];
  *(undefined1 *)(in_ECX + 0x62) = *(undefined1 *)(param_1 + 0x62);
  in_ECX[99] = param_1[99];
  return;
}


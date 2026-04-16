/*
 * Decompiled function
 * Entry address: 0x45c4b0
 * Signature: undefined thunk_FUN_01561cf0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

void thunk_FUN_01561cf0(undefined4 *param_1)

{
  undefined4 *in_ECX;
  uint uVar1;
  uint unaff_ESI;
  
  *in_ECX = *param_1;
  in_ECX[1] = param_1[1];
  in_ECX[2] = param_1[2];
  in_ECX[3] = param_1[3];
  in_ECX[4] = param_1[4];
  in_ECX[5] = param_1[5];
  in_ECX[6] = param_1[6];
  in_ECX[7] = param_1[7];
  *(undefined1 *)(in_ECX + 8) = *(undefined1 *)(param_1 + 8);
  *(undefined1 *)((int)in_ECX + 0x21) = *(undefined1 *)((int)param_1 + 0x21);
  in_ECX[9] = param_1[9];
  in_ECX[10] = param_1[10];
  in_ECX[0xb] = param_1[0xb];
  in_ECX[0xc] = param_1[0xc];
  uVar1 = (in_ECX[0xd] ^ unaff_ESI) & 0x200 ^ unaff_ESI;
  in_ECX[0xd] = uVar1;
  uVar1 = (param_1[0xd] ^ uVar1) & 0x400 ^ uVar1;
  in_ECX[0xd] = uVar1;
  uVar1 = (param_1[0xd] ^ uVar1) & 0x800 ^ uVar1;
  in_ECX[0xd] = uVar1;
  in_ECX[0xd] = (param_1[0xd] ^ uVar1) & 0x1000 ^ uVar1;
  in_ECX[0xe] = param_1[0xe];
  in_ECX[0xf] = param_1[0xf];
  *(undefined1 *)(in_ECX + 0x10) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)in_ECX + 0x41) = *(undefined1 *)((int)param_1 + 0x41);
  *(undefined1 *)((int)in_ECX + 0x42) = *(undefined1 *)((int)param_1 + 0x42);
  *(undefined1 *)((int)in_ECX + 0x43) = *(undefined1 *)((int)param_1 + 0x43);
  in_ECX[0x11] = param_1[0x11];
  in_ECX[0x12] = param_1[0x12];
  in_ECX[0x13] = param_1[0x13];
  in_ECX[0x14] = param_1[0x14];
  in_ECX[0x15] = param_1[0x15];
  in_ECX[0x16] = param_1[0x16];
  in_ECX[0x17] = param_1[0x17];
  in_ECX[0x18] = param_1[0x18];
  in_ECX[0x19] = param_1[0x19];
  in_ECX[0x1a] = param_1[0x1a];
  in_ECX[0x1b] = param_1[0x1b];
  in_ECX[0x1c] = param_1[0x1c];
  in_ECX[0x1d] = param_1[0x1d];
  in_ECX[0x1e] = param_1[0x1e];
  in_ECX[0x1f] = param_1[0x1f];
  in_ECX[0x20] = param_1[0x20];
  *(undefined1 *)(in_ECX + 0x21) = *(undefined1 *)(param_1 + 0x21);
  *(undefined1 *)((int)in_ECX + 0x85) = *(undefined1 *)((int)param_1 + 0x85);
  *(undefined1 *)((int)in_ECX + 0x86) = *(undefined1 *)((int)param_1 + 0x86);
  *(undefined2 *)(in_ECX + 0x22) = *(undefined2 *)(param_1 + 0x22);
  *(undefined2 *)((int)in_ECX + 0x8a) = *(undefined2 *)((int)param_1 + 0x8a);
  *(undefined1 *)(in_ECX + 0x23) = *(undefined1 *)(param_1 + 0x23);
  *(undefined1 *)((int)in_ECX + 0x8d) = *(undefined1 *)((int)param_1 + 0x8d);
  *(undefined1 *)((int)in_ECX + 0x8e) = *(undefined1 *)((int)param_1 + 0x8e);
  in_ECX[0x24] = param_1[0x24];
  in_ECX[0x25] = param_1[0x25];
  in_ECX[0x26] = param_1[0x26];
  in_ECX[0x27] = param_1[0x27];
  uVar1 = in_ECX[0x28] ^ (in_ECX[0x28] ^ param_1[0x28]) & 0x7fffffff;
  in_ECX[0x28] = uVar1;
  in_ECX[0x28] = (param_1[0x28] ^ uVar1) & 0x7fffffff ^ param_1[0x28];
  in_ECX[0x29] = param_1[0x29];
  in_ECX[0x2a] = param_1[0x2a];
  return;
}


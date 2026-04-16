/*
 * Decompiled function
 * Entry address: 0x4d7890
 * Signature: undefined FUN_004d7890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 */

void FUN_004d7890(undefined4 param_1,undefined2 param_2,int param_3,ushort param_4)

{
  undefined4 *in_ECX;
  
  *(ushort *)((int)in_ECX + 0x55) = param_4;
  in_ECX[1] = param_1;
  *(undefined2 *)((int)in_ECX + 0x3a) = param_2;
  *(uint *)((int)in_ECX + 0x4f) = (uint)(param_4 >> 3) * param_3;
  *in_ECX = &PTR_FUN_0085f03c;
  in_ECX[10] = 0;
  in_ECX[0x17] = 0;
  in_ECX[0xf] = param_3;
  *(undefined2 *)((int)in_ECX + 0x57) = 0;
  *(undefined2 *)((int)in_ECX + 0x53) = 2;
  *(undefined2 *)((int)in_ECX + 0x49) = 1;
  *(int *)((int)in_ECX + 0x4b) = param_3;
  in_ECX[0x10] = param_3;
  *(undefined2 *)((int)in_ECX + 0x47) = 1;
  in_ECX[0xd] = 0xc2c80000;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  *(undefined1 *)(in_ECX + 0xe) = 0;
  *(undefined1 *)(in_ECX + 0x11) = 0;
  *(undefined1 *)((int)in_ECX + 0x45) = 0;
  return;
}


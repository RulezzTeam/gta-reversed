/*
 * Decompiled function
 * Entry address: 0x587c60
 * Signature: undefined FUN_00587c60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: uint | uint
 * TYPE: int | int
 */

void FUN_00587c60(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((((((byte)(&DAT_00ba8716)[uVar1] & 0x3c) >> 2 == param_1) &&
         (*(int *)((int)&DAT_00ba86f4 + uVar1) == param_2)) && (-1 < (int)uVar1)) &&
       ((int)uVar1 < 7000)) {
      *(undefined4 *)((int)&DAT_00ba8708 + uVar1) = 0x3f800000;
      *(undefined2 *)((int)&DAT_00ba870c + uVar1) = 1;
      *(undefined4 *)((int)&DAT_00ba8710 + uVar1) = 0;
      (&DAT_00ba8714)[uVar1] = 0;
      (&DAT_00ba8715)[uVar1] = 1;
      (&DAT_00ba8716)[uVar1] = (&DAT_00ba8716)[uVar1] & 0xc0;
    }
    uVar1 = uVar1 + 0x28;
  } while (uVar1 < 7000);
  return;
}


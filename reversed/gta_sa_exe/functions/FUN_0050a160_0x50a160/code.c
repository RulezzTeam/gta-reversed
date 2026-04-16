/*
 * Decompiled function
 * Entry address: 0x50a160
 * Signature: undefined FUN_0050a160(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_0050a160(char param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  in_ECX[2] = 0;
  in_ECX[3] = 0;
  in_ECX[6] = 0;
  in_ECX[7] = 0;
  in_ECX[8] = 0;
  in_ECX[4] = 0xbf800000;
  in_ECX[0xb] = 0xbf800000;
  in_ECX[0xd] = 0xbf800000;
  in_ECX[0x17] = 0xbf800000;
  in_ECX[0x18] = 0xbf800000;
  in_ECX[0x19] = 0xbf800000;
  in_ECX[0xf] = 0xbf800000;
  in_ECX[0x20] = 0xbf800000;
  *in_ECX = 0;
  in_ECX[0x16] = 3;
  *(undefined1 *)(in_ECX + 0x1e) = 0;
  in_ECX[0x1c] = 0x428c0000;
  in_ECX[0x15] = 0;
  *(undefined1 *)((int)in_ECX + 0x79) = 0;
  in_ECX[9] = 0x3f800000;
  uVar1 = DAT_00b7cb84;
  if (param_1 != '\0') {
    iVar2 = FUN_0053fb70(0);
    *(undefined4 *)(iVar2 + 0x120) = uVar1;
  }
  return;
}


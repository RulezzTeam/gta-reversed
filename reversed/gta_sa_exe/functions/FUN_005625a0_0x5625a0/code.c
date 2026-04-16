/*
 * Decompiled function
 * Entry address: 0x5625a0
 * Signature: undefined FUN_005625a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0055c180 @ 0x55c180 | (global)
 * CALLEE: FUN_0056e230 @ 0x56e230 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_005625a0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_ECX;
  
  FUN_0055c180(0x84,(float)(int)in_ECX[0xb]);
  puVar1 = (undefined4 *)FUN_0056e230(0xffffffff);
  in_ECX[1] = *puVar1;
  iVar2 = FUN_0056e230(0xffffffff);
  in_ECX[0xc] = *(undefined4 *)(iVar2 + 0x2c);
  in_ECX[4] = DAT_00b7cb84;
  *in_ECX = 0;
  in_ECX[0xb] = 0;
  return;
}


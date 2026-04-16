/*
 * Decompiled function
 * Entry address: 0x587c10
 * Signature: undefined FUN_00587c10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: int | int
 * TYPE: byte | byte
 */

void FUN_00587c10(int param_1)

{
  byte bVar1;
  int iVar2;
  
  if ((-1 < param_1) && (param_1 < 0xaf)) {
    iVar2 = param_1 * 0x28;
    (&DAT_00ba870c)[param_1 * 0x14] = 1;
    (&DAT_00ba8715)[iVar2] = 1;
    bVar1 = (&DAT_00ba8716)[iVar2];
    (&DAT_00ba8708)[param_1 * 10] = 0x3f800000;
    (&DAT_00ba8710)[param_1 * 10] = 0;
    (&DAT_00ba8714)[iVar2] = 0;
    (&DAT_00ba8716)[iVar2] = bVar1 & 0xc0;
  }
  return;
}


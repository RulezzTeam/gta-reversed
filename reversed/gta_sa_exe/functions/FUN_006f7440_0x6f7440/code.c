/*
 * Decompiled function
 * Entry address: 0x6f7440
 * Signature: undefined FUN_006f7440(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006f55d0 @ 0x6f55d0 | (global)
 * CALLEE: FUN_006f6bd0 @ 0x6f6bd0 | (global)
 * TYPE: float * | float
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 */

void FUN_006f7440(void)

{
  int iVar1;
  int iVar2;
  uint in_ECX;
  undefined4 *puVar3;
  float *pfVar4;
  uint uStack_4;
  
  DAT_00c38010 = 0;
  DAT_00c3800c = 0;
  uStack_4 = in_ECX;
  if (DAT_00c38024 == 0) {
    FUN_006f55d0("data\\paths\\tracks.dat",&DAT_00c38024,&DAT_00c38014,&DAT_00c37fec,0);
  }
  if (DAT_00c38028 == 0) {
    FUN_006f55d0("data\\paths\\tracks3.dat",&DAT_00c38028,&DAT_00c38018,&DAT_00c37ff0,1);
  }
  if (DAT_00c3802c == 0) {
    FUN_006f55d0("data\\paths\\tracks2.dat",&DAT_00c3802c,&DAT_00c3801c,&DAT_00c37ff4,2);
  }
  if (DAT_00c38030 == 0) {
    FUN_006f55d0("data\\paths\\tracks4.dat",&DAT_00c38030,&DAT_00c38020,&DAT_00c37ff8,3);
  }
  iVar1 = DAT_00c38024;
  puVar3 = &DAT_008d48f8;
  pfVar4 = (float *)&DAT_00c38034;
  do {
    iVar2 = FUN_006f6bd0(*puVar3,puVar3[1],puVar3[2],&uStack_4);
    uStack_4 = (uint)*(ushort *)(iVar1 + 6 + iVar2 * 10);
    puVar3 = puVar3 + 3;
    *pfVar4 = (float)uStack_4 * 0.33333334;
    pfVar4 = pfVar4 + 1;
  } while ((int)puVar3 < 0x8d4940);
  return;
}


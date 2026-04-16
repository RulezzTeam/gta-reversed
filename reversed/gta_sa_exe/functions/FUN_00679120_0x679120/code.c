/*
 * Decompiled function
 * Entry address: 0x679120
 * Signature: undefined FUN_00679120(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_004d4610 @ 0x4d4610 | (global)
 * CALLEE: FUN_0061a5a0 @ 0x61a5a0 | (global)
 * CALLEE: FUN_00678cd0 @ 0x678cd0 | (global)
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: void * | void
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00679120(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined4 uStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0084602b;
  pvStack_c = ExceptionList;
  fVar1 = _DAT_008d2f18 * *(float *)(in_ECX + 0xc);
  fVar2 = _DAT_008d2f18 * *(float *)(in_ECX + 0x10);
  if ((*(byte *)(in_ECX + 0x21) & 8) == 0) {
    uStack_10 = DAT_008d2f10;
  }
  else {
    uStack_10 = DAT_008d2f14;
  }
  ExceptionList = &pvStack_c;
  *(uint *)(param_1 + 0x46c) = *(uint *)(param_1 + 0x46c) & 0xfffffffe;
  FUN_005429f0(fVar1,fVar2,uStack_10);
  switch(*(undefined1 *)(in_ECX + 0x20)) {
  case 0:
    *(undefined4 *)(in_ECX + 0x18) = 0x1a;
    break;
  case 1:
    *(undefined4 *)(in_ECX + 0x18) = 0x1b;
    break;
  case 2:
    *(undefined4 *)(in_ECX + 0x18) = 0x18;
    break;
  case 3:
    *(undefined4 *)(in_ECX + 0x18) = 0x19;
  }
  iVar3 = *(int *)(in_ECX + 0x18);
  if ((-1 < iVar3) && (iVar3 < 4)) {
    FUN_004d4610(*(undefined4 *)(param_1 + 0x18),0,iVar3,0x447a0000);
  }
  iVar3 = FUN_0061a5a0(0x3c);
  uStack_4 = 0;
  if (iVar3 == 0) {
    ExceptionList = pvStack_c;
    return 0;
  }
  uVar4 = FUN_00678cd0(0,1,0);
  ExceptionList = pvStack_c;
  return uVar4;
}


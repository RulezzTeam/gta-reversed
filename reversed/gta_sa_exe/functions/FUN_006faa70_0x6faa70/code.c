/*
 * Decompiled function
 * Entry address: 0x6faa70
 * Signature: undefined FUN_006faa70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007316a0 @ 0x7316a0 | (global)
 * CALLEE: FUN_00731850 @ 0x731850 | (global)
 * CALLEE: FUN_007319c0 @ 0x7319c0 | (global)
 * CALLEE: FUN_007f3ac0 @ 0x7f3ac0 | (global)
 * CALLEE: FUN_007316b0 @ 0x7316b0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int * | int
 */

void FUN_006faa70(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  FUN_007316a0();
  uVar1 = FUN_00731850("particle");
  FUN_007319c0(uVar1);
  piVar6 = &DAT_00c3e000;
  iVar5 = 0;
  iVar4 = 10;
  do {
    if ((*piVar6 == 0) && (s_coronastar_008d4950[iVar5] != '\0')) {
      iVar2 = FUN_007f3ac0(s_coronastar_008d4950 + iVar5,&DAT_008d4a58 + iVar5);
      *piVar6 = iVar2;
    }
    iVar5 = iVar5 + 0x1a;
    piVar6 = piVar6 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_007316b0();
  puVar3 = &DAT_00c3e064;
  iVar4 = 0x40;
  do {
    *puVar3 = 0;
    puVar3 = puVar3 + 0xf;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_00c3e038 = 0;
  return;
}


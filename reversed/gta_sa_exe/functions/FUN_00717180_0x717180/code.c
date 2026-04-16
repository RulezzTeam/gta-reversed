/*
 * Decompiled function
 * Entry address: 0x717180
 * Signature: undefined FUN_00717180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007ef450 @ 0x7ef450 | (global)
 * CALLEE: FUN_007ef550 @ 0x7ef550 | (global)
 * CALLEE: FUN_007ef520 @ 0x7ef520 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

void FUN_00717180(void)

{
  int iVar1;
  int in_ECX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iStack00000004;
  
  iVar3 = 0;
  iVar1 = FUN_00821b40();
  if (iVar1 != 0) {
    puVar5 = (undefined4 *)(in_ECX + 8);
    puVar4 = &DAT_00c4d958;
    piVar2 = (int *)(in_ECX + 0xc0);
    iStack00000004 = 0x10;
    do {
      if ((uint)(DAT_00b7cb84 - *piVar2) < 0x7531) {
        if (*piVar2 != 0) {
          iVar1 = FUN_00821b40();
          puVar4[6] = iVar1 << 0x18 | 0xffffff;
          *puVar4 = puVar5[-2];
          puVar4[1] = puVar5[-1];
          puVar4[2] = *puVar5;
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 9;
        }
      }
      else {
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 1;
      puVar5 = puVar5 + 3;
      iStack00000004 = iStack00000004 + -1;
    } while (iStack00000004 != 0);
    if (1 < iVar3) {
      (**(code **)(DAT_00c97b24 + 0x20))(0xc,1);
      (**(code **)(DAT_00c97b24 + 0x20))(10,5);
      (**(code **)(DAT_00c97b24 + 0x20))(0xb,6);
      (**(code **)(DAT_00c97b24 + 0x20))(1,0);
      iVar1 = FUN_007ef450(&DAT_00c4d958,iVar3,0,0x18);
      if (iVar1 != 0) {
        FUN_007ef550(1,&DAT_008d5b98,iVar3 * 2 + -2);
        FUN_007ef520();
      }
    }
  }
  return;
}


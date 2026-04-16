/*
 * Decompiled function
 * Entry address: 0x553910
 * Signature: undefined FUN_00553910(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006c4750 @ 0x6c4750 | (global)
 * CALLEE: FUN_00707fa0 @ 0x707fa0 | (global)
 * TYPE: int * | int
 */

void FUN_00553910(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0;
  if (0 < DAT_00b76840) {
    do {
      (**(code **)(*(int *)(&DAT_00b748f8)[iVar2] + 0x44))();
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00b76840);
  }
  iVar2 = 0;
  if (0 < DAT_00b76844) {
    do {
      (**(code **)(*(int *)(&DAT_00b75898)[iVar2] + 0x44))();
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00b76844);
  }
  iVar2 = 0;
  if (0 < DAT_00b76838) {
    do {
      (**(code **)(*(int *)(&DAT_00b74830)[iVar2] + 0x44))();
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_00b76838);
  }
  iVar2 = 0;
  piVar1 = DAT_00c88130;
  piVar3 = DAT_00c88188;
  if (0 < DAT_00b7683c) {
    do {
      (**(code **)(*(int *)(&DAT_00b745d8)[iVar2] + 0x44))();
      iVar2 = iVar2 + 1;
      piVar1 = DAT_00c88130;
      piVar3 = DAT_00c88188;
    } while (iVar2 < DAT_00b7683c);
  }
  for (; DAT_00c88188 = piVar3, piVar1 != (int *)&DAT_00c88134; piVar1 = (int *)piVar1[4]) {
    if ((code *)piVar1[1] == FUN_00732b40) {
      *(uint *)(*piVar1 + 0x1c) = *(uint *)(*piVar1 + 0x1c) & 0xfffdffff;
      (**(code **)(*(int *)*piVar1 + 0x44))();
    }
    piVar3 = DAT_00c88188;
  }
  if (piVar3 != (int *)&DAT_00c8818c) {
    do {
      if ((code *)piVar3[1] == FUN_00732b40) {
        *(uint *)(*piVar3 + 0x1c) = *(uint *)(*piVar3 + 0x1c) & 0xfffdffff;
        (**(code **)(*(int *)*piVar3 + 0x44))();
      }
      piVar3 = (int *)piVar3[4];
    } while (piVar3 != (int *)&DAT_00c8818c);
  }
  FUN_006c4750();
  FUN_00707fa0();
  return;
}


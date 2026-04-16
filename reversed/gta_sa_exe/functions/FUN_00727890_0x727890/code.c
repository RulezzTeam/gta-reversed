/*
 * Decompiled function
 * Entry address: 0x727890
 * Signature: undefined FUN_00727890(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

void FUN_00727890(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = 0;
  if (0 < param_1) {
    fVar2 = DAT_00c80460 + 0.0001;
    puVar4 = &DAT_00c8046c;
    puVar5 = (undefined4 *)(param_3 + 4);
    do {
      uVar3 = DAT_00c80464;
      puVar4[-1] = *(undefined4 *)(param_2 + iVar6 * 8);
      uVar1 = *(undefined4 *)((int)puVar5 + (param_2 - param_3));
      puVar4[2] = uVar3;
      *puVar4 = uVar1;
      puVar4[1] = fVar2;
      puVar4[4] = puVar5[-1];
      puVar4[5] = *puVar5;
      puVar4[3] = CONCAT31(CONCAT21(CONCAT11(param_4[3],*param_4),param_4[1]),param_4[2]);
      iVar6 = iVar6 + 1;
      puVar4 = puVar4 + 7;
      puVar5 = puVar5 + 2;
    } while (iVar6 < param_1);
  }
  return;
}


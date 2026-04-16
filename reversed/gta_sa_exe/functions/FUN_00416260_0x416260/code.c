/*
 * Decompiled function
 * Entry address: 0x416260
 * Signature: undefined FUN_00416260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x821195 | (global)
 * CALLEE: FUN_004113f0 @ 0x4113f0 | (global)
 * TYPE: undefined * | undefined
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00416260(void)

{
  undefined *puVar1;
  int iVar2;
  
  DAT_0096595c = operator_new(600);
  DAT_00965934 = &DAT_00965938;
  DAT_0096593c = &DAT_0096592c;
  DAT_0096594c = &DAT_00965950;
  DAT_00965954 = &DAT_00965944;
  iVar2 = 600;
  do {
    iVar2 = iVar2 + -0xc;
    puVar1 = (undefined *)(iVar2 + (int)DAT_0096595c);
    *(undefined **)(puVar1 + 8) = DAT_0096594c;
    *(undefined **)(DAT_0096594c + 4) = puVar1;
    *(undefined **)(puVar1 + 4) = &DAT_00965944;
    DAT_0096594c = puVar1;
  } while (iVar2 != 0);
  _DAT_009655d4 = 0;
  FUN_004113f0();
  return;
}


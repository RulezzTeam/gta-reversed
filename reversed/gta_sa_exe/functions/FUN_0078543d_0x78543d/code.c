/*
 * Decompiled function
 * Entry address: 0x78543d
 * Signature: undefined FUN_0078543d(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: operator_new @ 0x82119a | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: void * | void
 */

undefined4 FUN_0078543d(undefined4 *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *in_ECX;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0x80004005;
  }
  else {
    *in_ECX = *param_1;
    in_ECX[1] = param_1[1];
    in_ECX[3] = param_1[3];
    pvVar2 = operator_new(in_ECX[1] << 2);
    in_ECX[2] = pvVar2;
    if (pvVar2 != (void *)0x0) {
      pvVar2 = operator_new(in_ECX[3] << 2);
      in_ECX[4] = pvVar2;
      if (pvVar2 != (void *)0x0) {
        puVar5 = (undefined4 *)param_1[2];
        puVar6 = (undefined4 *)in_ECX[2];
        for (uVar3 = in_ECX[1] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        puVar5 = (undefined4 *)param_1[4];
        puVar6 = (undefined4 *)in_ECX[4];
        for (uVar3 = in_ECX[3] & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        in_ECX[9] = param_1[9];
        in_ECX[0xb] = param_1[0xb];
        in_ECX[0xd] = param_1[0xd];
        return 0;
      }
    }
    uVar1 = 0x8007000e;
  }
  return uVar1;
}


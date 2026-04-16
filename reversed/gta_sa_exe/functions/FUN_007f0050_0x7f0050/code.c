/*
 * Decompiled function
 * Entry address: 0x7f0050
 * Signature: undefined FUN_007f0050(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_007f0050 @ 0x7f0050 | (global)
 * CALLEE: FUN_008086e0 @ 0x8086e0 | (global)
 * CALLEE: FUN_00808770 @ 0x808770 | (global)
 * CALLEE: FUN_007f0830 @ 0x7f0830 | (global)
 * CALLEE: FUN_00808740 @ 0x808740 | (global)
 * TYPE: undefined1 * | undefined1
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined1 * FUN_007f0050(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar2 = (undefined1 *)
           (**(code **)(DAT_00c97b24 + 0x144))(*(undefined4 *)(DAT_00c9796c + DAT_00c97b24),0x3000e)
  ;
  if (puVar2 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = puVar2;
  }
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar1 = puVar2 + 0x90;
  puVar2[3] = param_1[3];
  *(undefined1 **)(puVar2 + 0x94) = puVar1;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined4 *)(puVar2 + 4) = 0;
  puVar5 = (undefined4 *)(param_1 + 0x10);
  puVar6 = (undefined4 *)(puVar2 + 0x10);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined4 *)(puVar2 + 0x98) = 0;
  *(undefined4 *)(puVar2 + 0x9c) = 0;
  *(undefined1 **)(puVar2 + 0xa0) = param_2;
  iVar4 = *(int *)(param_1 + 0x98);
  *(undefined1 **)(param_1 + 0xa0) = puVar2;
  while( true ) {
    if (iVar4 == 0) {
      FUN_008086e0(&DAT_008e2270,puVar2);
      FUN_00808770(&DAT_008e2270,puVar2,param_1);
      return puVar2;
    }
    iVar3 = FUN_007f0050(iVar4,param_2);
    if (iVar3 == 0) break;
    *(undefined4 *)(iVar3 + 0x9c) = *(undefined4 *)(puVar2 + 0x98);
    *(int *)(puVar2 + 0x98) = iVar3;
    *(undefined1 **)(iVar3 + 4) = puVar2;
    iVar4 = *(int *)(iVar4 + 0x9c);
  }
  iVar4 = *(int *)(puVar2 + 0x98);
  while (iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x9c);
    FUN_007f0830(iVar4);
    iVar4 = iVar3;
  }
  FUN_00808740(&DAT_008e2270,puVar2);
  if ((puVar2[3] & 3) != 0) {
    **(undefined4 **)(puVar2 + 0xc) = *(undefined4 *)(puVar2 + 8);
    *(undefined4 *)(*(int *)(puVar2 + 8) + 4) = *(undefined4 *)(puVar2 + 0xc);
  }
  (**(code **)(DAT_00c97b24 + 0x148))(*(undefined4 *)(DAT_00c9796c + DAT_00c97b24),puVar2);
  return (undefined1 *)0x0;
}


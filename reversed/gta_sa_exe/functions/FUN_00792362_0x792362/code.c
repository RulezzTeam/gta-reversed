/*
 * Decompiled function
 * Entry address: 0x792362
 * Signature: undefined FUN_00792362(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0079227b @ 0x79227b | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 */

undefined4 FUN_00792362(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 == 0) {
    FUN_0079227b();
    return 0x80004005;
  }
  if (((*(int *)(iVar1 + 0x10) == 4) && (*(int *)(iVar1 + 0x1c) != 0)) &&
     (*(int *)(*(int *)(iVar1 + 0x1c) + 0x10) != 4)) {
    for (piVar3 = (int *)(iVar1 + 0x18); *piVar3 != 0; piVar3 = (int *)(*piVar3 + 0xc)) {
      *(undefined4 *)(*(int *)(*piVar3 + 8) + 0x2c) = 1;
    }
    *piVar3 = *(int *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x1c) + 0x18);
    *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0xc) + 0x1c) + 0x18) =
         *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x18);
    *(undefined4 *)(*(int *)(in_ECX + 0xc) + 0x18) = 0;
  }
  puVar2 = *(undefined4 **)(in_ECX + 0xc);
  *(undefined4 *)(in_ECX + 0xc) = puVar2[7];
  puVar2[7] = 0;
  (**(code **)*puVar2)(1);
  return 0;
}


/*
 * Decompiled function
 * Entry address: 0x4d9870
 * Signature: undefined FUN_004d9870(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00746060 @ 0x746060 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_004d8990 @ 0x4d8990 | (global)
 * CALLEE: FUN_004d8da0 @ 0x4d8da0 | (global)
 * CALLEE: FUN_004e0450 @ 0x4e0450 | (global)
 * CALLEE: FUN_004dfe30 @ 0x4dfe30 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004d9870(void)

{
  int in_ECX;
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00746060();
  (**(code **)(**(int **)(in_ECX + 0xe0c) + 0x44))(*(int **)(in_ECX + 0xe0c));
  FUN_004d8990();
  if (*(char *)(in_ECX + 0xda8) != '\0') {
    FUN_004d8da0();
  }
  iVar2 = 1;
  if (1 < *(ushort *)(in_ECX + 0x8e)) {
    puVar1 = (undefined4 *)(in_ECX + 0xe68);
    do {
      (**(code **)(*(int *)*puVar1 + 0x18))();
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(in_ECX + 0x8e));
  }
  iVar2 = 1;
  if (1 < *(ushort *)(in_ECX + 0x8e)) {
    puVar1 = (undefined4 *)(in_ECX + 0xe68);
    do {
      (**(code **)(*(int *)*puVar1 + 4))();
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(in_ECX + 0x8e));
  }
  FUN_004e0450(in_ECX + 0x430,in_ECX + 0xb38,in_ECX + 0x8e0);
  FUN_004dfe30();
  return;
}


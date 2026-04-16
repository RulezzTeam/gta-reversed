/*
 * Decompiled function
 * Entry address: 0x4eff50
 * Signature: undefined FUN_004eff50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004ef880 @ 0x4ef880 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 */

void FUN_004eff50(void)

{
  int iVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x56) < '\0') {
    iVar1 = *(int *)(in_ECX + 8);
    if (iVar1 == 0) {
      *(undefined2 *)(in_ECX + 0x68) = 1;
    }
    else {
      if (*(int *)(iVar1 + 0x14) == 0) {
        puVar2 = (undefined4 *)(iVar1 + 4);
      }
      else {
        puVar2 = (undefined4 *)(*(int *)(iVar1 + 0x14) + 0x30);
      }
      FUN_004ef880(*puVar2,puVar2[1],puVar2[2]);
    }
  }
  if (((*(byte *)(in_ECX + 0x56) & 4) != 0) && (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0))
  {
    (**(code **)**(undefined4 **)(in_ECX + 4))();
    if (*(float *)(in_ECX + 0x20) == 0.0) {
      *(undefined4 *)(in_ECX + 100) = *(undefined4 *)(in_ECX + 0x1c);
    }
  }
  return;
}


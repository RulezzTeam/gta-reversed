/*
 * Decompiled function
 * Entry address: 0x79d329
 * Signature: undefined FUN_0079d329(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00789a10 @ 0x789a10 | (global)
 * TYPE: uint | uint
 * TYPE: int * | int
 */

undefined4 FUN_0079d329(void)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int *piVar5;
  uint uStack_10;
  int *piStack_c;
  uint uStack_8;
  
  uStack_10 = *(uint *)(in_ECX + 0x88);
  if (uStack_10 < *(uint *)(in_ECX + 0x138)) {
    piStack_c = (int *)(*(int *)(in_ECX + 0x144) + uStack_10 * 4);
    do {
      puVar2 = (uint *)*piStack_c;
      if ((((puVar2 != (uint *)0x0) && (*puVar2 != 0)) &&
          ((iVar3 = *(int *)(in_ECX + 0x14),
           **(int **)(iVar3 + *(int *)puVar2[4] * 4) != *(int *)(in_ECX + 0x5c) ||
           ((*puVar2 & 0xff000000) != 0x10000000)))) && (uStack_8 = 0, puVar2[1] != 0)) {
        piVar5 = (int *)puVar2[2];
        do {
          iVar4 = *(int *)(iVar3 + *piVar5 * 4);
          puVar1 = (uint *)(iVar4 + 0x20);
          for (; *(int *)(iVar4 + 0x24) != -1; iVar4 = *(int *)(iVar3 + *(int *)(iVar4 + 0x24) * 4))
          {
          }
          if ((*(char *)(iVar4 + 0x50) == '\x03') &&
             (((*(uint *)(iVar4 + 0x20) | *puVar1) & 0x200) == 0)) {
            FUN_00789a10();
            return 0;
          }
          uStack_8 = uStack_8 + 1;
          piVar5 = piVar5 + 1;
        } while (uStack_8 < puVar2[1]);
      }
      uStack_10 = uStack_10 + 1;
      piStack_c = piStack_c + 1;
    } while (uStack_10 < *(uint *)(in_ECX + 0x138));
  }
  return 0;
}


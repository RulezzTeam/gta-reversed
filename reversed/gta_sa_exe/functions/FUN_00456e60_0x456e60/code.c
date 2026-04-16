/*
 * Decompiled function
 * Entry address: 0x456e60
 * Signature: undefined FUN_00456e60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00587c60 @ 0x587c60 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int * | int
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 * | undefined4
 */

void FUN_00456e60(void)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  DAT_00978678 = 0;
  piVar2 = &DAT_009788c4;
  iVar3 = 0;
  do {
    if ((char)piVar2[6] != '\0') {
      FUN_00587c60(7,(uint)(ushort)(&DAT_009788da)[(iVar3 >> 5) * 0x10] << 0x10 | iVar3 >> 5);
      if (*piVar2 != 0) {
        FUN_00563280(*piVar2);
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        *piVar2 = 0;
      }
      *(undefined1 *)(piVar2 + 6) = 0;
      *(byte *)((int)piVar2 + 0x19) = *(byte *)((int)piVar2 + 0x19) | 1;
    }
    piVar2 = piVar2 + 8;
    iVar3 = iVar3 + 0x20;
  } while ((int)piVar2 < 0x97d644);
  DAT_00978678 = 0;
  puVar1 = &DAT_009788da;
  do {
    *(undefined1 *)(puVar1 + 1) = 0;
    *puVar1 = 1;
    *(undefined4 *)(puVar1 + -0xb) = 0;
    puVar1 = puVar1 + 0x10;
  } while ((int)puVar1 < 0x97d65a);
  puVar4 = &DAT_00978628;
  for (iVar3 = 0x14; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  DAT_00978624 = 0;
  DAT_008a5f48 = 10;
  return;
}


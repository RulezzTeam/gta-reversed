/*
 * Decompiled function
 * Entry address: 0x40c450
 * Signature: undefined FUN_0040c450(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0052cee0 @ 0x52cee0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: int * | int
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

void FUN_0040c450(undefined4 *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  char cVar5;
  undefined1 *puVar6;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    piVar1 = (int *)piVar1[1];
    if ((short)piVar2[0xb] != DAT_00b7cd78) {
      *(short *)(piVar2 + 0xb) = DAT_00b7cd78;
      if (((((&DAT_008e4cd0)[*(short *)((int)piVar2 + 0x22) * 0x14] != '\x01') &&
           (uVar3 = piVar2[7], (uVar3 & 0x400) == 0)) &&
          ((*(byte *)((int)piVar2 + 0x2f) == DAT_00b72914 || (*(byte *)((int)piVar2 + 0x2f) == 0xd))
          )) && (((uVar3 & 0x80000) == 0 && ((char)uVar3 < '\0')))) {
        piVar4 = (int *)(&DAT_00a9b0c8)[*(short *)((int)piVar2 + 0x22)];
        puVar6 = (undefined1 *)(**(code **)(*piVar4 + 0x14))();
        if ((puVar6 == (undefined1 *)0x0) ||
           (cVar5 = FUN_0052cee0(*puVar6,puVar6[1]), cVar5 != '\0')) {
          if ((piVar4[7] != 0) && (piVar2[6] == 0)) {
            (**(code **)(*piVar2 + 0x1c))();
          }
          FUN_004087e0((int)*(short *)((int)piVar2 + 0x22),param_2);
        }
      }
    }
  }
  return;
}


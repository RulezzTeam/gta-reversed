/*
 * Decompiled function
 * Entry address: 0x461020
 * Signature: undefined FUN_00461020(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00568dd0 @ 0x568dd0 | (global)
 * CALLEE: FUN_006d1180 @ 0x6d1180 | (global)
 * CALLEE: FUN_005df100 @ 0x5df100 | (global)
 * CALLEE: FUN_0059f120 @ 0x59f120 | (global)
 * CALLEE: FUN_00563280 @ 0x563280 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: short[2] | short[2
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: short | short
 */

undefined4 FUN_00461020(void)

{
  undefined4 *puVar1;
  char cVar2;
  short sVar3;
  int aiStackY_20008 [32757];
  short asStack_c [2];
  int aiStack_8 [2];
  
  FUN_00568dd0(&stack0x00000004,&stack0x00000010,asStack_c,2,aiStack_8,0,1,1,1,0);
  if (2 < asStack_c[0]) {
    return 0;
  }
  if ((0 < asStack_c[0]) && (0 < asStack_c[0])) {
    sVar3 = 0;
    do {
      puVar1 = (undefined4 *)aiStack_8[sVar3];
      if (((*(byte *)((int)puVar1 + 0x36) & 7) == 2) && (cVar2 = FUN_006d1180(), cVar2 != '\0')) {
        if ((*(byte *)((int)puVar1 + 0x42a) & 0x10) == 0) goto LAB_004610cb;
      }
      else {
        if ((((*(byte *)((int)puVar1 + 0x36) & 7) != 3) || (cVar2 = FUN_005df100(), cVar2 == '\0'))
           && ((((*(byte *)((int)puVar1 + 0x36) & 7) != 4 || (*(char *)(puVar1 + 0x4f) == '\x01'))
               || (cVar2 = FUN_0059f120(), cVar2 == '\0')))) {
          return 0;
        }
LAB_004610cb:
        FUN_00563280(puVar1);
        (**(code **)*puVar1)(1);
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 < asStack_c[0]);
  }
  return 1;
}


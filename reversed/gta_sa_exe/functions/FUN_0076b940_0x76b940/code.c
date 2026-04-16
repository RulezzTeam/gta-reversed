/*
 * Decompiled function
 * Entry address: 0x76b940
 * Signature: undefined FUN_0076b940(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_0076b87f @ 0x76b87f | (global)
 * CALLEE: FUN_0076b5ef @ 0x76b5ef | (global)
 * CALLEE: FUN_0076b4fd @ 0x76b4fd | (global)
 * CALLEE: FUN_00825a79 @ 0x825a79 | (global)
 * CALLEE: _free @ 0x82413f | (global)
 * CALLEE: __controlfp @ 0x825136 | (global)
 * CALLEE: FUN_0076e41d @ 0x76e41d | (global)
 * CALLEE: FUN_0076e396 @ 0x76e396 | (global)
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_0076b940(void)

{
  char *pcVar1;
  int in_ECX;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
  if (*(undefined4 **)(in_ECX + 0x40) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x40))(1);
  }
  if (*(undefined4 **)(in_ECX + 0x44) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(in_ECX + 0x44))(1);
  }
  if (*(int *)(in_ECX + 0x48) != 0) {
    FUN_0076b87f(1);
  }
  if (*(int *)(in_ECX + 0x50) != 0) {
    FUN_0076b5ef(1);
  }
  if (*(int *)(in_ECX + 0x4c) != 0) {
    FUN_0076b4fd(1);
  }
  pcVar1 = *(char **)(in_ECX + 0x84);
  if (pcVar1 != (char *)0x0) {
    iVar2 = 2;
    bVar5 = true;
    pcVar3 = pcVar1;
    pcVar4 = "C";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *pcVar4;
      pcVar3 = pcVar3 + 1;
      pcVar4 = pcVar4 + 1;
    } while (bVar5);
    if (!bVar5) {
      FUN_00825a79(4,pcVar1);
    }
  }
  if (*(void **)(in_ECX + 0x84) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x84));
  }
  __controlfp(*(uint *)(in_ECX + 0x88),0x30000);
  FUN_0076e41d();
  FUN_0076e396();
  return;
}


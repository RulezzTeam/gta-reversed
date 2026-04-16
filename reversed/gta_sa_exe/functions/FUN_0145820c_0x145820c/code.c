/*
 * Decompiled function
 * Entry address: 0x145820c
 * Signature: undefined FUN_0145820c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0145987c @ 0x145987c | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: ? @ (const, 0x7240774, 4) | (global)
 * CALLEE: _strlen @ 0x1467d0c | (global)
 * CALLEE: __strnicmp @ 0x14680d7 | (global)
 * CALLEE: FUN_0146824c @ 0x146824c | (global)
 * CALLEE: ? @ (const, 0xe280d08a, 4) | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 */

undefined4 FUN_0145820c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  size_t sVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 auStack_230 [6];
  char acStack_218 [4];
  char acStack_214 [520];
  int iStack_c;
  undefined4 uStack_8;
  
  uStack_238 = 0;
  bVar1 = false;
  iStack_c = 0;
  uStack_234 = 0;
  puVar4 = auStack_230;
  for (iVar3 = 0x88; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar3 = FUN_0145987c();
  if (iVar3 == 0) {
    if (((*(int *)(in_ECX + 0xa30) == 0) || (*(int *)(in_ECX + 0xa3c) == 0)) ||
       (*(int *)(in_ECX + 0xa40) == 0)) {
      uStack_238 = 0;
    }
    else {
      iStack_c = (**(code **)(in_ECX + 0xa30))(8,param_1);
      if (iStack_c == -1) {
        (*(code *)0x7240774)();
        uStack_238 = 0;
      }
      else {
        uStack_234 = 0x224;
        uStack_8 = 0;
        iVar3 = (**(code **)(in_ECX + 0xa3c))(iStack_c,&uStack_234);
        if (iVar3 == 0) {
          uStack_238 = 0;
        }
        else {
          do {
            sVar2 = _strlen(acStack_214);
            iVar3 = __strnicmp(acStack_218 + sVar2,(char *)0x41d4a8,4);
            if (iVar3 == 0) {
              FUN_0146824c(param_3,&uStack_234,param_4);
              bVar1 = true;
              uStack_238 = 1;
            }
            iVar3 = (**(code **)(in_ECX + 0xa40))(iStack_c,&uStack_234);
          } while ((iVar3 != 0) && (!bVar1));
        }
        (*(code *)0xe280d08a)(iStack_c);
      }
    }
  }
  else {
    uStack_238 = 0;
  }
  return uStack_238;
}


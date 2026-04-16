/*
 * Decompiled function
 * Entry address: 0x6381a0
 * Signature: undefined FUN_006381a0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d3fb0 @ 0x4d3fb0 | (global)
 * CALLEE: FUN_004087e0 @ 0x4087e0 | (global)
 * CALLEE: thunk_FUN_00402274 @ 0x632190 | (global)
 * CALLEE: FUN_00632140 @ 0x632140 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * TYPE: int | int
 * TYPE: char | char
 */

undefined4 FUN_006381a0(int param_1)

{
  char cVar1;
  int iVar2;
  int in_ECX;
  
  if (*(char *)(in_ECX + 0x10) != '\0') {
    return 0;
  }
  if (*(char *)(in_ECX + 0xe) == '\0') {
    if (*(char *)(*(int *)(in_ECX + 0x24) + 0x10) == '\0') {
      FUN_004087e0(*(int *)(in_ECX + 0x2c) + 0x63e7,8);
    }
    else {
      FUN_004d3fb0(*(undefined4 *)(in_ECX + 0x2c));
      *(undefined1 *)(in_ECX + 0xe) = 1;
    }
  }
  if (*(char *)(in_ECX + 0xf) == '\0') {
    cVar1 = thunk_FUN_00402274();
    if (cVar1 != '\0') {
      if (*(char *)(*(int *)(in_ECX + 0x28) + 0x10) == '\0') {
        FUN_004087e0(*(int *)(in_ECX + 0x30) + 0x63e7,8);
      }
      else {
        FUN_004d3fb0(*(undefined4 *)(in_ECX + 0x30));
        *(undefined1 *)(in_ECX + 0xf) = 1;
      }
    }
  }
  if (*(char *)(in_ECX + 0xd) != '\0') {
    *(uint *)(param_1 + 0x528) = *(uint *)(param_1 + 0x528) | 8;
    *(uint *)(param_1 + 0x474) = *(uint *)(param_1 + 0x474) | 0x100000;
  }
  cVar1 = FUN_00632140();
  if (cVar1 == '\0') {
    if (*(char *)(in_ECX + 0x1c) != '\0') {
      *(undefined1 *)(in_ECX + 0x1d) = 1;
      *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x18) - (DAT_00b7cb84 - *(int *)(in_ECX + 0x14));
    }
    iVar2 = (**(code **)(**(int **)(in_ECX + 8) + 0x10))();
    if (iVar2 == 0x1a2) {
      (**(code **)(**(int **)(in_ECX + 8) + 0x18))(param_1,0,0);
    }
  }
  return *(undefined4 *)(in_ECX + 8);
}


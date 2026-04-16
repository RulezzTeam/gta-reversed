/*
 * Decompiled function
 * Entry address: 0x534310
 * Signature: undefined FUN_00534310(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0049cce0 @ 0x49cce0 | (global)
 * CALLEE: FUN_0049ce40 @ 0x49ce40 | (global)
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00749b20 @ 0x749b20 | (global)
 * CALLEE: thunk_FUN_0156d750 @ 0x4096d0 | (global)
 * CALLEE: FUN_005342b0 @ 0x5342b0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

void FUN_00534310(void)

{
  char *pcVar1;
  char cVar2;
  int in_ECX;
  undefined4 uStack_4;
  
  if (*(char **)(in_ECX + 0x18) != (char *)0x0) {
    if (**(char **)(in_ECX + 0x18) == '\x01') {
      cVar2 = FUN_0049cce0();
      if (cVar2 != '\0') {
        FUN_0049ce40(*(undefined4 *)(in_ECX + 0x18));
        return;
      }
    }
    uStack_4 = 0;
    if (((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd644) ||
       ((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd648)) {
      (**(code **)(DAT_00c97b24 + 0x24))(0x1e,&uStack_4);
      (**(code **)(DAT_00c97b24 + 0x20))(0x1e,0);
    }
    pcVar1 = *(char **)(in_ECX + 0x18);
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) | 0x2000;
    if (*pcVar1 == '\x01') {
      (**(code **)(pcVar1 + 0x48))();
    }
    else {
      FUN_00749b20(pcVar1);
    }
    thunk_FUN_0156d750(*(undefined4 *)(in_ECX + 0x28));
    FUN_005342b0();
    if (((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd644) ||
       ((int)*(short *)(in_ECX + 0x22) == (uint)DAT_008cd648)) {
      (**(code **)(DAT_00c97b24 + 0x20))(0x1e,uStack_4);
    }
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xffffdfff;
  }
  return;
}


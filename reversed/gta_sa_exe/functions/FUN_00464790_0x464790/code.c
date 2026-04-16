/*
 * Decompiled function
 * Entry address: 0x464790
 * Signature: undefined FUN_00464790(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_0156e350 @ 0x463cf0 | (global)
 * CALLEE: FUN_00463cc0 @ 0x463cc0 | (global)
 * TYPE: int | int
 * TYPE: ushort[2] | ushort[2
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: char | char
 * TYPE: uint | uint
 */

undefined4 * FUN_00464790(void)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 uVar5;
  ushort auStack_8 [2];
  int iStack_4;
  
  cVar1 = **(char **)(in_ECX + 0x14);
  *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
  switch(cVar1) {
  case '\x02':
  case '\n':
  case '\x10':
    uVar2 = **(ushort **)(in_ECX + 0x14);
    *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
    return (undefined4 *)((int)&DAT_00a49960 + (uint)uVar2);
  case '\x03':
  case '\v':
  case '\x11':
    uVar2 = **(ushort **)(in_ECX + 0x14);
    *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
    uVar3 = (uint)uVar2;
    if (*(char *)(in_ECX + 0xdc) != '\0') {
      return &DAT_00a48960 + uVar3;
    }
    return (undefined4 *)(in_ECX + 0x3c + uVar3 * 4);
  default:
    return (undefined4 *)0x0;
  case '\a':
  case '\f':
  case '\x12':
    break;
  case '\b':
  case '\r':
  case '\x13':
    thunk_FUN_0156e350(1,auStack_8,&iStack_4);
    if (cVar1 == '\x13') {
      uVar5 = 4;
    }
    else if (cVar1 == '\r') {
      uVar5 = 2;
    }
    else {
      uVar5 = 1;
    }
    puVar4 = (undefined4 *)FUN_00463cc0(auStack_8[0],iStack_4,uVar5);
    return puVar4;
  }
  thunk_FUN_0156e350(1,auStack_8,&iStack_4);
  if (cVar1 == '\x12') {
    return (undefined4 *)((int)&DAT_00a49960 + (uint)auStack_8[0] + iStack_4 * 0x10);
  }
  if (cVar1 == '\f') {
    return (undefined4 *)((int)&DAT_00a49960 + iStack_4 * 8 + (uint)auStack_8[0]);
  }
  return (undefined4 *)((int)&DAT_00a49960 + iStack_4 * 4 + (uint)auStack_8[0]);
}


/*
 * Decompiled function
 * Entry address: 0x4eb180
 * Signature: undefined FUN_004eb180(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: thunk_FUN_004020d0 @ 0x4ea670 | (global)
 * CALLEE: FUN_004e96c0 @ 0x4e96c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 */

void FUN_004eb180(undefined4 param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 *puVar3;
  int in_ECX;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  undefined4 uStack_14;
  
  puVar1 = (undefined4 *)(in_ECX + 0x88);
  puVar3 = (undefined1 *)(in_ECX + 0xbb);
  iVar5 = 5;
  puVar4 = puVar1;
  do {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
    puVar3[-7] = 6;
    *puVar3 = 0xff;
    puVar3 = puVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uStack_14 = (undefined4 *)0x3f733333;
  cVar2 = FUN_004d9c80();
  cVar6 = (char)param_1;
  if (cVar2 == '\0') {
    if (cVar6 != '\0') {
      uStack_14 = (undefined4 *)0x3f000000;
      cVar2 = FUN_004d9c80();
      if (cVar2 != '\0') {
        uStack_14 = puVar1;
        thunk_FUN_004020d0();
      }
      uStack_14 = puVar1;
      cVar2 = thunk_FUN_004020d0();
      if (cVar2 == '\0') {
        uStack_14 = puVar1;
        thunk_FUN_004020d0();
      }
      if (cVar6 == '\f') {
        uStack_14 = puVar1;
        thunk_FUN_004020d0();
        return;
      }
      goto LAB_004eb287;
    }
  }
  else {
    if (cVar6 == '\f') {
      uStack_14 = puVar1;
      thunk_FUN_004020d0();
      thunk_FUN_004020d0(0xc,(int)&uStack_14 + 3,4,puVar1);
      if (DAT_00ba67f8 != '\0') {
        return;
      }
      cVar2 = FUN_004d9c80(0x3e2e147b);
      if (cVar2 == '\0') {
        return;
      }
      thunk_FUN_004020d0(0xc,&stack0xffffffdf,1,puVar1);
      return;
    }
    uStack_14 = (undefined4 *)0x3f666666;
    cVar2 = FUN_004d9c80();
    if (cVar2 != '\0') {
      uStack_14 = puVar1;
      thunk_FUN_004020d0();
      return;
    }
    uStack_14 = (undefined4 *)0x3f000000;
    cVar2 = FUN_004d9c80();
    if (cVar2 == '\0') {
      uStack_14 = puVar1;
      thunk_FUN_004020d0();
      uStack_14 = (undefined4 *)(uint)*(byte *)(in_ECX + 0xba);
      FUN_004e96c0();
      if (cVar6 == '\0') {
        uStack_14 = puVar1;
        thunk_FUN_004020d0();
        return;
      }
      uStack_14 = (undefined4 *)0x3f000000;
      cVar2 = FUN_004d9c80();
      uStack_14 = (undefined4 *)0x3f000000;
      if (cVar2 == '\0') {
        cVar2 = FUN_004d9c80();
        if (cVar2 != '\0') {
          uStack_14 = puVar1;
          thunk_FUN_004020d0();
        }
        uStack_14 = puVar1;
        cVar2 = thunk_FUN_004020d0();
        if (cVar2 != '\0') {
          return;
        }
        thunk_FUN_004020d0(param_1,(int)&uStack_14 + 3,1,puVar1);
        return;
      }
    }
    uStack_14 = (undefined4 *)0x3f000000;
    cVar2 = FUN_004d9c80();
    if (cVar2 == '\0') goto LAB_004eb287;
  }
  uStack_14 = puVar1;
  thunk_FUN_004020d0();
LAB_004eb287:
  uStack_14 = puVar1;
  thunk_FUN_004020d0();
  return;
}


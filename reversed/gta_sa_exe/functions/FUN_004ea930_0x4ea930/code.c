/*
 * Decompiled function
 * Entry address: 0x4ea930
 * Signature: undefined FUN_004ea930(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004f3330 @ 0x4f3330 | (global)
 * CALLEE: FUN_004f3340 @ 0x4f3340 | (global)
 * CALLEE: FUN_004f3250 @ 0x4f3250 | (global)
 * CALLEE: FUN_004d8f10 @ 0x4d8f10 | (global)
 * CALLEE: FUN_004d8f80 @ 0x4d8f80 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004e9570 @ 0x4e9570 | (global)
 * CALLEE: thunk_FUN_004020d0 @ 0x4ea670 | (global)
 * TYPE: char | char
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: uint | uint
 */

void FUN_004ea930(void)

{
  undefined4 *puVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  int in_ECX;
  undefined4 *puVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_2 [2];
  
  cVar9 = '\x01';
  if (*(char *)(in_ECX + 0xe9) == '\f') {
    cVar3 = *(char *)(in_ECX + 0x36c);
    cVar2 = FUN_004f3330();
    if (cVar3 != cVar2) {
      if (((cVar3 == '\x02') || (cVar3 = FUN_004f3330(), cVar3 == '\x02')) &&
         (*(int *)(in_ECX + 0xe0) != -4)) {
        FUN_004f3340(*(undefined4 *)(in_ECX + 0xc4));
        uVar5 = FUN_004f3250();
        *(undefined4 *)(in_ECX + 200) = uVar5;
        *(undefined1 *)(in_ECX + 0xf1) = 7;
        *(undefined1 *)(in_ECX + 0xf8) = *(undefined1 *)(in_ECX + 200);
        cVar9 = '\x02';
        FUN_004d8f10(*(undefined4 *)(in_ECX + 0xc4),*(undefined4 *)(in_ECX + 200),0,
                     *(undefined1 *)(in_ECX + 0xe8),*(char *)(in_ECX + 0xf0) == '\a',
                     *(char *)(in_ECX + 0xf1) == '\a');
      }
      uVar4 = FUN_004f3330();
      *(undefined1 *)(in_ECX + 0x36c) = uVar4;
    }
  }
  iVar10 = *(int *)(in_ECX + 200);
  iVar6 = FUN_004d8f80();
  if (iVar6 != iVar10) {
    return;
  }
  if (iVar10 < 0) {
    return;
  }
  puVar1 = (undefined4 *)(in_ECX + 0xc4);
  puVar7 = (undefined1 *)(in_ECX + 0xf0);
  *(undefined4 *)(in_ECX + 0xdc) = *(undefined4 *)(in_ECX + 0xc4);
  *(undefined1 *)(in_ECX + 0xf6) = *(undefined1 *)(in_ECX + 0xf0);
  *(undefined1 *)(in_ECX + 0xfd) = *(undefined1 *)(in_ECX + 0xf7);
  iVar10 = 4;
  puVar8 = puVar1;
  do {
    *puVar8 = puVar8[1];
    *puVar7 = puVar7[1];
    puVar8 = puVar8 + 1;
    puVar7[7] = puVar7[8];
    puVar7 = puVar7 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  *(undefined4 *)(in_ECX + 0xd4) = 0xffffffff;
  *(undefined1 *)(in_ECX + 0xf4) = 6;
  *(undefined1 *)(in_ECX + 0xfb) = 0xff;
  if (*(int *)(in_ECX + 200) == -1) {
    cVar3 = *(char *)(in_ECX + 0xe9);
    uVar11 = CONCAT31(0xffffff,cVar3);
    if (cVar3 == '\f') {
      if ((DAT_00ba67f8 == '\0') && (cVar3 = FUN_004d9c80(0x3e2e147b), cVar3 != '\0')) {
        uVar5 = FUN_004e9570(0xc);
        puVar1[cVar9] = uVar5;
        *(undefined1 *)(in_ECX + 0xf0 + (int)cVar9) = 1;
        cVar9 = cVar9 + '\x01';
      }
      iVar10 = (int)cVar9;
      uVar5 = FUN_004f3250();
      puVar1[iVar10] = uVar5;
      *(undefined1 *)(in_ECX + 0xf0 + iVar10) = 7;
      *(undefined1 *)(in_ECX + 0xf7 + iVar10) = *(undefined1 *)(puVar1 + iVar10);
      iVar10 = (int)(char)(cVar9 + '\x01');
      uVar5 = FUN_004f3250();
      puVar1[iVar10] = uVar5;
      *(undefined1 *)(in_ECX + 0xf0 + iVar10) = 7;
      *(undefined1 *)(in_ECX + 0xf7 + iVar10) = *(undefined1 *)(puVar1 + iVar10);
    }
    else {
      cVar9 = *(char *)(in_ECX + 0xf0);
      if (((cVar9 == '\x03') || (cVar9 == '\x04')) || (cVar9 == '\x05')) {
        if (cVar3 == '\0') {
          uVar5 = 2;
          uVar11 = 0;
        }
        else {
          if ((*(char *)(cVar3 + 8 + in_ECX) < '\x02') &&
             (cVar9 = FUN_004d9c80(0x3f000000), cVar9 != '\0')) {
            cVar9 = FUN_004d9c80(0x3f000000);
            if (cVar9 != '\0') {
              thunk_FUN_004020d0(*(undefined1 *)(in_ECX + 0xe9),auStack_2,0,puVar1);
            }
            uVar5 = 3;
          }
          else {
            cVar9 = FUN_004d9c80(0x3f000000);
            if (cVar9 != '\0') {
              thunk_FUN_004020d0(*(undefined1 *)(in_ECX + 0xe9),auStack_2,0,puVar1);
            }
            cVar9 = thunk_FUN_004020d0(*(undefined1 *)(in_ECX + 0xe9),auStack_2,2,puVar1);
            if (cVar9 != '\0') goto LAB_004eabf0;
            uVar5 = 1;
          }
          uVar11 = (uint)*(byte *)(in_ECX + 0xe9);
        }
      }
      else {
        uVar5 = 3;
      }
      thunk_FUN_004020d0(uVar11,auStack_2,uVar5,puVar1);
    }
  }
LAB_004eabf0:
  FUN_004d8f10(*puVar1,*(undefined4 *)(in_ECX + 200),0,*(undefined1 *)(in_ECX + 0xe8),
               *(char *)(in_ECX + 0xf0) == '\a',*(char *)(in_ECX + 0xf1) == '\a');
  return;
}


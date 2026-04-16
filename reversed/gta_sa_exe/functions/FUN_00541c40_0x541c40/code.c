/*
 * Decompiled function
 * Entry address: 0x541c40
 * Signature: undefined FUN_00541c40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0053f530 @ 0x53f530 | (global)
 * CALLEE: FUN_0053ef80 @ 0x53ef80 | (global)
 * CALLEE: FUN_0053eff0 @ 0x53eff0 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined2 * | undefined2
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: char | char
 */

void FUN_00541c40(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined4 *in_ECX;
  int iVar4;
  byte bVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined1 auStack_30 [48];
  
  puVar2 = in_ECX;
  puVar6 = in_ECX + 0xc;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar2 = (undefined4 *)FUN_0053f530(auStack_30,in_ECX + 0x1e,in_ECX + 0x2a);
  puVar6 = in_ECX;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar2 = (undefined4 *)FUN_0053f530(auStack_30,in_ECX + 0x36,in_ECX);
  puVar6 = in_ECX;
  for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_0053ef80();
  FUN_0053ef80();
  FUN_0053ef80();
  cVar1 = FUN_0053eff0();
  if (cVar1 != '\0') {
    in_ECX[0x48] = DAT_00b7cb84;
  }
  bVar5 = *(char *)((int)in_ECX + 0x116) + 1;
  *(byte *)((int)in_ECX + 0x116) = bVar5;
  if (4 < bVar5) {
    *(undefined1 *)((int)in_ECX + 0x116) = 0;
  }
  if (*(short *)((int)in_ECX + 0x10e) == 0) {
    switch(*(undefined2 *)((int)in_ECX + 0x10a)) {
    case 0:
    case 3:
      bVar7 = *(short *)(in_ECX + 9) != 0;
      break;
    case 1:
      bVar7 = *(short *)(in_ECX + 2) != 0;
      break;
    case 2:
      bVar7 = *(short *)(in_ECX + 3) != 0;
      break;
    default:
      goto switchD_00541cf8_default;
    }
  }
  else {
switchD_00541cf8_default:
    bVar7 = false;
  }
  *(bool *)(*(byte *)((int)in_ECX + 0x116) + 0x111 + (int)in_ECX) = bVar7;
  puVar3 = (undefined2 *)((int)in_ECX + 0x72);
  iVar4 = 9;
  do {
    *puVar3 = puVar3[-1];
    puVar3 = puVar3 + -1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (*(char *)((int)in_ECX + 0x117) != '\0') {
    *(char *)((int)in_ECX + 0x117) = *(char *)((int)in_ECX + 0x117) + -1;
  }
  return;
}


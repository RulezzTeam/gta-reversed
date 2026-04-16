/*
 * Decompiled function
 * Entry address: 0x6e07e0
 * Signature: undefined FUN_006e07e0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d4590 @ 0x6d4590 | (global)
 * CALLEE: FUN_006d46e0 @ 0x6d46e0 | (global)
 * CALLEE: FUN_00737c80 @ 0x737c80 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_0053fb70 @ 0x53fb70 | (global)
 * CALLEE: thunk_FUN_0053f925 @ 0x53f920 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 */

void FUN_006e07e0(int param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_c [12];
  
  if (param_1 == 1) {
    iVar4 = *(int *)(in_ECX + 0x4fc);
  }
  else {
    iVar4 = *(int *)(in_ECX + 0x500);
  }
  if ((param_2 == '\0') || (iVar3 = FUN_006d4590(param_1), (uint)(iVar3 + iVar4) < DAT_00b7cb84)) {
    FUN_006d46e0(auStack_c,param_1);
    bVar1 = *(byte *)(in_ECX + 0x4a9);
    *(byte *)(in_ECX + 0x4a9) = (((bVar1 >> 2 & 3) == 0) << 2 ^ bVar1) & 0xc ^ bVar1;
    FUN_00737c80();
    if (((*(int *)(in_ECX + 0x460) != 0) && (cVar2 = FUN_005df8f0(), cVar2 != '\0')) &&
       ((iVar4 = *(int *)(*(int *)(in_ECX + 0x460) + 0x598), iVar4 == 0 || (iVar4 == 1)))) {
      uVar7 = 0;
      uVar6 = 0xa0;
      uVar5 = 0xf0;
      FUN_0053fb70(iVar4,0xf0,0xa0,0);
      thunk_FUN_0053f925(uVar5,uVar6,uVar7);
    }
    if (param_1 == 1) {
      *(uint *)(in_ECX + 0x4fc) = DAT_00b7cb84;
      return;
    }
    *(uint *)(in_ECX + 0x500) = DAT_00b7cb84;
  }
  return;
}


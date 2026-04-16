/*
 * Decompiled function
 * Entry address: 0x14c0d6c
 * Signature: undefined FUN_014c0d6c(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_014c0e7a @ 0x14c0e7a | (global)
 * CALLEE: FUN_014c0e62 @ 0x14c0e62 | (global)
 * CALLEE: FUN_014c0e5c @ 0x14c0e5c | (global)
 * CALLEE: ? @ (ram, 0x10006008, 4) | (global)
 * CALLEE: ? @ (ram, 0x10009dc0, 4) | (global)
 * CALLEE: FUN_014c0e74 @ 0x14c0e74 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: undefined1 * | undefined1
 * TYPE: ushort | ushort
 * TYPE: char[4] | char[4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_014c0d6c(undefined4 *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char acStack_8 [4];
  
  iVar2 = FUN_014c0e7a(0x40,0x930);
  if (iVar2 == 0) {
    FUN_014c0e62(_DAT_10009dd0);
    return 0xffffffff;
  }
  iVar8 = iVar2 << 0x10;
  puVar3 = (undefined1 *)FUN_014c0e5c(iVar8,0,1);
  iVar7 = 0;
  iVar6 = (int)param_1 - (int)puVar3;
  do {
    acStack_8[0] = (char)iVar7 + 'A';
    acStack_8[1] = 0x3a;
    acStack_8[2] = 0x5c;
    acStack_8[3] = 0;
    iVar4 = (*_DAT_10006008)(acStack_8);
    if (iVar4 == 5) {
      *puVar3 = puVar3[iVar6];
    }
    else {
      *puVar3 = 0;
    }
    iVar7 = iVar7 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar7 < 0x1a);
  uVar1 = (*_DAT_10009dc0)(iVar8);
  puVar5 = (undefined4 *)FUN_014c0e5c(iVar8,0,1);
  for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
    *param_1 = *puVar5;
    puVar5 = puVar5 + 1;
    param_1 = param_1 + 1;
  }
  *(undefined2 *)param_1 = *(undefined2 *)puVar5;
  FUN_014c0e74(iVar2);
  return (uint)uVar1;
}


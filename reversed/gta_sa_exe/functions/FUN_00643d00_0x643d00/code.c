/*
 * Decompiled function
 * Entry address: 0x643d00
 * Signature: undefined FUN_00643d00(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006d1bd0 @ 0x6d1bd0 | (global)
 * CALLEE: FUN_006d1c40 @ 0x6d1c40 | (global)
 * CALLEE: FUN_00571a00 @ 0x571a00 | (global)
 * CALLEE: FUN_00571b70 @ 0x571b70 | (global)
 * CALLEE: FUN_0064f110 @ 0x64f110 | (global)
 * CALLEE: FUN_00643a60 @ 0x643a60 | (global)
 * CALLEE: FUN_0063e040 @ 0x63e040 | (global)
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 */

void FUN_00643d00(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  byte bVar6;
  int in_ECX;
  
  iVar2 = *(int *)(in_ECX + 0x50);
  if (((iVar2 != 0) && (*(int *)(iVar2 + 0x58c) != 0)) && ((*(uint *)(iVar2 + 0x46c) & 0x100) != 0))
  {
    cVar4 = FUN_006d1bd0(iVar2);
    if (cVar4 == '\0') {
      cVar4 = FUN_006d1c40(*(undefined4 *)(in_ECX + 0x50));
      if (cVar4 == '\0') goto LAB_00643dfb;
    }
    piVar1 = (int *)(in_ECX + 0xc);
    if (*(int *)(in_ECX + 0xc) != 0) {
      FUN_00571a00(piVar1);
    }
    *piVar1 = *(int *)(*(int *)(in_ECX + 0x50) + 0x58c);
    FUN_00571b70(piVar1);
    iVar2 = *(int *)(in_ECX + 0x50);
    if (*(int *)(*piVar1 + 0x460) == iVar2) {
      bVar6 = *(byte *)(in_ECX + 0x10) | 1;
    }
    else {
      bVar6 = *(byte *)(in_ECX + 0x10) & 0xfe;
    }
    iVar3 = *piVar1;
    *(byte *)(in_ECX + 0x10) = bVar6;
    *(byte *)(in_ECX + 0x10) = bVar6 & 0xfd | 4;
    if (iVar3 != 0) {
      if ((((*(uint *)(*(int *)(iVar3 + 900) + 0xcc) & 0x200) == 0) &&
          (*(int *)(*(int *)(iVar2 + 0x58c) + 0x590) != 9)) &&
         (*(int *)(*(int *)(iVar2 + 0x58c) + 0x594) != 2)) {
        uVar5 = FUN_0064f110(iVar3,iVar2);
        *(undefined4 *)(in_ECX + 0x1c) = uVar5;
        FUN_00643a60(param_1);
        return;
      }
      *(undefined4 *)(in_ECX + 0x1c) = 0;
    }
    FUN_00643a60(param_1);
    return;
  }
LAB_00643dfb:
  FUN_0063e040(200,param_1);
  return;
}


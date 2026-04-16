/*
 * Decompiled function
 * Entry address: 0x6e0400
 * Signature: undefined FUN_006e0400(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0073f910 @ 0x73f910 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * CALLEE: FUN_00742ca0 @ 0x742ca0 | (global)
 * CALLEE: FUN_00742bf0 @ 0x742bf0 | (global)
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: undefined4 * | undefined4
 */

int FUN_006e0400(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int in_ECX;
  int iVar9;
  
  iVar9 = *(int *)(in_ECX + 0x14);
  puVar8 = (undefined4 *)(iVar9 + 0x30);
  if (iVar9 == 0) {
    puVar8 = (undefined4 *)(in_ECX + 4);
  }
  iVar4 = FUN_0073f910(*puVar8,puVar8[1],puVar8[2],*(undefined4 *)(iVar9 + 0x10),
                       *(undefined4 *)(iVar9 + 0x14),*(undefined4 *)(iVar9 + 0x18),0x3f99999a);
  iVar9 = 0;
  if (*(int *)(in_ECX + 0x594) == 4) {
    uVar5 = (uint)((*(uint *)(in_ECX + 0x9e4) & 0x7fffffff) == 0);
    iVar9 = in_ECX;
  }
  else {
    uVar5 = 0;
  }
  if ((iVar4 == 0) || (DAT_00b7cb84 - uVar5 < 0x3e9)) {
    if (iVar9 != 0) {
      bVar3 = (byte)((uint)*(undefined4 *)(iVar9 + 0x9e4) >> 0x1f);
      goto LAB_006e054b;
    }
  }
  else {
    bVar1 = *(byte *)(iVar4 + 0x1c);
    bVar2 = *(byte *)(in_ECX + 0x1c);
    *(uint *)(in_ECX + 0x1c) = *(uint *)(in_ECX + 0x1c) & 0xfffffffe;
    *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) & 0xfffffffe;
    iVar7 = *(int *)(iVar4 + 0x14) + 0x30;
    if (*(int *)(iVar4 + 0x14) == 0) {
      iVar7 = iVar4 + 4;
    }
    if (*(int *)(in_ECX + 0x14) == 0) {
      iVar6 = in_ECX + 4;
    }
    else {
      iVar6 = *(int *)(in_ECX + 0x14) + 0x30;
    }
    iVar7 = FUN_0056a490(iVar6,iVar7,1,1,0,1,0,1,0);
    bVar3 = (byte)iVar7;
    *(uint *)(in_ECX + 0x1c) =
         *(uint *)(in_ECX + 0x1c) ^ ((uint)(bVar2 & 1) ^ *(uint *)(in_ECX + 0x1c)) & 1;
    *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) ^ (bVar1 & 1 ^ *(uint *)(iVar4 + 0x1c)) & 1;
    if (iVar9 != 0) {
      *(uint *)(iVar9 + 0x9e4) = (uint)(1 < DAT_00b7cb84) | iVar7 << 0x1f;
    }
LAB_006e054b:
    if (bVar3 == 0) {
      iVar4 = 0;
      goto LAB_006e0551;
    }
  }
  if ((iVar4 != 0) && ((*(byte *)(in_ECX + 0x36) & 0xf8) == 0)) {
    if (*(int *)(iVar4 + 0x14) == 0) {
      puVar8 = (undefined4 *)(iVar4 + 4);
    }
    else {
      puVar8 = (undefined4 *)(*(int *)(iVar4 + 0x14) + 0x30);
    }
    FUN_00742bf0(0,*puVar8,puVar8[1],puVar8[2],0xff,0xff,0xff,100,0x3fa66666,1);
    return iVar4;
  }
LAB_006e0551:
  FUN_00742ca0(0);
  return iVar4;
}


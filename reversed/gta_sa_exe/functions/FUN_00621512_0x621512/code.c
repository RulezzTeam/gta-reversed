/*
 * Decompiled function
 * Entry address: 0x621512
 * Signature: undefined FUN_00621512(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005e6580 @ 0x5e6580 | (global)
 * CALLEE: FUN_00743c60 @ 0x743c60 | (global)
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_005e01c0 @ 0x5e01c0 | (global)
 * CALLEE: FUN_0056a490 @ 0x56a490 | (global)
 * TYPE: int | int
 * TYPE: undefined2 | undefined2
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: uint3 | uint3
 */

undefined2 FUN_00621512(void)

{
  undefined4 uVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined2 uVar7;
  int in_EAX;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int in_ECX;
  byte bVar11;
  uint uVar12;
  int unaff_EDI;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  float in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 in_stack_00000020;
  undefined4 in_stack_00000024;
  char cStack0000002c;
  uint3 uStack0000002d;
  
  uVar1 = *(undefined4 *)(in_EAX * 0x1c + 0x5a0 + unaff_EDI);
  uVar8 = FUN_005e6580();
  FUN_00743c60(uVar1,uVar8);
  uVar12 = 10000;
  _cStack0000002c = 9.0;
  if (*(char *)(unaff_EDI + 0x2f) == '\0') {
    if (*(int *)(in_ECX + 0xc) != 0) {
      cVar6 = FUN_005df8f0();
      if ((cVar6 != '\0') && ((DAT_00b72914 != 0 || (*(char *)(unaff_EDI + 0x484) == '\x02'))))
      goto LAB_00621569;
    }
  }
  else {
LAB_00621569:
    uVar12 = 5000;
    if (DAT_00b7298c < 2) {
      _cStack0000002c = 4.0;
    }
  }
  if ((uint)(DAT_00b7cb84 - *(int *)(in_ECX + 0x54)) < uVar12) {
    return 1;
  }
  if ((uint)(DAT_00b7cb84 - *(int *)(in_ECX + 0x50)) <= uVar12) {
    iVar2 = *(int *)(in_ECX + 0xc);
    if (iVar2 != 0) {
      if (*(int *)(iVar2 + 0x14) == 0) {
        pfVar9 = (float *)(iVar2 + 4);
      }
      else {
        pfVar9 = (float *)(*(int *)(iVar2 + 0x14) + 0x30);
      }
      fVar3 = *pfVar9 - *(float *)(in_ECX + 0x44);
      fVar5 = pfVar9[1] - *(float *)(in_ECX + 0x48);
      fVar4 = pfVar9[2] - *(float *)(in_ECX + 0x4c);
      if (_cStack0000002c < fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4) goto LAB_0062163a;
    }
    if (*(int *)(unaff_EDI + 0x14) == 0) {
      pfVar9 = (float *)(unaff_EDI + 4);
    }
    else {
      pfVar9 = (float *)(*(int *)(unaff_EDI + 0x14) + 0x30);
    }
    fVar3 = *pfVar9 - *(float *)(in_ECX + 0x38);
    fVar5 = pfVar9[1] - *(float *)(in_ECX + 0x3c);
    fVar4 = pfVar9[2] - *(float *)(in_ECX + 0x40);
    if (fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <= _cStack0000002c) {
      return 0;
    }
  }
LAB_0062163a:
  in_stack_00000010 = 0x3dcccccd;
  in_stack_00000014 = 0;
  in_stack_00000018 = 0.0;
  if ((*(uint *)(unaff_EDI + 0x46c) & 0x4000000) == 0) {
    FUN_005e01c0(&stack0x00000010,5,0);
  }
  else {
    if (*(int *)(unaff_EDI + 0x14) == 0) {
      puVar10 = (undefined4 *)(unaff_EDI + 4);
    }
    else {
      puVar10 = (undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0x30);
    }
    in_stack_00000010 = *puVar10;
    in_stack_00000014 = puVar10[1];
    in_stack_00000018 = (float)puVar10[2] + 0.25;
  }
  in_stack_0000001c = 0x3dcccccd;
  in_stack_00000020 = 0;
  in_stack_00000024 = 0;
  FUN_005e01c0(&stack0x0000001c,5,0);
  iVar2 = *(int *)(in_ECX + 0xc);
  if (((iVar2 == 0) || ((*(uint *)(iVar2 + 0x46c) & 0x100) == 0)) ||
     (iVar2 = *(int *)(iVar2 + 0x58c), iVar2 == 0)) {
    _cStack0000002c = (float)((uint)uStack0000002d << 8);
    bVar11 = 0;
  }
  else {
    bVar11 = *(byte *)(iVar2 + 0x1c) & 1;
    _cStack0000002c = (float)CONCAT31(uStack0000002d,1);
    *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) & 0xfffffffe;
  }
  cVar6 = FUN_0056a490(&stack0x00000010,&stack0x0000001c,1,1,0,1,0,1,0);
  if (cVar6 == '\0') {
    *(undefined4 *)(in_ECX + 0x54) = 0;
    *(int *)(in_ECX + 0x50) = DAT_00b7cb84;
    iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0x14);
    if (iVar2 == 0) {
      puVar10 = (undefined4 *)(*(int *)(in_ECX + 0xc) + 4);
    }
    else {
      puVar10 = (undefined4 *)(iVar2 + 0x30);
    }
    *(undefined4 *)(in_ECX + 0x44) = *puVar10;
    *(undefined4 *)(in_ECX + 0x48) = puVar10[1];
    *(undefined4 *)(in_ECX + 0x4c) = puVar10[2];
    if (*(int *)(unaff_EDI + 0x14) == 0) {
      puVar10 = (undefined4 *)(unaff_EDI + 4);
    }
    else {
      puVar10 = (undefined4 *)(*(int *)(unaff_EDI + 0x14) + 0x30);
    }
    *(undefined4 *)(in_ECX + 0x38) = *puVar10;
    *(undefined4 *)(in_ECX + 0x3c) = puVar10[1];
    *(undefined4 *)(in_ECX + 0x40) = puVar10[2];
    uVar7 = 0;
  }
  else {
    *(int *)(in_ECX + 0x54) = DAT_00b7cb84;
    *(undefined4 *)(in_ECX + 0x50) = 0;
    uVar7 = 1;
  }
  if (cStack0000002c != '\0') {
    iVar2 = *(int *)(*(int *)(in_ECX + 0xc) + 0x58c);
    uVar12 = *(uint *)(iVar2 + 0x1c);
    *(uint *)(iVar2 + 0x1c) = uVar12 ^ (bVar11 ^ uVar12) & 1;
  }
  return uVar7;
}


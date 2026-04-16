/*
 * Decompiled function
 * Entry address: 0x4e1a40
 * Signature: undefined FUN_004e1a40(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004ef2b0 @ 0x4ef2b0 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: int | int
 *
 * --- Global / const data (address -> symbol; repo-relative paths) ---
 * GLOBAL: 0xbd00f8 | DAT_00bd00f8 | read | type:— | value:../../data/globals/DAT_00bd00f8/code.c | xrefs:../../data/globals/DAT_00bd00f8/references.md
 */

void FUN_004e1a40(int param_1)

{
  int iVar1;
  float fVar2;
  char cVar3;
  undefined4 *puVar4;
  int in_ECX;
  float unaff_EBX;
  undefined4 uVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_retaddr;
  
  puVar4 = (undefined4 *)
           (*(char *)(*(int *)(in_ECX + 0x94) + 0x718) * 0x1c + 0x5a0 + *(int *)(in_ECX + 0x94));
  uVar5 = 0xffffffff;
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  cVar3 = FUN_004d88c0(0x8f,5);
  if (cVar3 == '\0') {
    cVar3 = FUN_00506d90();
    if (cVar3 != '\0') {
      return;
    }
    FUN_004d88a0(0x8f,5);
    return;
  }
  switch(*puVar4) {
  case 0:
  case 1:
  case 9:
  case 0xe:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
    unaff_EBX = -6.0;
    uVar5 = 0x57;
    unaff_EBP = 0x3f570a3d;
    goto LAB_004e1af1;
  case 2:
  case 0xf:
    uVar5 = 0x2f;
    break;
  case 3:
  case 7:
    uVar5 = 0x56;
    unaff_EBP = 0x3f570a3d;
    break;
  case 4:
  case 8:
    unaff_EBX = -3.0;
    uVar5 = 0x58;
    goto LAB_004e1af1;
  case 5:
  case 6:
    uVar5 = 0x56;
    unaff_EBP = 0x3f2b851f;
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
    unaff_EBX = -6.0;
    uVar5 = 0x56;
    unaff_EBP = 0x3f570a3d;
    goto LAB_004e1af1;
  }
LAB_004e1af1:
  switch(unaff_retaddr) {
  case 0x40:
  case 0x41:
  case 0x42:
    uVar5 = 0x57;
    unaff_EBX = -6.0;
    unaff_EBP = 0x3f570a3d;
    break;
  case 0x43:
  case 0x44:
    uVar5 = 0x57;
    unaff_EBX = -2.0;
    unaff_EBP = 0x3f570a3d;
    break;
  default:
    if ((short)uVar5 < 0) {
      return;
    }
  }
  iVar1 = *(int *)(*(int *)(in_ECX + 0x94) + 0x14);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)(*(int *)(in_ECX + 0x94) + 4);
  }
  else {
    puVar4 = (undefined4 *)(iVar1 + 0x30);
  }
  FUN_004efe50(5,uVar5,in_ECX,*puVar4,puVar4[1],puVar4[2],(float)(int)*DAT_00bd00f8 + unaff_EBX,
               0x3f800000,unaff_EBP,0x3f800000,0,0x80,0x3d23d70a,0);
  FUN_004ef820(*(undefined4 *)(in_ECX + 0x94));
  if (param_1 != 0) {
    *(undefined4 *)(in_ECX + 0x28) = 0;
    *(undefined4 *)(in_ECX + 0x24) = 0;
    fVar2 = (float)(DAT_00b7cb84 + param_1);
    if (DAT_00b7cb84 + param_1 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    *(float *)(in_ECX + 0x18) = fVar2;
    *(undefined4 *)(in_ECX + 0x14) = 0;
    FUN_004ef2b0(4,1);
  }
  FUN_004efb10(in_ECX + 8);
  return;
}


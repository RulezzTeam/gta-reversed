/*
 * Decompiled function
 * Entry address: 0x503500
 * Signature: undefined FUN_00503500(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_00506d90 @ 0x506d90 | (global)
 * CALLEE: FUN_004d88a0 @ 0x4d88a0 | (global)
 * CALLEE: FUN_004d9c80 @ 0x4d9c80 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: float | float
 */

void FUN_00503500(undefined4 param_1,int param_2)

{
  char cVar1;
  char cVar2;
  int in_ECX;
  float unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 uVar3;
  undefined4 uStack_20;
  undefined4 uVar4;
  
  cVar2 = *(char *)(DAT_00bd00f8 + param_2);
  uVar4 = 0;
  cVar1 = FUN_004d88c0(0x8f,5);
  if (cVar1 == '\0') {
    cVar2 = FUN_00506d90();
    if (cVar2 == '\0') {
      FUN_004d88a0(0x8f);
      return;
    }
  }
  else {
    cVar1 = FUN_004d9c80(0x3f000000);
    if (cVar1 == '\0') {
      uVar3 = 0x3f800000;
    }
    else {
      uVar3 = 0x3f983809;
    }
    FUN_004efe50(5,uVar4,in_ECX,uStack_20,(float)(int)cVar2,0xbf800000,unaff_EBX - 9.0,0x3f800000,
                 uVar3,0x3f800000,0,0,0,0);
    *(undefined2 *)(in_ECX + 0x5e) = 0x1001;
    FUN_004efb10(in_ECX + 8);
    FUN_004efe50(5,uVar4,in_ECX,0xbf800000,0,0,unaff_EBX - 9.0,0x3f800000,unaff_ESI,0x3f800000,0,0,0
                 ,0);
    *(undefined2 *)(in_ECX + 0x5e) = 0x1001;
    FUN_004efb10(in_ECX + 8);
  }
  return;
}


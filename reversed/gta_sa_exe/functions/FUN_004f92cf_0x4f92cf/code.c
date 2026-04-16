/*
 * Decompiled function
 * Entry address: 0x4f92cf
 * Signature: undefined FUN_004f92cf(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004d9c10 @ 0x4d9c10 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004f92cf(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_ESI;
  
  cVar4 = FUN_004d88c0();
  fVar3 = _DAT_00b6b9ec;
  fVar2 = DAT_008cc30c;
  if ((cVar4 != '\0') && (-100.0 < DAT_008cc30c)) {
    *(short *)(unaff_ESI + 0xb2) = *(short *)(unaff_ESI + 0xb2) + 1;
    if (DAT_008cbd94 <= *(short *)(unaff_ESI + 0xb2)) {
      *(undefined2 *)(unaff_ESI + 0xb2) = 0;
      uVar5 = FUN_004d9c10(0xc,0xf);
      iVar1 = *(int *)(*(int *)(unaff_ESI + 4) + 0x14);
      if (iVar1 == 0) {
        puVar6 = (undefined4 *)(*(int *)(unaff_ESI + 4) + 4);
      }
      else {
        puVar6 = (undefined4 *)(iVar1 + 0x30);
      }
      FUN_004efe50(6,uVar5,unaff_ESI,*puVar6,puVar6[1],puVar6[2],fVar3 + fVar2,0x3f800000,0x3f800000
                   ,0x3f800000,0,0,0,0);
      *(undefined4 *)(unaff_ESI + 0x28) = 0x3dcccccd;
      *(undefined4 *)(unaff_ESI + 0x20) = 0x3f800000;
      *(undefined4 *)(unaff_ESI + 0x14) = 0x8e;
      FUN_004efb10(unaff_ESI + 8);
      return;
    }
  }
  return;
}


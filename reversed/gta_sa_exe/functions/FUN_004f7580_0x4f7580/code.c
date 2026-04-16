/*
 * Decompiled function
 * Entry address: 0x4f7580
 * Signature: undefined FUN_004f7580(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004f6150 @ 0x4f6150 | (global)
 * CALLEE: FUN_004efe50 @ 0x4efe50 | (global)
 * CALLEE: FUN_004ef820 @ 0x4ef820 | (global)
 * CALLEE: FUN_004efb10 @ 0x4efb10 | (global)
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: float10 | float10
 */

void FUN_004f7580(void)

{
  char cVar1;
  undefined4 *puVar2;
  int in_ECX;
  int unaff_ESI;
  int unaff_EDI;
  float10 fVar3;
  
  cVar1 = FUN_004d88c0(0x8a,0x13);
  if (cVar1 != '\0') {
    cVar1 = FUN_004d88c0(0x27,2);
    if ((cVar1 != '\0') && (unaff_EDI == 0x5d)) {
      cVar1 = *(char *)(DAT_00bd00f8 + 0x5d);
      if (unaff_ESI != 0) {
        fVar3 = (float10)FUN_004f6150(unaff_ESI);
        if (*(int *)(unaff_ESI + 0x14) == 0) {
          puVar2 = (undefined4 *)(unaff_ESI + 4);
        }
        else {
          puVar2 = (undefined4 *)(*(int *)(unaff_ESI + 0x14) + 0x30);
        }
        FUN_004efe50(0x13,0xc,in_ECX,*puVar2,puVar2[1],puVar2[2],
                     (float)(fVar3 + (float10)(int)cVar1),0x3f800000,0x3f800000,0x3f800000,0,0,0,0);
        *(undefined4 *)(in_ECX + 0x20) = 0x3f59999a;
        *(undefined2 *)(in_ECX + 0x5e) = 0x84;
        FUN_004ef820(unaff_ESI);
        *(undefined4 *)(in_ECX + 0x14) = 0x5d;
        FUN_004efb10(in_ECX + 8);
      }
    }
  }
  return;
}


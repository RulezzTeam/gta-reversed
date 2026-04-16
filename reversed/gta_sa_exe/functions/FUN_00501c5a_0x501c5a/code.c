/*
 * Decompiled function
 * Entry address: 0x501c5a
 * Signature: undefined FUN_00501c5a(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_004d88c0 @ 0x4d88c0 | (global)
 * CALLEE: FUN_004ff320 @ 0x4ff320 | (global)
 * CALLEE: FUN_004ff7c0 @ 0x4ff7c0 | (global)
 * CALLEE: FUN_00501650 @ 0x501650 | (global)
 * CALLEE: FUN_004fd290 @ 0x4fd290 | (global)
 * CALLEE: FUN_00501960 @ 0x501960 | (global)
 * CALLEE: FUN_004fd8f0 @ 0x4fd8f0 | (global)
 * CALLEE: FUN_004fdfd0 @ 0x4fdfd0 | (global)
 * CALLEE: FUN_004fe420 @ 0x4fe420 | (global)
 * CALLEE: FUN_004fee20 @ 0x4fee20 | (global)
 * CALLEE: FUN_004fe940 @ 0x4fe940 | (global)
 * CALLEE: FUN_004fd0b0 @ 0x4fd0b0 | (global)
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00501c5a(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int unaff_ESI;
  
  cVar3 = FUN_004d88c0();
  if (cVar3 != '\0') {
    iVar1 = *(int *)(param_2 + 0x10);
    switch(*(undefined2 *)(iVar1 + 0x22)) {
    case 0x207:
    case 0x208:
    case 0x241:
    case 0x250:
      bVar2 = true;
      break;
    default:
      bVar2 = false;
    }
    cVar3 = *(char *)(unaff_ESI + 0x80);
    if (cVar3 == '\x04') {
      if (*(char *)(unaff_ESI + 0xa8) == '\0') {
        if ((DAT_00b6b994 == '\0') && (*(char *)(unaff_ESI + 0xbd) == '\0')) {
          if (*(char *)(unaff_ESI + 0xa5) != '\0') {
            FUN_004fe420(param_2);
            return;
          }
          if ((*(byte *)(iVar1 + 0x36) & 0xf8) == 0x18) {
            FUN_004fee20(param_2);
            return;
          }
          FUN_004fe940(param_2);
          return;
        }
        FUN_004fd0b0();
      }
    }
    else if (cVar3 == '\x05') {
      if (*(char *)(unaff_ESI + 0xa8) == '\0') {
        if (*(char *)(unaff_ESI + 0xa5) != '\0') {
          if (bVar2) {
            FUN_00501650(param_2);
            return;
          }
          FUN_004fd290(param_2);
          return;
        }
        if (bVar2) {
          FUN_00501960(param_2);
          return;
        }
        if (((*(byte *)(iVar1 + 0x36) & 0xf8) != 0x18) && (*(char *)(iVar1 + 0x424) < '\0')) {
          FUN_004fd8f0(param_2);
          return;
        }
        FUN_004fdfd0(param_2);
        return;
      }
    }
    else if ((cVar3 == '\x06') && (*(char *)(unaff_ESI + 0xa8) == '\0')) {
      if (*(char *)(unaff_ESI + 0xa5) != '\0') {
        FUN_004ff320(param_2);
        return;
      }
      FUN_004ff7c0(param_2);
      return;
    }
  }
  return;
}


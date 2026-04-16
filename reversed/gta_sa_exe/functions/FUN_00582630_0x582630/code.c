/*
 * Decompiled function
 * Entry address: 0x582630
 * Signature: undefined FUN_00582630(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005816e0 @ 0x5816e0 | (global)
 * CALLEE: FUN_00580e00 @ 0x580e00 | (global)
 * CALLEE: FUN_00580bd0 @ 0x580bd0 | (global)
 * CALLEE: FUN_00580800 @ 0x580800 | (global)
 * CALLEE: FUN_005825d0 @ 0x5825d0 | (global)
 * TYPE: uint | uint
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: int | int
 */

void FUN_00582630(uint param_1)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int *piVar5;
  
  cVar2 = (char)param_1;
  if (cVar2 == -99) {
    bVar3 = 0;
    param_1 = param_1 & 0xffffff00;
    iVar4 = 0;
    piVar5 = &DAT_00ba82d8;
    bVar1 = DAT_00ba82e2;
    do {
      if ((iVar4 != (char)bVar1) && ((&DAT_00ba82e0)[iVar4] != '\0')) {
        if (*(char *)(*piVar5 + 0x40) == '\0') {
          FUN_00580e00(param_1,0);
          bVar1 = DAT_00ba82e2;
        }
        else if (*(char *)(*piVar5 + 0x40) == '\x01') {
          FUN_005816e0(param_1,0);
          bVar1 = DAT_00ba82e2;
        }
      }
      bVar3 = bVar3 + 1;
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
      param_1 = CONCAT31(param_1._1_3_,bVar3);
    } while (bVar3 < 2);
    if ((&DAT_00ba82e0)[(char)bVar1] != '\0') {
      if (*(char *)((&DAT_00ba82d8)[bVar1] + 0x40) == '\0') {
        FUN_00580e00(bVar1,1);
        bVar1 = DAT_00ba82e2;
      }
      else if (*(char *)((&DAT_00ba82d8)[bVar1] + 0x40) == '\x01') {
        FUN_005816e0(bVar1,1);
        bVar1 = DAT_00ba82e2;
      }
      if (*(char *)((&DAT_00ba82d8)[(char)bVar1] + 0x3f8) != '\0') {
        if (*(char *)((&DAT_00ba82d8)[bVar1] + 0x40) == '\0') {
          FUN_00580800();
          return;
        }
        if (*(char *)((&DAT_00ba82d8)[bVar1] + 0x40) == '\x01') {
          FUN_00580bd0();
          return;
        }
      }
    }
  }
  else if ((&DAT_00ba82e0)[cVar2] != '\0') {
    if (*(char *)((&DAT_00ba82d8)[param_1 & 0xff] + 0x40) == '\0') {
      FUN_00580e00(param_1,1);
    }
    else if (*(char *)((&DAT_00ba82d8)[param_1 & 0xff] + 0x40) == '\x01') {
      FUN_005816e0(param_1,1);
    }
    if (*(char *)((&DAT_00ba82d8)[cVar2] + 0x3f8) != '\0') {
      FUN_005825d0(param_1);
    }
  }
  return;
}


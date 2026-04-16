/*
 * Decompiled function
 * Entry address: 0x811c80
 * Signature: undefined FUN_00811c80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_00810ca0 @ 0x810ca0 | (global)
 * CALLEE: FUN_00816280 @ 0x816280 | (global)
 * TYPE: undefined4 * | undefined4
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: uint | uint
 */

int FUN_00811c80(uint param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  byte bVar4;
  undefined4 *puVar5;
  
  iVar1 = param_1;
  puVar2 = *(undefined4 **)(DAT_00c9ab74 + param_1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(DAT_00c97b24 + 0x144))(DAT_00c9ab80,0x30120);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    puVar5 = puVar2;
    for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    *(undefined4 **)(DAT_00c9ab74 + param_1) = puVar2;
  }
  if ((param_2 == 0) || ((puVar2[0xc] != 0 && (puVar2[0xc] != param_2)))) {
    FUN_00810ca0(puVar2);
  }
  puVar2[0xc] = param_2;
  switch(param_2) {
  case 1:
    puVar2[5] = 1;
    return param_1;
  case 2:
    puVar2[5] = 2;
    return param_1;
  case 3:
    puVar2[5] = 1;
    puVar2[0xb] = 2;
    return param_1;
  case 4:
    bVar4 = 0;
    puVar2[5] = 4;
    param_1 = 0;
    iVar3 = *(int *)(DAT_00c9ab74 + iVar1);
    do {
      if (*(int *)(iVar3 + 0x14 + param_1 * 0x18) == 4) goto LAB_00811d69;
      bVar4 = bVar4 + 1;
      param_1 = (uint)bVar4;
    } while (bVar4 < 2);
    break;
  case 5:
    puVar2[5] = 5;
    return param_1;
  case 6:
    puVar2[5] = 5;
    puVar2[0xb] = 4;
    bVar4 = 0;
    iVar3 = *(int *)(DAT_00c9ab74 + param_1);
    param_1 = 0;
    do {
      if (*(int *)(iVar3 + 0x14 + param_1 * 0x18) == 4) goto LAB_00811d69;
      bVar4 = bVar4 + 1;
      param_1 = (uint)bVar4;
    } while (bVar4 < 2);
    break;
  default:
    goto switchD_00811cf9_default;
  }
  iVar3 = 0;
LAB_00811dbc:
  *(undefined4 *)(iVar3 + 8) = 6;
  *(undefined4 *)(iVar3 + 4) = 5;
  FUN_00816280(iVar3,10);
  FUN_00816280(iVar3,0xb);
switchD_00811cf9_default:
  return iVar1;
LAB_00811d69:
  iVar3 = iVar3 + param_1 * 0x18;
  goto LAB_00811dbc;
}


/*
 * Decompiled function
 * Entry address: 0x6c24b0
 * Signature: undefined FUN_006c24b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_006c2040 @ 0x6c2040 | (global)
 * CALLEE: FUN_006c2440 @ 0x6c2440 | (global)
 * CALLEE: FUN_006c2320 @ 0x6c2320 | (global)
 * CALLEE: FUN_006b1600 @ 0x6b1600 | (global)
 * CALLEE: FUN_006c2100 @ 0x6c2100 | (global)
 * CALLEE: FUN_006c23c0 @ 0x6c23c0 | (global)
 * CALLEE: FUN_006b1350 @ 0x6b1350 | (global)
 * CALLEE: FUN_006b1480 @ 0x6b1480 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: float | float
 * TYPE: uint | uint
 */

undefined2 FUN_006c24b0(uint param_1,int param_2,float param_3)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  
  iVar4 = param_2;
  uVar2 = param_1;
  if ((*(byte *)(param_1 + 0x868) & 0x10) == 0) {
    return 0;
  }
  FUN_006c2040(param_2,&param_2,&param_1);
  iVar5 = param_2;
  uVar3 = param_1;
  fVar1 = param_3 * *(float *)(&DAT_008d32a0 + param_2 * 4);
  if (iVar4 == 0xf) {
    fVar1 = fVar1 * 0.6;
  }
  if (fVar1 <= 150.0) {
    return 0;
  }
  switch(param_2) {
  case 1:
    FUN_006c2440(param_1);
    return 1;
  case 2:
  case 3:
  case 4:
    cVar6 = FUN_006c2320(param_1,uVar2);
    if (cVar6 != '\0') {
      FUN_006b1600(uVar3 & 0xff,0);
      return 1;
    }
    break;
  case 5:
    FUN_006c2100(param_1 & 0xff,1);
  case 0:
    cVar6 = FUN_006c23c0(uVar3);
    if (cVar6 != '\0') {
      if (iVar5 == 0) {
        FUN_006b1350(uVar3 & 0xff);
        return 1;
      }
      FUN_006b1480(uVar3 & 0xff,0);
    }
  }
  return 1;
}


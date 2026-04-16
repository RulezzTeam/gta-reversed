/*
 * Decompiled function
 * Entry address: 0x65b660
 * Signature: undefined FUN_0065b660(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (unique, 0x17200, 4) | (global)
 * CALLEE: FUN_006181a0 @ 0x6181a0 | (global)
 * CALLEE: FUN_00618280 @ 0x618280 | (global)
 * CALLEE: FUN_005effe0 @ 0x5effe0 | (global)
 * CALLEE: FUN_0065b460 @ 0x65b460 | (global)
 * CALLEE: _rand @ 0x821b1e | (global)
 * CALLEE: FUN_00821b40 @ 0x821b40 | (global)
 * CALLEE: FUN_00618970 @ 0x618970 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 */

int * FUN_0065b660(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_ECX;
  
  piVar3 = (int *)in_ECX[2];
  iVar2 = (**(code **)(*piVar3 + 0x10))();
  if ((iVar2 != 900) && (iVar2 = (**(code **)(*(int *)in_ECX[2] + 0x10))(), iVar2 != 0x387)) {
    cVar1 = FUN_006181a0(param_1);
    if (cVar1 != '\0') {
      FUN_00618280(param_1,0xfa);
    }
    return (int *)in_ECX[2];
  }
  if ((char)in_ECX[0xe] != '\0') {
    FUN_005effe0(0x15b,0,0x3dcccccd,0,0,0);
  }
  if (*(char *)((int)in_ECX + 0x39) == '\0') {
    if (((char)in_ECX[0xc] != '\0') && ((char)in_ECX[0xc] != '\0')) {
      if (*(char *)((int)in_ECX + 0x31) != '\0') {
        in_ECX[10] = DAT_00b7cb84;
        *(undefined1 *)((int)in_ECX + 0x31) = 0;
      }
      if ((uint)(in_ECX[0xb] + in_ECX[10]) <= DAT_00b7cb84) {
        piVar3 = (int *)FUN_0065b460(0xf4);
      }
    }
  }
  else {
    *(undefined1 *)((int)in_ECX + 0x39) = 0;
    in_ECX[10] = DAT_00b7cb84;
    in_ECX[0xb] = in_ECX[9];
    *(undefined1 *)(in_ECX + 0xc) = 1;
    piVar3 = (int *)(**(code **)(*in_ECX + 0x24))(param_1);
  }
  cVar1 = FUN_006181a0(param_1);
  if (cVar1 == '\0') {
    _rand();
    iVar2 = FUN_00821b40();
    if (iVar2 < 6) {
      FUN_00618970("TaskFleePoint",param_1,0,2000,0xffffffff,in_ECX + 3,0,0x3e800000,500,3,0);
    }
  }
  return piVar3;
}


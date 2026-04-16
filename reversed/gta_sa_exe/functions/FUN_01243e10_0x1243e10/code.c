/*
 * Decompiled function
 * Entry address: 0x1243e10
 * Signature: undefined FUN_01243e10(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_012446f0 @ 0x12446f0 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 * TYPE: int | int
 */

void FUN_01243e10(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_0113f660(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_0113f1c0(uVar1);
  puVar3 = (undefined4 *)FUN_0113f660(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_0113f1c0(uVar1);
  pcVar4 = (char *)FUN_012446f0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_0113f1c0(uVar1);
    piVar5 = (int *)FUN_0113f420(*puVar2);
    *piVar5 = param_1;
  }
  puVar2 = (undefined4 *)FUN_0113f420(param_1);
  puVar3 = (undefined4 *)FUN_0113f420(uVar1);
  *puVar3 = *puVar2;
  piVar5 = (int *)FUN_01244c20();
  if (param_1 == *piVar5) {
    puVar2 = (undefined4 *)FUN_01244c20();
    *puVar2 = uVar1;
  }
  else {
    puVar2 = (undefined4 *)FUN_0113f420(param_1);
    piVar5 = (int *)FUN_0113f1c0(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_0113f420(param_1);
      puVar2 = (undefined4 *)FUN_0113f1c0(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_0113f420(param_1);
      puVar2 = (undefined4 *)FUN_0113f660(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_0113f1c0(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_0113f420(param_1);
  *puVar2 = uVar1;
  return;
}


/*
 * Decompiled function
 * Entry address: 0xcc20b0
 * Signature: undefined FUN_00cc20b0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_00cc09f0 @ 0xcc09f0 | (global)
 * CALLEE: FUN_0113f420 @ 0x113f420 | (global)
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * TYPE: int | int
 * TYPE: undefined4 | undefined4
 * TYPE: char * | char
 */

void FUN_00cc20b0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int *piVar5;
  
  puVar2 = (undefined4 *)FUN_0113f1c0(param_1);
  uVar1 = *puVar2;
  puVar2 = (undefined4 *)FUN_0113f660(uVar1);
  puVar3 = (undefined4 *)FUN_0113f1c0(param_1);
  *puVar3 = *puVar2;
  puVar2 = (undefined4 *)FUN_0113f660(uVar1);
  pcVar4 = (char *)FUN_00cc09f0(*puVar2);
  if (*pcVar4 == '\0') {
    puVar2 = (undefined4 *)FUN_0113f660(uVar1);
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
    piVar5 = (int *)FUN_0113f660(*puVar2);
    if (param_1 == *piVar5) {
      puVar2 = (undefined4 *)FUN_0113f420(param_1);
      puVar2 = (undefined4 *)FUN_0113f660(*puVar2);
      *puVar2 = uVar1;
    }
    else {
      puVar2 = (undefined4 *)FUN_0113f420(param_1);
      puVar2 = (undefined4 *)FUN_0113f1c0(*puVar2);
      *puVar2 = uVar1;
    }
  }
  piVar5 = (int *)FUN_0113f660(uVar1);
  *piVar5 = param_1;
  puVar2 = (undefined4 *)FUN_0113f420(param_1);
  *puVar2 = uVar1;
  return;
}


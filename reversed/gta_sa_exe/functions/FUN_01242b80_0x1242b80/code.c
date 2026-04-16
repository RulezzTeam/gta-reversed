/*
 * Decompiled function
 * Entry address: 0x1242b80
 * Signature: undefined FUN_01242b80(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * CALLEE: FUN_012446f0 @ 0x12446f0 | (global)
 * CALLEE: FUN_01244700 @ 0x1244700 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_01243580 @ 0x1243580 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_01243940 @ 0x1243940 | (global)
 * CALLEE: FUN_01242b50 @ 0x1242b50 | (global)
 * CALLEE: const_iterator::operator== @ 0x1243920 | const_iterator
 * CALLEE: FUN_012447c0 @ 0x12447c0 | (global)
 * CALLEE: FUN_012438f0 @ 0x12438f0 | (global)
 * CALLEE: FUN_01244c40 @ 0x1244c40 | (global)
 * CALLEE: FUN_00e3d3a0 @ 0xe3d3a0 | (global)
 * TYPE: undefined1 | undefined1
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

/* WARNING: Removing unreachable block (ram,0x01242c19) */

undefined4 FUN_01242b80(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined1 *puVar6;
  undefined4 uStack_3c;
  undefined1 uStack_31;
  undefined1 auStack_30 [7];
  undefined1 uStack_29;
  undefined1 auStack_28 [7];
  undefined1 uStack_21;
  undefined1 auStack_20 [12];
  undefined1 auStack_14 [4];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_5;
  
  puVar2 = (undefined4 *)FUN_01244c20();
  uStack_10 = *puVar2;
  uStack_c = *(undefined4 *)(in_ECX + 4);
  cStack_5 = '\x01';
  while (pcVar3 = (char *)FUN_012446f0(uStack_10), *pcVar3 == '\0') {
    uStack_c = uStack_10;
    uVar4 = FUN_01244700(uStack_10);
    uVar5 = FUN_0113f1c0(param_2,uVar4);
    cStack_5 = FUN_01243580(uVar5,uVar4);
    if (cStack_5 == '\0') {
      puVar2 = (undefined4 *)FUN_0113f660(uStack_10);
      uStack_3c = *puVar2;
    }
    else {
      puVar2 = (undefined4 *)FUN_0113f1c0(uStack_10);
      uStack_3c = *puVar2;
    }
    uStack_10 = uStack_3c;
  }
  FUN_01243940(uStack_c);
  if (cStack_5 != '\0') {
    uVar4 = FUN_01242b50(auStack_20);
    cVar1 = const_iterator__operator__(uVar4);
    if (cVar1 != '\0') {
      uStack_21 = 1;
      puVar6 = &uStack_21;
      uVar4 = FUN_012447c0(auStack_28,1,uStack_c,param_2);
      FUN_012438f0(uVar4,puVar6);
      return param_1;
    }
    FUN_01244c40();
  }
  uVar4 = FUN_0113f1c0(param_2);
  uVar5 = FUN_00e3d3a0(uVar4);
  uVar5 = FUN_01244700(uVar5);
  cVar1 = FUN_01243580(uVar5,uVar4);
  if (cVar1 == '\0') {
    uStack_31 = 0;
    FUN_012438f0(auStack_14,&uStack_31);
  }
  else {
    uStack_29 = 1;
    puVar6 = &uStack_29;
    uVar4 = FUN_012447c0(auStack_30,CONCAT31((int3)((uint)puVar6 >> 8),cStack_5),uStack_c,param_2);
    FUN_012438f0(uVar4,puVar6);
  }
  return param_1;
}


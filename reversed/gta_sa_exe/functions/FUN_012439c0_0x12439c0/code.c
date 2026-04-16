/*
 * Decompiled function
 * Entry address: 0x12439c0
 * Signature: undefined FUN_012439c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_01244c20 @ 0x1244c20 | (global)
 * CALLEE: FUN_012446f0 @ 0x12446f0 | (global)
 * CALLEE: FUN_01244700 @ 0x1244700 | (global)
 * CALLEE: FUN_0113f1c0 @ 0x113f1c0 | (global)
 * CALLEE: FUN_01243580 @ 0x1243580 | (global)
 * CALLEE: FUN_0113f660 @ 0x113f660 | (global)
 * CALLEE: FUN_012447c0 @ 0x12447c0 | (global)
 * CALLEE: FUN_012438f0 @ 0x12438f0 | (global)
 * TYPE: undefined1[5] | undefined1[5
 * TYPE: undefined4 | undefined4
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Removing unreachable block (ram,0x01243a8f) */
/* WARNING: Removing unreachable block (ram,0x01243aa5) */
/* WARNING: Removing unreachable block (ram,0x01243ac1) */
/* WARNING: Removing unreachable block (ram,0x01243aed) */
/* WARNING: Removing unreachable block (ram,0x01243aa3) */
/* WARNING: Removing unreachable block (ram,0x01243af5) */
/* WARNING: Removing unreachable block (ram,0x01243b51) */
/* WARNING: Removing unreachable block (ram,0x01243b23) */

undefined4 FUN_012439c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_ECX;
  undefined1 *puVar5;
  undefined4 uStack_3c;
  undefined1 auStack_1c [7];
  undefined1 auStack_15 [5];
  undefined4 uStack_10;
  undefined4 uStack_c;
  char cStack_5;
  
  puVar1 = (undefined4 *)FUN_01244c20();
  uStack_10 = *puVar1;
  uStack_c = *(undefined4 *)(in_ECX + 4);
  cStack_5 = '\x01';
  while (pcVar2 = (char *)FUN_012446f0(uStack_10), *pcVar2 == '\0') {
    uStack_c = uStack_10;
    uVar3 = FUN_01244700(uStack_10);
    uVar4 = FUN_0113f1c0(param_2,uVar3);
    cStack_5 = FUN_01243580(uVar4,uVar3);
    if (cStack_5 == '\0') {
      puVar1 = (undefined4 *)FUN_0113f660(uStack_10);
      uStack_3c = *puVar1;
    }
    else {
      puVar1 = (undefined4 *)FUN_0113f1c0(uStack_10);
      uStack_3c = *puVar1;
    }
    uStack_10 = uStack_3c;
  }
  auStack_15[0] = 1;
  puVar5 = auStack_15;
  uVar3 = FUN_012447c0(auStack_1c,CONCAT31((int3)((uint)puVar5 >> 8),cStack_5),uStack_c,param_2);
  FUN_012438f0(uVar3,puVar5);
  return param_1;
}


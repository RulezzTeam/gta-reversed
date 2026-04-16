/*
 * Decompiled function
 * Entry address: 0x6a3a60
 * Signature: undefined FUN_006a3a60(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_005df8f0 @ 0x5df8f0 | (global)
 * CALLEE: FUN_00609560 @ 0x609560 | (global)
 * CALLEE: FUN_0053ff30 @ 0x53ff30 | (global)
 * CALLEE: FUN_0040fe90 @ 0x40fe90 | (global)
 * CALLEE: FUN_005429f0 @ 0x5429f0 | (global)
 * CALLEE: FUN_00542a50 @ 0x542a50 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 */

void FUN_006a3a60(void)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int in_ECX;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  if (*(int *)(in_ECX + 0x460) != 0) {
    cVar1 = FUN_005df8f0();
    if (cVar1 != '\0') {
      iVar2 = FUN_00609560();
      if (iVar2 != 0) {
        FUN_00609560();
        cVar1 = FUN_0053ff30();
        if ((((cVar1 != '\0') && (*(float *)(in_ECX + 0x7d4) < 1.0)) &&
            (*(float *)(in_ECX + 0x7d4) < 1.0)) &&
           ((*(float *)(in_ECX + 0x7d4) < 1.0 && (*(float *)(in_ECX + 0x7d4) < 1.0)))) {
          uStack_24 = 0;
          uStack_20 = 0;
          uStack_1c = 0x3f800000;
          puVar3 = (undefined4 *)
                   FUN_0040fe90(auStack_18,*(float *)(in_ECX + 0x8c) * 0.15,&uStack_24);
          FUN_005429f0(*puVar3,puVar3[1],puVar3[2]);
          iVar2 = *(int *)(in_ECX + 0x14);
          puVar3 = (undefined4 *)FUN_0040fe90(auStack_18,0x3f800000,iVar2 + 0x10);
          puVar4 = (undefined4 *)
                   FUN_0040fe90(auStack_c,*(float *)(in_ECX + 0x90) * 0.01,iVar2 + 0x20);
          FUN_00542a50(*puVar4,puVar4[1],puVar4[2],*puVar3,puVar3[1],puVar3[2]);
        }
      }
    }
  }
  return;
}


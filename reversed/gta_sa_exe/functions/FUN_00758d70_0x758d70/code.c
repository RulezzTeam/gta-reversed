/*
 * Decompiled function
 * Entry address: 0x758d70
 * Signature: undefined FUN_00758d70(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_007ed460 @ 0x7ed460 | (global)
 * CALLEE: FUN_0074e420 @ 0x74e420 | (global)
 * TYPE: char * | char
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 */

undefined4 FUN_00758d70(undefined4 *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  undefined4 uStack_414;
  int iStack_410;
  undefined4 uStack_40c;
  uint uStack_408;
  undefined4 uStack_404;
  uint auStack_400 [256];
  
  uStack_40c = *param_1;
  uStack_408 = (uint)*(ushort *)(param_1 + 1);
  uStack_404 = param_1[2];
  iVar2 = FUN_007ed460(param_3,&uStack_40c,0xc);
  if (iVar2 != 0) {
    puVar5 = param_1 + 4;
    uVar7 = (uint)*(ushort *)(param_1 + 1);
    while( true ) {
      if (uVar7 == 0) {
        return param_3;
      }
      uStack_414 = puVar5[1];
      uVar7 = uVar7 - 1;
      iStack_410 = FUN_0074e420(param_4,puVar5[2]);
      if (iStack_410 < 0) {
        iStack_410 = 0;
      }
      iVar2 = FUN_007ed460(param_3,&uStack_414,8);
      if (iVar2 == 0) break;
      if (((*param_2 == '\b') && ((*(uint *)(param_2 + 8) & 0x1000000) == 0)) ||
         ((*param_2 == '\a' && ((*(uint *)(param_2 + 8) & 0x1000000) == 0)))) {
        puVar8 = (ushort *)*puVar5;
        for (uVar4 = puVar5[1]; uVar4 != 0; uVar4 = uVar4 - uVar6) {
          uVar6 = uVar4;
          if (0xff < uVar4) {
            uVar6 = 0x100;
          }
          uVar3 = 0;
          if (uVar6 != 0) {
            do {
              uVar1 = *puVar8;
              puVar8 = puVar8 + 1;
              auStack_400[uVar3] = (uint)uVar1;
              uVar3 = uVar3 + 1;
            } while (uVar3 < uVar6);
          }
          iVar2 = FUN_007ed460(param_3,auStack_400,uVar6 * 4);
          if (iVar2 == 0) {
            return 0;
          }
        }
      }
      puVar5 = puVar5 + 3;
    }
  }
  return 0;
}


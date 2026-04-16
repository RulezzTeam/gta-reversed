/*
 * Decompiled function
 * Entry address: 0x83660b
 * Signature: undefined FUN_0083660b(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_008363d3 @ 0x8363d3 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: uint | uint
 * TYPE: undefined2 | undefined2
 * TYPE: ushort | ushort
 * TYPE: int | int
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_0083660b(undefined2 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  uint unaff_retaddr;
  ushort uStack_14;
  undefined4 uStack_12;
  undefined2 uStack_e;
  undefined4 uStack_c;
  uint uStack_8;
  
  uStack_8 = DAT_008e31bc ^ unaff_retaddr;
  puVar3 = &DAT_008e3ba0;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar3 = (undefined4 *)0x8e3d00;
    }
    if (param_3 == 0) {
      *param_1 = 0;
    }
    while (param_2 != 0) {
      uVar1 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      puVar3 = puVar3 + 0x15;
      param_2 = uVar1;
      if (uVar2 != 0) {
        puVar4 = (ushort *)(puVar3 + uVar2 * 3);
        if (0x7fff < *puVar4) {
          uStack_14 = (ushort)*(undefined4 *)puVar4;
          uStack_12._0_2_ = (undefined2)((uint)*(undefined4 *)puVar4 >> 0x10);
          uStack_12._2_2_ = (undefined2)*(undefined4 *)(puVar4 + 2);
          uStack_e = (undefined2)((uint)*(undefined4 *)(puVar4 + 2) >> 0x10);
          uStack_c = *(undefined4 *)(puVar4 + 4);
          uStack_12 = CONCAT22(uStack_12._2_2_,(undefined2)uStack_12) + -1;
          puVar4 = &uStack_14;
        }
        FUN_008363d3(param_1,puVar4);
      }
    }
  }
  return;
}


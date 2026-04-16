/*
 * Decompiled function
 * Entry address: 0x147132a
 * Signature: undefined ___multtenpow12(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___ld12mul @ 0x14710f8 | (global)
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: undefined2 * | undefined2
 * TYPE: undefined4 | undefined4
 * TYPE: ushort | ushort
 * TYPE: undefined * | undefined
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 2003 Release */

void ___multtenpow12(undefined2 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  ushort *puVar4;
  ushort uStack_14;
  undefined4 uStack_12;
  undefined2 uStack_e;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  puVar3 = &UNK_00425c18;
  uStack_8 = 0x83000005;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      puVar3 = &UNK_00425d78;
    }
    if (param_3 == 0) {
      *param_1 = 0;
    }
    while (param_2 != 0) {
      uVar1 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      puVar3 = puVar3 + 0x54;
      param_2 = uVar1;
      if (uVar2 != 0) {
        puVar4 = (ushort *)(puVar3 + uVar2 * 0xc);
        if (0x7fff < *puVar4) {
          uStack_14 = (ushort)*(undefined4 *)puVar4;
          uStack_12._0_2_ = (undefined2)((uint)*(undefined4 *)puVar4 >> 0x10);
          uStack_12._2_2_ = (undefined2)*(undefined4 *)(puVar4 + 2);
          uStack_e = (undefined2)((uint)*(undefined4 *)(puVar4 + 2) >> 0x10);
          uStack_c = *(undefined4 *)(puVar4 + 4);
          uStack_12 = CONCAT22(uStack_12._2_2_,(undefined2)uStack_12) + -1;
          puVar4 = &uStack_14;
        }
        ___ld12mul(param_1,puVar4);
      }
    }
  }
  return;
}


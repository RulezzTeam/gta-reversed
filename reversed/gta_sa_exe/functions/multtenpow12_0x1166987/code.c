/*
 * Decompiled function
 * Entry address: 0x1166987
 * Signature: undefined ___multtenpow12(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ___ld12mul @ 0x1166755 | (global)
 * TYPE: undefined2 * | undefined2
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ushort | ushort
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* Library Function - Single Match
    ___multtenpow12
   
   Library: Visual Studio 2003 Release */

void ___multtenpow12(undefined2 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  ushort uStack_14;
  undefined4 uStack_12;
  undefined2 uStack_e;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_8 = DAT_014cafb0;
  iVar3 = 0x14cb680;
  if (param_2 != 0) {
    if ((int)param_2 < 0) {
      param_2 = -param_2;
      iVar3 = 0x14cb7e0;
    }
    if (param_3 == 0) {
      *param_1 = 0;
    }
    while (param_2 != 0) {
      uVar1 = (int)param_2 >> 3;
      uVar2 = param_2 & 7;
      iVar3 = iVar3 + 0x54;
      param_2 = uVar1;
      if (uVar2 != 0) {
        puVar4 = (ushort *)(iVar3 + uVar2 * 0xc);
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


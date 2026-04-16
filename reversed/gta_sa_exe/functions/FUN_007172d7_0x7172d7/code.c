/*
 * Decompiled function
 * Entry address: 0x7172d7
 * Signature: undefined FUN_007172d7(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * TYPE: undefined4 * | undefined4
 * TYPE: int | int
 * TYPE: bool | bool
 */

void FUN_007172d7(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int in_EAX;
  undefined4 *puVar2;
  undefined4 *in_ECX;
  undefined4 *puVar3;
  int iVar4;
  
  bVar1 = false;
  if ((in_EAX != 0) && (2000 < (uint)(DAT_00b7cb84 - in_EAX))) {
    puVar2 = in_ECX + 0x3f;
    iVar4 = 0xf;
    puVar3 = in_ECX + 0x2d;
    do {
      *puVar3 = puVar3[-3];
      puVar3[1] = puVar3[-2];
      puVar3[2] = puVar3[-1];
      *puVar2 = puVar2[-1];
      puVar2 = puVar2 + -1;
      iVar4 = iVar4 + -1;
      puVar3 = puVar3 + -3;
    } while (iVar4 != 0);
    bVar1 = true;
  }
  *in_ECX = param_2;
  in_ECX[1] = param_3;
  in_ECX[2] = param_4;
  if ((bVar1) || (in_ECX[0x30] == 0)) {
    in_ECX[0x30] = DAT_00b7cb84;
  }
  return;
}


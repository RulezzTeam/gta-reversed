/*
 * Decompiled function
 * Entry address: 0x11579f0
 * Signature: undefined FUN_011579f0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_011570c0 @ 0x11570c0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1 | undefined1
 * TYPE: int | int
 * TYPE: byte * | byte
 * TYPE: uint | uint
 */

undefined4
FUN_011579f0(undefined4 *param_1,undefined4 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 *in_EAX;
  int iVar1;
  int *in_ECX;
  uint uVar2;
  byte *pbVar3;
  undefined1 *unaff_EBX;
  int iVar4;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  
  if ((*in_ECX < 0x10) && (0x100 < *in_ECX)) {
    return 0xffffffff;
  }
  uStack_43 = *in_EAX;
  uStack_3f = in_EAX[2];
  uStack_3d = in_EAX[4];
  uStack_44 = in_EAX[5];
  uStack_41 = in_EAX[7];
  uStack_42 = in_EAX[8];
  uStack_3e = in_EAX[10];
  uStack_40 = in_EAX[0xe];
  uStack_4c = CONCAT22(CONCAT11(in_EAX[6],in_EAX[9]),CONCAT11(in_EAX[0xd],in_EAX[3]));
  pbVar3 = (byte *)&uStack_4c;
  uStack_48 = CONCAT13(in_EAX[0xc],CONCAT12(in_EAX[0xf],CONCAT11(in_EAX[1],in_EAX[0xb])));
  iVar1 = FUN_011570c0();
  uVar2 = 0x80;
  iVar4 = 0x10;
  do {
    *pbVar3 = *pbVar3 ^ (byte)uVar2;
    uVar2 = (uint)(ushort)((ushort)(byte)(uVar2 >> 8) | (&DAT_014238c0)[uVar2 & 0x1ff]);
    pbVar3 = pbVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (iVar1 == 0) {
    *param_1 = uStack_4c;
    *param_2 = uStack_48;
    *param_3 = uStack_42;
    *param_4 = uStack_41;
    *unaff_EBX = uStack_40;
    unaff_EBX[3] = uStack_3d;
    unaff_EBX[1] = uStack_3f;
    unaff_EBX[2] = uStack_3e;
    return 0;
  }
  return 0xfffffffe;
}


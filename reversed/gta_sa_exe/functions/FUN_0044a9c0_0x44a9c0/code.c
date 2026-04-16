/*
 * Decompiled function
 * Entry address: 0x44a9c0
 * Signature: undefined FUN_0044a9c0(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00568dd0 @ 0x568dd0 | (global)
 * CALLEE: FUN_00448ee0 @ 0x448ee0 | (global)
 * TYPE: undefined4 | undefined4
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: short | short
 * TYPE: short[2] | short[2
 */

undefined4 FUN_0044a9c0(void)

{
  char cVar1;
  int in_ECX;
  short sVar2;
  undefined4 auStackY_20040 [32749];
  short asStack_5c [2];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [16];
  
  uStack_54 = *(undefined4 *)(in_ECX + 0x34);
  uStack_58 = *(undefined4 *)(in_ECX + 0x2c);
  uStack_4c = *(undefined4 *)(in_ECX + 0x28);
  uStack_50 = *(undefined4 *)(in_ECX + 0x1c);
  uStack_48 = *(undefined4 *)(in_ECX + 0x30);
  uStack_44 = *(undefined4 *)(in_ECX + 8);
  FUN_00568dd0(&uStack_4c,&uStack_58,asStack_5c,0x10,auStack_40,0,1,1,0,0);
  sVar2 = 0;
  if (0 < asStack_5c[0]) {
    do {
      cVar1 = FUN_00448ee0(auStack_40[sVar2]);
      if (cVar1 != '\0') {
        return 0;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < asStack_5c[0]);
  }
  return 1;
}


/*
 * Decompiled function
 * Entry address: 0x613260
 * Signature: undefined FUN_00613260(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: FUN_00610720 @ 0x610720 | (global)
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: bool | bool
 */

int FUN_00613260(char param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  
  iVar4 = param_2;
  bVar1 = *(byte *)((&DAT_00a9b0c8)[*(short *)(param_2 + 0x22)] + 0x4d);
  param_2 = 0;
  do {
    iVar6 = 0;
    do {
      piVar7 = &DAT_008e4c00;
      do {
        iVar2 = *piVar7;
        if (((((-1 < iVar2) && ((&DAT_008e4cd0)[iVar2 * 0x14] == '\x01')) &&
             ((iVar6 == 4 || (*(short *)((&DAT_00a9b0c8)[iVar2] + 8) == iVar6)))) &&
            ((((((DAT_00969157 != '\0' || (DAT_00969158 != '\0')) || (DAT_00969159 != '\0')) ||
               ((DAT_0096915a != '\0' || (DAT_0096915c != '\0')))) || (DAT_0096915d != '\0')) ||
             (((DAT_00969176 != '\0' || (DAT_0096917b != '\0')) ||
              ((cVar5 = FUN_00610720(iVar2), cVar5 != '\0' &&
               ((1 << (bVar1 & 0x1f) & (uint)*(ushort *)((&DAT_00a9b0c8)[iVar2] + 0x30)) != 0)))))))
            ) && ((param_1 == '\0' || (*(int *)((&DAT_00a9b0c8)[iVar2] + 0x28) == 4)))) {
          if (param_2 == 1) {
            return iVar2;
          }
          bVar3 = false;
          if ((*(int *)(iVar4 + 0x460) != 0) &&
             (*(short *)(*(int *)(iVar4 + 0x460) + 0x22) == iVar2)) {
            bVar3 = true;
          }
          if ((*(int *)(iVar4 + 0x464) != 0) &&
             (*(short *)(*(int *)(iVar4 + 0x464) + 0x22) == iVar2)) {
            bVar3 = true;
          }
          if ((*(int *)(iVar4 + 0x468) != 0) &&
             (*(short *)(*(int *)(iVar4 + 0x468) + 0x22) == iVar2)) {
            bVar3 = true;
          }
          if (((*(int *)(iVar4 + 0x46c) == 0) ||
              (*(short *)(*(int *)(iVar4 + 0x46c) + 0x22) != iVar2)) && (!bVar3)) {
            return iVar2;
          }
        }
        piVar7 = piVar7 + 1;
      } while ((int)piVar7 < 0x8e4c20);
      iVar6 = iVar6 + 1;
    } while (iVar6 < 5);
    param_2 = param_2 + 1;
    if (1 < param_2) {
      return 7;
    }
  } while( true );
}


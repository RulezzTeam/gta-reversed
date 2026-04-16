/*
 * Decompiled function
 * Entry address: 0x463d50
 * Signature: undefined FUN_00463d50(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: _strncpy @ 0x821f40 | (global)
 * CALLEE: thunk_FUN_0156e2b0 @ 0x463ca0 | (global)
 * CALLEE: thunk_FUN_0156e350 @ 0x463cf0 | (global)
 * CALLEE: FUN_00463cc0 @ 0x463cc0 | (global)
 * TYPE: ushort[2] | ushort[2
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: ushort | ushort
 * TYPE: undefined2 | undefined2
 * TYPE: int | int
 * TYPE: typedef size_t uint | typedef size_t uint
 * TYPE: uint | uint
 */

void FUN_00463d50(char *param_1,byte param_2)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  char *pcVar4;
  int in_ECX;
  byte bVar5;
  byte bVar6;
  int iVar7;
  size_t _Count;
  uint uVar8;
  ushort auStack_8 [2];
  int iStack_4;
  
  cVar1 = **(char **)(in_ECX + 0x14);
  *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
  switch(cVar1) {
  case '\t':
    iVar7 = 8;
    do {
      cVar1 = **(char **)(in_ECX + 0x14);
      *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
      *param_1 = cVar1;
      param_1 = param_1 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    return;
  case '\n':
    uVar3 = **(ushort **)(in_ECX + 0x14);
    *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
    _strncpy(param_1,(char *)((int)&DAT_00a49960 + (uint)uVar3),8);
    return;
  case '\v':
    uVar2 = **(undefined2 **)(in_ECX + 0x14);
    uVar8 = 8;
    *(undefined2 **)(in_ECX + 0x14) = *(undefined2 **)(in_ECX + 0x14) + 1;
    pcVar4 = (char *)thunk_FUN_0156e2b0(uVar2);
    break;
  case '\f':
  case '\x12':
    thunk_FUN_0156e350(1,auStack_8,&iStack_4);
    if (cVar1 == '\f') {
      _strncpy(param_1,(char *)((int)&DAT_00a49960 + iStack_4 * 8 + (uint)auStack_8[0]),8);
      return;
    }
    if (0xf < param_2) {
      _strncpy(param_1,(char *)((int)&DAT_00a49960 + (uint)auStack_8[0] + iStack_4 * 0x10),0x10);
      return;
    }
    uVar8 = (uint)param_2;
    pcVar4 = (char *)((int)&DAT_00a49960 + (uint)auStack_8[0] + iStack_4 * 0x10);
    break;
  case '\r':
  case '\x13':
    thunk_FUN_0156e350(1,auStack_8,&iStack_4);
    if (cVar1 == '\r') {
      _Count = 8;
      pcVar4 = (char *)FUN_00463cc0(auStack_8[0],iStack_4,2);
      _strncpy(param_1,pcVar4,_Count);
      return;
    }
    pcVar4 = (char *)FUN_00463cc0(auStack_8[0],iStack_4,4);
    goto LAB_00464016;
  case '\x0e':
    bVar6 = **(byte **)(in_ECX + 0x14);
    *(byte **)(in_ECX + 0x14) = *(byte **)(in_ECX + 0x14) + 1;
    uVar3 = (ushort)(char)bVar6;
    bVar5 = 0;
    if (0 < (short)uVar3) {
      uVar8 = 0;
      do {
        cVar1 = **(char **)(in_ECX + 0x14);
        *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
        bVar5 = bVar5 + 1;
        param_1[uVar8] = cVar1;
        uVar8 = (uint)bVar5;
      } while ((int)uVar8 < (int)(short)uVar3);
    }
    if (param_2 <= bVar6) {
      return;
    }
    pcVar4 = param_1 + (uVar3 & 0xff);
    for (uVar8 = (uint)((byte)(param_2 - bVar6) >> 2); uVar8 != 0; uVar8 = uVar8 - 1) {
      pcVar4[0] = '\0';
      pcVar4[1] = '\0';
      pcVar4[2] = '\0';
      pcVar4[3] = '\0';
      pcVar4 = pcVar4 + 4;
    }
    for (uVar8 = (byte)(param_2 - bVar6) & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + 1;
    }
    return;
  case '\x0f':
    if (0xf < param_2) {
      iVar7 = 0x10;
      do {
        cVar1 = **(char **)(in_ECX + 0x14);
        *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
        *param_1 = cVar1;
        param_1 = param_1 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      return;
    }
    bVar6 = 0;
    if (param_2 != 0) {
      uVar8 = (uint)param_2;
      do {
        cVar1 = **(char **)(in_ECX + 0x14);
        *(char **)(in_ECX + 0x14) = *(char **)(in_ECX + 0x14) + 1;
        *param_1 = cVar1;
        param_1 = param_1 + 1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      bVar6 = param_2;
      if (0xf < param_2) {
        return;
      }
    }
    *(uint *)(in_ECX + 0x14) = (uint)(byte)(0x10 - bVar6) + *(int *)(in_ECX + 0x14);
    return;
  case '\x10':
    uVar3 = **(ushort **)(in_ECX + 0x14);
    *(ushort **)(in_ECX + 0x14) = *(ushort **)(in_ECX + 0x14) + 1;
    if (param_2 < 0x10) {
      _strncpy(param_1,(char *)((int)&DAT_00a49960 + (uint)uVar3),(uint)param_2);
      return;
    }
    _strncpy(param_1,(char *)((int)&DAT_00a49960 + (uint)uVar3),0x10);
    return;
  case '\x11':
    uVar2 = **(undefined2 **)(in_ECX + 0x14);
    *(undefined2 **)(in_ECX + 0x14) = *(undefined2 **)(in_ECX + 0x14) + 1;
    pcVar4 = (char *)thunk_FUN_0156e2b0(uVar2);
LAB_00464016:
    if (param_2 < 0x10) {
      _strncpy(param_1,pcVar4,(uint)param_2);
      return;
    }
    uVar8 = 0x10;
    break;
  default:
    goto switchD_00463d6f_default;
  }
  _strncpy(param_1,pcVar4,uVar8);
switchD_00463d6f_default:
  return;
}


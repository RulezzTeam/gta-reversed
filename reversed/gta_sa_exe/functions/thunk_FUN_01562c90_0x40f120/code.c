/*
 * Decompiled function
 * Entry address: 0x40f120
 * Signature: undefined thunk_FUN_01562c90(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: ? @ (const, 0x11, 4) | (global)
 * CALLEE: ? @ (const, 0x12, 4) | (global)
 * CALLEE: _free @ 0x72f430 | (global)
 * CALLEE: FUN_0072f420 @ 0x72f420 | (global)
 * CALLEE: thunk_FUN_0156d230 @ 0x40eec0 | (global)
 * TYPE: short * | short
 * TYPE: char | char
 * TYPE: ushort | ushort
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: uint | uint
 * TYPE: undefined8 | undefined8
 * TYPE: byte | byte
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_01562c90(short *param_1)

{
  char cVar1;
  short sVar2;
  byte bVar3;
  ushort *puVar4;
  undefined4 uVar5;
  short *in_ECX;
  int iVar6;
  undefined4 *puVar7;
  uint in_EDX;
  undefined4 *extraout_EDX;
  undefined4 *puVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  
  sVar2 = *param_1;
  if (sVar2 == 0) {
    *in_ECX = 0;
    if (*(int *)(in_ECX + 4) != 0) {
      LOCK();
      UNLOCK();
      return CONCAT44(in_EDX,*(int *)(in_ECX + 4));
    }
    in_ECX[4] = 0;
    in_ECX[5] = 0;
  }
  else {
    if (*in_ECX != sVar2) {
      *in_ECX = sVar2;
      if (*(void **)(in_ECX + 4) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(in_ECX + 4));
      }
      uVar5 = FUN_0072f420(*in_ECX * 0x14,0);
      *(undefined4 *)(in_ECX + 4) = uVar5;
    }
    in_EDX = 0;
    if (*in_ECX != 0) {
      iVar10 = 0;
      do {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 4) + iVar10);
        puVar8 = (undefined4 *)(*(int *)(in_ECX + 4) + iVar10);
        for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        in_EDX = in_EDX + 1;
        iVar10 = iVar10 + 0x14;
      } while (in_EDX < (uint)(int)*in_ECX);
    }
  }
  cVar1 = (char)param_1[3];
  if (cVar1 == '\0') {
    *(undefined1 *)(in_ECX + 3) = 0;
    if (*(int *)(in_ECX + 8) != 0) {
      LOCK();
      UNLOCK();
      return CONCAT44(in_EDX,*(int *)(in_ECX + 8));
    }
    in_ECX[8] = 0;
    in_ECX[9] = 0;
  }
  else if ((*(byte *)((int)param_1 + 7) & 1) == 0) {
    if (((char)in_ECX[3] != cVar1) || ((*(byte *)((int)in_ECX + 7) & 1) != 0)) {
      *(char *)(in_ECX + 3) = cVar1;
      if (*(int *)(in_ECX + 8) != 0) {
        LOCK();
        UNLOCK();
        return CONCAT44(in_EDX,*(int *)(in_ECX + 8));
      }
      uVar5 = FUN_0072f420((int)(char)in_ECX[3] << 5,0);
      *(undefined4 *)(in_ECX + 8) = uVar5;
    }
    in_EDX = 0;
    if ((char)in_ECX[3] != '\0') {
      iVar10 = 0;
      do {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + iVar10);
        puVar8 = (undefined4 *)(*(int *)(in_ECX + 8) + iVar10);
        for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        in_EDX = in_EDX + 1;
        iVar10 = iVar10 + 0x20;
      } while (in_EDX < (uint)(int)(char)in_ECX[3]);
    }
  }
  else {
    if (((char)in_ECX[3] != cVar1) || ((*(byte *)((int)in_ECX + 7) & 1) == 0)) {
      *(char *)(in_ECX + 3) = cVar1;
      if (*(void **)(in_ECX + 8) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(in_ECX + 8));
      }
      uVar5 = FUN_0072f420((char)in_ECX[3] * 0x24,0);
      *(undefined4 *)(in_ECX + 8) = uVar5;
    }
    in_EDX = 0;
    if ((char)in_ECX[3] != '\0') {
      iVar10 = 0;
      do {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 8) + iVar10);
        puVar8 = (undefined4 *)(*(int *)(in_ECX + 8) + iVar10);
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar8 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
        }
        in_EDX = in_EDX + 1;
        iVar10 = iVar10 + 0x24;
      } while (in_EDX < (uint)(int)(char)in_ECX[3]);
    }
  }
  uVar11 = CONCAT31((int3)(in_EDX >> 8),*(byte *)((int)param_1 + 7) ^ *(byte *)((int)in_ECX + 7));
  puVar7 = (undefined4 *)(uVar11 & 0xffffff01);
  bVar3 = *(byte *)((int)in_ECX + 7) ^ (byte)puVar7;
  *(byte *)((int)in_ECX + 7) = bVar3;
  *(byte *)((int)in_ECX + 7) = (*(byte *)((int)param_1 + 7) ^ bVar3) & 4 ^ bVar3;
  sVar2 = param_1[1];
  iVar10 = 0;
  if (sVar2 == 0) {
    in_ECX[1] = 0;
    if (*(int *)(in_ECX + 6) != 0) {
      LOCK();
      UNLOCK();
      return CONCAT44(uVar11,*(int *)(in_ECX + 6)) & 0xffffff01ffffffff;
    }
    in_ECX[6] = 0;
    in_ECX[7] = 0;
  }
  else {
    if (in_ECX[1] != sVar2) {
      in_ECX[1] = sVar2;
      if (*(void **)(in_ECX + 6) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(in_ECX + 6));
      }
      uVar12 = FUN_0072f420(in_ECX[1] * 0x1c,0);
      puVar7 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
      *(int *)(in_ECX + 6) = (int)uVar12;
    }
    uVar11 = 0;
    if (in_ECX[1] != 0) {
      do {
        thunk_FUN_0156d230(*(int *)(param_1 + 6) + iVar10);
        uVar11 = uVar11 + 1;
        iVar10 = iVar10 + 0x1c;
        puVar7 = extraout_EDX;
      } while (uVar11 < (uint)(int)in_ECX[1]);
    }
  }
  uVar9 = 0;
  if (param_1[2] == 0) {
    in_ECX[2] = 0;
    if (*(int *)(in_ECX + 0xc) != 0) {
      LOCK();
      UNLOCK();
      return CONCAT44(puVar7,*(int *)(in_ECX + 0xc));
    }
    in_ECX[0xc] = 0;
    in_ECX[0xd] = 0;
    if (*(void **)(in_ECX + 10) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 10));
    }
    in_ECX[10] = 0;
    in_ECX[0xb] = 0;
  }
  else {
    iVar10 = (int)param_1[2];
    if (iVar10 != 0) {
      puVar4 = *(ushort **)(param_1 + 0xc);
      do {
        if (uVar9 < *puVar4) {
          uVar9 = *puVar4;
        }
        if (uVar9 < puVar4[1]) {
          uVar9 = puVar4[1];
        }
        if (uVar9 < puVar4[2]) {
          uVar9 = puVar4[2];
        }
        puVar4 = puVar4 + 4;
        iVar10 = iVar10 + -1;
        puVar7 = (undefined4 *)0x0;
      } while (iVar10 != 0);
    }
    if (*(int *)(in_ECX + 10) != 0) {
      LOCK();
      UNLOCK();
      return CONCAT44(puVar7,*(int *)(in_ECX + 10));
    }
    if ((ushort)(uVar9 + 1) != 0) {
      uVar11 = (uint)(ushort)(uVar9 + 1);
      uVar12 = FUN_0072f420(uVar11 * 6,0);
      puVar7 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
      *(int *)(in_ECX + 10) = (int)uVar12;
      if (uVar11 != 0) {
        iVar10 = 0;
        do {
          puVar8 = (undefined4 *)(*(int *)(param_1 + 10) + iVar10);
          puVar7 = (undefined4 *)(*(int *)(in_ECX + 10) + iVar10);
          *puVar7 = *puVar8;
          iVar10 = iVar10 + 6;
          uVar11 = uVar11 - 1;
          *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(puVar8 + 1);
        } while (uVar11 != 0);
      }
    }
    if (in_ECX[2] != param_1[2]) {
      in_ECX[2] = param_1[2];
      if (*(void **)(in_ECX + 0xc) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        _free(*(void **)(in_ECX + 0xc));
      }
      uVar12 = FUN_0072f420((int)in_ECX[2] << 3,0);
      puVar7 = (undefined4 *)((ulonglong)uVar12 >> 0x20);
      *(int *)(in_ECX + 0xc) = (int)uVar12;
    }
    puVar8 = (undefined4 *)0x0;
    if (in_ECX[2] != 0) {
      do {
        iVar10 = *(int *)(param_1 + 0xc);
        iVar6 = *(int *)(in_ECX + 0xc);
        *(undefined4 *)(iVar6 + (int)puVar8 * 8) = *(undefined4 *)(iVar10 + (int)puVar8 * 8);
        *(undefined4 *)(iVar6 + 4 + (int)puVar8 * 8) = *(undefined4 *)(iVar10 + 4 + (int)puVar8 * 8)
        ;
        puVar7 = (undefined4 *)(int)in_ECX[2];
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      } while (puVar8 < puVar7);
    }
  }
  uVar9 = 0;
  iVar10 = *(int *)(param_1 + 0x10);
  if ((iVar10 != 0) && ((*(byte *)((int)param_1 + 7) & 4) != 0)) {
    if (iVar10 != 0) {
      puVar4 = *(ushort **)(param_1 + 0x16);
      do {
        if (uVar9 < *puVar4) {
          uVar9 = *puVar4;
        }
        if (uVar9 < puVar4[1]) {
          uVar9 = puVar4[1];
        }
        if (uVar9 < puVar4[2]) {
          uVar9 = puVar4[2];
        }
        puVar4 = puVar4 + 4;
        iVar10 = iVar10 + -1;
        puVar7 = (undefined4 *)0x0;
      } while (iVar10 != 0);
    }
    if (*(int *)(in_ECX + 0x14) == 0) {
      if ((ushort)(uVar9 + 1) != 0) {
        uVar11 = (uint)(ushort)(uVar9 + 1);
        uVar5 = FUN_0072f420(uVar11 * 6,0);
        *(undefined4 *)(in_ECX + 0x14) = uVar5;
        if (uVar11 != 0) {
          iVar10 = 0;
          do {
            puVar7 = (undefined4 *)(*(int *)(param_1 + 0x14) + iVar10);
            puVar8 = (undefined4 *)(*(int *)(in_ECX + 0x14) + iVar10);
            *puVar8 = *puVar7;
            iVar10 = iVar10 + 6;
            uVar11 = uVar11 - 1;
            *(undefined2 *)(puVar8 + 1) = *(undefined2 *)(puVar7 + 1);
          } while (uVar11 != 0);
        }
      }
      if (*(int *)(in_ECX + 0x10) == *(int *)(param_1 + 0x10)) {
        uVar11 = 0;
        if (*(int *)(in_ECX + 0x10) != 0) {
          do {
            iVar10 = *(int *)(param_1 + 0x16);
            iVar6 = *(int *)(in_ECX + 0x16);
            *(undefined4 *)(iVar6 + uVar11 * 8) = *(undefined4 *)(iVar10 + uVar11 * 8);
            *(undefined4 *)(iVar6 + 4 + uVar11 * 8) = *(undefined4 *)(iVar10 + 4 + uVar11 * 8);
            uVar11 = uVar11 + 1;
          } while (uVar11 < *(uint *)(in_ECX + 0x10));
        }
        uVar5 = *(undefined4 *)(param_1 + 0x12);
        *(undefined4 *)(in_ECX + 0x12) = uVar5;
        return CONCAT44(uVar5,in_ECX);
      }
      *(int *)(in_ECX + 0x10) = *(int *)(param_1 + 0x10);
      if (*(void **)(in_ECX + 0x16) == (void *)0x0) {
        LOCK();
        UNLOCK();
        return (ulonglong)(uint)(*(int *)(in_ECX + 0x10) << 3) << 0x20;
      }
                    /* WARNING: Subroutine does not return */
      _free(*(void **)(in_ECX + 0x16));
    }
    LOCK();
    UNLOCK();
    return CONCAT44(puVar7,*(int *)(in_ECX + 0x14));
  }
  in_ECX[0x10] = 0;
  in_ECX[0x11] = 0;
  in_ECX[0x12] = 0;
  in_ECX[0x13] = 0;
  if (*(void **)(in_ECX + 0x16) != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    _free(*(void **)(in_ECX + 0x16));
  }
  in_ECX[0x16] = 0;
  in_ECX[0x17] = 0;
  if (*(void **)(in_ECX + 0x14) == (void *)0x0) {
    in_ECX[0x14] = 0;
    in_ECX[0x15] = 0;
    return CONCAT44(puVar7,in_ECX);
  }
                    /* WARNING: Subroutine does not return */
  _free(*(void **)(in_ECX + 0x14));
}


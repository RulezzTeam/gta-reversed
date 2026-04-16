/*
 * Decompiled function
 * Entry address: 0x608b30
 * Signature: undefined FUN_00608b30(void)
 *
 * --- Related symbols (see also pcode.md) ---
 * CALLEE: thunk_FUN_008232d8 @ 0x538900 | (global)
 * CALLEE: FUN_00536f80 @ 0x536f80 | (global)
 * CALLEE: _sscanf @ 0x8220ad | (global)
 * CALLEE: FUN_0082244b @ 0x82244b | (global)
 * CALLEE: FUN_00608790 @ 0x608790 | (global)
 * CALLEE: _fclose @ 0x5389d0 | (global)
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: bool | bool
 */

void FUN_00608b30(void)

{
  FILE *_File;
  char *_Src;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  char acStack_20 [32];
  
  iVar3 = 0x20;
  _File = (FILE *)thunk_FUN_008232d8("DATA\\PED.DAT",&DAT_0085a53c);
  _Src = (char *)FUN_00536f80(_File);
  do {
    if (_Src == (char *)0x0) {
      _fclose(_File);
      return;
    }
    if ((*_Src != '#') && (*_Src != '\0')) {
      _sscanf(_Src,"%s",acStack_20);
      iVar1 = 5;
      bVar7 = true;
      pcVar5 = acStack_20;
      pcVar6 = "Hate";
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar7 = *pcVar5 == *pcVar6;
        pcVar5 = pcVar5 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        uVar4 = 0;
        FUN_0082244b(_Src,&DAT_0086a8c8);
        iVar1 = FUN_0082244b(0,&DAT_0086a8c8);
        while (iVar1 != 0) {
          iVar1 = FUN_00608790(iVar1);
          if (iVar1 < 0x20) {
            uVar2 = 1 << ((byte)iVar1 & 0x1f);
          }
          else {
            uVar2 = 0;
          }
          uVar4 = uVar4 | uVar2;
          iVar1 = FUN_0082244b(0,&DAT_0086a8c8);
        }
        *(uint *)(DAT_00c0bbe8 + 0x10 + iVar3 * 0x14) = uVar4;
      }
      else {
        iVar1 = 8;
        bVar7 = true;
        pcVar5 = acStack_20;
        pcVar6 = "Dislike";
        do {
          if (iVar1 == 0) break;
          iVar1 = iVar1 + -1;
          bVar7 = *pcVar5 == *pcVar6;
          pcVar5 = pcVar5 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar7);
        if (bVar7) {
          uVar4 = 0;
          FUN_0082244b(_Src,&DAT_0086a8c8);
          iVar1 = FUN_0082244b(0,&DAT_0086a8c8);
          while (iVar1 != 0) {
            iVar1 = FUN_00608790(iVar1);
            if (iVar1 < 0x20) {
              uVar2 = 1 << ((byte)iVar1 & 0x1f);
            }
            else {
              uVar2 = 0;
            }
            uVar4 = uVar4 | uVar2;
            iVar1 = FUN_0082244b(0,&DAT_0086a8c8);
          }
          *(uint *)(DAT_00c0bbe8 + 0xc + iVar3 * 0x14) = uVar4;
        }
        else {
          iVar1 = 5;
          bVar7 = true;
          pcVar5 = acStack_20;
          pcVar6 = "Like";
          do {
            if (iVar1 == 0) break;
            iVar1 = iVar1 + -1;
            bVar7 = *pcVar5 == *pcVar6;
            pcVar5 = pcVar5 + 1;
            pcVar6 = pcVar6 + 1;
          } while (bVar7);
          if (bVar7) {
            uVar4 = 0;
            FUN_0082244b(_Src,&DAT_0086a8c8);
            iVar1 = FUN_0082244b(0,&DAT_0086a8c8);
            while (iVar1 != 0) {
              iVar1 = FUN_00608790(iVar1);
              if (iVar1 < 0x20) {
                uVar2 = 1 << ((byte)iVar1 & 0x1f);
              }
              else {
                uVar2 = 0;
              }
              uVar4 = uVar4 | uVar2;
              iVar1 = FUN_0082244b(0,&DAT_0086a8c8);
            }
            *(uint *)(DAT_00c0bbe8 + 4 + iVar3 * 0x14) = uVar4;
          }
          else {
            iVar1 = 8;
            bVar7 = true;
            pcVar5 = acStack_20;
            pcVar6 = "Respect";
            do {
              if (iVar1 == 0) break;
              iVar1 = iVar1 + -1;
              bVar7 = *pcVar5 == *pcVar6;
              pcVar5 = pcVar5 + 1;
              pcVar6 = pcVar6 + 1;
            } while (bVar7);
            if (bVar7) {
              uVar4 = 0;
              FUN_0082244b(_Src,&DAT_0086a8c8);
              iVar1 = FUN_0082244b(0,&DAT_0086a8c8);
              while (iVar1 != 0) {
                iVar1 = FUN_00608790(iVar1);
                if (iVar1 < 0x20) {
                  uVar2 = 1 << ((byte)iVar1 & 0x1f);
                }
                else {
                  uVar2 = 0;
                }
                uVar4 = uVar4 | uVar2;
                iVar1 = FUN_0082244b(0,&DAT_0086a8c8);
              }
              *(uint *)(DAT_00c0bbe8 + iVar3 * 0x14) = uVar4;
            }
            else {
              iVar3 = FUN_00608790(acStack_20);
            }
          }
        }
      }
    }
    _Src = (char *)FUN_00536f80(_File);
  } while( true );
}


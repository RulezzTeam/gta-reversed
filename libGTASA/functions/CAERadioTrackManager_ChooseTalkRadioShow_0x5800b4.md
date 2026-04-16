# Function: `ChooseTalkRadioShow`

> **Qualified Name:** `CAERadioTrackManager::ChooseTalkRadioShow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5800b4` |
| **Signature** | `Int8 ChooseTalkRadioShow(CAERadioTrackManager * this)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 393 |
| **Body Range** | `0x5800b4` .. `0x5806d7` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:2798
DWARF DIE: 8e2374
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ChooseTalkRadioShow(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5800b4
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: Int8 ChooseTalkRadioShow(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: GetRandomNumberInRange @ 0x31a230 | CAEAudioUtility
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: char[32] | char[32
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* WARNING: Removing unreachable block (ram,0x005805e8) */
/* AERadioTrackManager.cpp:2798
   DWARF DIE: 8e2374
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ChooseTalkRadioShow(CAERadioTrackManager * this) */

Int8 __thiscall CAERadioTrackManager::ChooseTalkRadioShow(CAERadioTrackManager *this)

{
  int iVar1;
  long lVar2;
  Int32 IVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  char cVar7;
  int iVar8;
  undefined1 *puVar9;
  char cVar10;
  long lVar11;
  char cVar12;
  ulong uVar13;
  float fVar14;
  char local_78 [32];
  long local_58;
  
                    /* Unresolved local var: Int8[31] ShowHotList@[DW_OP_breg31(sp): +8]
                       Unresolved local var: Int8 i@[???]
                       Unresolved local var: Int8 ShowIndex@[???]
                       Unresolved local var: int DuplicateCheckCount@[???]
                       Unresolved local var: Bool8 bDuplicateTrack@[???]
                       Unresolved local var: Int8 SelectedShow@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_78[0x18] = -1;
  local_78[0x19] = -1;
  local_78[0x1a] = -1;
  local_78[0x1b] = -1;
  local_78[0x1c] = -1;
  local_78[0x1d] = -1;
  local_78[0x1e] = -1;
  local_78[8] = -1;
  local_78[9] = -1;
  local_78[10] = -1;
  local_78[0xb] = -1;
  local_78[0xc] = -1;
  local_78[0xd] = -1;
  local_78[0xe] = -1;
  local_78[0xf] = -1;
  local_78[0x10] = -1;
  local_78[0x11] = -1;
  local_78[0x12] = -1;
  local_78[0x13] = -1;
  local_78[0x14] = -1;
  local_78[0x15] = -1;
  local_78[0x16] = -1;
  local_78[0x17] = 0xff;
  local_78[0] = -1;
  local_78[1] = -1;
  local_78[2] = -1;
  local_78[3] = -1;
  local_78[4] = -1;
  local_78[5] = -1;
  local_78[6] = -1;
  local_78[7] = -1;
  fVar14 = CStats::GetStatValue(0x136);
  if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0x137), fVar14 != 0.0)) {
    fVar14 = CStats::GetStatValue(0x138);
    if (fVar14 != 0.0) {
      uVar6 = 0xf;
      goto LAB_00580130;
    }
    uVar13 = 0;
  }
  else {
    uVar6 = 0xe;
LAB_00580130:
    uVar13 = 1;
    local_78[0] = uVar6;
  }
  fVar14 = CStats::GetStatValue(0x139);
  if (fVar14 == 0.0) {
    uVar6 = 0xc;
LAB_0058017c:
    puVar9 = (undefined1 *)((ulong)local_78 | uVar13);
    uVar13 = (ulong)((int)uVar13 + 1);
    *puVar9 = uVar6;
  }
  else {
    fVar14 = CStats::GetStatValue(0x139);
    if ((fVar14 != 0.0) && (fVar14 = CStats::GetStatValue(0x138), fVar14 == 0.0)) {
      uVar6 = 0xd;
      goto LAB_0058017c;
    }
  }
  iVar8 = (int)uVar13;
  fVar14 = CStats::GetStatValue(0x13b);
  if ((fVar14 != 0.0) && (fVar14 = CStats::GetStatValue(0x13c), fVar14 == 0.0)) {
    local_78[iVar8] = '\x06';
    iVar8 = iVar8 + 1;
  }
  cVar12 = (char)iVar8;
  fVar14 = CStats::GetStatValue(0x12e);
  if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0x13a), fVar14 != 0.0)) {
    fVar14 = CStats::GetStatValue(0x13c);
    if ((fVar14 != 0.0) && (fVar14 = CStats::GetStatValue(0x13d), fVar14 == 0.0)) {
      cVar7 = '\x04';
      goto LAB_0058021c;
    }
    fVar14 = CStats::GetStatValue(0x13d);
    if (fVar14 != 0.0) {
      cVar7 = '\x05';
      goto LAB_0058021c;
    }
  }
  else {
    cVar7 = '\x03';
LAB_0058021c:
    lVar11 = (long)cVar12;
    cVar12 = cVar12 + '\x01';
    local_78[lVar11] = cVar7;
  }
  fVar14 = CStats::GetStatValue(0x13e);
  if (fVar14 == 0.0) {
    cVar7 = '\a';
LAB_00580258:
    lVar11 = (long)cVar12;
    cVar12 = cVar12 + '\x01';
    local_78[lVar11] = cVar7;
  }
  else {
    fVar14 = CStats::GetStatValue(0x13e);
    if (fVar14 != 0.0) {
      cVar7 = '\b';
      goto LAB_00580258;
    }
  }
  fVar14 = CStats::GetStatValue(0x13f);
  if (fVar14 == 0.0) {
    cVar7 = '\t';
LAB_005802c4:
    lVar11 = (long)cVar12;
    cVar12 = cVar12 + '\x01';
    local_78[lVar11] = cVar7;
  }
  else {
    fVar14 = CStats::GetStatValue(0x13f);
    if (((fVar14 != 0.0) && (fVar14 = CStats::GetStatValue(0x130), fVar14 == 0.0)) &&
       (fVar14 = CStats::GetStatValue(0x140), fVar14 == 0.0)) {
      cVar7 = '\n';
      goto LAB_005802c4;
    }
    fVar14 = CStats::GetStatValue(0x140);
    if (fVar14 != 0.0) {
      cVar7 = '\v';
      goto LAB_005802c4;
    }
  }
  fVar14 = CStats::GetStatValue(0x141);
  if (fVar14 == 0.0) {
    cVar7 = '\x1b';
LAB_00580300:
    lVar11 = (long)cVar12;
    cVar12 = cVar12 + '\x01';
    local_78[lVar11] = cVar7;
  }
  else {
    fVar14 = CStats::GetStatValue(0x141);
    if (fVar14 != 0.0) {
      cVar7 = '\x1c';
      goto LAB_00580300;
    }
  }
  fVar14 = CStats::GetStatValue(0x142);
  if (fVar14 == 0.0) {
    cVar7 = '\x1d';
LAB_0058033c:
    lVar11 = (long)cVar12;
    cVar12 = cVar12 + '\x01';
    local_78[lVar11] = cVar7;
  }
  else {
    fVar14 = CStats::GetStatValue(0x142);
    if (fVar14 != 0.0) {
      cVar7 = '\x1e';
      goto LAB_0058033c;
    }
  }
  fVar14 = CStats::GetStatValue(0x143);
  if (fVar14 == 0.0) {
    cVar7 = '\0';
LAB_005803a0:
    lVar11 = (long)cVar12;
    cVar12 = cVar12 + '\x01';
    local_78[lVar11] = cVar7;
  }
  else {
    fVar14 = CStats::GetStatValue(0x144);
    if ((fVar14 != 0.0) && (fVar14 = CStats::GetStatValue(0x145), fVar14 == 0.0)) {
      cVar7 = '\x01';
      goto LAB_005803a0;
    }
    fVar14 = CStats::GetStatValue(0x146);
    if (fVar14 != 0.0) {
      cVar7 = '\x02';
      goto LAB_005803a0;
    }
  }
  fVar14 = CStats::GetStatValue(0x12e);
  if (fVar14 == 0.0) {
    cVar7 = '\x10';
  }
  else {
    fVar14 = CStats::GetStatValue(0x12e);
    if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0x12f), fVar14 != 0.0)) {
      fVar14 = CStats::GetStatValue(0x12f);
      if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0x143), fVar14 != 0.0)) {
        fVar14 = CStats::GetStatValue(0x143);
        if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0x130), fVar14 != 0.0)) {
          fVar14 = CStats::GetStatValue(0x130);
          if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0x131), fVar14 != 0.0)) {
            fVar14 = CStats::GetStatValue(0x131);
            if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0x132), fVar14 != 0.0)) {
              fVar14 = CStats::GetStatValue(0x132);
              if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0x133), fVar14 != 0.0)) {
                fVar14 = CStats::GetStatValue(0x133);
                if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0x134), fVar14 != 0.0)) {
                  fVar14 = CStats::GetStatValue(0x134);
                  if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0x135), fVar14 != 0.0)) {
                    fVar14 = CStats::GetStatValue(0x135);
                    if ((fVar14 == 0.0) || (fVar14 = CStats::GetStatValue(0xb5), fVar14 == 4.0)) {
                      fVar14 = CStats::GetStatValue(0xb5);
                      if (fVar14 != 4.0) goto LAB_00580564;
                      cVar7 = '\x1a';
                    }
                    else {
                      cVar7 = '\x19';
                    }
                  }
                  else {
                    cVar7 = '\x18';
                  }
                }
                else {
                  cVar7 = '\x17';
                }
              }
              else {
                cVar7 = '\x16';
              }
            }
            else {
              cVar7 = '\x15';
            }
          }
          else {
            cVar7 = '\x14';
          }
        }
        else {
          cVar7 = '\x13';
        }
      }
      else {
        cVar7 = '\x12';
      }
    }
    else {
      cVar7 = '\x11';
    }
  }
  lVar11 = (long)cVar12;
  cVar12 = cVar12 + '\x01';
  local_78[lVar11] = cVar7;
LAB_00580564:
  iVar8 = 0;
LAB_00580588:
  do {
    IVar3 = CAEAudioUtility::GetRandomNumberInRange(0,cVar12 + -1);
    cVar7 = local_78[IVar3];
    iVar1 = iVar8 + 1;
    if ((iVar8 < gRadioNumMusicTracksPerStation[cVar12]) && ('\x01' < cVar12)) {
      cVar10 = '\0';
      do {
        iVar8 = iVar1;
        if (cVar7 == m_nMusicTrackIndexHistory[0xb][cVar10]) goto LAB_00580588;
        cVar10 = cVar10 + '\x01';
      } while ((int)cVar10 < cVar12 + -1);
    }
                    /* Begin: inline bool IsRemovedTrack(int index) */
    iVar8 = iVar1;
    if (4 < (int)cVar7 - 0x711U) {
      iVar4 = (int)cVar7;
      if ((((4 < (int)cVar7 - 0x6f6U) && (0xd < iVar4 - 0x6daU)) && (6 < iVar4 - 0x6cdU)) &&
         (6 < iVar4 - 0x6aaU)) {
        iVar5 = (int)cVar7;
        if (((((0xd < iVar4 - 0x614U) && (0xd < iVar5 - 0x515U)) &&
             ((5 < iVar5 - 0x480U && ((6 < iVar5 - 0x45eU && (6 < iVar5 - 0x3a4U)))))) &&
            (6 < iVar5 - 0x373U)) &&
           ((((6 < iVar5 - 0x350U && (6 < iVar5 - 0x20fU)) && (6 < iVar5 - 0x126U)) &&
            (6 < (int)cVar7 - 0x201U)))) {
          if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          return cVar7;
        }
      }
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5800d0` | **CALLOTHER** | `(unique, 0x100001c2, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5800d4` | **INT_ADD** | `(unique, 0x10000500, 8)` | `(unique, 0x100001c2, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5800d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5800d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000500, 8)` | Type cast without changing bit representation |
| 4 | `0x5800e4` | **PIECE** | `(stack, 0xffffffffffffffa5, 2)` | `(stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa5, 1)` | Concatenate two values into a larger one |
| 5 | `0x5800e4` | **PIECE** | `(stack, 0xffffffffffffffa4, 3)` | `(stack, 0xffffffffffffffa5, 2), (stack, 0xffffffffffffffa4, 1)` | Concatenate two values into a larger one |
| 6 | `0x5800e4` | **PIECE** | `(stack, 0xffffffffffffffa3, 4)` | `(stack, 0xffffffffffffffa4, 3), (stack, 0xffffffffffffffa3, 1)` | Concatenate two values into a larger one |
| 7 | `0x5800e4` | **PIECE** | `(stack, 0xffffffffffffffa2, 5)` | `(stack, 0xffffffffffffffa3, 4), (stack, 0xffffffffffffffa2, 1)` | Concatenate two values into a larger one |
| 8 | `0x5800e4` | **PIECE** | `(stack, 0xffffffffffffffa1, 6)` | `(stack, 0xffffffffffffffa2, 5), (stack, 0xffffffffffffffa1, 1)` | Concatenate two values into a larger one |
| 9 | `0x5800e4` | **PIECE** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa1, 6), (stack, 0xffffffffffffffa0, 1)` | Concatenate two values into a larger one |
| 10 | `0x5800e4` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 11 | `0x5800e4` | **COPY** | `(stack, 0xffffffffffffffa1, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 12 | `0x5800e4` | **COPY** | `(stack, 0xffffffffffffffa2, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 13 | `0x5800e4` | **COPY** | `(stack, 0xffffffffffffffa3, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 14 | `0x5800e4` | **COPY** | `(stack, 0xffffffffffffffa4, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 15 | `0x5800e4` | **COPY** | `(stack, 0xffffffffffffffa5, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 16 | `0x5800e4` | **COPY** | `(stack, 0xffffffffffffffa6, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 17 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff9f, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 18 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff96, 2)` | `(stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff96, 1)` | Concatenate two values into a larger one |
| 19 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff95, 3)` | `(stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff95, 1)` | Concatenate two values into a larger one |
| 20 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff95, 3), (stack, 0xffffffffffffff94, 1)` | Concatenate two values into a larger one |
| 21 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff93, 5)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff93, 1)` | Concatenate two values into a larger one |
| 22 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff92, 6)` | `(stack, 0xffffffffffffff93, 5), (stack, 0xffffffffffffff92, 1)` | Concatenate two values into a larger one |
| 23 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff91, 7)` | `(stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff91, 1)` | Concatenate two values into a larger one |
| 24 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff91, 7), (stack, 0xffffffffffffff90, 1)` | Concatenate two values into a larger one |
| 25 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff90, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 26 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff91, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 27 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff92, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 28 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff93, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 29 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff94, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 30 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff95, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 31 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff96, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 32 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff97, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 33 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff9d, 2)` | `(stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9d, 1)` | Concatenate two values into a larger one |
| 34 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff9c, 3)` | `(stack, 0xffffffffffffff9d, 2), (stack, 0xffffffffffffff9c, 1)` | Concatenate two values into a larger one |
| 35 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff9b, 4)` | `(stack, 0xffffffffffffff9c, 3), (stack, 0xffffffffffffff9b, 1)` | Concatenate two values into a larger one |
| 36 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff9a, 5)` | `(stack, 0xffffffffffffff9b, 4), (stack, 0xffffffffffffff9a, 1)` | Concatenate two values into a larger one |
| 37 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff99, 6)` | `(stack, 0xffffffffffffff9a, 5), (stack, 0xffffffffffffff99, 1)` | Concatenate two values into a larger one |
| 38 | `0x5800e8` | **PIECE** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff99, 6), (stack, 0xffffffffffffff98, 1)` | Concatenate two values into a larger one |
| 39 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff98, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 40 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff99, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 41 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff9a, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 42 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff9b, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 43 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff9c, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 44 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff9d, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 45 | `0x5800e8` | **COPY** | `(stack, 0xffffffffffffff9e, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 46 | `0x5800ec` | **PIECE** | `(stack, 0xffffffffffffff8e, 2)` | `(stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1)` | Concatenate two values into a larger one |
| 47 | `0x5800ec` | **PIECE** | `(stack, 0xffffffffffffff8d, 3)` | `(stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1)` | Concatenate two values into a larger one |
| 48 | `0x5800ec` | **PIECE** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)` | Concatenate two values into a larger one |
| 49 | `0x5800ec` | **PIECE** | `(stack, 0xffffffffffffff8b, 5)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1)` | Concatenate two values into a larger one |
| 50 | `0x5800ec` | **PIECE** | `(stack, 0xffffffffffffff8a, 6)` | `(stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1)` | Concatenate two values into a larger one |
| 51 | `0x5800ec` | **PIECE** | `(stack, 0xffffffffffffff89, 7)` | `(stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1)` | Concatenate two values into a larger one |
| 52 | `0x5800ec` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1)` | Concatenate two values into a larger one |
| 53 | `0x5800ec` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 54 | `0x5800ec` | **COPY** | `(stack, 0xffffffffffffff89, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 55 | `0x5800ec` | **COPY** | `(stack, 0xffffffffffffff8a, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 56 | `0x5800ec` | **COPY** | `(stack, 0xffffffffffffff8b, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 57 | `0x5800ec` | **COPY** | `(stack, 0xffffffffffffff8c, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 58 | `0x5800ec` | **COPY** | `(stack, 0xffffffffffffff8d, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 59 | `0x5800ec` | **COPY** | `(stack, 0xffffffffffffff8e, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 60 | `0x5800ec` | **COPY** | `(stack, 0xffffffffffffff8f, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 61 | `0x5800f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x136, 2)` | Direct function call |
| 62 | `0x5800f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5800f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5800f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5800f0` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5800f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5800f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5800f4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 69 | `0x5800f8` | **CBRANCH** | `` | `(ram, 0x58010c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 70 | `0x580100` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x137, 2)` | Direct function call |
| 71 | `0x580100` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x580100` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x580100` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x580100` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x580100` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x580100` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x580104` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 78 | `0x580108` | **CBRANCH** | `` | `(ram, 0x58012c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 79 | `0x58010c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x58010c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x58010c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x58010c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x58010c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x58010c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x580110` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x138, 2)` | Direct function call |
| 86 | `0x580110` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x580110` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x580110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x580110` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x580110` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x580110` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x580114` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 93 | `0x580118` | **CBRANCH** | `` | `(ram, 0x580124, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 94 | `0x58011c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 95 | `0x580120` | **BRANCH** | `` | `(ram, 0x580130, 1)` | Unconditional jump to target address |
| 96 | `0x580124` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 97 | `0x580128` | **BRANCH** | `` | `(ram, 0x580138, 1)` | Unconditional jump to target address |
| 98 | `0x58012c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xe, 1)` | Direct copy/assignment of a value |
| 99 | `0x580130` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 100 | `0x580130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x580130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x580130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x580130` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x580130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x580130` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x580130` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x580134` | **SUBPIECE** | `(stack, 0xffffffffffffff89, 7)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x580134` | **PIECE** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1)` | Concatenate two values into a larger one |
| 109 | `0x580134` | **COPY** | `(stack, 0xffffffffffffff88, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 110 | `0x580138` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x580138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x580138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x580138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x580138` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x580138` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x580138` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x58013c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x139, 2)` | Direct function call |
| 118 | `0x58013c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x58013c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x58013c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x58013c` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x58013c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x58013c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x580140` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 125 | `0x580144` | **CBRANCH** | `` | `(ram, 0x580174, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 126 | `0x58014c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x139, 2)` | Direct function call |
| 127 | `0x58014c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x58014c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x58014c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x58014c` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x58014c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x58014c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x580150` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 134 | `0x580154` | **CBRANCH** | `` | `(ram, 0x580188, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 135 | `0x58015c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x138, 2)` | Direct function call |
| 136 | `0x58015c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x58015c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x58015c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x58015c` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x58015c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x58015c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x580160` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 143 | `0x580164` | **CBRANCH** | `` | `(ram, 0x580188, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 144 | `0x580168` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x58016c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 146 | `0x580170` | **BRANCH** | `` | `(ram, 0x58017c, 1)` | Unconditional jump to target address |
| 147 | `0x580178` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| 148 | `0x58017c` | **INT_OR** | `(unique, 0x10000510, 8)` | `(unique, 0x10000508, 8), (register, 0x4098, 8)` | Bitwise OR |
| 149 | `0x58017c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x58017c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x58017c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x58017c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x58017c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x58017c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x58017c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x58017c` | **CAST** | `(unique, 0x10000508, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 157 | `0x58017c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000510, 8)` | Type cast without changing bit representation |
| 158 | `0x580180` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 159 | `0x580180` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 160 | `0x580180` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x580184` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1)` | Store value to memory address |
| 162 | `0x580188` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x580188` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 164 | `0x580188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x580188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x580188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x580188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x580188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x580188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x58018c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13b, 2)` | Direct function call |
| 171 | `0x58018c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x58018c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x58018c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x58018c` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x58018c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x58018c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x580190` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 178 | `0x580194` | **CBRANCH** | `` | `(ram, 0x5801b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 179 | `0x58019c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13c, 2)` | Direct function call |
| 180 | `0x58019c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x58019c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x58019c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x58019c` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x58019c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x58019c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5801a0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 187 | `0x5801a4` | **CBRANCH** | `` | `(ram, 0x5801b8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5801b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 189 | `0x5801b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 1)` | Store value to memory address |
| 190 | `0x5801b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5801b0` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5801b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000036c, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x5801b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 194 | `0x5801b8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5801b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5801b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x5801b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x5801b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x5801b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5801b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5801b8` | **SUBPIECE** | `(register, 0x4098, 1)` | `(register, 0x4098, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 202 | `0x5801bc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x12e, 2)` | Direct function call |
| 203 | `0x5801bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5801bc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5801bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5801bc` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5801bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5801bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5801c0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 210 | `0x5801c4` | **CBRANCH** | `` | `(ram, 0x5801d8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 211 | `0x5801cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13a, 2)` | Direct function call |
| 212 | `0x5801cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5801cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5801cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5801cc` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5801cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5801cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5801d0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 219 | `0x5801d4` | **CBRANCH** | `` | `(ram, 0x580210, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x5801d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x5801dc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13c, 2)` | Direct function call |
| 227 | `0x5801dc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5801dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5801dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5801dc` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5801dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5801dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5801e0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 234 | `0x5801e4` | **CBRANCH** | `` | `(ram, 0x5801f8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 235 | `0x5801ec` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13d, 2)` | Direct function call |
| 236 | `0x5801ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5801ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5801ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5801ec` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5801ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5801ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5801f0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 243 | `0x5801f4` | **CBRANCH** | `` | `(ram, 0x580218, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 244 | `0x5801f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5801f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x5801f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5801f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5801f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5801f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5801fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13d, 2)` | Direct function call |
| 251 | `0x5801fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5801fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5801fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5801fc` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5801fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5801fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x580200` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 258 | `0x580204` | **CBRANCH** | `` | `(ram, 0x58022c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 259 | `0x580208` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 260 | `0x58020c` | **BRANCH** | `` | `(ram, 0x58021c, 1)` | Unconditional jump to target address |
| 261 | `0x580210` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 262 | `0x580214` | **BRANCH** | `` | `(ram, 0x58021c, 1)` | Unconditional jump to target address |
| 263 | `0x580218` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 264 | `0x58021c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4098, 1)` | Sign-extend integer to a larger bit-width |
| 265 | `0x58021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x58021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x58021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x58021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x58021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x58021c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x58021c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x580224` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4098, 1), (const, 0x1, 1)` | Integer addition |
| 273 | `0x580228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 274 | `0x580228` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x580228` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x580228` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000038c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x58022c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x58022c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x58022c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x58022c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x58022c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x58022c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x58022c` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x580230` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13e, 2)` | Direct function call |
| 285 | `0x580230` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x580230` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x580230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x580230` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x580230` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x580230` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x580234` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 292 | `0x580238` | **CBRANCH** | `` | `(ram, 0x580254, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 293 | `0x580240` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13e, 2)` | Direct function call |
| 294 | `0x580240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x580240` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x580240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x580240` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x580240` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x580240` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x580244` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 301 | `0x580248` | **CBRANCH** | `` | `(ram, 0x580268, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 302 | `0x58024c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 303 | `0x580250` | **BRANCH** | `` | `(ram, 0x580258, 1)` | Unconditional jump to target address |
| 304 | `0x580254` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 305 | `0x580258` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4098, 1)` | Sign-extend integer to a larger bit-width |
| 306 | `0x580258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x580258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x580258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x580258` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x580258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x580258` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x580258` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x580260` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4098, 1), (const, 0x1, 1)` | Integer addition |
| 314 | `0x580264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 315 | `0x580264` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x580264` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x580264` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ac, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x580268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x580268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x580268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x580268` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x580268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x580268` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x580268` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x58026c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13f, 2)` | Direct function call |
| 326 | `0x58026c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x58026c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x58026c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x58026c` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x58026c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x58026c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x580270` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 333 | `0x580274` | **CBRANCH** | `` | `(ram, 0x5802c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 334 | `0x58027c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x13f, 2)` | Direct function call |
| 335 | `0x58027c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x58027c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x58027c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x58027c` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x58027c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x58027c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x580280` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 342 | `0x580284` | **CBRANCH** | `` | `(ram, 0x5802a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 343 | `0x58028c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x130, 2)` | Direct function call |
| 344 | `0x58028c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x58028c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x58028c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x58028c` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x58028c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x58028c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x580290` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 351 | `0x580294` | **CBRANCH** | `` | `(ram, 0x5802a8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 352 | `0x58029c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x140, 2)` | Direct function call |
| 353 | `0x58029c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x58029c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x58029c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x58029c` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x58029c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x58029c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5802a0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 360 | `0x5802a4` | **CBRANCH** | `` | `(ram, 0x580514, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 361 | `0x5802a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5802a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x5802a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5802a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5802a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5802a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5802ac` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x140, 2)` | Direct function call |
| 368 | `0x5802ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5802ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5802ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5802ac` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5802ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5802ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5802b0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 375 | `0x5802b4` | **CBRANCH** | `` | `(ram, 0x5802d4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 376 | `0x5802b8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 377 | `0x5802bc` | **BRANCH** | `` | `(ram, 0x5802c4, 1)` | Unconditional jump to target address |
| 378 | `0x5802c0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 379 | `0x5802c4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4098, 1)` | Sign-extend integer to a larger bit-width |
| 380 | `0x5802c4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5802c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5802c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5802c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x5802c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x5802c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x5802c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5802cc` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4098, 1), (const, 0x1, 1)` | Integer addition |
| 388 | `0x5802d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 389 | `0x5802d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5802d0` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5802d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003cc, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 392 | `0x5802d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5802d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5802d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x5802d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x5802d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x5802d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x5802d4` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x5802d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x141, 2)` | Direct function call |
| 400 | `0x5802d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5802d8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5802d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5802d8` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5802d8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5802d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5802dc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 407 | `0x5802e0` | **CBRANCH** | `` | `(ram, 0x5802fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 408 | `0x5802e8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x141, 2)` | Direct function call |
| 409 | `0x5802e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5802e8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5802e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5802e8` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5802e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5802e8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5802ec` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 416 | `0x5802f0` | **CBRANCH** | `` | `(ram, 0x580310, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 417 | `0x5802f4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1c, 1)` | Direct copy/assignment of a value |
| 418 | `0x5802f8` | **BRANCH** | `` | `(ram, 0x580300, 1)` | Unconditional jump to target address |
| 419 | `0x5802fc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1b, 1)` | Direct copy/assignment of a value |
| 420 | `0x580300` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4098, 1)` | Sign-extend integer to a larger bit-width |
| 421 | `0x580300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x580300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x580300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x580300` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x580300` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x580300` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x580300` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x580308` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4098, 1), (const, 0x1, 1)` | Integer addition |
| 429 | `0x58030c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 430 | `0x58030c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x58030c` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x58030c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003ec, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x580310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x580310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x580310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x580310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x580310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x580310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x580310` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x580314` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x142, 2)` | Direct function call |
| 441 | `0x580314` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x580314` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x580314` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x580314` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x580314` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x580314` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x580318` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 448 | `0x58031c` | **CBRANCH** | `` | `(ram, 0x580338, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 449 | `0x580324` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x142, 2)` | Direct function call |
| 450 | `0x580324` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x580324` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x580324` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x580324` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x580324` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x580324` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x580328` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 457 | `0x58032c` | **CBRANCH** | `` | `(ram, 0x58034c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 458 | `0x580330` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1e, 1)` | Direct copy/assignment of a value |
| 459 | `0x580334` | **BRANCH** | `` | `(ram, 0x58033c, 1)` | Unconditional jump to target address |
| 460 | `0x580338` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1d, 1)` | Direct copy/assignment of a value |
| 461 | `0x58033c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4098, 1)` | Sign-extend integer to a larger bit-width |
| 462 | `0x58033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x58033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x58033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x58033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x58033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x58033c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x58033c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x580344` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4098, 1), (const, 0x1, 1)` | Integer addition |
| 470 | `0x580348` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 471 | `0x580348` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x580348` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x580348` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000040c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x58034c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x58034c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x58034c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x58034c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x58034c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x58034c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x58034c` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x580350` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x143, 2)` | Direct function call |
| 482 | `0x580350` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x580350` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x580350` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x580350` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x580350` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x580350` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x580354` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 489 | `0x580358` | **CBRANCH** | `` | `(ram, 0x580394, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 490 | `0x580360` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x144, 2)` | Direct function call |
| 491 | `0x580360` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x580360` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x580360` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x580360` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x580360` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x580360` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x580364` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 498 | `0x580368` | **CBRANCH** | `` | `(ram, 0x58037c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 499 | `0x580370` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x145, 2)` | Direct function call |
| 500 | `0x580370` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x580370` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x580370` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x580370` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x580370` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x580370` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x580374` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 507 | `0x580378` | **CBRANCH** | `` | `(ram, 0x58039c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 508 | `0x58037c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x58037c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x58037c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x58037c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x58037c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x58037c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x580380` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x146, 2)` | Direct function call |
| 515 | `0x580380` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x580380` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x580380` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x580380` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x580380` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x580380` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x580384` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 522 | `0x580388` | **CBRANCH** | `` | `(ram, 0x5803b0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 523 | `0x58038c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 524 | `0x580390` | **BRANCH** | `` | `(ram, 0x5803a0, 1)` | Unconditional jump to target address |
| 525 | `0x580394` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 526 | `0x580398` | **BRANCH** | `` | `(ram, 0x5803a0, 1)` | Unconditional jump to target address |
| 527 | `0x58039c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 528 | `0x5803a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4098, 1)` | Sign-extend integer to a larger bit-width |
| 529 | `0x5803a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5803a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5803a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5803a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5803a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5803a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x5803a0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x5803a8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4098, 1), (const, 0x1, 1)` | Integer addition |
| 537 | `0x5803ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 538 | `0x5803ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5803ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5803ac` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5803ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000042c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 542 | `0x5803b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x5803b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5803b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x5803b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x5803b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5803b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5803b0` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x5803b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x12e, 2)` | Direct function call |
| 550 | `0x5803b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5803b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5803b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5803b4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5803b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5803b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5803b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 557 | `0x5803bc` | **CBRANCH** | `` | `(ram, 0x5804ec, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 558 | `0x5803c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x12e, 2)` | Direct function call |
| 559 | `0x5803c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5803c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5803c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5803c4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5803c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5803c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5803c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 566 | `0x5803cc` | **CBRANCH** | `` | `(ram, 0x5803e0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 567 | `0x5803d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x12f, 2)` | Direct function call |
| 568 | `0x5803d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5803d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5803d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5803d4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5803d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5803d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5803d8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 575 | `0x5803dc` | **CBRANCH** | `` | `(ram, 0x5804f4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 576 | `0x5803e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x5803e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5803e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5803e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5803e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5803e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5803e4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x12f, 2)` | Direct function call |
| 583 | `0x5803e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5803e4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5803e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5803e4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5803e4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5803e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5803e8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 590 | `0x5803ec` | **CBRANCH** | `` | `(ram, 0x580400, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 591 | `0x5803f4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x143, 2)` | Direct function call |
| 592 | `0x5803f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5803f4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5803f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5803f4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5803f4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5803f4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5803f8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 599 | `0x5803fc` | **CBRANCH** | `` | `(ram, 0x5804fc, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 600 | `0x580400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x580400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x580400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x580400` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x580400` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x580400` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x580404` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x143, 2)` | Direct function call |
| 607 | `0x580404` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x580404` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x580404` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x580404` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x580404` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x580404` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x330, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x580408` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 614 | `0x58040c` | **CBRANCH** | `` | `(ram, 0x580420, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 615 | `0x580414` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x130, 2)` | Direct function call |
| 616 | `0x580414` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x580414` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x580414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x580414` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x580414` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x580414` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x580418` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 623 | `0x58041c` | **CBRANCH** | `` | `(ram, 0x580504, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 624 | `0x580420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x580420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x580420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x580420` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x580420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x580420` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x580424` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x130, 2)` | Direct function call |
| 631 | `0x580424` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x580424` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x580424` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x580424` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x580424` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x580424` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x580428` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 638 | `0x58042c` | **CBRANCH** | `` | `(ram, 0x580440, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 639 | `0x580434` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x131, 2)` | Direct function call |
| 640 | `0x580434` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x580434` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x580434` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x580434` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x580434` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x580434` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x580438` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 647 | `0x58043c` | **CBRANCH** | `` | `(ram, 0x58050c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 648 | `0x580440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x580440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x580440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x580440` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x580440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x580440` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x580444` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x131, 2)` | Direct function call |
| 655 | `0x580444` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x580444` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x580444` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x580444` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x580444` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x580444` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x580448` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 662 | `0x58044c` | **CBRANCH** | `` | `(ram, 0x580460, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 663 | `0x580454` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x132, 2)` | Direct function call |
| 664 | `0x580454` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x580454` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x580454` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x580454` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x580454` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x580454` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x580458` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 671 | `0x58045c` | **CBRANCH** | `` | `(ram, 0x58051c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 672 | `0x580460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x580460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x580460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x580460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x580460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x580460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x580464` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x132, 2)` | Direct function call |
| 679 | `0x580464` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x580464` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x580464` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x580464` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x580464` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x580464` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x580468` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 686 | `0x58046c` | **CBRANCH** | `` | `(ram, 0x580480, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 687 | `0x580474` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x133, 2)` | Direct function call |
| 688 | `0x580474` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x580474` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x580474` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x580474` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x580474` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x580474` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x580478` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 695 | `0x58047c` | **CBRANCH** | `` | `(ram, 0x580540, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 696 | `0x580480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x580480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x580480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x580480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x580480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x580480` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x580484` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x133, 2)` | Direct function call |
| 703 | `0x580484` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x580484` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x580484` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x580484` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x580484` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x580484` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x580488` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 710 | `0x58048c` | **CBRANCH** | `` | `(ram, 0x5804a0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 711 | `0x580494` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x134, 2)` | Direct function call |
| 712 | `0x580494` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x580494` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x580494` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x580494` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x580494` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x580494` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x580498` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 719 | `0x58049c` | **CBRANCH** | `` | `(ram, 0x580548, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 720 | `0x5804a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x5804a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x5804a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x5804a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x5804a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5804a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x5804a4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x134, 2)` | Direct function call |
| 727 | `0x5804a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5804a4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5804a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5804a4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5804a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5804a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5804a8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 734 | `0x5804ac` | **CBRANCH** | `` | `(ram, 0x5804c0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 735 | `0x5804b4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x135, 2)` | Direct function call |
| 736 | `0x5804b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5804b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5804b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5804b4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x5804b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x5804b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x5804b8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 743 | `0x5804bc` | **CBRANCH** | `` | `(ram, 0x580550, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 744 | `0x5804c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x5804c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x5804c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x5804c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x5804c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x5804c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x5804c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0x135, 2)` | Direct function call |
| 751 | `0x5804c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5804c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5804c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5804c4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5804c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5804c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5804c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 758 | `0x5804cc` | **CBRANCH** | `` | `(ram, 0x580524, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 759 | `0x5804d4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 760 | `0x5804d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5804d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5804d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5804d4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5804d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5804d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x40d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5804dc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point equality comparison |
| 767 | `0x5804e0` | **CBRANCH** | `` | `(ram, 0x580524, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 768 | `0x5804e4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x19, 1)` | Direct copy/assignment of a value |
| 769 | `0x5804e8` | **BRANCH** | `` | `(ram, 0x580554, 1)` | Unconditional jump to target address |
| 770 | `0x5804ec` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x10, 1)` | Direct copy/assignment of a value |
| 771 | `0x5804f0` | **BRANCH** | `` | `(ram, 0x580554, 1)` | Unconditional jump to target address |
| 772 | `0x5804f4` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x11, 1)` | Direct copy/assignment of a value |
| 773 | `0x5804f8` | **BRANCH** | `` | `(ram, 0x580554, 1)` | Unconditional jump to target address |
| 774 | `0x5804fc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| 775 | `0x580500` | **BRANCH** | `` | `(ram, 0x580554, 1)` | Unconditional jump to target address |
| 776 | `0x580504` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x13, 1)` | Direct copy/assignment of a value |
| 777 | `0x580508` | **BRANCH** | `` | `(ram, 0x580554, 1)` | Unconditional jump to target address |
| 778 | `0x58050c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x14, 1)` | Direct copy/assignment of a value |
| 779 | `0x580510` | **BRANCH** | `` | `(ram, 0x580554, 1)` | Unconditional jump to target address |
| 780 | `0x580514` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 781 | `0x580518` | **BRANCH** | `` | `(ram, 0x5802c4, 1)` | Unconditional jump to target address |
| 782 | `0x58051c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x15, 1)` | Direct copy/assignment of a value |
| 783 | `0x580520` | **BRANCH** | `` | `(ram, 0x580554, 1)` | Unconditional jump to target address |
| 784 | `0x580524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x580524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x580524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x580524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x580524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x580524` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x580528` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 791 | `0x580528` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x580528` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x580528` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x580528` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x580528` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x580528` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x580530` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x40800000, 4)` | Floating-point inequality comparison |
| 798 | `0x580534` | **CBRANCH** | `` | `(ram, 0x580564, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 799 | `0x580538` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1a, 1)` | Direct copy/assignment of a value |
| 800 | `0x58053c` | **BRANCH** | `` | `(ram, 0x580554, 1)` | Unconditional jump to target address |
| 801 | `0x580540` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x16, 1)` | Direct copy/assignment of a value |
| 802 | `0x580544` | **BRANCH** | `` | `(ram, 0x580554, 1)` | Unconditional jump to target address |
| 803 | `0x580548` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x17, 1)` | Direct copy/assignment of a value |
| 804 | `0x58054c` | **BRANCH** | `` | `(ram, 0x580554, 1)` | Unconditional jump to target address |
| 805 | `0x580550` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x18, 1)` | Direct copy/assignment of a value |
| 806 | `0x580554` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4098, 1)` | Sign-extend integer to a larger bit-width |
| 807 | `0x580554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x580554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x580554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x580554` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x580554` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x580554` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x580554` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x58055c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4098, 1), (const, 0x1, 1)` | Integer addition |
| 815 | `0x580560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1)` | Store value to memory address |
| 816 | `0x580560` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x580560` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x580560` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x580560` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000044c, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x580564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x580564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x580564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x580564` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x580564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x580564` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x580564` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(unique, 0x22f00, 1), (register, 0x4098, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x580574` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4098, 1)` | Sign-extend integer to a larger bit-width |
| 828 | `0x580578` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 829 | `0x58057c` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4098, 1)` | Sign-extend integer to a larger bit-width |
| 830 | `0x580584` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x7c200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 831 | `0x580584` | **COPY** | `(unique, 0x100004b8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 832 | `0x580588` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100004b8, 4), (unique, 0x100004bc, 4), (unique, 0x100004c0...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x580588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x580588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x580588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x580588` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x580588` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x580588` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x580594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a230, 8), (const, 0x0, 4), (unique, 0x78c00, 4)` | Direct function call |
| 840 | `0x580594` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x580594` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x580594` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x580594` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x580594` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x580594` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x453, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x580598` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 847 | `0x580598` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(const, 0x0, 8), (const, 0x9827d0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x580598` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000033c, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 849 | `0x58059c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 850 | `0x58059c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 851 | `0x58059c` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x58059c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000474, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x5805a0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 854 | `0x5805ac` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4040, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 855 | `0x5805ac` | **CBRANCH** | `` | `(ram, 0x5805e0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 856 | `0x5805ac` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 857 | `0x5805b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 1), (register, 0x4098, 1)` | Signed integer less-than (<) |
| 858 | `0x5805b4` | **CBRANCH** | `` | `(ram, 0x5805e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 859 | `0x5805b8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 860 | `0x5805bc` | **INT_SEXT** | `(unique, 0xb200, 8)` | `(register, 0x4048, 1)` | Sign-extend integer to a larger bit-width |
| 861 | `0x5805bc` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (unique, 0x22f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x5805c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 863 | `0x5805c0` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(const, 0x0, 8), (const, 0xcaba1c, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x5805c0` | **PTRADD** | `(unique, 0x1000048c, 8)` | `(unique, 0x10000344, 8), (const, 0xb, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 865 | `0x5805c0` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x5805c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000494, 8), (unique, 0xb200, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 867 | `0x5805c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4b700, 1), (unique, 0x4a100, 1)` | Integer equality comparison (==) |
| 868 | `0x5805cc` | **CBRANCH** | `` | `(ram, 0x5805ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 869 | `0x5805cc` | **COPY** | `(unique, 0x100004f8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 870 | `0x5805d0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x4048, 1), (const, 0x1, 1)` | Integer addition |
| 871 | `0x5805d4` | **INT_SEXT** | `(unique, 0x9c00, 4)` | `(unique, 0x22f00, 1)` | Sign-extend integer to a larger bit-width |
| 872 | `0x5805d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x9c00, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 873 | `0x5805d8` | **CBRANCH** | `` | `(ram, 0x5805bc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 874 | `0x5805e0` | **INT_SUB** | `(register, 0x4050, 4)` | `(register, 0x4000, 4), (const, 0x711, 4)` | Integer subtraction |
| 875 | `0x5805f8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (register, 0x4050, 4)` | Unsigned integer less-than (<) |
| 876 | `0x5805f8` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 877 | `0x5805fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6f6, 4)` | Integer subtraction |
| 878 | `0x580600` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 879 | `0x580600` | **COPY** | `(unique, 0x100004bc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 880 | `0x580604` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 881 | `0x580608` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6da, 4)` | Integer subtraction |
| 882 | `0x580608` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 883 | `0x58060c` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 884 | `0x58060c` | **COPY** | `(unique, 0x100004c0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 885 | `0x580610` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 886 | `0x580614` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6cd, 4)` | Integer subtraction |
| 887 | `0x580618` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 888 | `0x580618` | **COPY** | `(unique, 0x100004c4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 889 | `0x58061c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 890 | `0x580620` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x6aa, 4)` | Integer subtraction |
| 891 | `0x580624` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 892 | `0x580624` | **COPY** | `(unique, 0x100004c8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 893 | `0x580628` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 894 | `0x58062c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x614, 4)` | Integer subtraction |
| 895 | `0x580630` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 896 | `0x580630` | **COPY** | `(unique, 0x100004cc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 897 | `0x580634` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 898 | `0x580638` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x515, 4)` | Integer subtraction |
| 899 | `0x580638` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x4b700, 1)` | Sign-extend integer to a larger bit-width |
| 900 | `0x58063c` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 901 | `0x58063c` | **COPY** | `(unique, 0x100004d0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 902 | `0x580640` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xd, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 903 | `0x580644` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x480, 4)` | Integer subtraction |
| 904 | `0x580648` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 905 | `0x580648` | **COPY** | `(unique, 0x100004d4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 906 | `0x58064c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 907 | `0x580650` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x45e, 4)` | Integer subtraction |
| 908 | `0x580654` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 909 | `0x580654` | **COPY** | `(unique, 0x100004d8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 910 | `0x580658` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 911 | `0x58065c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3a4, 4)` | Integer subtraction |
| 912 | `0x580660` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 913 | `0x580660` | **COPY** | `(unique, 0x100004dc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 914 | `0x580664` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 915 | `0x580668` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x373, 4)` | Integer subtraction |
| 916 | `0x58066c` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 917 | `0x58066c` | **COPY** | `(unique, 0x100004e0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 918 | `0x580670` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 919 | `0x580674` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x350, 4)` | Integer subtraction |
| 920 | `0x580678` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 921 | `0x580678` | **COPY** | `(unique, 0x100004e4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 922 | `0x58067c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 923 | `0x580680` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x20f, 4)` | Integer subtraction |
| 924 | `0x580684` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 925 | `0x580684` | **COPY** | `(unique, 0x100004e8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 926 | `0x580688` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 927 | `0x58068c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x126, 4)` | Integer subtraction |
| 928 | `0x580690` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 929 | `0x580690` | **COPY** | `(unique, 0x100004ec, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 930 | `0x580694` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 931 | `0x580698` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x201, 4)` | Integer subtraction |
| 932 | `0x58069c` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 933 | `0x58069c` | **COPY** | `(unique, 0x100004f0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 934 | `0x5806a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 935 | `0x5806a4` | **CBRANCH** | `` | `(ram, 0x580588, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 936 | `0x5806a4` | **COPY** | `(unique, 0x100004f4, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 937 | `0x5806a8` | **INT_ADD** | `(unique, 0x10000518, 8)` | `(unique, 0x100001c2, 8), (const, 0x28, 8)` | Integer addition |
| 938 | `0x5806a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 939 | `0x5806a8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000518, 8)` | Type cast without changing bit representation |
| 940 | `0x5806b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 941 | `0x5806b4` | **CBRANCH** | `` | `(ram, 0x5806d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 942 | `0x5806d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 943 | `0x5806d0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x4b700, 1)` | Direct copy/assignment of a value |
| 944 | `0x5806d4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 945 | `0x5806d4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 946 | `0x5806d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5806d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5806d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 7)` | `(stack, 0xffffffffffffff98, 7), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5806d4` | **INDIRECT** | `(stack, 0xffffffffffffff9f, 1)` | `(stack, 0xffffffffffffff9f, 1), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x5806d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 7)` | `(stack, 0xffffffffffffffa0, 7), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5806d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x5bc, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_EQUAL | Floating-point equality comparison |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar13 | (register, 0x4098, 8) | ? | — | 3707 | 4527 | 820 |
| uVar13 | (register, 0x4098, 8) | ? | — | 171 | 3708 | 3537 |
| uVar13 | (register, 0x4098, 8) | ? | — | 178 | 3707 | 3529 |
| uVar13 | (register, 0x4098, 8) | ? | — | 106 | 3708 | 3602 |
| uVar13 | (register, 0x4098, 8) | ? | — | 1548 | 3708 | 2160 |
| fVar14 | (register, 0x5000, 4) | ? | — | 53 | 4211 | 4158 |
| fVar14 | (register, 0x5000, 4) | ? | — | 70 | 4215 | 4145 |
| fVar14 | (register, 0x5000, 4) | ? | — | 87 | 4219 | 4132 |
| fVar14 | (register, 0x5000, 4) | ? | — | 112 | 4226 | 4114 |
| fVar14 | (register, 0x5000, 4) | ? | — | 129 | 4230 | 4101 |
| fVar14 | (register, 0x5000, 4) | ? | — | 146 | 4234 | 4088 |
| fVar14 | (register, 0x5000, 4) | ? | — | 184 | 4241 | 4057 |
| fVar14 | (register, 0x5000, 4) | ? | — | 201 | 4245 | 4044 |
| fVar14 | (register, 0x5000, 4) | ? | — | 242 | 4250 | 4008 |
| fVar14 | (register, 0x5000, 4) | ? | — | 259 | 4254 | 3995 |
| fVar14 | (register, 0x5000, 4) | ? | — | 276 | 4258 | 3982 |
| fVar14 | (register, 0x5000, 4) | ? | — | 293 | 4262 | 3969 |
| fVar14 | (register, 0x5000, 4) | ? | — | 310 | 4266 | 3956 |
| fVar14 | (register, 0x5000, 4) | ? | — | 351 | 4274 | 3923 |
| fVar14 | (register, 0x5000, 4) | ? | — | 368 | 4278 | 3910 |
| fVar14 | (register, 0x5000, 4) | ? | — | 409 | 4285 | 3876 |
| fVar14 | (register, 0x5000, 4) | ? | — | 426 | 4289 | 3863 |
| fVar14 | (register, 0x5000, 4) | ? | — | 443 | 4293 | 3850 |
| fVar14 | (register, 0x5000, 4) | ? | — | 461 | 4297 | 3836 |
| fVar14 | (register, 0x5000, 4) | ? | — | 478 | 4301 | 3823 |
| fVar14 | (register, 0x5000, 4) | ? | — | 519 | 4315 | 3796 |
| fVar14 | (register, 0x5000, 4) | ? | — | 536 | 4319 | 3783 |
| fVar14 | (register, 0x5000, 4) | ? | — | 579 | 4326 | 3747 |
| fVar14 | (register, 0x5000, 4) | ? | — | 596 | 4330 | 3734 |
| fVar14 | (register, 0x5000, 4) | ? | — | 639 | 4337 | 3698 |
| fVar14 | (register, 0x5000, 4) | ? | — | 656 | 4341 | 3685 |
| fVar14 | (register, 0x5000, 4) | ? | — | 673 | 4345 | 3672 |
| fVar14 | (register, 0x5000, 4) | ? | — | 690 | 4349 | 3659 |
| fVar14 | (register, 0x5000, 4) | ? | — | 731 | 4357 | 3626 |
| fVar14 | (register, 0x5000, 4) | ? | — | 748 | 4361 | 3613 |
| fVar14 | (register, 0x5000, 4) | ? | — | 765 | 4365 | 3600 |
| fVar14 | (register, 0x5000, 4) | ? | — | 782 | 4369 | 3587 |
| fVar14 | (register, 0x5000, 4) | ? | — | 799 | 4373 | 3574 |
| fVar14 | (register, 0x5000, 4) | ? | — | 816 | 4377 | 3561 |
| fVar14 | (register, 0x5000, 4) | ? | — | 833 | 4381 | 3548 |
| fVar14 | (register, 0x5000, 4) | ? | — | 850 | 4385 | 3535 |
| fVar14 | (register, 0x5000, 4) | ? | — | 867 | 4389 | 3522 |
| fVar14 | (register, 0x5000, 4) | ? | — | 884 | 4393 | 3509 |
| fVar14 | (register, 0x5000, 4) | ? | — | 901 | 4397 | 3496 |
| fVar14 | (register, 0x5000, 4) | ? | — | 918 | 4401 | 3483 |
| fVar14 | (register, 0x5000, 4) | ? | — | 935 | 4405 | 3470 |
| fVar14 | (register, 0x5000, 4) | ? | — | 952 | 4409 | 3457 |
| fVar14 | (register, 0x5000, 4) | ? | — | 969 | 4413 | 3444 |
| fVar14 | (register, 0x5000, 4) | ? | — | 986 | 4417 | 3431 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1003 | 4421 | 3418 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1020 | 4425 | 3405 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1037 | 4429 | 3392 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1479 | 4433 | 2954 |
| lVar11 | (register, 0x4048, 8) | ? | — | 328 | 6111 | 5783 |
| lVar11 | (register, 0x4048, 8) | ? | — | 386 | 6115 | 5729 |
| lVar11 | (register, 0x4048, 8) | ? | — | 496 | 6119 | 5623 |
| lVar11 | (register, 0x4048, 8) | ? | — | 556 | 6123 | 5567 |
| lVar11 | (register, 0x4048, 8) | ? | — | 616 | 6127 | 5511 |
| lVar11 | (register, 0x4048, 8) | ? | — | 708 | 6131 | 5423 |
| lVar11 | (register, 0x4048, 8) | ? | — | 1059 | 6135 | 5076 |
| cVar12 | (unique, 0x22f00, 1) | ? | — | 1070 | 6043 | 4973 |
| cVar12 | (unique, 0x22f00, 1) | ? | — | 719 | 6071 | 5352 |
| cVar12 | (unique, 0x22f00, 1) | ? | — | 627 | 6076 | 5449 |
| cVar12 | (unique, 0x22f00, 1) | ? | — | 567 | 6081 | 5514 |
| cVar12 | (unique, 0x22f00, 1) | ? | — | 507 | 6086 | 5579 |
| cVar12 | (unique, 0x22f00, 1) | ? | — | 397 | 6091 | 5694 |
| cVar12 | (unique, 0x22f00, 1) | ? | — | 339 | 6096 | 5757 |
| cVar12 | (register, 0x4098, 1) | ? | — | 1087 | 6043 | 4956 |
| cVar12 | (register, 0x4098, 1) | ? | — | 1059 | 6071 | 5012 |
| cVar12 | (register, 0x4098, 1) | ? | — | 708 | 6076 | 5368 |
| cVar12 | (register, 0x4098, 1) | ? | — | 616 | 6081 | 5465 |
| cVar12 | (register, 0x4098, 1) | ? | — | 556 | 6086 | 5530 |
| cVar12 | (register, 0x4098, 1) | ? | — | 496 | 6091 | 5595 |
| cVar12 | (register, 0x4098, 1) | ? | — | 386 | 6096 | 5710 |
| cVar12 | (register, 0x4098, 1) | ? | — | 328 | 6096 | 5768 |
| puVar9 | (register, 0x4040, 8) | ? | — | 181 | 6242 | 6061 |
| cVar10 | (unique, 0x22f00, 1) | ? | — | 1187 | 6047 | 4860 |
| cVar10 | (register, 0x4048, 1) | ? | — | 1154 | 6047 | 4893 |
| cVar10 | (register, 0x4048, 1) | ? | — | 6046 | 6048 | 2 |
| cVar7 | (unique, 0x4b700, 1) | ? | — | 1118 | 4510 | 3392 |
| cVar7 | (register, 0x4040, 1) | ? | — | 348 | 5962 | 5614 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5959 | 5962 | 3 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5960 | 5962 | 2 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5961 | 5962 | 1 |
| cVar7 | (register, 0x4040, 1) | ? | — | 406 | 5968 | 5562 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5966 | 5968 | 2 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5967 | 5968 | 1 |
| cVar7 | (register, 0x4040, 1) | ? | — | 516 | 4306 | 3790 |
| cVar7 | (register, 0x4040, 1) | ? | — | 4306 | 4309 | 3 |
| cVar7 | (register, 0x4040, 1) | ? | — | 4306 | 4308 | 2 |
| cVar7 | (register, 0x4040, 1) | ? | — | 4306 | 4307 | 1 |
| cVar7 | (register, 0x4040, 1) | ? | — | 576 | 5982 | 5406 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5980 | 5982 | 2 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5981 | 5982 | 1 |
| cVar7 | (register, 0x4040, 1) | ? | — | 636 | 5988 | 5352 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5986 | 5988 | 2 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5987 | 5988 | 1 |
| cVar7 | (register, 0x4040, 1) | ? | — | 728 | 5998 | 5270 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5995 | 5998 | 3 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5996 | 5998 | 2 |
| cVar7 | (register, 0x4040, 1) | ? | — | 5997 | 5998 | 1 |
| cVar7 | (register, 0x4040, 1) | ? | — | 1079 | 6040 | 4961 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6029 | 6040 | 11 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6030 | 6040 | 10 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6031 | 6040 | 9 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6032 | 6040 | 8 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6033 | 6040 | 7 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6034 | 6040 | 6 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6035 | 6040 | 5 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6036 | 6040 | 4 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6037 | 6040 | 3 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6038 | 6040 | 2 |
| cVar7 | (register, 0x4040, 1) | ? | — | 6039 | 6040 | 1 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 236 | 4529 | 4293 |
| iVar8 | (unique, 0x100004b8, 4) | ? | — | 4453 | 6222 | 1769 |
| iVar8 | (unique, 0x100004bc, 4) | ? | — | 4453 | 6223 | 1770 |
| iVar8 | (unique, 0x100004c0, 4) | ? | — | 4453 | 6224 | 1771 |
| iVar8 | (unique, 0x100004c4, 4) | ? | — | 4453 | 6225 | 1772 |
| iVar8 | (unique, 0x100004c8, 4) | ? | — | 4453 | 6226 | 1773 |
| iVar8 | (unique, 0x100004cc, 4) | ? | — | 4453 | 6227 | 1774 |
| iVar8 | (unique, 0x100004d0, 4) | ? | — | 4453 | 6228 | 1775 |
| iVar8 | (unique, 0x100004d4, 4) | ? | — | 4453 | 6229 | 1776 |
| iVar8 | (unique, 0x100004d8, 4) | ? | — | 4453 | 6230 | 1777 |
| iVar8 | (unique, 0x100004dc, 4) | ? | — | 4453 | 6231 | 1778 |
| iVar8 | (unique, 0x100004e0, 4) | ? | — | 4453 | 6232 | 1779 |
| iVar8 | (unique, 0x100004e4, 4) | ? | — | 4453 | 6233 | 1780 |
| iVar8 | (unique, 0x100004e8, 4) | ? | — | 4453 | 6234 | 1781 |
| iVar8 | (unique, 0x100004ec, 4) | ? | — | 4453 | 6235 | 1782 |
| iVar8 | (unique, 0x100004f0, 4) | ? | — | 4453 | 6236 | 1783 |
| iVar8 | (unique, 0x100004f4, 4) | ? | — | 4453 | 6237 | 1784 |
| iVar8 | (unique, 0x100004f8, 4) | ? | — | 4453 | 6238 | 1785 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1123 | 4453 | 3330 |
| iVar8 | (register, 0x4098, 4) | ? | — | 4529 | 6094 | 1565 |
| iVar8 | (register, 0x4098, 4) | ? | — | 228 | 4529 | 4301 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1289 | 3057 | 1768 |
| uVar6 | (register, 0x4040, 1) | ? | — | 5938 | 6221 | 283 |
| uVar6 | (register, 0x4040, 1) | ? | — | 5936 | 5938 | 2 |
| uVar6 | (register, 0x4040, 1) | ? | — | 5937 | 5938 | 1 |
| uVar6 | (register, 0x4048, 1) | ? | — | 181 | 5946 | 5765 |
| uVar6 | (register, 0x4048, 1) | ? | — | 5944 | 5946 | 2 |
| uVar6 | (register, 0x4048, 1) | ? | — | 5945 | 5946 | 1 |
| IVar3 | (register, 0x4000, 4) | ? | — | 1107 | 1114 | 7 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1233 | 3053 | 1820 |
| iVar1 | (unique, 0x22f00, 4) | ? | — | 1123 | 6238 | 5115 |
| lVar2 | (unique, 0x100001c2, 8) | ? | — | 35 | 1654 | 1619 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4532 | 6212 | 1680 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4532 | 4624 | 92 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4533 | 4624 | 91 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4534 | 4624 | 90 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4534 | 4623 | 89 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4530 | 4622 | 92 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4531 | 4623 | 92 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4535 | 4623 | 88 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4535 | 4620 | 85 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4536 | 4621 | 85 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4537 | 4621 | 84 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4620 | 4621 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4538 | 4621 | 83 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4538 | 4618 | 80 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4539 | 4618 | 79 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4582 | 4618 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4540 | 4618 | 78 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4540 | 4619 | 79 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4541 | 4619 | 78 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4542 | 4619 | 77 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4542 | 4617 | 75 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4543 | 4617 | 74 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4544 | 4617 | 73 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4544 | 4616 | 72 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4583 | 4615 | 32 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4583 | 4616 | 33 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4545 | 4616 | 71 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4545 | 4614 | 69 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4546 | 4614 | 68 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4584 | 4614 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4584 | 4613 | 29 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4547 | 4613 | 66 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4547 | 4608 | 61 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4548 | 4609 | 61 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4549 | 4609 | 60 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4550 | 4609 | 59 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4551 | 4609 | 58 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4551 | 4612 | 61 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4585 | 4608 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4585 | 4612 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4552 | 4612 | 60 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4552 | 4611 | 59 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4553 | 4611 | 58 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4586 | 4611 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4586 | 4610 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4554 | 4610 | 56 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4554 | 4607 | 53 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4555 | 4607 | 52 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4587 | 4607 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4587 | 4606 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4556 | 4606 | 50 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4556 | 4603 | 47 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4557 | 4605 | 48 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4558 | 4605 | 47 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4559 | 4605 | 46 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4559 | 4604 | 45 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4588 | 4603 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4588 | 4604 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4560 | 4604 | 44 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4560 | 4591 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4561 | 4601 | 40 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4562 | 4601 | 39 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4563 | 4601 | 38 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4563 | 4600 | 37 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4564 | 4600 | 36 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4565 | 4600 | 35 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4565 | 4599 | 34 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4566 | 4599 | 33 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4567 | 4599 | 32 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4567 | 4598 | 31 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4568 | 4598 | 30 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4569 | 4598 | 29 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4569 | 4597 | 28 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4570 | 4597 | 27 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4571 | 4597 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4571 | 4596 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4572 | 4596 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4573 | 4596 | 23 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4573 | 4595 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4574 | 4595 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4575 | 4595 | 20 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4575 | 4594 | 19 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4576 | 4594 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4577 | 4594 | 17 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4577 | 4593 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4578 | 4593 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4579 | 4593 | 14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4579 | 4592 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4589 | 4591 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4589 | 4592 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4592 | 4602 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4580 | 4602 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4580 | 4602 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4581 | 4581 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_58 | (register, 0x4040, 8) | ? | — | 36 | 5001 | 4965 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5001 | 5093 | 92 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5002 | 5093 | 91 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5003 | 5093 | 90 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5003 | 5092 | 89 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5091 | 5092 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5004 | 5092 | 88 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5004 | 5089 | 85 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5005 | 5090 | 85 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5006 | 5090 | 84 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5089 | 5090 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5007 | 5090 | 83 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5007 | 5087 | 80 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5008 | 5087 | 79 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5009 | 5087 | 78 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5009 | 5088 | 79 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5010 | 5088 | 78 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5011 | 5088 | 77 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5011 | 5086 | 75 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5012 | 5086 | 74 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5013 | 5086 | 73 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5013 | 5085 | 72 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5084 | 5085 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5014 | 5085 | 71 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5014 | 5083 | 69 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5015 | 5083 | 68 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5082 | 5083 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5016 | 5082 | 66 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5016 | 5077 | 61 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5017 | 5078 | 61 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5018 | 5078 | 60 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5019 | 5078 | 59 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5020 | 5078 | 58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5020 | 5081 | 61 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5077 | 5081 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5021 | 5081 | 60 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5021 | 5080 | 59 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5022 | 5080 | 58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5079 | 5080 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5023 | 5079 | 56 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5023 | 5076 | 53 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5024 | 5076 | 52 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5075 | 5076 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5025 | 5075 | 50 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5025 | 5072 | 47 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5026 | 5074 | 48 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5027 | 5074 | 47 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5028 | 5074 | 46 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5028 | 5073 | 45 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5072 | 5073 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5029 | 5073 | 44 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5029 | 5060 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5030 | 5070 | 40 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5031 | 5070 | 39 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5032 | 5070 | 38 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5032 | 5069 | 37 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5033 | 5069 | 36 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5034 | 5069 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5034 | 5068 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5035 | 5068 | 33 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5036 | 5068 | 32 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5036 | 5067 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5037 | 5067 | 30 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5038 | 5067 | 29 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5038 | 5066 | 28 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5039 | 5066 | 27 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5040 | 5066 | 26 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5040 | 5065 | 25 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5041 | 5065 | 24 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5042 | 5065 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5042 | 5064 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5043 | 5064 | 21 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5044 | 5064 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5044 | 5063 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5045 | 5063 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5046 | 5063 | 17 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5046 | 5062 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5047 | 5062 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5048 | 5062 | 14 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5048 | 5061 | 13 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5060 | 5061 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5061 | 5071 | 10 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5049 | 5071 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 1425 | 5071 | 3646 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 5050 | 5050 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar13 | (register, 0x4098, 8) | 0x580188 | SUBPIECE@0x580188 |
| uVar13 | (register, 0x4098, 8) | 0x580138 | INT_OR@0x58017c, SUBPIECE@0x580180, MULTIEQUAL@0x580188, MULTIEQUAL@0x580188 |
| cVar12 | (register, 0x4098, 1) | 0x580564 | INT_SEXT@0x580574, INT_SEXT@0x58057c, INT_SLESS@0x5805b4 |
| cVar12 | (register, 0x4098, 1) | 0x5803b0 | INT_SEXT@0x580554, INT_ADD@0x58055c, MULTIEQUAL@0x580564 |
| cVar12 | (register, 0x4098, 1) | 0x58034c | INT_SEXT@0x5803a0, INT_ADD@0x5803a8, MULTIEQUAL@0x5803b0 |
| cVar12 | (register, 0x4098, 1) | 0x580310 | INT_SEXT@0x58033c, INT_ADD@0x580344, MULTIEQUAL@0x58034c |
| cVar12 | (register, 0x4098, 1) | 0x5802d4 | INT_SEXT@0x580300, INT_ADD@0x580308, MULTIEQUAL@0x580310 |
| cVar12 | (register, 0x4098, 1) | 0x580268 | INT_SEXT@0x5802c4, INT_ADD@0x5802cc, MULTIEQUAL@0x5802d4 |
| cVar12 | (register, 0x4098, 1) | 0x58022c | INT_SEXT@0x580258, INT_ADD@0x580260, MULTIEQUAL@0x580268 |
| cVar10 | (register, 0x4048, 1) | 0x5805bc | INT_SEXT@0x5805bc, INT_ADD@0x5805d0 |
| cVar7 | (register, 0x4040, 1) | 0x58021c | STORE@0x580228 |
| cVar7 | (register, 0x4040, 1) | 0x580258 | STORE@0x580264 |
| cVar7 | (register, 0x4040, 1) | 0x5802c4 | STORE@0x5802d0 |
| cVar7 | (register, 0x4040, 1) | 0x580300 | STORE@0x58030c |
| cVar7 | (register, 0x4040, 1) | 0x58033c | STORE@0x580348 |
| cVar7 | (register, 0x4040, 1) | 0x5803a0 | STORE@0x5803ac |
| cVar7 | (register, 0x4040, 1) | 0x580554 | STORE@0x580560 |
| iVar8 | (register, 0x4040, 4) | 0x580588 | INT_ADD@0x5805a0, INT_SLESS@0x5805ac |
| iVar8 | (register, 0x4098, 4) | 0x5801b8 | SUBPIECE@0x5801b8 |
| uVar6 | (register, 0x4040, 1) | 0x580130 | COPY@0x580134 |
| uVar6 | (register, 0x4048, 1) | 0x58017c | STORE@0x580184 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x58010c | INDIRECT@0x580110 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580130 | SUBPIECE@0x580134 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580138 | INDIRECT@0x58013c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x58017c | MULTIEQUAL@0x580188 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580188 | INDIRECT@0x58018c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5801b8 | INDIRECT@0x5801bc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5801d8 | INDIRECT@0x5801dc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5801f8 | INDIRECT@0x5801fc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x58021c | INDIRECT@0x580228 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x58022c | INDIRECT@0x580230 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580258 | INDIRECT@0x580264 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580268 | INDIRECT@0x58026c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5802a8 | INDIRECT@0x5802ac |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5802c4 | INDIRECT@0x5802d0 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5802d4 | INDIRECT@0x5802d8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580300 | INDIRECT@0x58030c |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580310 | INDIRECT@0x580314 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x58033c | INDIRECT@0x580348 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x58034c | INDIRECT@0x580350 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x58037c | INDIRECT@0x580380 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5803a0 | INDIRECT@0x5803ac |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5803b0 | INDIRECT@0x5803b4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5803e0 | INDIRECT@0x5803e4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580400 | INDIRECT@0x580404 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580420 | INDIRECT@0x580424 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580440 | INDIRECT@0x580444 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580460 | INDIRECT@0x580464 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580480 | INDIRECT@0x580484 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5804a0 | INDIRECT@0x5804a4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x5804c0 | INDIRECT@0x5804c4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580524 | INDIRECT@0x580528 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580554 | INDIRECT@0x580560 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580564 | MULTIEQUAL@0x580588 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x580588 | INDIRECT@0x580594 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x58010c | INDIRECT@0x580110 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580130 | MULTIEQUAL@0x580138 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580138 | INDIRECT@0x58013c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x58017c | MULTIEQUAL@0x580188 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580188 | INDIRECT@0x58018c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5801b8 | INDIRECT@0x5801bc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5801d8 | INDIRECT@0x5801dc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5801f8 | INDIRECT@0x5801fc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x58021c | MULTIEQUAL@0x58022c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x58022c | INDIRECT@0x580230 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580258 | MULTIEQUAL@0x580268 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580268 | INDIRECT@0x58026c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5802a8 | INDIRECT@0x5802ac |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5802c4 | MULTIEQUAL@0x5802d4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5802d4 | INDIRECT@0x5802d8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580300 | MULTIEQUAL@0x580310 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580310 | INDIRECT@0x580314 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x58033c | MULTIEQUAL@0x58034c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x58034c | INDIRECT@0x580350 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x58037c | INDIRECT@0x580380 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5803a0 | MULTIEQUAL@0x5803b0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5803b0 | INDIRECT@0x5803b4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5803e0 | INDIRECT@0x5803e4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580400 | INDIRECT@0x580404 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580420 | INDIRECT@0x580424 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580440 | INDIRECT@0x580444 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580460 | INDIRECT@0x580464 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580480 | INDIRECT@0x580484 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5804a0 | INDIRECT@0x5804a4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x5804c0 | INDIRECT@0x5804c4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580524 | INDIRECT@0x580528 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580554 | MULTIEQUAL@0x580564 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580564 | MULTIEQUAL@0x580588 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x580588 | INDIRECT@0x580594 |

### SSA Def-Use Graph

Nodes: 325 | Edges: 831

## Decompiler AST

Nodes: 2018 | Edges: 2017

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5800b4 | — |
| block_1 | BlockNode | B1 | 0x5800fc | — |
| block_2 | BlockNode | B2 | 0x58010c | — |
| block_3 | BlockNode | B3 | 0x58011c | — |
| block_4 | BlockNode | B4 | 0x580124 | — |
| block_5 | BlockNode | B5 | 0x58012c | — |
| block_6 | BlockNode | B6 | 0x580130 | — |
| block_7 | BlockNode | B7 | 0x580138 | — |
| block_8 | BlockNode | B8 | 0x580174 | — |
| block_9 | BlockNode | B9 | 0x580148 | — |
| block_10 | BlockNode | B10 | 0x580158 | — |
| block_11 | BlockNode | B11 | 0x580168 | — |
| block_12 | BlockNode | B12 | 0x58017c | — |
| block_13 | BlockNode | B13 | 0x580188 | — |
| block_14 | BlockNode | B14 | 0x580198 | — |
| block_15 | BlockNode | B15 | 0x5801a8 | — |
| block_16 | BlockNode | B16 | 0x5801b8 | — |
| block_17 | BlockNode | B17 | 0x5801c8 | — |
| block_18 | BlockNode | B18 | 0x5801d8 | — |
| block_19 | BlockNode | B19 | 0x5801e8 | — |
| block_20 | BlockNode | B20 | 0x580218 | — |
| block_21 | BlockNode | B21 | 0x5801f8 | — |
| block_22 | BlockNode | B22 | 0x580208 | — |
| block_23 | BlockNode | B23 | 0x580210 | — |
| block_24 | BlockNode | B24 | 0x58021c | — |
| block_25 | BlockNode | B25 | 0x58022c | — |
| block_26 | BlockNode | B26 | 0x580254 | — |
| block_27 | BlockNode | B27 | 0x58023c | — |
| block_28 | BlockNode | B28 | 0x58024c | — |
| block_29 | BlockNode | B29 | 0x580258 | — |
| block_30 | BlockNode | B30 | 0x580268 | — |
| block_31 | BlockNode | B31 | 0x5802c0 | — |
| block_32 | BlockNode | B32 | 0x580278 | — |
| block_33 | BlockNode | B33 | 0x580288 | — |
| block_34 | BlockNode | B34 | 0x580298 | — |
| block_35 | BlockNode | B35 | 0x580514 | — |
| block_36 | BlockNode | B36 | 0x5802a8 | — |
| block_37 | BlockNode | B37 | 0x5802b8 | — |
| block_38 | BlockNode | B38 | 0x5802c4 | — |
| block_39 | BlockNode | B39 | 0x5802d4 | — |
| block_40 | BlockNode | B40 | 0x5802fc | — |
| block_41 | BlockNode | B41 | 0x5802e4 | — |
| block_42 | BlockNode | B42 | 0x5802f4 | — |
| block_43 | BlockNode | B43 | 0x580300 | — |
| block_44 | BlockNode | B44 | 0x580310 | — |
| block_45 | BlockNode | B45 | 0x580338 | — |
| block_46 | BlockNode | B46 | 0x580320 | — |
| block_47 | BlockNode | B47 | 0x580330 | — |
| block_48 | BlockNode | B48 | 0x58033c | — |
| block_49 | BlockNode | B49 | 0x58034c | — |
| block_50 | BlockNode | B50 | 0x580394 | — |
| block_51 | BlockNode | B51 | 0x58035c | — |
| block_52 | BlockNode | B52 | 0x58036c | — |
| block_53 | BlockNode | B53 | 0x58039c | — |
| block_54 | BlockNode | B54 | 0x58037c | — |
| block_55 | BlockNode | B55 | 0x58038c | — |
| block_56 | BlockNode | B56 | 0x5803a0 | — |
| block_57 | BlockNode | B57 | 0x5803b0 | — |
| block_58 | BlockNode | B58 | 0x5804ec | — |
| block_59 | BlockNode | B59 | 0x5803c0 | — |
| block_60 | BlockNode | B60 | 0x5803d0 | — |
| block_61 | BlockNode | B61 | 0x5804f4 | — |
| block_62 | BlockNode | B62 | 0x5803e0 | — |
| block_63 | BlockNode | B63 | 0x5803f0 | — |
| block_64 | BlockNode | B64 | 0x5804fc | — |
| block_65 | BlockNode | B65 | 0x580400 | — |
| block_66 | BlockNode | B66 | 0x580410 | — |
| block_67 | BlockNode | B67 | 0x580504 | — |
| block_68 | BlockNode | B68 | 0x580420 | — |
| block_69 | BlockNode | B69 | 0x580430 | — |
| block_70 | BlockNode | B70 | 0x58050c | — |
| block_71 | BlockNode | B71 | 0x580440 | — |
| block_72 | BlockNode | B72 | 0x580450 | — |
| block_73 | BlockNode | B73 | 0x58051c | — |
| block_74 | BlockNode | B74 | 0x580460 | — |
| block_75 | BlockNode | B75 | 0x580470 | — |
| block_76 | BlockNode | B76 | 0x580540 | — |
| block_77 | BlockNode | B77 | 0x580480 | — |
| block_78 | BlockNode | B78 | 0x580490 | — |
| block_79 | BlockNode | B79 | 0x580548 | — |
| block_80 | BlockNode | B80 | 0x5804a0 | — |
| block_81 | BlockNode | B81 | 0x5804b0 | — |
| block_82 | BlockNode | B82 | 0x580550 | — |
| block_83 | BlockNode | B83 | 0x5804c0 | — |
| block_84 | BlockNode | B84 | 0x5804d0 | — |
| block_85 | BlockNode | B85 | 0x5804e4 | — |
| block_86 | BlockNode | B86 | 0x580524 | — |
| block_87 | BlockNode | B87 | 0x580538 | — |
| block_88 | BlockNode | B88 | 0x580554 | — |
| block_89 | BlockNode | B89 | 0x580564 | — |
| block_90 | BlockNode | B90 | 0x580588 | — |
| block_91 | BlockNode | B91 | 0x5805b0 | — |
| block_92 | BlockNode | B92 | 0x5805b8 | — |
| block_93 | BlockNode | B93 | 0x5805bc | — |
| block_94 | BlockNode | B94 | 0x5805d0 | — |
| block_95 | BlockNode | B95 | 0x5805e0 | — |
| block_96 | BlockNode | B96 | 0x580604 | — |
| block_97 | BlockNode | B97 | 0x580610 | — |
| block_98 | BlockNode | B98 | 0x58061c | — |
| block_99 | BlockNode | B99 | 0x580628 | — |
| block_100 | BlockNode | B100 | 0x580634 | — |
| block_101 | BlockNode | B101 | 0x580640 | — |
| block_102 | BlockNode | B102 | 0x58064c | — |
| block_103 | BlockNode | B103 | 0x580658 | — |
| block_104 | BlockNode | B104 | 0x580664 | — |
| block_105 | BlockNode | B105 | 0x580670 | — |
| block_106 | BlockNode | B106 | 0x58067c | — |
| block_107 | BlockNode | B107 | 0x580688 | — |
| block_108 | BlockNode | B108 | 0x580694 | — |
| block_109 | BlockNode | B109 | 0x5806a0 | — |
| block_110 | BlockNode | B110 | 0x5806a8 | — |
| block_111 | BlockNode | B111 | 0x5806b8 | — |
| block_112 | BlockNode | B112 | 0x5806d4 | — |
| stmt_0 | StmtNode | call | 0x5800d0 | 0 |
| expr_1 | ExprNode | (unique, 0x100001c2, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5800d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000500, 8) (unique, 0x100001c2, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5800d4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5800d4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000500, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5800e4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffa5, 2) (stack, 0xffffffffffffffa6, 1), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x5800e4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffa4, 3) (stack, 0xffffffffffffffa5, 2), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x5800e4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffa3, 4) (stack, 0xffffffffffffffa4, 3), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x5800e4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffa2, 5) (stack, 0xffffffffffffffa3, 4), (stack, 0xffff... | — | — |
| stmt_16 | StmtNode | assignment | 0x5800e4 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa1, 6) (stack, 0xffffffffffffffa2, 5), (stack, 0xffff... | — | — |
| stmt_18 | StmtNode | assignment | 0x5800e4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa1, 6), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x5800e4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa0, 1) (const, 0xff, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5800e4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa1, 1) (const, 0xff, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5800e4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffa2, 1) (const, 0xff, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5800e4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffa3, 1) (const, 0xff, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5800e4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffa4, 1) (const, 0xff, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5800e4 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa5, 1) (const, 0xff, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5800e4 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa6, 1) (const, 0xff, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5800e8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff9f, 1) (const, 0xff, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5800e8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff96, 2) (stack, 0xffffffffffffff97, 1), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x5800e8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff95, 3) (stack, 0xffffffffffffff96, 2), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x5800e8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff95, 3), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x5800e8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff93, 5) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x5800e8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff92, 6) (stack, 0xffffffffffffff93, 5), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x5800e8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff91, 7) (stack, 0xffffffffffffff92, 6), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x5800e8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff91, 7), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x5800e8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff90, 1) (const, 0xff, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5800e8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff91, 1) (const, 0xff, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5800e8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff92, 1) (const, 0xff, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5800e8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff93, 1) (const, 0xff, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5800e8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff94, 1) (const, 0xff, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5800e8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff95, 1) (const, 0xff, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5800e8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff96, 1) (const, 0xff, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5800e8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff97, 1) (const, 0xff, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5800e8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff9d, 2) (stack, 0xffffffffffffff9e, 1), (stack, 0xffff... | — | — |
| stmt_68 | StmtNode | assignment | 0x5800e8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff9c, 3) (stack, 0xffffffffffffff9d, 2), (stack, 0xffff... | — | — |
| stmt_70 | StmtNode | assignment | 0x5800e8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff9b, 4) (stack, 0xffffffffffffff9c, 3), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | assignment | 0x5800e8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff9a, 5) (stack, 0xffffffffffffff9b, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x5800e8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff99, 6) (stack, 0xffffffffffffff9a, 5), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x5800e8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff99, 6), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x5800e8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff98, 1) (const, 0xff, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5800e8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff99, 1) (const, 0xff, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5800e8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff9a, 1) (const, 0xff, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5800e8 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff9b, 1) (const, 0xff, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5800e8 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff9c, 1) (const, 0xff, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x5800e8 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff9d, 1) (const, 0xff, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x5800e8 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff9e, 1) (const, 0xff, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5800ec | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff8e, 2) (stack, 0xffffffffffffff8f, 1), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x5800ec | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff8d, 3) (stack, 0xffffffffffffff8e, 2), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x5800ec | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8d, 3), (stack, 0xffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x5800ec | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff8b, 5) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_100 | StmtNode | assignment | 0x5800ec | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff8a, 6) (stack, 0xffffffffffffff8b, 5), (stack, 0xffff... | — | — |
| stmt_102 | StmtNode | assignment | 0x5800ec | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff89, 7) (stack, 0xffffffffffffff8a, 6), (stack, 0xffff... | — | — |
| stmt_104 | StmtNode | assignment | 0x5800ec | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff89, 7), (stack, 0xffff... | — | — |
| stmt_106 | StmtNode | assignment | 0x5800ec | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff88, 1) (const, 0xff, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5800ec | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff89, 1) (const, 0xff, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x5800ec | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff8a, 1) (const, 0xff, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x5800ec | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff8b, 1) (const, 0xff, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5800ec | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff8c, 1) (const, 0xff, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5800ec | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff8d, 1) (const, 0xff, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5800ec | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff8e, 1) (const, 0xff, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x5800ec | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff8f, 1) (const, 0xff, 1) | — | — |
| stmt_122 | StmtNode | call | 0x5800f0 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x136, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x5800f0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x35, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5800f0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x35, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5800f0 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (const, 0x35, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5800f0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0x35, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5800f0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (const, 0x35, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5800f0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (const, 0x35, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5800f4 | 68 |
| expr_137 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5800f8 | 69 |
| expr_139 | ExprNode | None (ram, 0x58010c, 1), (register, 0x101, 1) | — | — |
| stmt_140 | StmtNode | call | 0x580100 | 70 |
| expr_141 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x137, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x580100 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x46, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x580100 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x46, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x580100 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (const, 0x46, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x580100 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0x46, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x580100 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (const, 0x46, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x580100 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x46, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x580104 | 77 |
| expr_155 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x580108 | 78 |
| expr_157 | ExprNode | None (ram, 0x58012c, 1), (register, 0x101, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x58010c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x58010c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x58010c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x58010c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x58010c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x58010c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | call | 0x580110 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x138, 2) | — | — |
| stmt_172 | StmtNode | assignment | 0x580110 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x57, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x580110 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x57, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x580110 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (const, 0x57, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x580110 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0x57, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x580110 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (const, 0x57, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x580110 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x57, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x580114 | 92 |
| expr_185 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x580118 | 93 |
| expr_187 | ExprNode | None (ram, 0x580124, 1), (register, 0x101, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x58011c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 1) (const, 0xf, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x580120 | 95 |
| expr_191 | ExprNode | None (ram, 0x580130, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x580124 | 96 |
| expr_193 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x580128 | 97 |
| expr_195 | ExprNode | None (ram, 0x580138, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x58012c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 1) (const, 0xe, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x580130 | 99 |
| expr_199 | ExprNode | (register, 0x4098, 8) (const, 0x1, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x580130 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x580130 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x580130 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x580130 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x580130 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x580130 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x580130 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (register, 0x4040, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x580134 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff89, 7) (stack, 0xffffffffffffff88, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x580134 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff89, 7), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x580134 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff88, 1) (register, 0x4040, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x580138 | 110 |
| expr_221 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x580138 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x580138 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x580138 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x580138 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x580138 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x580138 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | call | 0x58013c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x139, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x58013c | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x70, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x58013c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x70, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x58013c | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (const, 0x70, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x58013c | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0x70, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x58013c | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (const, 0x70, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x58013c | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x70, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x580140 | 124 |
| expr_249 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x580144 | 125 |
| expr_251 | ExprNode | None (ram, 0x580174, 1), (register, 0x101, 1) | — | — |
| stmt_252 | StmtNode | call | 0x58014c | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x139, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x58014c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x81, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x58014c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x81, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x58014c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (const, 0x81, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x58014c | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0x81, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x58014c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (const, 0x81, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x58014c | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x81, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x580150 | 133 |
| expr_267 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x580154 | 134 |
| expr_269 | ExprNode | None (ram, 0x580188, 1), (register, 0x101, 1) | — | — |
| stmt_270 | StmtNode | call | 0x58015c | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x138, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x58015c | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0x92, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x58015c | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x58015c | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (const, 0x92, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x58015c | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0x92, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x58015c | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (const, 0x92, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x58015c | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x580160 | 142 |
| expr_285 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x580164 | 143 |
| expr_287 | ExprNode | None (ram, 0x580188, 1), (register, 0x101, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x580168 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x58016c | 145 |
| expr_291 | ExprNode | (register, 0x4048, 1) (const, 0xd, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x580170 | 146 |
| expr_293 | ExprNode | None (ram, 0x58017c, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x580178 | 147 |
| expr_295 | ExprNode | (register, 0x4048, 1) (const, 0xc, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x58017c | 148 |
| expr_297 | ExprNode | (unique, 0x10000510, 8) (unique, 0x10000508, 8), (register, 0x4098, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x58017c | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_300 | StmtNode | assignment | 0x58017c | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_302 | StmtNode | assignment | 0x58017c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x58017c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x58017c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x58017c | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x58017c | 155 |
| expr_311 | ExprNode | (register, 0x4048, 1) (register, 0x4048, 1), (register, 0x4048, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x58017c | 156 |
| expr_313 | ExprNode | (unique, 0x10000508, 8) (register, 0x4040, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x58017c | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (unique, 0x10000510, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x580180 | 158 |
| expr_317 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x580180 | 159 |
| expr_319 | ExprNode | (register, 0x4098, 8) (unique, 0x22f00, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x580180 | 160 |
| expr_321 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | store | 0x580184 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x580188 | 162 |
| expr_325 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_326 | StmtNode | assignment | 0x580188 | 163 |
| expr_327 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x580188 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x580188 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x580188 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x580188 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x580188 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x580188 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | call | 0x58018c | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x13b, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x58018c | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xb8, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x58018c | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x58018c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (const, 0xb8, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x58018c | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0xb8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x58018c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (const, 0xb8, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x58018c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xb8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x580190 | 177 |
| expr_355 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x580194 | 178 |
| expr_357 | ExprNode | None (ram, 0x5801b8, 1), (register, 0x101, 1) | — | — |
| stmt_358 | StmtNode | call | 0x58019c | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0x13c, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x58019c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xc9, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x58019c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc9, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x58019c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff98, 7) (stack, 0xffffffffffffff98, 7), (const, 0xc9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x58019c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff9f, 1) (stack, 0xffffffffffffff9f, 1), (const, 0xc9, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x58019c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa0, 7) (stack, 0xffffffffffffffa0, 7), (const, 0xc9, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x58019c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5801a0 | 186 |
| expr_373 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x5801a4 | 187 |
| expr_375 | ExprNode | None (ram, 0x5801b8, 1), (register, 0x101, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5801b0 | 188 |
| expr_377 | ExprNode | (unique, 0xb700, 8) (register, 0x4098, 4) | — | — |
| stmt_378 | StmtNode | store | 0x5801b0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x5801b0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff88, 8) (stack, 0xffffffffffffff88, 8), (const, 0xe8, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5801b0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000036c, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5801b0 | 192 |
| expr_385 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000036c, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5800d0 | (unique, 0x100001c2, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100001c2, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5800d4 | (unique, 0x10000500, 8) = (unique, 0x100001c2, 8) + (const, 0x28, 8) | (unique, 0x10000500, 8) | (unique, 0x100001c2, 8), (const, 0x28, 8) | exact |
| 2 | 0x5800d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5800d4 | (unique, 0xc200, 8) = cast((unique, 0x10000500, 8)) | (unique, 0xc200, 8) | (unique, 0x10000500, 8) | inferred |
| 4 | 0x5800e4 | (stack, 0xffffffffffffffa5, 2) = piece((stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa5, 1)) | (stack, 0xffffffffffffffa5, 2) | (stack, 0xffffffffffffffa6, 1), (stack, 0xffffffffffffffa5, 1) | inferred |
| 5 | 0x5800e4 | (stack, 0xffffffffffffffa4, 3) = piece((stack, 0xffffffffffffffa5, 2), (stack, 0xffffffffffffffa4, 1)) | (stack, 0xffffffffffffffa4, 3) | (stack, 0xffffffffffffffa5, 2), (stack, 0xffffffffffffffa4, 1) | inferred |
| 6 | 0x5800e4 | (stack, 0xffffffffffffffa3, 4) = piece((stack, 0xffffffffffffffa4, 3), (stack, 0xffffffffffffffa3, 1)) | (stack, 0xffffffffffffffa3, 4) | (stack, 0xffffffffffffffa4, 3), (stack, 0xffffffffffffffa3, 1) | inferred |
| 7 | 0x5800e4 | (stack, 0xffffffffffffffa2, 5) = piece((stack, 0xffffffffffffffa3, 4), (stack, 0xffffffffffffffa2, 1)) | (stack, 0xffffffffffffffa2, 5) | (stack, 0xffffffffffffffa3, 4), (stack, 0xffffffffffffffa2, 1) | inferred |
| 8 | 0x5800e4 | (stack, 0xffffffffffffffa1, 6) = piece((stack, 0xffffffffffffffa2, 5), (stack, 0xffffffffffffffa1, 1)) | (stack, 0xffffffffffffffa1, 6) | (stack, 0xffffffffffffffa2, 5), (stack, 0xffffffffffffffa1, 1) | inferred |
| 9 | 0x5800e4 | (stack, 0xffffffffffffffa0, 7) = piece((stack, 0xffffffffffffffa1, 6), (stack, 0xffffffffffffffa0, 1)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa1, 6), (stack, 0xffffffffffffffa0, 1) | inferred |
| 10 | 0x5800e4 | (stack, 0xffffffffffffffa0, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffffa0, 1) | (const, 0xff, 1) | inferred |
| 11 | 0x5800e4 | (stack, 0xffffffffffffffa1, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffffa1, 1) | (const, 0xff, 1) | inferred |
| 12 | 0x5800e4 | (stack, 0xffffffffffffffa2, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffffa2, 1) | (const, 0xff, 1) | inferred |
| 13 | 0x5800e4 | (stack, 0xffffffffffffffa3, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffffa3, 1) | (const, 0xff, 1) | inferred |
| 14 | 0x5800e4 | (stack, 0xffffffffffffffa4, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffffa4, 1) | (const, 0xff, 1) | inferred |
| 15 | 0x5800e4 | (stack, 0xffffffffffffffa5, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffffa5, 1) | (const, 0xff, 1) | inferred |
| 16 | 0x5800e4 | (stack, 0xffffffffffffffa6, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffffa6, 1) | (const, 0xff, 1) | inferred |
| 17 | 0x5800e8 | (stack, 0xffffffffffffff9f, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff9f, 1) | (const, 0xff, 1) | inferred |
| 18 | 0x5800e8 | (stack, 0xffffffffffffff96, 2) = piece((stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff96, 1)) | (stack, 0xffffffffffffff96, 2) | (stack, 0xffffffffffffff97, 1), (stack, 0xffffffffffffff96, 1) | inferred |
| 19 | 0x5800e8 | (stack, 0xffffffffffffff95, 3) = piece((stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff95, 1)) | (stack, 0xffffffffffffff95, 3) | (stack, 0xffffffffffffff96, 2), (stack, 0xffffffffffffff95, 1) | inferred |
| 20 | 0x5800e8 | (stack, 0xffffffffffffff94, 4) = piece((stack, 0xffffffffffffff95, 3), (stack, 0xffffffffffffff94, 1)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff95, 3), (stack, 0xffffffffffffff94, 1) | inferred |
| 21 | 0x5800e8 | (stack, 0xffffffffffffff93, 5) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff93, 1)) | (stack, 0xffffffffffffff93, 5) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff93, 1) | inferred |
| 22 | 0x5800e8 | (stack, 0xffffffffffffff92, 6) = piece((stack, 0xffffffffffffff93, 5), (stack, 0xffffffffffffff92, 1)) | (stack, 0xffffffffffffff92, 6) | (stack, 0xffffffffffffff93, 5), (stack, 0xffffffffffffff92, 1) | inferred |
| 23 | 0x5800e8 | (stack, 0xffffffffffffff91, 7) = piece((stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff91, 1)) | (stack, 0xffffffffffffff91, 7) | (stack, 0xffffffffffffff92, 6), (stack, 0xffffffffffffff91, 1) | inferred |
| 24 | 0x5800e8 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff91, 7), (stack, 0xffffffffffffff90, 1)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff91, 7), (stack, 0xffffffffffffff90, 1) | inferred |
| 25 | 0x5800e8 | (stack, 0xffffffffffffff90, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff90, 1) | (const, 0xff, 1) | inferred |
| 26 | 0x5800e8 | (stack, 0xffffffffffffff91, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff91, 1) | (const, 0xff, 1) | inferred |
| 27 | 0x5800e8 | (stack, 0xffffffffffffff92, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff92, 1) | (const, 0xff, 1) | inferred |
| 28 | 0x5800e8 | (stack, 0xffffffffffffff93, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff93, 1) | (const, 0xff, 1) | inferred |
| 29 | 0x5800e8 | (stack, 0xffffffffffffff94, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff94, 1) | (const, 0xff, 1) | inferred |
| 30 | 0x5800e8 | (stack, 0xffffffffffffff95, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff95, 1) | (const, 0xff, 1) | inferred |
| 31 | 0x5800e8 | (stack, 0xffffffffffffff96, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff96, 1) | (const, 0xff, 1) | inferred |
| 32 | 0x5800e8 | (stack, 0xffffffffffffff97, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff97, 1) | (const, 0xff, 1) | inferred |
| 33 | 0x5800e8 | (stack, 0xffffffffffffff9d, 2) = piece((stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9d, 1)) | (stack, 0xffffffffffffff9d, 2) | (stack, 0xffffffffffffff9e, 1), (stack, 0xffffffffffffff9d, 1) | inferred |
| 34 | 0x5800e8 | (stack, 0xffffffffffffff9c, 3) = piece((stack, 0xffffffffffffff9d, 2), (stack, 0xffffffffffffff9c, 1)) | (stack, 0xffffffffffffff9c, 3) | (stack, 0xffffffffffffff9d, 2), (stack, 0xffffffffffffff9c, 1) | inferred |
| 35 | 0x5800e8 | (stack, 0xffffffffffffff9b, 4) = piece((stack, 0xffffffffffffff9c, 3), (stack, 0xffffffffffffff9b, 1)) | (stack, 0xffffffffffffff9b, 4) | (stack, 0xffffffffffffff9c, 3), (stack, 0xffffffffffffff9b, 1) | inferred |
| 36 | 0x5800e8 | (stack, 0xffffffffffffff9a, 5) = piece((stack, 0xffffffffffffff9b, 4), (stack, 0xffffffffffffff9a, 1)) | (stack, 0xffffffffffffff9a, 5) | (stack, 0xffffffffffffff9b, 4), (stack, 0xffffffffffffff9a, 1) | inferred |
| 37 | 0x5800e8 | (stack, 0xffffffffffffff99, 6) = piece((stack, 0xffffffffffffff9a, 5), (stack, 0xffffffffffffff99, 1)) | (stack, 0xffffffffffffff99, 6) | (stack, 0xffffffffffffff9a, 5), (stack, 0xffffffffffffff99, 1) | inferred |
| 38 | 0x5800e8 | (stack, 0xffffffffffffff98, 7) = piece((stack, 0xffffffffffffff99, 6), (stack, 0xffffffffffffff98, 1)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff99, 6), (stack, 0xffffffffffffff98, 1) | inferred |
| 39 | 0x5800e8 | (stack, 0xffffffffffffff98, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff98, 1) | (const, 0xff, 1) | inferred |
| 40 | 0x5800e8 | (stack, 0xffffffffffffff99, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff99, 1) | (const, 0xff, 1) | inferred |
| 41 | 0x5800e8 | (stack, 0xffffffffffffff9a, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff9a, 1) | (const, 0xff, 1) | inferred |
| 42 | 0x5800e8 | (stack, 0xffffffffffffff9b, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff9b, 1) | (const, 0xff, 1) | inferred |
| 43 | 0x5800e8 | (stack, 0xffffffffffffff9c, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff9c, 1) | (const, 0xff, 1) | inferred |
| 44 | 0x5800e8 | (stack, 0xffffffffffffff9d, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff9d, 1) | (const, 0xff, 1) | inferred |
| 45 | 0x5800e8 | (stack, 0xffffffffffffff9e, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff9e, 1) | (const, 0xff, 1) | inferred |
| 46 | 0x5800ec | (stack, 0xffffffffffffff8e, 2) = piece((stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1)) | (stack, 0xffffffffffffff8e, 2) | (stack, 0xffffffffffffff8f, 1), (stack, 0xffffffffffffff8e, 1) | inferred |
| 47 | 0x5800ec | (stack, 0xffffffffffffff8d, 3) = piece((stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1)) | (stack, 0xffffffffffffff8d, 3) | (stack, 0xffffffffffffff8e, 2), (stack, 0xffffffffffffff8d, 1) | inferred |
| 48 | 0x5800ec | (stack, 0xffffffffffffff8c, 4) = piece((stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8d, 3), (stack, 0xffffffffffffff8c, 1) | inferred |
| 49 | 0x5800ec | (stack, 0xffffffffffffff8b, 5) = piece((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1)) | (stack, 0xffffffffffffff8b, 5) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8b, 1) | inferred |
| 50 | 0x5800ec | (stack, 0xffffffffffffff8a, 6) = piece((stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1)) | (stack, 0xffffffffffffff8a, 6) | (stack, 0xffffffffffffff8b, 5), (stack, 0xffffffffffffff8a, 1) | inferred |
| 51 | 0x5800ec | (stack, 0xffffffffffffff89, 7) = piece((stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1)) | (stack, 0xffffffffffffff89, 7) | (stack, 0xffffffffffffff8a, 6), (stack, 0xffffffffffffff89, 1) | inferred |
| 52 | 0x5800ec | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1) | inferred |
| 53 | 0x5800ec | (stack, 0xffffffffffffff88, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff88, 1) | (const, 0xff, 1) | inferred |
| 54 | 0x5800ec | (stack, 0xffffffffffffff89, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff89, 1) | (const, 0xff, 1) | inferred |
| 55 | 0x5800ec | (stack, 0xffffffffffffff8a, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff8a, 1) | (const, 0xff, 1) | inferred |
| 56 | 0x5800ec | (stack, 0xffffffffffffff8b, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff8b, 1) | (const, 0xff, 1) | inferred |
| 57 | 0x5800ec | (stack, 0xffffffffffffff8c, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff8c, 1) | (const, 0xff, 1) | inferred |
| 58 | 0x5800ec | (stack, 0xffffffffffffff8d, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff8d, 1) | (const, 0xff, 1) | inferred |
| 59 | 0x5800ec | (stack, 0xffffffffffffff8e, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff8e, 1) | (const, 0xff, 1) | inferred |
| 60 | 0x5800ec | (stack, 0xffffffffffffff8f, 1) = copy((const, 0xff, 1)) | (stack, 0xffffffffffffff8f, 1) | (const, 0xff, 1) | inferred |
| 61 | 0x5800f0 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x136, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x136, 2) | inferred |
| 62 | 0x5800f0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x35, 4) | inferred |
| 63 | 0x5800f0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x35, 4) | inferred |
| 64 | 0x5800f0 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x35, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x35, 4) | inferred |
| 65 | 0x5800f0 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x35, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x35, 4) | inferred |
| 66 | 0x5800f0 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x35, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x35, 4) | inferred |
| 67 | 0x5800f0 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4040, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (const, 0x35, 4) | inferred |
| 68 | 0x5800f4 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 69 | 0x5800f8 | if ((register, 0x101, 1)) goto (ram, 0x58010c, 1) |  | (ram, 0x58010c, 1), (register, 0x101, 1) | inferred |
| 70 | 0x580100 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x137, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x137, 2) | inferred |
| 71 | 0x580100 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x46, 4) | inferred |
| 72 | 0x580100 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x46, 4) | inferred |
| 73 | 0x580100 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x46, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x46, 4) | inferred |
| 74 | 0x580100 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x46, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x46, 4) | inferred |
| 75 | 0x580100 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x46, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x46, 4) | inferred |
| 76 | 0x580100 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x46, 4) | inferred |
| 77 | 0x580104 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 78 | 0x580108 | if ((register, 0x101, 1)) goto (ram, 0x58012c, 1) |  | (ram, 0x58012c, 1), (register, 0x101, 1) | inferred |
| 79 | 0x58010c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 80 | 0x58010c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 81 | 0x58010c | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 82 | 0x58010c | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 83 | 0x58010c | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 84 | 0x58010c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 85 | 0x580110 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x138, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x138, 2) | inferred |
| 86 | 0x580110 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x57, 4) | inferred |
| 87 | 0x580110 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x57, 4) | inferred |
| 88 | 0x580110 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x57, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x57, 4) | inferred |
| 89 | 0x580110 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x57, 4) | inferred |
| 90 | 0x580110 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x57, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x57, 4) | inferred |
| 91 | 0x580110 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x57, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x57, 4) | inferred |
| 92 | 0x580114 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 93 | 0x580118 | if ((register, 0x101, 1)) goto (ram, 0x580124, 1) |  | (ram, 0x580124, 1), (register, 0x101, 1) | inferred |
| 94 | 0x58011c | (register, 0x4040, 1) = copy((const, 0xf, 1)) | (register, 0x4040, 1) | (const, 0xf, 1) | inferred |
| 95 | 0x580120 | branch((ram, 0x580130, 1)) |  | (ram, 0x580130, 1) | inferred |
| 96 | 0x580124 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 97 | 0x580128 | branch((ram, 0x580138, 1)) |  | (ram, 0x580138, 1) | inferred |
| 98 | 0x58012c | (register, 0x4040, 1) = copy((const, 0xe, 1)) | (register, 0x4040, 1) | (const, 0xe, 1) | inferred |
| 99 | 0x580130 | (register, 0x4098, 8) = copy((const, 0x1, 8)) | (register, 0x4098, 8) | (const, 0x1, 8) | inferred |
| 100 | 0x580130 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 101 | 0x580130 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 102 | 0x580130 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 103 | 0x580130 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 104 | 0x580130 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 105 | 0x580130 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 106 | 0x580130 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 107 | 0x580134 | (stack, 0xffffffffffffff89, 7) = subpiece((stack, 0xffffffffffffff88, 8), (const, 0x1, 8)) | (stack, 0xffffffffffffff89, 7) | (stack, 0xffffffffffffff88, 8), (const, 0x1, 8) | inferred |
| 108 | 0x580134 | (stack, 0xffffffffffffff88, 8) = piece((stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff89, 7), (stack, 0xffffffffffffff88, 1) | inferred |
| 109 | 0x580134 | (stack, 0xffffffffffffff88, 1) = copy((register, 0x4040, 1)) | (stack, 0xffffffffffffff88, 1) | (register, 0x4040, 1) | inferred |
| 110 | 0x580138 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 111 | 0x580138 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 112 | 0x580138 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 113 | 0x580138 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 114 | 0x580138 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 115 | 0x580138 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 116 | 0x580138 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 117 | 0x58013c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x139, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x139, 2) | inferred |
| 118 | 0x58013c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x70, 4) | inferred |
| 119 | 0x58013c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x70, 4) | inferred |
| 120 | 0x58013c | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x70, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x70, 4) | inferred |
| 121 | 0x58013c | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x70, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x70, 4) | inferred |
| 122 | 0x58013c | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x70, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x70, 4) | inferred |
| 123 | 0x58013c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x70, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x70, 4) | inferred |
| 124 | 0x580140 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 125 | 0x580144 | if ((register, 0x101, 1)) goto (ram, 0x580174, 1) |  | (ram, 0x580174, 1), (register, 0x101, 1) | inferred |
| 126 | 0x58014c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x139, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x139, 2) | inferred |
| 127 | 0x58014c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x81, 4) | inferred |
| 128 | 0x58014c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x81, 4) | inferred |
| 129 | 0x58014c | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x81, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x81, 4) | inferred |
| 130 | 0x58014c | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x81, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x81, 4) | inferred |
| 131 | 0x58014c | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x81, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x81, 4) | inferred |
| 132 | 0x58014c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x81, 4) | inferred |
| 133 | 0x580150 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 134 | 0x580154 | if ((register, 0x101, 1)) goto (ram, 0x580188, 1) |  | (ram, 0x580188, 1), (register, 0x101, 1) | inferred |
| 135 | 0x58015c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x138, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x138, 2) | inferred |
| 136 | 0x58015c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x92, 4) | inferred |
| 137 | 0x58015c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x92, 4) | inferred |
| 138 | 0x58015c | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x92, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x92, 4) | inferred |
| 139 | 0x58015c | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x92, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x92, 4) | inferred |
| 140 | 0x58015c | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x92, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x92, 4) | inferred |
| 141 | 0x58015c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x92, 4) | inferred |
| 142 | 0x580160 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 143 | 0x580164 | if ((register, 0x101, 1)) goto (ram, 0x580188, 1) |  | (ram, 0x580188, 1), (register, 0x101, 1) | inferred |
| 144 | 0x580168 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 145 | 0x58016c | (register, 0x4048, 1) = copy((const, 0xd, 1)) | (register, 0x4048, 1) | (const, 0xd, 1) | inferred |
| 146 | 0x580170 | branch((ram, 0x58017c, 1)) |  | (ram, 0x58017c, 1) | inferred |
| 147 | 0x580178 | (register, 0x4048, 1) = copy((const, 0xc, 1)) | (register, 0x4048, 1) | (const, 0xc, 1) | inferred |
| 148 | 0x58017c | (unique, 0x10000510, 8) = int_or((unique, 0x10000508, 8), (register, 0x4098, 8)) | (unique, 0x10000510, 8) | (unique, 0x10000508, 8), (register, 0x4098, 8) | inferred |
| 149 | 0x58017c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 150 | 0x58017c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 151 | 0x58017c | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 152 | 0x58017c | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 153 | 0x58017c | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 154 | 0x58017c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 155 | 0x58017c | (register, 0x4048, 1) = phi((register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (register, 0x4048, 1), (register, 0x4048, 1) | inferred |
| 156 | 0x58017c | (unique, 0x10000508, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000508, 8) | (register, 0x4040, 8) | inferred |
| 157 | 0x58017c | (register, 0x4040, 8) = cast((unique, 0x10000510, 8)) | (register, 0x4040, 8) | (unique, 0x10000510, 8) | inferred |
| 158 | 0x580180 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 159 | 0x580180 | (register, 0x4098, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4098, 8) | (unique, 0x22f00, 4) | inferred |
| 160 | 0x580180 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 161 | 0x580184 | *((register, 0x4040, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 1) | exact |
| 162 | 0x580188 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 163 | 0x580188 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 164 | 0x580188 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 165 | 0x580188 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 166 | 0x580188 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (st... | inferred |
| 167 | 0x580188 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (st... | inferred |
| 168 | 0x580188 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (st... | inferred |
| 169 | 0x580188 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 170 | 0x58018c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13b, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13b, 2) | inferred |
| 171 | 0x58018c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xb8, 4) | inferred |
| 172 | 0x58018c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb8, 4) | inferred |
| 173 | 0x58018c | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0xb8, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0xb8, 4) | inferred |
| 174 | 0x58018c | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0xb8, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0xb8, 4) | inferred |
| 175 | 0x58018c | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0xb8, 4) | inferred |
| 176 | 0x58018c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xb8, 4) | inferred |
| 177 | 0x580190 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 178 | 0x580194 | if ((register, 0x101, 1)) goto (ram, 0x5801b8, 1) |  | (ram, 0x5801b8, 1), (register, 0x101, 1) | inferred |
| 179 | 0x58019c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13c, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13c, 2) | inferred |
| 180 | 0x58019c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xc9, 4) | inferred |
| 181 | 0x58019c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc9, 4) | inferred |
| 182 | 0x58019c | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0xc9, 4) | inferred |
| 183 | 0x58019c | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0xc9, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0xc9, 4) | inferred |
| 184 | 0x58019c | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0xc9, 4) | inferred |
| 185 | 0x58019c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc9, 4) | inferred |
| 186 | 0x5801a0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 187 | 0x5801a4 | if ((register, 0x101, 1)) goto (ram, 0x5801b8, 1) |  | (ram, 0x5801b8, 1), (register, 0x101, 1) | inferred |
| 188 | 0x5801b0 | (unique, 0xb700, 8) = int_sext((register, 0x4098, 4)) | (unique, 0xb700, 8) | (register, 0x4098, 4) | inferred |
| 189 | 0x5801b0 | *((unique, 0xe300, 8)) = (const, 0x6, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x6, 1) | exact |
| 190 | 0x5801b0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe8, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe8, 4) | inferred |
| 191 | 0x5801b0 | (unique, 0x1000036c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x1000036c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 192 | 0x5801b0 | (unique, 0xe300, 8) = ptradd((unique, 0x1000036c, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000036c, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 193 | 0x5801b4 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 194 | 0x5801b8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x22f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4), (unique, 0x22f00, 4) | inferred |
| 195 | 0x5801b8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 196 | 0x5801b8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 197 | 0x5801b8 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (st... | inferred |
| 198 | 0x5801b8 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (st... | inferred |
| 199 | 0x5801b8 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (st... | inferred |
| 200 | 0x5801b8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 201 | 0x5801b8 | (register, 0x4098, 1) = subpiece((register, 0x4098, 4), (const, 0x0, 4)) | (register, 0x4098, 1) | (register, 0x4098, 4), (const, 0x0, 4) | inferred |
| 202 | 0x5801bc | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x12e, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x12e, 2) | inferred |
| 203 | 0x5801bc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xf2, 4) | inferred |
| 204 | 0x5801bc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf2, 4) | inferred |
| 205 | 0x5801bc | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0xf2, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0xf2, 4) | inferred |
| 206 | 0x5801bc | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0xf2, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0xf2, 4) | inferred |
| 207 | 0x5801bc | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0xf2, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0xf2, 4) | inferred |
| 208 | 0x5801bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xf2, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xf2, 4) | inferred |
| 209 | 0x5801c0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 210 | 0x5801c4 | if ((register, 0x101, 1)) goto (ram, 0x5801d8, 1) |  | (ram, 0x5801d8, 1), (register, 0x101, 1) | inferred |
| 211 | 0x5801cc | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13a, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13a, 2) | inferred |
| 212 | 0x5801cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x103, 4) | inferred |
| 213 | 0x5801cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x103, 4) | inferred |
| 214 | 0x5801cc | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x103, 4) | inferred |
| 215 | 0x5801cc | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x103, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x103, 4) | inferred |
| 216 | 0x5801cc | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x103, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x103, 4) | inferred |
| 217 | 0x5801cc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x103, 4) | inferred |
| 218 | 0x5801d0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 219 | 0x5801d4 | if ((register, 0x101, 1)) goto (ram, 0x580210, 1) |  | (ram, 0x580210, 1), (register, 0x101, 1) | inferred |
| 220 | 0x5801d8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 221 | 0x5801d8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 222 | 0x5801d8 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 223 | 0x5801d8 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 224 | 0x5801d8 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 225 | 0x5801d8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 226 | 0x5801dc | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13c, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13c, 2) | inferred |
| 227 | 0x5801dc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x114, 4) | inferred |
| 228 | 0x5801dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x114, 4) | inferred |
| 229 | 0x5801dc | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x114, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x114, 4) | inferred |
| 230 | 0x5801dc | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x114, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x114, 4) | inferred |
| 231 | 0x5801dc | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x114, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x114, 4) | inferred |
| 232 | 0x5801dc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x114, 4) | inferred |
| 233 | 0x5801e0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 234 | 0x5801e4 | if ((register, 0x101, 1)) goto (ram, 0x5801f8, 1) |  | (ram, 0x5801f8, 1), (register, 0x101, 1) | inferred |
| 235 | 0x5801ec | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13d, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13d, 2) | inferred |
| 236 | 0x5801ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x125, 4) | inferred |
| 237 | 0x5801ec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x125, 4) | inferred |
| 238 | 0x5801ec | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x125, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x125, 4) | inferred |
| 239 | 0x5801ec | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x125, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x125, 4) | inferred |
| 240 | 0x5801ec | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x125, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x125, 4) | inferred |
| 241 | 0x5801ec | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x125, 4) | inferred |
| 242 | 0x5801f0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 243 | 0x5801f4 | if ((register, 0x101, 1)) goto (ram, 0x580218, 1) |  | (ram, 0x580218, 1), (register, 0x101, 1) | inferred |
| 244 | 0x5801f8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 245 | 0x5801f8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 246 | 0x5801f8 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 247 | 0x5801f8 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 248 | 0x5801f8 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 249 | 0x5801f8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 250 | 0x5801fc | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13d, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13d, 2) | inferred |
| 251 | 0x5801fc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x136, 4) | inferred |
| 252 | 0x5801fc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x136, 4) | inferred |
| 253 | 0x5801fc | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x136, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x136, 4) | inferred |
| 254 | 0x5801fc | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x136, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x136, 4) | inferred |
| 255 | 0x5801fc | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x136, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x136, 4) | inferred |
| 256 | 0x5801fc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x136, 4) | inferred |
| 257 | 0x580200 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 258 | 0x580204 | if ((register, 0x101, 1)) goto (ram, 0x58022c, 1) |  | (ram, 0x58022c, 1), (register, 0x101, 1) | inferred |
| 259 | 0x580208 | (register, 0x4040, 1) = copy((const, 0x5, 1)) | (register, 0x4040, 1) | (const, 0x5, 1) | inferred |
| 260 | 0x58020c | branch((ram, 0x58021c, 1)) |  | (ram, 0x58021c, 1) | inferred |
| 261 | 0x580210 | (register, 0x4040, 1) = copy((const, 0x3, 1)) | (register, 0x4040, 1) | (const, 0x3, 1) | inferred |
| 262 | 0x580214 | branch((ram, 0x58021c, 1)) |  | (ram, 0x58021c, 1) | inferred |
| 263 | 0x580218 | (register, 0x4040, 1) = copy((const, 0x4, 1)) | (register, 0x4040, 1) | (const, 0x4, 1) | inferred |
| 264 | 0x58021c | (register, 0x4048, 8) = int_sext((register, 0x4098, 1)) | (register, 0x4048, 8) | (register, 0x4098, 1) | inferred |
| 265 | 0x58021c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 266 | 0x58021c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 267 | 0x58021c | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (st... | inferred |
| 268 | 0x58021c | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (st... | inferred |
| 269 | 0x58021c | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (st... | inferred |
| 270 | 0x58021c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 271 | 0x58021c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 272 | 0x580224 | (unique, 0x22f00, 1) = (register, 0x4098, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4098, 1), (const, 0x1, 1) | exact |
| 273 | 0x580228 | *((unique, 0xe300, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | exact |
| 274 | 0x580228 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x15c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x15c, 4) | inferred |
| 275 | 0x580228 | (unique, 0x1000038c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x1000038c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 276 | 0x580228 | (unique, 0xe300, 8) = ptradd((unique, 0x1000038c, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000038c, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 277 | 0x58022c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 278 | 0x58022c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 279 | 0x58022c | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 280 | 0x58022c | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 281 | 0x58022c | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 282 | 0x58022c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 283 | 0x58022c | (register, 0x4098, 1) = phi((register, 0x4098, 1), (unique, 0x22f00, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (unique, 0x22f00, 1) | inferred |
| 284 | 0x580230 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13e, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13e, 2) | inferred |
| 285 | 0x580230 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x15f, 4) | inferred |
| 286 | 0x580230 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x15f, 4) | inferred |
| 287 | 0x580230 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x15f, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x15f, 4) | inferred |
| 288 | 0x580230 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x15f, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x15f, 4) | inferred |
| 289 | 0x580230 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x15f, 4) | inferred |
| 290 | 0x580230 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x15f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x15f, 4) | inferred |
| 291 | 0x580234 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 292 | 0x580238 | if ((register, 0x101, 1)) goto (ram, 0x580254, 1) |  | (ram, 0x580254, 1), (register, 0x101, 1) | inferred |
| 293 | 0x580240 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13e, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13e, 2) | inferred |
| 294 | 0x580240 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x170, 4) | inferred |
| 295 | 0x580240 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x170, 4) | inferred |
| 296 | 0x580240 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x170, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x170, 4) | inferred |
| 297 | 0x580240 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x170, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x170, 4) | inferred |
| 298 | 0x580240 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x170, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x170, 4) | inferred |
| 299 | 0x580240 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x170, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x170, 4) | inferred |
| 300 | 0x580244 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 301 | 0x580248 | if ((register, 0x101, 1)) goto (ram, 0x580268, 1) |  | (ram, 0x580268, 1), (register, 0x101, 1) | inferred |
| 302 | 0x58024c | (register, 0x4040, 1) = copy((const, 0x8, 1)) | (register, 0x4040, 1) | (const, 0x8, 1) | inferred |
| 303 | 0x580250 | branch((ram, 0x580258, 1)) |  | (ram, 0x580258, 1) | inferred |
| 304 | 0x580254 | (register, 0x4040, 1) = copy((const, 0x7, 1)) | (register, 0x4040, 1) | (const, 0x7, 1) | inferred |
| 305 | 0x580258 | (register, 0x4048, 8) = int_sext((register, 0x4098, 1)) | (register, 0x4048, 8) | (register, 0x4098, 1) | inferred |
| 306 | 0x580258 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 307 | 0x580258 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 308 | 0x580258 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 309 | 0x580258 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 310 | 0x580258 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 311 | 0x580258 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 312 | 0x580258 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 313 | 0x580260 | (unique, 0x22f00, 1) = (register, 0x4098, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4098, 1), (const, 0x1, 1) | exact |
| 314 | 0x580264 | *((unique, 0xe300, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | exact |
| 315 | 0x580264 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x196, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x196, 4) | inferred |
| 316 | 0x580264 | (unique, 0x100003ac, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100003ac, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 317 | 0x580264 | (unique, 0xe300, 8) = ptradd((unique, 0x100003ac, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ac, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 318 | 0x580268 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 319 | 0x580268 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 320 | 0x580268 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 321 | 0x580268 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 322 | 0x580268 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 323 | 0x580268 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 324 | 0x580268 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (unique, 0x22f00, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (unique, 0x22f00, 1) | inferred |
| 325 | 0x58026c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13f, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13f, 2) | inferred |
| 326 | 0x58026c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x199, 4) | inferred |
| 327 | 0x58026c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x199, 4) | inferred |
| 328 | 0x58026c | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x199, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x199, 4) | inferred |
| 329 | 0x58026c | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x199, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x199, 4) | inferred |
| 330 | 0x58026c | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x199, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x199, 4) | inferred |
| 331 | 0x58026c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x199, 4) | inferred |
| 332 | 0x580270 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 333 | 0x580274 | if ((register, 0x101, 1)) goto (ram, 0x5802c0, 1) |  | (ram, 0x5802c0, 1), (register, 0x101, 1) | inferred |
| 334 | 0x58027c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x13f, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x13f, 2) | inferred |
| 335 | 0x58027c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1aa, 4) | inferred |
| 336 | 0x58027c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1aa, 4) | inferred |
| 337 | 0x58027c | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x1aa, 4) | inferred |
| 338 | 0x58027c | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x1aa, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x1aa, 4) | inferred |
| 339 | 0x58027c | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x1aa, 4) | inferred |
| 340 | 0x58027c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1aa, 4) | inferred |
| 341 | 0x580280 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 342 | 0x580284 | if ((register, 0x101, 1)) goto (ram, 0x5802a8, 1) |  | (ram, 0x5802a8, 1), (register, 0x101, 1) | inferred |
| 343 | 0x58028c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x130, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x130, 2) | inferred |
| 344 | 0x58028c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1bb, 4) | inferred |
| 345 | 0x58028c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1bb, 4) | inferred |
| 346 | 0x58028c | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x1bb, 4) | inferred |
| 347 | 0x58028c | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x1bb, 4) | inferred |
| 348 | 0x58028c | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x1bb, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x1bb, 4) | inferred |
| 349 | 0x58028c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1bb, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1bb, 4) | inferred |
| 350 | 0x580290 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 351 | 0x580294 | if ((register, 0x101, 1)) goto (ram, 0x5802a8, 1) |  | (ram, 0x5802a8, 1), (register, 0x101, 1) | inferred |
| 352 | 0x58029c | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x140, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x140, 2) | inferred |
| 353 | 0x58029c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1cd, 4) | inferred |
| 354 | 0x58029c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1cd, 4) | inferred |
| 355 | 0x58029c | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x1cd, 4) | inferred |
| 356 | 0x58029c | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x1cd, 4) | inferred |
| 357 | 0x58029c | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x1cd, 4) | inferred |
| 358 | 0x58029c | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1cd, 4) | inferred |
| 359 | 0x5802a0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 360 | 0x5802a4 | if ((register, 0x101, 1)) goto (ram, 0x580514, 1) |  | (ram, 0x580514, 1), (register, 0x101, 1) | inferred |
| 361 | 0x5802a8 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 362 | 0x5802a8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 363 | 0x5802a8 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (st... | inferred |
| 364 | 0x5802a8 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (st... | inferred |
| 365 | 0x5802a8 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (st... | inferred |
| 366 | 0x5802a8 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 367 | 0x5802ac | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x140, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x140, 2) | inferred |
| 368 | 0x5802ac | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1de, 4) | inferred |
| 369 | 0x5802ac | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1de, 4) | inferred |
| 370 | 0x5802ac | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x1de, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x1de, 4) | inferred |
| 371 | 0x5802ac | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x1de, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x1de, 4) | inferred |
| 372 | 0x5802ac | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x1de, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x1de, 4) | inferred |
| 373 | 0x5802ac | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x1de, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x1de, 4) | inferred |
| 374 | 0x5802b0 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 375 | 0x5802b4 | if ((register, 0x101, 1)) goto (ram, 0x5802d4, 1) |  | (ram, 0x5802d4, 1), (register, 0x101, 1) | inferred |
| 376 | 0x5802b8 | (register, 0x4040, 1) = copy((const, 0xb, 1)) | (register, 0x4040, 1) | (const, 0xb, 1) | inferred |
| 377 | 0x5802bc | branch((ram, 0x5802c4, 1)) |  | (ram, 0x5802c4, 1) | inferred |
| 378 | 0x5802c0 | (register, 0x4040, 1) = copy((const, 0x9, 1)) | (register, 0x4040, 1) | (const, 0x9, 1) | inferred |
| 379 | 0x5802c4 | (register, 0x4048, 8) = int_sext((register, 0x4098, 1)) | (register, 0x4048, 8) | (register, 0x4098, 1) | inferred |
| 380 | 0x5802c4 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 381 | 0x5802c4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (st... | inferred |
| 382 | 0x5802c4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 383 | 0x5802c4 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7), (st... | inferred |
| 384 | 0x5802c4 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1), (st... | inferred |
| 385 | 0x5802c4 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7), (st... | inferred |
| 386 | 0x5802c4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (st... | inferred |
| 387 | 0x5802cc | (unique, 0x22f00, 1) = (register, 0x4098, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4098, 1), (const, 0x1, 1) | exact |
| 388 | 0x5802d0 | *((unique, 0xe300, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | exact |
| 389 | 0x5802d0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x204, 4) | inferred |
| 390 | 0x5802d0 | (unique, 0x100003cc, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100003cc, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 391 | 0x5802d0 | (unique, 0xe300, 8) = ptradd((unique, 0x100003cc, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003cc, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 392 | 0x5802d4 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 393 | 0x5802d4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 394 | 0x5802d4 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 395 | 0x5802d4 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 396 | 0x5802d4 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 397 | 0x5802d4 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 398 | 0x5802d4 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (unique, 0x22f00, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (unique, 0x22f00, 1) | inferred |
| 399 | 0x5802d8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x141, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x141, 2) | inferred |
| 400 | 0x5802d8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x207, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x207, 4) | inferred |
| 401 | 0x5802d8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x207, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x207, 4) | inferred |
| 402 | 0x5802d8 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x207, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x207, 4) | inferred |
| 403 | 0x5802d8 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x207, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x207, 4) | inferred |
| 404 | 0x5802d8 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x207, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x207, 4) | inferred |
| 405 | 0x5802d8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x207, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x207, 4) | inferred |
| 406 | 0x5802dc | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 407 | 0x5802e0 | if ((register, 0x101, 1)) goto (ram, 0x5802fc, 1) |  | (ram, 0x5802fc, 1), (register, 0x101, 1) | inferred |
| 408 | 0x5802e8 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x141, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x141, 2) | inferred |
| 409 | 0x5802e8 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x218, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x218, 4) | inferred |
| 410 | 0x5802e8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x218, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x218, 4) | inferred |
| 411 | 0x5802e8 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x218, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x218, 4) | inferred |
| 412 | 0x5802e8 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x218, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x218, 4) | inferred |
| 413 | 0x5802e8 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x218, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x218, 4) | inferred |
| 414 | 0x5802e8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x218, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x218, 4) | inferred |
| 415 | 0x5802ec | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 416 | 0x5802f0 | if ((register, 0x101, 1)) goto (ram, 0x580310, 1) |  | (ram, 0x580310, 1), (register, 0x101, 1) | inferred |
| 417 | 0x5802f4 | (register, 0x4040, 1) = copy((const, 0x1c, 1)) | (register, 0x4040, 1) | (const, 0x1c, 1) | inferred |
| 418 | 0x5802f8 | branch((ram, 0x580300, 1)) |  | (ram, 0x580300, 1) | inferred |
| 419 | 0x5802fc | (register, 0x4040, 1) = copy((const, 0x1b, 1)) | (register, 0x4040, 1) | (const, 0x1b, 1) | inferred |
| 420 | 0x580300 | (register, 0x4048, 8) = int_sext((register, 0x4098, 1)) | (register, 0x4048, 8) | (register, 0x4098, 1) | inferred |
| 421 | 0x580300 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 422 | 0x580300 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 423 | 0x580300 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 424 | 0x580300 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 425 | 0x580300 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 426 | 0x580300 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 427 | 0x580300 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 428 | 0x580308 | (unique, 0x22f00, 1) = (register, 0x4098, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4098, 1), (const, 0x1, 1) | exact |
| 429 | 0x58030c | *((unique, 0xe300, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | exact |
| 430 | 0x58030c | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x240, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x240, 4) | inferred |
| 431 | 0x58030c | (unique, 0x100003ec, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x100003ec, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 432 | 0x58030c | (unique, 0xe300, 8) = ptradd((unique, 0x100003ec, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100003ec, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 433 | 0x580310 | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 434 | 0x580310 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 435 | 0x580310 | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 436 | 0x580310 | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 437 | 0x580310 | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 438 | 0x580310 | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 439 | 0x580310 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (unique, 0x22f00, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (unique, 0x22f00, 1) | inferred |
| 440 | 0x580314 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x142, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x142, 2) | inferred |
| 441 | 0x580314 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x243, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x243, 4) | inferred |
| 442 | 0x580314 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x243, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x243, 4) | inferred |
| 443 | 0x580314 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x243, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x243, 4) | inferred |
| 444 | 0x580314 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x243, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x243, 4) | inferred |
| 445 | 0x580314 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x243, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x243, 4) | inferred |
| 446 | 0x580314 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x243, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x243, 4) | inferred |
| 447 | 0x580318 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 448 | 0x58031c | if ((register, 0x101, 1)) goto (ram, 0x580338, 1) |  | (ram, 0x580338, 1), (register, 0x101, 1) | inferred |
| 449 | 0x580324 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x142, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x142, 2) | inferred |
| 450 | 0x580324 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x254, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x254, 4) | inferred |
| 451 | 0x580324 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x254, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x254, 4) | inferred |
| 452 | 0x580324 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x254, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x254, 4) | inferred |
| 453 | 0x580324 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x254, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x254, 4) | inferred |
| 454 | 0x580324 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x254, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x254, 4) | inferred |
| 455 | 0x580324 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x254, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x254, 4) | inferred |
| 456 | 0x580328 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 457 | 0x58032c | if ((register, 0x101, 1)) goto (ram, 0x58034c, 1) |  | (ram, 0x58034c, 1), (register, 0x101, 1) | inferred |
| 458 | 0x580330 | (register, 0x4040, 1) = copy((const, 0x1e, 1)) | (register, 0x4040, 1) | (const, 0x1e, 1) | inferred |
| 459 | 0x580334 | branch((ram, 0x58033c, 1)) |  | (ram, 0x58033c, 1) | inferred |
| 460 | 0x580338 | (register, 0x4040, 1) = copy((const, 0x1d, 1)) | (register, 0x4040, 1) | (const, 0x1d, 1) | inferred |
| 461 | 0x58033c | (register, 0x4048, 8) = int_sext((register, 0x4098, 1)) | (register, 0x4048, 8) | (register, 0x4098, 1) | inferred |
| 462 | 0x58033c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 463 | 0x58033c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 464 | 0x58033c | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 465 | 0x58033c | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 466 | 0x58033c | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 467 | 0x58033c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 468 | 0x58033c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (register, 0x4040, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (register, 0x4040, 1) | inferred |
| 469 | 0x580344 | (unique, 0x22f00, 1) = (register, 0x4098, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (register, 0x4098, 1), (const, 0x1, 1) | exact |
| 470 | 0x580348 | *((unique, 0xe300, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 1) | exact |
| 471 | 0x580348 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x27c, 4) | inferred |
| 472 | 0x580348 | (unique, 0x1000040c, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x1000040c, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 473 | 0x580348 | (unique, 0xe300, 8) = ptradd((unique, 0x1000040c, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000040c, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 474 | 0x58034c | (stack, 0xffffffffffffff88, 8) = phi((stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8) | inferred |
| 475 | 0x58034c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 476 | 0x58034c | (stack, 0xffffffffffffff98, 7) = phi((stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (stack, 0xffffffffffffff98, 7) | inferred |
| 477 | 0x58034c | (stack, 0xffffffffffffff9f, 1) = phi((stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (stack, 0xffffffffffffff9f, 1) | inferred |
| 478 | 0x58034c | (stack, 0xffffffffffffffa0, 7) = phi((stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (stack, 0xffffffffffffffa0, 7) | inferred |
| 479 | 0x58034c | (stack, 0xffffffffffffffa8, 8) = phi((stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 480 | 0x58034c | (register, 0x4098, 1) = phi((register, 0x4098, 1), (unique, 0x22f00, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (unique, 0x22f00, 1) | inferred |
| 481 | 0x580350 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x143, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x143, 2) | inferred |
| 482 | 0x580350 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x27f, 4) | inferred |
| 483 | 0x580350 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x27f, 4) | inferred |
| 484 | 0x580350 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x27f, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x27f, 4) | inferred |
| 485 | 0x580350 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x27f, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x27f, 4) | inferred |
| 486 | 0x580350 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x27f, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x27f, 4) | inferred |
| 487 | 0x580350 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x27f, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x27f, 4) | inferred |
| 488 | 0x580354 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 489 | 0x580358 | if ((register, 0x101, 1)) goto (ram, 0x580394, 1) |  | (ram, 0x580394, 1), (register, 0x101, 1) | inferred |
| 490 | 0x580360 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x144, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x144, 2) | inferred |
| 491 | 0x580360 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x290, 4) | inferred |
| 492 | 0x580360 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x290, 4) | inferred |
| 493 | 0x580360 | (stack, 0xffffffffffffff98, 7) = indirect((stack, 0xffffffffffffff98, 7), (const, 0x290, 4)) | (stack, 0xffffffffffffff98, 7) | (stack, 0xffffffffffffff98, 7), (const, 0x290, 4) | inferred |
| 494 | 0x580360 | (stack, 0xffffffffffffff9f, 1) = indirect((stack, 0xffffffffffffff9f, 1), (const, 0x290, 4)) | (stack, 0xffffffffffffff9f, 1) | (stack, 0xffffffffffffff9f, 1), (const, 0x290, 4) | inferred |
| 495 | 0x580360 | (stack, 0xffffffffffffffa0, 7) = indirect((stack, 0xffffffffffffffa0, 7), (const, 0x290, 4)) | (stack, 0xffffffffffffffa0, 7) | (stack, 0xffffffffffffffa0, 7), (const, 0x290, 4) | inferred |
| 496 | 0x580360 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x290, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x290, 4) | inferred |
| 497 | 0x580364 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 498 | 0x580368 | if ((register, 0x101, 1)) goto (ram, 0x58037c, 1) |  | (ram, 0x58037c, 1), (register, 0x101, 1) | inferred |
| 499 | 0x580370 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0x145, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0x145, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -97 | local_61 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 113 | **Edges:** 179

```mermaid
flowchart TD
    BB0["Block 0\n0x5800b4\n0x5800f8"]
    BB1["Block 1\n0x5800fc\n0x580108"]
    BB2["Block 2\n0x58010c\n0x580118"]
    BB3["Block 3\n0x58011c\n0x580120"]
    BB4["Block 4\n0x580124\n0x580128"]
    BB5["Block 5\n0x58012c\n0x58012c"]
    BB6["Block 6\n0x580130\n0x580134"]
    BB7["Block 7\n0x580138\n0x580144"]
    BB8["Block 8\n0x580174\n0x580178"]
    BB9["Block 9\n0x580148\n0x580154"]
    BB10["Block 10\n0x580158\n0x580164"]
    BB11["Block 11\n0x580168\n0x580170"]
    BB12["Block 12\n0x58017c\n0x580184"]
    BB13["Block 13\n0x580188\n0x580194"]
    BB14["Block 14\n0x580198\n0x5801a4"]
    BB15["Block 15\n0x5801a8\n0x5801b4"]
    BB16["Block 16\n0x5801b8\n0x5801c4"]
    BB17["Block 17\n0x5801c8\n0x5801d4"]
    BB18["Block 18\n0x5801d8\n0x5801e4"]
    BB19["Block 19\n0x5801e8\n0x5801f4"]
    BB20["Block 20\n0x580218\n0x580218"]
    BB21["Block 21\n0x5801f8\n0x580204"]
    BB22["Block 22\n0x580208\n0x58020c"]
    BB23["Block 23\n0x580210\n0x580214"]
    BB24["Block 24\n0x58021c\n0x580228"]
    BB25["Block 25\n0x58022c\n0x580238"]
    BB26["Block 26\n0x580254\n0x580254"]
    BB27["Block 27\n0x58023c\n0x580248"]
    BB28["Block 28\n0x58024c\n0x580250"]
    BB29["Block 29\n0x580258\n0x580264"]
    BB30["Block 30\n0x580268\n0x580274"]
    BB31["Block 31\n0x5802c0\n0x5802c0"]
    BB32["Block 32\n0x580278\n0x580284"]
    BB33["Block 33\n0x580288\n0x580294"]
    BB34["Block 34\n0x580298\n0x5802a4"]
    BB35["Block 35\n0x580514\n0x580518"]
    BB36["Block 36\n0x5802a8\n0x5802b4"]
    BB37["Block 37\n0x5802b8\n0x5802bc"]
    BB38["Block 38\n0x5802c4\n0x5802d0"]
    BB39["Block 39\n0x5802d4\n0x5802e0"]
    BB40["Block 40\n0x5802fc\n0x5802fc"]
    BB41["Block 41\n0x5802e4\n0x5802f0"]
    BB42["Block 42\n0x5802f4\n0x5802f8"]
    BB43["Block 43\n0x580300\n0x58030c"]
    BB44["Block 44\n0x580310\n0x58031c"]
    BB45["Block 45\n0x580338\n0x580338"]
    BB46["Block 46\n0x580320\n0x58032c"]
    BB47["Block 47\n0x580330\n0x580334"]
    BB48["Block 48\n0x58033c\n0x580348"]
    BB49["Block 49\n0x58034c\n0x580358"]
    BB50["Block 50\n0x580394\n0x580398"]
    BB51["Block 51\n0x58035c\n0x580368"]
    BB52["Block 52\n0x58036c\n0x580378"]
    BB53["Block 53\n0x58039c\n0x58039c"]
    BB54["Block 54\n0x58037c\n0x580388"]
    BB55["Block 55\n0x58038c\n0x580390"]
    BB56["Block 56\n0x5803a0\n0x5803ac"]
    BB57["Block 57\n0x5803b0\n0x5803bc"]
    BB58["Block 58\n0x5804ec\n0x5804f0"]
    BB59["Block 59\n0x5803c0\n0x5803cc"]
    BB60["Block 60\n0x5803d0\n0x5803dc"]
    BB61["Block 61\n0x5804f4\n0x5804f8"]
    BB62["Block 62\n0x5803e0\n0x5803ec"]
    BB63["Block 63\n0x5803f0\n0x5803fc"]
    BB64["Block 64\n0x5804fc\n0x580500"]
    BB65["Block 65\n0x580400\n0x58040c"]
    BB66["Block 66\n0x580410\n0x58041c"]
    BB67["Block 67\n0x580504\n0x580508"]
    BB68["Block 68\n0x580420\n0x58042c"]
    BB69["Block 69\n0x580430\n0x58043c"]
    BB70["Block 70\n0x58050c\n0x580510"]
    BB71["Block 71\n0x580440\n0x58044c"]
    BB72["Block 72\n0x580450\n0x58045c"]
    BB73["Block 73\n0x58051c\n0x580520"]
    BB74["Block 74\n0x580460\n0x58046c"]
    BB75["Block 75\n0x580470\n0x58047c"]
    BB76["Block 76\n0x580540\n0x580544"]
    BB77["Block 77\n0x580480\n0x58048c"]
    BB78["Block 78\n0x580490\n0x58049c"]
    BB79["Block 79\n0x580548\n0x58054c"]
    BB80["Block 80\n0x5804a0\n0x5804ac"]
    BB81["Block 81\n0x5804b0\n0x5804bc"]
    BB82["Block 82\n0x580550\n0x580550"]
    BB83["Block 83\n0x5804c0\n0x5804cc"]
    BB84["Block 84\n0x5804d0\n0x5804e0"]
    BB85["Block 85\n0x5804e4\n0x5804e8"]
    BB86["Block 86\n0x580524\n0x580534"]
    BB87["Block 87\n0x580538\n0x58053c"]
    BB88["Block 88\n0x580554\n0x580560"]
    BB89["Block 89\n0x580564\n0x580584"]
    BB90["Block 90\n0x580588\n0x5805ac"]
    BB91["Block 91\n0x5805b0\n0x5805b4"]
    BB92["Block 92\n0x5805b8\n0x5805b8"]
    BB93["Block 93\n0x5805bc\n0x5805cc"]
    BB94["Block 94\n0x5805d0\n0x5805d8"]
    BB95["Block 95\n0x5805e0\n0x580600"]
    BB96["Block 96\n0x580604\n0x58060c"]
    BB97["Block 97\n0x580610\n0x580618"]
    BB98["Block 98\n0x58061c\n0x580624"]
    BB99["Block 99\n0x580628\n0x580630"]
    BB100["Block 100\n0x580634\n0x58063c"]
    BB101["Block 101\n0x580640\n0x580648"]
    BB102["Block 102\n0x58064c\n0x580654"]
    BB103["Block 103\n0x580658\n0x580660"]
    BB104["Block 104\n0x580664\n0x58066c"]
    BB105["Block 105\n0x580670\n0x580678"]
    BB106["Block 106\n0x58067c\n0x580684"]
    BB107["Block 107\n0x580688\n0x580690"]
    BB108["Block 108\n0x580694\n0x58069c"]
    BB109["Block 109\n0x5806a0\n0x5806a4"]
    BB110["Block 110\n0x5806a8\n0x5806b4"]
    BB111["Block 111\n0x5806b8\n0x5806d0"]
    BB112["Block 112\n0x5806d4\n0x5806d4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB38
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB48
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB56
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB56
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB88
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB62
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB88
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB65
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB88
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB68
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB88
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB71
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB88
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB74
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB88
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB77
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB88
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB80
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB88
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB83
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB88
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB86
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB88
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB89
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB95
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB95
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB90
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB93
    BB95 -->|"branch false"| BB90
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB90
    BB96 -->|"branch true"| BB97
    BB97 -->|"branch false"| BB90
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB90
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB90
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB90
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB90
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB90
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB90
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB90
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB90
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB90
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB90
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB90
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB90
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB112
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5800b4 | 0x5800f8 | 0 | 2 |
| 1 | 0x5800fc | 0x580108 | 1 | 2 |
| 2 | 0x58010c | 0x580118 | 2 | 2 |
| 3 | 0x58011c | 0x580120 | 1 | 1 |
| 4 | 0x580124 | 0x580128 | 1 | 1 |
| 5 | 0x58012c | 0x58012c | 1 | 1 |
| 6 | 0x580130 | 0x580134 | 2 | 1 |
| 7 | 0x580138 | 0x580144 | 2 | 2 |
| 8 | 0x580174 | 0x580178 | 1 | 1 |
| 9 | 0x580148 | 0x580154 | 1 | 2 |
| 10 | 0x580158 | 0x580164 | 1 | 2 |
| 11 | 0x580168 | 0x580170 | 1 | 1 |
| 12 | 0x58017c | 0x580184 | 2 | 1 |
| 13 | 0x580188 | 0x580194 | 3 | 2 |
| 14 | 0x580198 | 0x5801a4 | 1 | 2 |
| 15 | 0x5801a8 | 0x5801b4 | 1 | 1 |
| 16 | 0x5801b8 | 0x5801c4 | 3 | 2 |
| 17 | 0x5801c8 | 0x5801d4 | 1 | 2 |
| 18 | 0x5801d8 | 0x5801e4 | 2 | 2 |
| 19 | 0x5801e8 | 0x5801f4 | 1 | 2 |
| 20 | 0x580218 | 0x580218 | 1 | 1 |
| 21 | 0x5801f8 | 0x580204 | 2 | 2 |
| 22 | 0x580208 | 0x58020c | 1 | 1 |
| 23 | 0x580210 | 0x580214 | 1 | 1 |
| 24 | 0x58021c | 0x580228 | 3 | 1 |
| 25 | 0x58022c | 0x580238 | 2 | 2 |
| 26 | 0x580254 | 0x580254 | 1 | 1 |
| 27 | 0x58023c | 0x580248 | 1 | 2 |
| 28 | 0x58024c | 0x580250 | 1 | 1 |
| 29 | 0x580258 | 0x580264 | 2 | 1 |
| 30 | 0x580268 | 0x580274 | 2 | 2 |
| 31 | 0x5802c0 | 0x5802c0 | 1 | 1 |
| 32 | 0x580278 | 0x580284 | 1 | 2 |
| 33 | 0x580288 | 0x580294 | 1 | 2 |
| 34 | 0x580298 | 0x5802a4 | 1 | 2 |
| 35 | 0x580514 | 0x580518 | 1 | 1 |
| 36 | 0x5802a8 | 0x5802b4 | 3 | 2 |
| 37 | 0x5802b8 | 0x5802bc | 1 | 1 |
| 38 | 0x5802c4 | 0x5802d0 | 3 | 1 |
| 39 | 0x5802d4 | 0x5802e0 | 2 | 2 |
| 40 | 0x5802fc | 0x5802fc | 1 | 1 |
| 41 | 0x5802e4 | 0x5802f0 | 1 | 2 |
| 42 | 0x5802f4 | 0x5802f8 | 1 | 1 |
| 43 | 0x580300 | 0x58030c | 2 | 1 |
| 44 | 0x580310 | 0x58031c | 2 | 2 |
| 45 | 0x580338 | 0x580338 | 1 | 1 |
| 46 | 0x580320 | 0x58032c | 1 | 2 |
| 47 | 0x580330 | 0x580334 | 1 | 1 |
| 48 | 0x58033c | 0x580348 | 2 | 1 |
| 49 | 0x58034c | 0x580358 | 2 | 2 |
| 50 | 0x580394 | 0x580398 | 1 | 1 |
| 51 | 0x58035c | 0x580368 | 1 | 2 |
| 52 | 0x58036c | 0x580378 | 1 | 2 |
| 53 | 0x58039c | 0x58039c | 1 | 1 |
| 54 | 0x58037c | 0x580388 | 2 | 2 |
| 55 | 0x58038c | 0x580390 | 1 | 1 |
| 56 | 0x5803a0 | 0x5803ac | 3 | 1 |
| 57 | 0x5803b0 | 0x5803bc | 2 | 2 |
| 58 | 0x5804ec | 0x5804f0 | 1 | 1 |
| 59 | 0x5803c0 | 0x5803cc | 1 | 2 |
| 60 | 0x5803d0 | 0x5803dc | 1 | 2 |
| 61 | 0x5804f4 | 0x5804f8 | 1 | 1 |
| 62 | 0x5803e0 | 0x5803ec | 2 | 2 |
| 63 | 0x5803f0 | 0x5803fc | 1 | 2 |
| 64 | 0x5804fc | 0x580500 | 1 | 1 |
| 65 | 0x580400 | 0x58040c | 2 | 2 |
| 66 | 0x580410 | 0x58041c | 1 | 2 |
| 67 | 0x580504 | 0x580508 | 1 | 1 |
| 68 | 0x580420 | 0x58042c | 2 | 2 |
| 69 | 0x580430 | 0x58043c | 1 | 2 |
| 70 | 0x58050c | 0x580510 | 1 | 1 |
| 71 | 0x580440 | 0x58044c | 2 | 2 |
| 72 | 0x580450 | 0x58045c | 1 | 2 |
| 73 | 0x58051c | 0x580520 | 1 | 1 |
| 74 | 0x580460 | 0x58046c | 2 | 2 |
| 75 | 0x580470 | 0x58047c | 1 | 2 |
| 76 | 0x580540 | 0x580544 | 1 | 1 |
| 77 | 0x580480 | 0x58048c | 2 | 2 |
| 78 | 0x580490 | 0x58049c | 1 | 2 |
| 79 | 0x580548 | 0x58054c | 1 | 1 |
| 80 | 0x5804a0 | 0x5804ac | 2 | 2 |
| 81 | 0x5804b0 | 0x5804bc | 1 | 2 |
| 82 | 0x580550 | 0x580550 | 1 | 1 |
| 83 | 0x5804c0 | 0x5804cc | 2 | 2 |
| 84 | 0x5804d0 | 0x5804e0 | 1 | 2 |
| 85 | 0x5804e4 | 0x5804e8 | 1 | 1 |
| 86 | 0x580524 | 0x580534 | 2 | 2 |
| 87 | 0x580538 | 0x58053c | 1 | 1 |
| 88 | 0x580554 | 0x580560 | 11 | 1 |
| 89 | 0x580564 | 0x580584 | 2 | 1 |
| 90 | 0x580588 | 0x5805ac | 17 | 2 |
| 91 | 0x5805b0 | 0x5805b4 | 1 | 2 |
| 92 | 0x5805b8 | 0x5805b8 | 1 | 1 |
| 93 | 0x5805bc | 0x5805cc | 2 | 2 |
| 94 | 0x5805d0 | 0x5805d8 | 1 | 2 |
| 95 | 0x5805e0 | 0x580600 | 3 | 2 |
| 96 | 0x580604 | 0x58060c | 1 | 2 |
| 97 | 0x580610 | 0x580618 | 1 | 2 |
| 98 | 0x58061c | 0x580624 | 1 | 2 |
| 99 | 0x580628 | 0x580630 | 1 | 2 |
| 100 | 0x580634 | 0x58063c | 1 | 2 |
| 101 | 0x580640 | 0x580648 | 1 | 2 |
| 102 | 0x58064c | 0x580654 | 1 | 2 |
| 103 | 0x580658 | 0x580660 | 1 | 2 |
| 104 | 0x580664 | 0x58066c | 1 | 2 |
| 105 | 0x580670 | 0x580678 | 1 | 2 |
| 106 | 0x58067c | 0x580684 | 1 | 2 |
| 107 | 0x580688 | 0x580690 | 1 | 2 |
| 108 | 0x580694 | 0x58069c | 1 | 2 |
| 109 | 0x5806a0 | 0x5806a4 | 1 | 2 |
| 110 | 0x5806a8 | 0x5806b4 | 1 | 2 |
| 111 | 0x5806b8 | 0x5806d0 | 1 | 0 |
| 112 | 0x5806d4 | 0x5806d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 117 | **Edges:** 185

```mermaid
flowchart TD
    BB0["Block 0\n0x5800b4\n0x5800fb"]
    BB1["Block 1\n0x5800fc\n0x58010b"]
    BB2["Block 2\n0x58010c\n0x58011b"]
    BB3["Block 3\n0x58011c\n0x580123"]
    BB4["Block 4\n0x580124\n0x58012b"]
    BB5["Block 5\n0x58012c\n0x58012f"]
    BB6["Block 6\n0x580130\n0x580137"]
    BB7["Block 7\n0x580138\n0x580147"]
    BB8["Block 8\n0x580148\n0x580157"]
    BB9["Block 9\n0x580158\n0x580167"]
    BB10["Block 10\n0x580168\n0x580173"]
    BB11["Block 11\n0x580174\n0x58017b"]
    BB12["Block 12\n0x58017c\n0x580187"]
    BB13["Block 13\n0x580188\n0x580197"]
    BB14["Block 14\n0x580198\n0x5801a7"]
    BB15["Block 15\n0x5801a8\n0x5801b7"]
    BB16["Block 16\n0x5801b8\n0x5801c7"]
    BB17["Block 17\n0x5801c8\n0x5801d7"]
    BB18["Block 18\n0x5801d8\n0x5801e7"]
    BB19["Block 19\n0x5801e8\n0x5801f7"]
    BB20["Block 20\n0x5801f8\n0x580207"]
    BB21["Block 21\n0x580208\n0x58020f"]
    BB22["Block 22\n0x580210\n0x580217"]
    BB23["Block 23\n0x580218\n0x58021b"]
    BB24["Block 24\n0x58021c\n0x58022b"]
    BB25["Block 25\n0x58022c\n0x58023b"]
    BB26["Block 26\n0x58023c\n0x58024b"]
    BB27["Block 27\n0x58024c\n0x580253"]
    BB28["Block 28\n0x580254\n0x580257"]
    BB29["Block 29\n0x580258\n0x580267"]
    BB30["Block 30\n0x580268\n0x580277"]
    BB31["Block 31\n0x580278\n0x580287"]
    BB32["Block 32\n0x580288\n0x580297"]
    BB33["Block 33\n0x580298\n0x5802a7"]
    BB34["Block 34\n0x5802a8\n0x5802b7"]
    BB35["Block 35\n0x5802b8\n0x5802bf"]
    BB36["Block 36\n0x5802c0\n0x5802c3"]
    BB37["Block 37\n0x5802c4\n0x5802d3"]
    BB38["Block 38\n0x5802d4\n0x5802e3"]
    BB39["Block 39\n0x5802e4\n0x5802f3"]
    BB40["Block 40\n0x5802f4\n0x5802fb"]
    BB41["Block 41\n0x5802fc\n0x5802ff"]
    BB42["Block 42\n0x580300\n0x58030f"]
    BB43["Block 43\n0x580310\n0x58031f"]
    BB44["Block 44\n0x580320\n0x58032f"]
    BB45["Block 45\n0x580330\n0x580337"]
    BB46["Block 46\n0x580338\n0x58033b"]
    BB47["Block 47\n0x58033c\n0x58034b"]
    BB48["Block 48\n0x58034c\n0x58035b"]
    BB49["Block 49\n0x58035c\n0x58036b"]
    BB50["Block 50\n0x58036c\n0x58037b"]
    BB51["Block 51\n0x58037c\n0x58038b"]
    BB52["Block 52\n0x58038c\n0x580393"]
    BB53["Block 53\n0x580394\n0x58039b"]
    BB54["Block 54\n0x58039c\n0x58039f"]
    BB55["Block 55\n0x5803a0\n0x5803af"]
    BB56["Block 56\n0x5803b0\n0x5803bf"]
    BB57["Block 57\n0x5803c0\n0x5803cf"]
    BB58["Block 58\n0x5803d0\n0x5803df"]
    BB59["Block 59\n0x5803e0\n0x5803ef"]
    BB60["Block 60\n0x5803f0\n0x5803ff"]
    BB61["Block 61\n0x580400\n0x58040f"]
    BB62["Block 62\n0x580410\n0x58041f"]
    BB63["Block 63\n0x580420\n0x58042f"]
    BB64["Block 64\n0x580430\n0x58043f"]
    BB65["Block 65\n0x580440\n0x58044f"]
    BB66["Block 66\n0x580450\n0x58045f"]
    BB67["Block 67\n0x580460\n0x58046f"]
    BB68["Block 68\n0x580470\n0x58047f"]
    BB69["Block 69\n0x580480\n0x58048f"]
    BB70["Block 70\n0x580490\n0x58049f"]
    BB71["Block 71\n0x5804a0\n0x5804af"]
    BB72["Block 72\n0x5804b0\n0x5804bf"]
    BB73["Block 73\n0x5804c0\n0x5804cf"]
    BB74["Block 74\n0x5804d0\n0x5804e3"]
    BB75["Block 75\n0x5804e4\n0x5804eb"]
    BB76["Block 76\n0x5804ec\n0x5804f3"]
    BB77["Block 77\n0x5804f4\n0x5804fb"]
    BB78["Block 78\n0x5804fc\n0x580503"]
    BB79["Block 79\n0x580504\n0x58050b"]
    BB80["Block 80\n0x58050c\n0x580513"]
    BB81["Block 81\n0x580514\n0x58051b"]
    BB82["Block 82\n0x58051c\n0x580523"]
    BB83["Block 83\n0x580524\n0x580537"]
    BB84["Block 84\n0x580538\n0x58053f"]
    BB85["Block 85\n0x580540\n0x580547"]
    BB86["Block 86\n0x580548\n0x58054f"]
    BB87["Block 87\n0x580550\n0x580553"]
    BB88["Block 88\n0x580554\n0x580563"]
    BB89["Block 89\n0x580564\n0x580587"]
    BB90["Block 90\n0x580588\n0x5805af"]
    BB91["Block 91\n0x5805b0\n0x5805b7"]
    BB92["Block 92\n0x5805b8\n0x5805bb"]
    BB93["Block 93\n0x5805bc\n0x5805cf"]
    BB94["Block 94\n0x5805d0\n0x5805db"]
    BB95["Block 95\n0x5805dc\n0x5805df"]
    BB96["Block 96\n0x5805e0\n0x5805e7"]
    BB97["Block 97\n0x5805e8\n0x5805eb"]
    BB98["Block 98\n0x5805ec\n0x5805f7"]
    BB99["Block 99\n0x5805f8\n0x580603"]
    BB100["Block 100\n0x580604\n0x58060f"]
    BB101["Block 101\n0x580610\n0x58061b"]
    BB102["Block 102\n0x58061c\n0x580627"]
    BB103["Block 103\n0x580628\n0x580633"]
    BB104["Block 104\n0x580634\n0x58063f"]
    BB105["Block 105\n0x580640\n0x58064b"]
    BB106["Block 106\n0x58064c\n0x580657"]
    BB107["Block 107\n0x580658\n0x580663"]
    BB108["Block 108\n0x580664\n0x58066f"]
    BB109["Block 109\n0x580670\n0x58067b"]
    BB110["Block 110\n0x58067c\n0x580687"]
    BB111["Block 111\n0x580688\n0x580693"]
    BB112["Block 112\n0x580694\n0x58069f"]
    BB113["Block 113\n0x5806a0\n0x5806a7"]
    BB114["Block 114\n0x5806a8\n0x5806b7"]
    BB115["Block 115\n0x5806b8\n0x5806d3"]
    BB116["Block 116\n0x5806d4\n0x5806d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB25
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB81
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB53
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB55
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB76
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB77
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB78
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB79
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB80
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB82
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB85
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB86
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB87
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB83
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB83
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB88
    BB76 -->|"UNCONDITIONAL JUMP"| BB88
    BB77 -->|"UNCONDITIONAL JUMP"| BB88
    BB78 -->|"UNCONDITIONAL JUMP"| BB88
    BB79 -->|"UNCONDITIONAL JUMP"| BB88
    BB80 -->|"UNCONDITIONAL JUMP"| BB88
    BB81 -->|"UNCONDITIONAL JUMP"| BB37
    BB82 -->|"UNCONDITIONAL JUMP"| BB88
    BB83 -->|"CONDITIONAL JUMP"| BB89
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB88
    BB85 -->|"UNCONDITIONAL JUMP"| BB88
    BB86 -->|"UNCONDITIONAL JUMP"| BB88
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB96
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB96
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB98
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB93
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB99
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB90
    BB98 -->|"CONDITIONAL JUMP"| BB90
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB90
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB90
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB90
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB90
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB90
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB90
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB90
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB90
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB90
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB90
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB90
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB90
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB90
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB90
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB90
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB116
    BB114 -->|"FALL THROUGH"| BB115
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5800b4 | 0x5800fb | 18 |
| 1 | 0x5800fc | 0x58010b | 4 |
| 2 | 0x58010c | 0x58011b | 4 |
| 3 | 0x58011c | 0x580123 | 2 |
| 4 | 0x580124 | 0x58012b | 2 |
| 5 | 0x58012c | 0x58012f | 1 |
| 6 | 0x580130 | 0x580137 | 2 |
| 7 | 0x580138 | 0x580147 | 4 |
| 8 | 0x580148 | 0x580157 | 4 |
| 9 | 0x580158 | 0x580167 | 4 |
| 10 | 0x580168 | 0x580173 | 3 |
| 11 | 0x580174 | 0x58017b | 2 |
| 12 | 0x58017c | 0x580187 | 3 |
| 13 | 0x580188 | 0x580197 | 4 |
| 14 | 0x580198 | 0x5801a7 | 4 |
| 15 | 0x5801a8 | 0x5801b7 | 4 |
| 16 | 0x5801b8 | 0x5801c7 | 4 |
| 17 | 0x5801c8 | 0x5801d7 | 4 |
| 18 | 0x5801d8 | 0x5801e7 | 4 |
| 19 | 0x5801e8 | 0x5801f7 | 4 |
| 20 | 0x5801f8 | 0x580207 | 4 |
| 21 | 0x580208 | 0x58020f | 2 |
| 22 | 0x580210 | 0x580217 | 2 |
| 23 | 0x580218 | 0x58021b | 1 |
| 24 | 0x58021c | 0x58022b | 4 |
| 25 | 0x58022c | 0x58023b | 4 |
| 26 | 0x58023c | 0x58024b | 4 |
| 27 | 0x58024c | 0x580253 | 2 |
| 28 | 0x580254 | 0x580257 | 1 |
| 29 | 0x580258 | 0x580267 | 4 |
| 30 | 0x580268 | 0x580277 | 4 |
| 31 | 0x580278 | 0x580287 | 4 |
| 32 | 0x580288 | 0x580297 | 4 |
| 33 | 0x580298 | 0x5802a7 | 4 |
| 34 | 0x5802a8 | 0x5802b7 | 4 |
| 35 | 0x5802b8 | 0x5802bf | 2 |
| 36 | 0x5802c0 | 0x5802c3 | 1 |
| 37 | 0x5802c4 | 0x5802d3 | 4 |
| 38 | 0x5802d4 | 0x5802e3 | 4 |
| 39 | 0x5802e4 | 0x5802f3 | 4 |
| 40 | 0x5802f4 | 0x5802fb | 2 |
| 41 | 0x5802fc | 0x5802ff | 1 |
| 42 | 0x580300 | 0x58030f | 4 |
| 43 | 0x580310 | 0x58031f | 4 |
| 44 | 0x580320 | 0x58032f | 4 |
| 45 | 0x580330 | 0x580337 | 2 |
| 46 | 0x580338 | 0x58033b | 1 |
| 47 | 0x58033c | 0x58034b | 4 |
| 48 | 0x58034c | 0x58035b | 4 |
| 49 | 0x58035c | 0x58036b | 4 |
| 50 | 0x58036c | 0x58037b | 4 |
| 51 | 0x58037c | 0x58038b | 4 |
| 52 | 0x58038c | 0x580393 | 2 |
| 53 | 0x580394 | 0x58039b | 2 |
| 54 | 0x58039c | 0x58039f | 1 |
| 55 | 0x5803a0 | 0x5803af | 4 |
| 56 | 0x5803b0 | 0x5803bf | 4 |
| 57 | 0x5803c0 | 0x5803cf | 4 |
| 58 | 0x5803d0 | 0x5803df | 4 |
| 59 | 0x5803e0 | 0x5803ef | 4 |
| 60 | 0x5803f0 | 0x5803ff | 4 |
| 61 | 0x580400 | 0x58040f | 4 |
| 62 | 0x580410 | 0x58041f | 4 |
| 63 | 0x580420 | 0x58042f | 4 |
| 64 | 0x580430 | 0x58043f | 4 |
| 65 | 0x580440 | 0x58044f | 4 |
| 66 | 0x580450 | 0x58045f | 4 |
| 67 | 0x580460 | 0x58046f | 4 |
| 68 | 0x580470 | 0x58047f | 4 |
| 69 | 0x580480 | 0x58048f | 4 |
| 70 | 0x580490 | 0x58049f | 4 |
| 71 | 0x5804a0 | 0x5804af | 4 |
| 72 | 0x5804b0 | 0x5804bf | 4 |
| 73 | 0x5804c0 | 0x5804cf | 4 |
| 74 | 0x5804d0 | 0x5804e3 | 5 |
| 75 | 0x5804e4 | 0x5804eb | 2 |
| 76 | 0x5804ec | 0x5804f3 | 2 |
| 77 | 0x5804f4 | 0x5804fb | 2 |
| 78 | 0x5804fc | 0x580503 | 2 |
| 79 | 0x580504 | 0x58050b | 2 |
| 80 | 0x58050c | 0x580513 | 2 |
| 81 | 0x580514 | 0x58051b | 2 |
| 82 | 0x58051c | 0x580523 | 2 |
| 83 | 0x580524 | 0x580537 | 5 |
| 84 | 0x580538 | 0x58053f | 2 |
| 85 | 0x580540 | 0x580547 | 2 |
| 86 | 0x580548 | 0x58054f | 2 |
| 87 | 0x580550 | 0x580553 | 1 |
| 88 | 0x580554 | 0x580563 | 4 |
| 89 | 0x580564 | 0x580587 | 9 |
| 90 | 0x580588 | 0x5805af | 10 |
| 91 | 0x5805b0 | 0x5805b7 | 2 |
| 92 | 0x5805b8 | 0x5805bb | 1 |
| 93 | 0x5805bc | 0x5805cf | 5 |
| 94 | 0x5805d0 | 0x5805db | 3 |
| 95 | 0x5805dc | 0x5805df | 1 |
| 96 | 0x5805e0 | 0x5805e7 | 2 |
| 97 | 0x5805e8 | 0x5805eb | 1 |
| 98 | 0x5805ec | 0x5805f7 | 3 |
| 99 | 0x5805f8 | 0x580603 | 3 |
| 100 | 0x580604 | 0x58060f | 3 |
| 101 | 0x580610 | 0x58061b | 3 |
| 102 | 0x58061c | 0x580627 | 3 |
| 103 | 0x580628 | 0x580633 | 3 |
| 104 | 0x580634 | 0x58063f | 3 |
| 105 | 0x580640 | 0x58064b | 3 |
| 106 | 0x58064c | 0x580657 | 3 |
| 107 | 0x580658 | 0x580663 | 3 |
| 108 | 0x580664 | 0x58066f | 3 |
| 109 | 0x580670 | 0x58067b | 3 |
| 110 | 0x58067c | 0x580687 | 3 |
| 111 | 0x580688 | 0x580693 | 3 |
| 112 | 0x580694 | 0x58069f | 3 |
| 113 | 0x5806a0 | 0x5806a7 | 2 |
| 114 | 0x5806a8 | 0x5806b7 | 4 |
| 115 | 0x5806b8 | 0x5806d3 | 7 |
| 116 | 0x5806d4 | 0x5806d7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 0 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 7 | 12 |
| 7 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 17 | 23 |
| 16 | 24 |
| 16 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 25 | 29 |
| 25 | 30 |
| 30 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 30 | 38 |
| 30 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 39 | 43 |
| 39 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 44 | 48 |
| 44 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 49 | 56 |
| 49 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 60 | 61 |
| 59 | 62 |
| 62 | 63 |
| 63 | 64 |
| 62 | 65 |
| 65 | 66 |
| 66 | 67 |
| 65 | 68 |
| 68 | 69 |
| 69 | 70 |
| 68 | 71 |
| 71 | 72 |
| 72 | 73 |
| 71 | 74 |
| 74 | 75 |
| 75 | 76 |
| 74 | 77 |
| 77 | 78 |
| 78 | 79 |
| 77 | 80 |
| 80 | 81 |
| 81 | 82 |
| 80 | 83 |
| 83 | 84 |
| 84 | 85 |
| 83 | 86 |
| 86 | 87 |
| 57 | 88 |
| 57 | 89 |
| 89 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 93 | 94 |
| 90 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 100 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 110 | 112 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |

## Call Graph

```mermaid
flowchart LR
    ChooseTalkRadioShow["ChooseTalkRadioShow"]
    ChooseMusicTrackIndex_caller["ChooseMusicTrackIndex"]
    ChooseMusicTrackIndex_caller --> ChooseTalkRadioShow
    None_callee[""]
    ChooseTalkRadioShow -->|"call"| None_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetStatValue_callee["GetStatValue"]
    ChooseTalkRadioShow -->|"call"| GetStatValue_callee
    GetRandomNumberInRange_callee["GetRandomNumberInRange"]
    ChooseTalkRadioShow -->|"call"| GetRandomNumberInRange_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    ChooseTalkRadioShow -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChooseMusicTrackIndex` | `CAERadioTrackManager` | `0x57f5b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5800d0` | No | No |  |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5800f0` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580100` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580110` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x58013c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x58014c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x58015c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x58018c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x58019c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5801bc` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5801cc` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5801dc` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5801ec` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5801fc` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580230` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580240` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x58026c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x58027c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x58028c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x58029c` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5802ac` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5802d8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5802e8` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580314` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580324` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580350` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580360` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580370` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580380` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5803b4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5803c4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5803d4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5803e4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5803f4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580404` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580414` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580424` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580434` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580444` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580454` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580464` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580474` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580484` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580494` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5804a4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5804b4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5804c4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x5804d4` | No | Yes | GetStatValue |
| `GetStatValue` | `CStats` | `0x32a930` | `0x580528` | No | Yes | GetStatValue |
| `GetRandomNumberInRange` | `CAEAudioUtility` | `0x31a230` | `0x580594` | No | Yes | GetRandomNumberInRange |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x5806d4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876b68` | — | — | INDIRECTION | No | Yes |
| `0x8c8a10` | — | — | DATA | No | Yes |
| `0x57f5c4` | CAERadioTrackManager::ChooseMusicTrackIndex | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```


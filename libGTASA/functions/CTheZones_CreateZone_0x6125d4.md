# Function: `CreateZone`

> **Qualified Name:** `CTheZones::CreateZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6125d4` |
| **Signature** | `void CreateZone(Char * pNewInfoLabel, eZoneType NewZoneType, float NewX1, float NewY1, float NewZ1, float NewX2, float NewY2, float NewZ2, eLevelName level, Char * pTextLabel)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 351 |
| **Body Range** | `0x6125d4` .. `0x612b4f` |

## Function Metadata

**Comment:**

zones.cpp:320
DWARF DIE: ae1d52
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6125d4
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void CreateZone(Char * pNewInfoLabel, eZoneType NewZoneType, float NewX1, float NewY1, float NewZ1, float NewX2, float NewY2, float NewZ2, eLevelName level, Char * pTextLabel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ushort | ushort
 * TYPE: UInt16 * | UInt16
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: undefined1 | undefined1
 * TYPE: eZoneType | eZoneType
 * TYPE: Char * | Char
 * TYPE: float | float
 * TYPE: char | char
 * TYPE: eLevelName | eLevelName
 * TYPE: undefined8 | undefined8
 */

/* zones.cpp:320
   DWARF DIE: ae1d52
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheZones::CreateZone
               (Char *pNewInfoLabel,eZoneType NewZoneType,float NewX1,float NewY1,float NewZ1,
               float NewX2,float NewY2,float NewZ2,eLevelName level,Char *pTextLabel)

{
  uint uVar1;
  long lVar2;
  bool bVar3;
  size_t sVar4;
  UInt16 UVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  UInt16 *pUVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  ushort uVar13;
  ushort uVar14;
  ushort uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  undefined8 uVar18;
  char cVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  char acStack_88 [7];
  byte local_81;
  char acStack_80 [7];
  byte local_79;
  long local_78;
  
                    /* Unresolved local var: Char[8] InfoLabel@[DW_OP_breg31(sp): +16]
                       Unresolved local var: Char[8] TextLabel@[DW_OP_breg31(sp): +8]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: UInt16 NameLength@[???] */
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  sVar4 = strlen((char *)pNewInfoLabel);
  uVar7 = (uint)sVar4 & 0xffff;
  if ((sVar4 & 0xffff) != 0) {
    if (uVar7 < 8) {
      uVar8 = 0;
    }
    else {
      uVar1 = uVar7 - ((uint)sVar4 & 7);
      if (uVar1 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        if (((~(uVar7 - 1) & 0xffff) != 0) && (uVar7 - 1 >> 0x10 == 0)) {
          uVar17 = 0x7000600050004;
          uVar16 = 0x3000200010000;
          uVar8 = uVar1;
          do {
            uVar10 = (ushort)((ulong)uVar16 >> 0x10);
            uVar12 = (ushort)((ulong)uVar16 >> 0x20);
            uVar14 = (ushort)((ulong)uVar16 >> 0x30);
            uVar6 = (ulong)(CONCAT24(uVar10,(int)uVar16) & 0xffff0000ffff) & 0xffffffff;
            uVar18 = *(undefined8 *)(pNewInfoLabel + uVar6);
            cVar19 = (char)((ulong)uVar18 >> 8);
            cVar20 = (char)((ulong)uVar18 >> 0x10);
            cVar21 = (char)((ulong)uVar18 >> 0x18);
            cVar22 = (char)((ulong)uVar18 >> 0x20);
            cVar23 = (char)((ulong)uVar18 >> 0x28);
            cVar24 = (char)((ulong)uVar18 >> 0x30);
            cVar25 = (char)((ulong)uVar18 >> 0x38);
            if ((byte)((char)uVar18 + 0x9fU) < 0x1a) {
              pNewInfoLabel[uVar6] = (char)uVar18 + 0xe0;
            }
            if ((byte)(cVar19 + 0x9fU) < 0x1a) {
              pNewInfoLabel[uVar10] = cVar19 + 0xe0;
            }
            uVar11 = (ushort)((ulong)uVar17 >> 0x10);
            uVar13 = (ushort)((ulong)uVar17 >> 0x20);
            uVar15 = (ushort)((ulong)uVar17 >> 0x30);
            if ((byte)(cVar20 + 0x9fU) < 0x1a) {
              pNewInfoLabel[(ulong)CONCAT24(uVar14,(uint)uVar12) & 0xffffffff] = cVar20 + 0xe0;
            }
            if ((byte)(cVar21 + 0x9fU) < 0x1a) {
              pNewInfoLabel[uVar14] = cVar21 + 0xe0;
            }
            if ((byte)(cVar22 + 0x9fU) < 0x1a) {
              pNewInfoLabel[(ulong)(CONCAT24(uVar11,(int)uVar17) & 0xffff0000ffff) & 0xffffffff] =
                   cVar22 + 0xe0;
            }
            if ((byte)(cVar23 + 0x9fU) < 0x1a) {
              pNewInfoLabel[uVar11] = cVar23 + 0xe0;
            }
            if ((byte)(cVar24 + 0x9fU) < 0x1a) {
              pNewInfoLabel[(ulong)CONCAT24(uVar15,(uint)uVar13) & 0xffffffff] = cVar24 + 0xe0;
            }
            if ((byte)(cVar25 + 0x9fU) < 0x1a) {
              pNewInfoLabel[uVar15] = cVar25 + 0xe0;
            }
            uVar8 = uVar8 - 8;
            uVar16 = CONCAT26(uVar14 + 8,CONCAT24(uVar12 + 8,CONCAT22(uVar10 + 8,(short)uVar16 + 8))
                             );
            uVar17 = CONCAT26(uVar15 + 8,CONCAT24(uVar13 + 8,CONCAT22(uVar11 + 8,(short)uVar17 + 8))
                             );
          } while (uVar8 != 0);
          uVar8 = uVar1;
          if ((sVar4 & 7) == 0) goto LAB_006127b4;
        }
      }
    }
    do {
      uVar1 = uVar8 & 0xffff;
      if (pNewInfoLabel[uVar1] - 0x61 < 0x1a) {
        pNewInfoLabel[uVar1] = pNewInfoLabel[uVar1] - 0x20;
      }
      uVar8 = uVar1 + 1;
    } while ((uVar1 + 1 & 0xffff) < uVar7);
  }
LAB_006127b4:
  strncpy(acStack_80,(char *)pNewInfoLabel,7);
  local_79 = 0;
  sVar4 = strlen((char *)pTextLabel);
  uVar7 = (uint)sVar4 & 0xffff;
  if ((sVar4 & 0xffff) != 0) {
    if (uVar7 < 8) {
      uVar8 = 0;
    }
    else {
      uVar1 = uVar7 - ((uint)sVar4 & 7);
      if (uVar1 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        if (((~(uVar7 - 1) & 0xffff) != 0) && (uVar7 - 1 >> 0x10 == 0)) {
          uVar17 = 0x7000600050004;
          uVar16 = 0x3000200010000;
          uVar8 = uVar1;
          do {
            uVar10 = (ushort)((ulong)uVar16 >> 0x10);
            uVar12 = (ushort)((ulong)uVar16 >> 0x20);
            uVar14 = (ushort)((ulong)uVar16 >> 0x30);
            uVar6 = (ulong)(CONCAT24(uVar10,(int)uVar16) & 0xffff0000ffff) & 0xffffffff;
            uVar18 = *(undefined8 *)(pTextLabel + uVar6);
            cVar19 = (char)((ulong)uVar18 >> 8);
            cVar20 = (char)((ulong)uVar18 >> 0x10);
            cVar21 = (char)((ulong)uVar18 >> 0x18);
            cVar22 = (char)((ulong)uVar18 >> 0x20);
            cVar23 = (char)((ulong)uVar18 >> 0x28);
            cVar24 = (char)((ulong)uVar18 >> 0x30);
            cVar25 = (char)((ulong)uVar18 >> 0x38);
            if ((byte)((char)uVar18 + 0x9fU) < 0x1a) {
              pTextLabel[uVar6] = (char)uVar18 + 0xe0;
            }
            if ((byte)(cVar19 + 0x9fU) < 0x1a) {
              pTextLabel[uVar10] = cVar19 + 0xe0;
            }
            uVar11 = (ushort)((ulong)uVar17 >> 0x10);
            uVar13 = (ushort)((ulong)uVar17 >> 0x20);
            uVar15 = (ushort)((ulong)uVar17 >> 0x30);
            if ((byte)(cVar20 + 0x9fU) < 0x1a) {
              pTextLabel[(ulong)CONCAT24(uVar14,(uint)uVar12) & 0xffffffff] = cVar20 + 0xe0;
            }
            if ((byte)(cVar21 + 0x9fU) < 0x1a) {
              pTextLabel[uVar14] = cVar21 + 0xe0;
            }
            if ((byte)(cVar22 + 0x9fU) < 0x1a) {
              pTextLabel[(ulong)(CONCAT24(uVar11,(int)uVar17) & 0xffff0000ffff) & 0xffffffff] =
                   cVar22 + 0xe0;
            }
            if ((byte)(cVar23 + 0x9fU) < 0x1a) {
              pTextLabel[uVar11] = cVar23 + 0xe0;
            }
            if ((byte)(cVar24 + 0x9fU) < 0x1a) {
              pTextLabel[(ulong)CONCAT24(uVar15,(uint)uVar13) & 0xffffffff] = cVar24 + 0xe0;
            }
            if ((byte)(cVar25 + 0x9fU) < 0x1a) {
              pTextLabel[uVar15] = cVar25 + 0xe0;
            }
            uVar8 = uVar8 - 8;
            uVar16 = CONCAT26(uVar14 + 8,CONCAT24(uVar12 + 8,CONCAT22(uVar10 + 8,(short)uVar16 + 8))
                             );
            uVar17 = CONCAT26(uVar15 + 8,CONCAT24(uVar13 + 8,CONCAT22(uVar11 + 8,(short)uVar17 + 8))
                             );
          } while (uVar8 != 0);
          uVar8 = uVar1;
          if ((sVar4 & 7) == 0) goto LAB_00612950;
        }
      }
    }
    do {
      uVar1 = uVar8 & 0xffff;
      if (pTextLabel[uVar1] - 0x61 < 0x1a) {
        pTextLabel[uVar1] = pTextLabel[uVar1] - 0x20;
      }
      uVar8 = uVar1 + 1;
    } while ((uVar1 + 1 & 0xffff) < uVar7);
  }
LAB_00612950:
  fVar30 = NewX1;
  if (NewX1 <= NewX2) {
    fVar30 = NewX2;
  }
  fVar29 = (float)NEON_fminnm(NewX1,NewX2);
  fVar28 = NewY1;
  if (NewY1 <= NewY2) {
    fVar28 = NewY2;
  }
  fVar27 = (float)NEON_fminnm(NewY1,NewY2);
  fVar26 = (float)NEON_fminnm(NewZ1,NewZ2);
  strncpy(acStack_88,(char *)pTextLabel,7);
  local_81 = 0;
  if (NewZoneType < ZONE_INFORMATION) {
    strcpy((char *)(NavigationZoneArray + TotalNumberOfNavigationZones),acStack_80);
    strcpy((char *)&NavigationZoneArray[TotalNumberOfNavigationZones].TextLabel,acStack_88);
    UVar5 = TotalNumberOfNavigationZones;
    uVar6 = (ulong)TotalNumberOfNavigationZones;
    uVar7 = 0;
    bVar3 = false;
    NavigationZoneArray[uVar6].x1 = (Int16)(int)fVar29;
    NavigationZoneArray[uVar6].y1 = (Int16)(int)fVar27;
    NavigationZoneArray[uVar6].z1 = (Int16)(int)fVar26;
    NavigationZoneArray[uVar6].x2 = (Int16)(int)fVar30;
    NavigationZoneArray[uVar6].y2 = (Int16)(int)fVar28;
    NavigationZoneArray[uVar6].ZoneType = (UInt8)NewZoneType;
    NavigationZoneArray[uVar6].z2 = (Int16)(int)NewZ1;
    NavigationZoneArray[uVar6].Level = (UInt8)level;
    while (((uVar7 & 0xffff) < (uint)UVar5 && (!bVar3))) {
      bVar3 = false;
                    /* Begin: inline void AssignZoneInfoForThisZone(UInt16 NewZoneIndex)
                       Unresolved local var: Bool8 bFound@[???]
                       Unresolved local var: UInt16 CurrZone@[???] */
      if (((uVar7 & 0xffff) != (uint)UVar5) &&
         (bVar3 = NavigationZoneArray[uVar7 & 0xffff].InfoLabel ==
                  NavigationZoneArray[uVar6].InfoLabel, !bVar3)) {
        uVar7 = uVar7 + 1;
      }
    }
    if (bVar3) {
      NavigationZoneArray[uVar6].ZoneInfoIndex = NavigationZoneArray[uVar7 & 0xffff].ZoneInfoIndex;
    }
    else {
      NavigationZoneArray[uVar6].ZoneInfoIndex = TotalNumberOfZoneInfos;
      TotalNumberOfZoneInfos = TotalNumberOfZoneInfos + 1;
    }
    pUVar9 = &TotalNumberOfNavigationZones;
  }
  else {
    if (NewZoneType != ZONE_MAP) goto LAB_00612b14;
    pUVar9 = &TotalNumberOfMapZones;
    strcpy((char *)(MapZoneArray + TotalNumberOfMapZones),acStack_80);
    strcpy((char *)&MapZoneArray[TotalNumberOfMapZones].TextLabel,acStack_88);
    UVar5 = TotalNumberOfMapZones;
    uVar6 = (ulong)TotalNumberOfMapZones;
    MapZoneArray[uVar6].ZoneType = '\x03';
    MapZoneArray[uVar6].x1 = (Int16)(int)fVar29;
    MapZoneArray[uVar6].y1 = (Int16)(int)fVar27;
    MapZoneArray[uVar6].z1 = (Int16)(int)fVar26;
    MapZoneArray[uVar6].x2 = (Int16)(int)fVar30;
    MapZoneArray[uVar6].y2 = (Int16)(int)fVar28;
    MapZoneArray[uVar6].z2 = (Int16)(int)NewZ1;
    MapZoneArray[uVar6].Level = (UInt8)level;
  }
  *pUVar9 = UVar5 + 1;
LAB_00612b14:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6125fc` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x612600` | **INT_ADD** | `(unique, 0x100007ce, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x612600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x612600` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007ce, 8)` | Type cast without changing bit representation |
| 4 | `0x612630` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x100007d6, 8)` | Direct function call |
| 5 | `0x612630` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4040, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x612630` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x612630` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x612630` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x612630` | **CAST** | `(unique, 0x100007d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 10 | `0x612634` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 11 | `0x612634` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x612634` | **INT_AND** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0xffff, 8)` | Bitwise AND |
| 13 | `0x612638` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x612638` | **CBRANCH** | `` | `(ram, 0x6127b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x61263c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 16 | `0x612640` | **CBRANCH** | `` | `(ram, 0x61264c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x612644` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x612648` | **BRANCH** | `` | `(ram, 0x61278c, 1)` | Unconditional jump to target address |
| 19 | `0x612648` | **COPY** | `(unique, 0x1000078e, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 20 | `0x61264c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 21 | `0x61264c` | **INT_AND** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Bitwise AND |
| 22 | `0x612650` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 23 | `0x612654` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x612654` | **CBRANCH** | `` | `(ram, 0x612788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x612658` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 26 | `0x61265c` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x78c00, 4)` | Bitwise NOT (one's complement) |
| 27 | `0x612660` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 28 | `0x612664` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x612668` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x612668` | **CBRANCH** | `` | `(ram, 0x61278c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x612668` | **COPY** | `(unique, 0x10000796, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 32 | `0x61266c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x612670` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x612670` | **CBRANCH** | `` | `(ram, 0x61278c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x612678` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x7000600050004, 8)` | Direct copy/assignment of a value |
| 36 | `0x612678` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x3000200010000, 8)` | Direct copy/assignment of a value |
| 37 | `0x612688` | **COPY** | `(unique, 0x100007c6, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 38 | `0x61268c` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x61268c` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x100006ba, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x61268c` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x100006c2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x61268c` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x100006ca, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x61268c` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x61268c` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x61268c` | **INT_ZEXT** | `(register, 0x50e0, 8)` | `(unique, 0x100000c8, 6)` | Zero-extend integer to a larger bit-width |
| 45 | `0x61268c` | **INT_ZEXT** | `(register, 0x50e8, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 46 | `0x61268c` | **INT_ZEXT** | `(register, 0x50e8, 8)` | `(unique, 0x100000ce, 6)` | Zero-extend integer to a larger bit-width |
| 47 | `0x61268c` | **SUBPIECE** | `(unique, 0x100000c0, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x61268c` | **INT_AND** | `(unique, 0x100000c8, 6)` | `(unique, 0x1000025f, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 49 | `0x61268c` | **PIECE** | `(unique, 0x100000ce, 6)` | `(register, 0x4806, 2), (register, 0x50e8, 4)` | Concatenate two values into a larger one |
| 50 | `0x61268c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100007c6, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x61268c` | **PIECE** | `(unique, 0x1000025f, 6)` | `(register, 0x4802, 2), (unique, 0x100000c0, 4)` | Concatenate two values into a larger one |
| 52 | `0x61268c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x61268c` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x61268c` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x61268c` | **INT_RIGHT** | `(unique, 0x100006ba, 8)` | `(unique, 0x100007de, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 56 | `0x61268c` | **INT_RIGHT** | `(unique, 0x100006c2, 8)` | `(unique, 0x100007e6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 57 | `0x61268c` | **INT_RIGHT** | `(unique, 0x100006ca, 8)` | `(unique, 0x100007ee, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x61268c` | **CAST** | `(unique, 0x100007de, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 59 | `0x61268c` | **CAST** | `(unique, 0x100007e6, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 60 | `0x61268c` | **CAST** | `(unique, 0x100007ee, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 61 | `0x612690` | **INT_AND** | `(register, 0x50c0, 8)` | `(register, 0x50e0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 62 | `0x612690` | **INT_ZEXT** | `(unique, 0x100000d4, 8)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x612698` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x612698` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f6, 8)` | Load value from memory address |
| 65 | `0x612698` | **CAST** | `(unique, 0x100007f6, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 66 | `0x61269c` | **INT_ADD** | `(register, 0x50a0, 1)` | `(register, 0x5080, 1), (const, 0x9f, 1)` | Integer addition |
| 67 | `0x61269c` | **INT_ADD** | `(register, 0x50a1, 1)` | `(register, 0x5081, 1), (const, 0x9f, 1)` | Integer addition |
| 68 | `0x61269c` | **INT_ADD** | `(register, 0x50a2, 1)` | `(register, 0x5082, 1), (const, 0x9f, 1)` | Integer addition |
| 69 | `0x61269c` | **INT_ADD** | `(register, 0x50a3, 1)` | `(register, 0x5083, 1), (const, 0x9f, 1)` | Integer addition |
| 70 | `0x61269c` | **INT_ADD** | `(register, 0x50a4, 1)` | `(register, 0x5084, 1), (const, 0x9f, 1)` | Integer addition |
| 71 | `0x61269c` | **INT_ADD** | `(register, 0x50a5, 1)` | `(register, 0x5085, 1), (const, 0x9f, 1)` | Integer addition |
| 72 | `0x61269c` | **INT_ADD** | `(register, 0x50a6, 1)` | `(register, 0x5086, 1), (const, 0x9f, 1)` | Integer addition |
| 73 | `0x61269c` | **INT_ADD** | `(register, 0x50a7, 1)` | `(register, 0x5087, 1), (const, 0x9f, 1)` | Integer addition |
| 74 | `0x61269c` | **SUBPIECE** | `(register, 0x5080, 1)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 75 | `0x61269c` | **SUBPIECE** | `(register, 0x5081, 1)` | `(unique, 0x100006d2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x61269c` | **SUBPIECE** | `(register, 0x5082, 1)` | `(unique, 0x100006da, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x61269c` | **SUBPIECE** | `(register, 0x5083, 1)` | `(unique, 0x100006e2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x61269c` | **SUBPIECE** | `(register, 0x5084, 1)` | `(unique, 0x100006ea, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x61269c` | **SUBPIECE** | `(register, 0x5085, 1)` | `(unique, 0x100006f2, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x61269c` | **SUBPIECE** | `(register, 0x5086, 1)` | `(unique, 0x100006fa, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x61269c` | **SUBPIECE** | `(register, 0x5087, 1)` | `(unique, 0x10000702, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x61269c` | **INT_RIGHT** | `(unique, 0x100006d2, 8)` | `(unique, 0x100007fe, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 83 | `0x61269c` | **INT_RIGHT** | `(unique, 0x100006da, 8)` | `(unique, 0x10000806, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 84 | `0x61269c` | **INT_RIGHT** | `(unique, 0x100006e2, 8)` | `(unique, 0x1000080e, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x61269c` | **INT_RIGHT** | `(unique, 0x100006ea, 8)` | `(unique, 0x10000816, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 86 | `0x61269c` | **INT_RIGHT** | `(unique, 0x100006f2, 8)` | `(unique, 0x1000081e, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x61269c` | **INT_RIGHT** | `(unique, 0x100006fa, 8)` | `(unique, 0x10000826, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x61269c` | **INT_RIGHT** | `(unique, 0x10000702, 8)` | `(unique, 0x1000082e, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 89 | `0x61269c` | **CAST** | `(unique, 0x100007fe, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 90 | `0x61269c` | **CAST** | `(unique, 0x10000806, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 91 | `0x61269c` | **CAST** | `(unique, 0x1000080e, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 92 | `0x61269c` | **CAST** | `(unique, 0x10000816, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 93 | `0x61269c` | **CAST** | `(unique, 0x1000081e, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 94 | `0x61269c` | **CAST** | `(unique, 0x10000826, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 95 | `0x61269c` | **CAST** | `(unique, 0x1000082e, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 96 | `0x6126a0` | **INT_LESS** | `(unique, 0xed700, 1)` | `(unique, 0x10000836, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 97 | `0x6126a0` | **INT_LESS** | `(unique, 0xed900, 1)` | `(unique, 0x10000837, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 98 | `0x6126a0` | **INT_LESS** | `(unique, 0xedb00, 1)` | `(unique, 0x10000838, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 99 | `0x6126a0` | **INT_LESS** | `(unique, 0xedd00, 1)` | `(unique, 0x10000839, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 100 | `0x6126a0` | **INT_LESS** | `(unique, 0xedf00, 1)` | `(unique, 0x1000083a, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 101 | `0x6126a0` | **INT_LESS** | `(unique, 0xee100, 1)` | `(unique, 0x1000083b, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 102 | `0x6126a0` | **INT_LESS** | `(unique, 0xee300, 1)` | `(unique, 0x1000083c, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 103 | `0x6126a0` | **INT_LESS** | `(unique, 0xee500, 1)` | `(unique, 0x1000083d, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 104 | `0x6126a0` | **CAST** | `(unique, 0x10000836, 1)` | `(register, 0x50a0, 1)` | Type cast without changing bit representation |
| 105 | `0x6126a0` | **CAST** | `(unique, 0x10000837, 1)` | `(register, 0x50a1, 1)` | Type cast without changing bit representation |
| 106 | `0x6126a0` | **CAST** | `(unique, 0x10000838, 1)` | `(register, 0x50a2, 1)` | Type cast without changing bit representation |
| 107 | `0x6126a0` | **CAST** | `(unique, 0x10000839, 1)` | `(register, 0x50a3, 1)` | Type cast without changing bit representation |
| 108 | `0x6126a0` | **CAST** | `(unique, 0x1000083a, 1)` | `(register, 0x50a4, 1)` | Type cast without changing bit representation |
| 109 | `0x6126a0` | **CAST** | `(unique, 0x1000083b, 1)` | `(register, 0x50a5, 1)` | Type cast without changing bit representation |
| 110 | `0x6126a0` | **CAST** | `(unique, 0x1000083c, 1)` | `(register, 0x50a6, 1)` | Type cast without changing bit representation |
| 111 | `0x6126a0` | **CAST** | `(unique, 0x1000083d, 1)` | `(register, 0x50a7, 1)` | Type cast without changing bit representation |
| 112 | `0x6126a8` | **CBRANCH** | `` | `(ram, 0x6126b8, 1), (unique, 0xed700, 1)` | Conditional branch based on boolean condition |
| 113 | `0x6126b0` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5080, 1), (const, 0xe0, 1)` | Integer addition |
| 114 | `0x6126b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x6126b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 116 | `0x6126b4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6126b4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6126b4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6126b8` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6126b8` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6126b8` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6126bc` | **CBRANCH** | `` | `(ram, 0x6126d0, 1), (unique, 0xed900, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6126c4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5081, 1), (const, 0xe0, 1)` | Integer addition |
| 124 | `0x6126cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x100000d4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x6126cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 126 | `0x6126cc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6126cc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6126cc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6126d0` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 130 | `0x6126d0` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x1000070a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x6126d0` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x10000712, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x6126d0` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x1000071a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x6126d0` | **INT_ZEXT** | `(register, 0x50c0, 8)` | `(unique, 0x10000102, 6)` | Zero-extend integer to a larger bit-width |
| 134 | `0x6126d0` | **INT_ZEXT** | `(register, 0x50c8, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 135 | `0x6126d0` | **INT_ZEXT** | `(register, 0x50c8, 8)` | `(unique, 0x10000108, 6)` | Zero-extend integer to a larger bit-width |
| 136 | `0x6126d0` | **SUBPIECE** | `(unique, 0x100000fa, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x6126d0` | **INT_AND** | `(unique, 0x10000102, 6)` | `(unique, 0x10000267, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 138 | `0x6126d0` | **PIECE** | `(unique, 0x10000108, 6)` | `(register, 0x4806, 2), (register, 0x50c8, 4)` | Concatenate two values into a larger one |
| 139 | `0x6126d0` | **PIECE** | `(unique, 0x10000267, 6)` | `(register, 0x4802, 2), (unique, 0x100000fa, 4)` | Concatenate two values into a larger one |
| 140 | `0x6126d0` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6126d0` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x6126d0` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6126d0` | **INT_RIGHT** | `(unique, 0x1000070a, 8)` | `(unique, 0x1000083e, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 144 | `0x6126d0` | **INT_RIGHT** | `(unique, 0x10000712, 8)` | `(unique, 0x10000846, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 145 | `0x6126d0` | **INT_RIGHT** | `(unique, 0x1000071a, 8)` | `(unique, 0x1000084e, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 146 | `0x6126d0` | **CAST** | `(unique, 0x1000083e, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 147 | `0x6126d0` | **CAST** | `(unique, 0x10000846, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 148 | `0x6126d0` | **CAST** | `(unique, 0x1000084e, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 149 | `0x6126d8` | **INT_AND** | `(register, 0x50e0, 8)` | `(register, 0x50e8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 150 | `0x6126d8` | **INT_ZEXT** | `(unique, 0x1000010e, 8)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 151 | `0x6126dc` | **CBRANCH** | `` | `(ram, 0x6126f0, 1), (unique, 0xedb00, 1)` | Conditional branch based on boolean condition |
| 152 | `0x6126e4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5082, 1), (const, 0xe0, 1)` | Integer addition |
| 153 | `0x6126ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x6126ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 155 | `0x6126ec` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6126ec` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6126ec` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x4d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6126f0` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6126f0` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x6126f0` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x6126f4` | **CBRANCH** | `` | `(ram, 0x612708, 1), (unique, 0xedd00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x6126fc` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5083, 1), (const, 0xe0, 1)` | Integer addition |
| 163 | `0x612704` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x1000010e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x612704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 165 | `0x612704` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x612704` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x612704` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x4e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x612708` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x612708` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x612708` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x61270c` | **INT_AND** | `(register, 0x50e0, 8)` | `(register, 0x50c0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 172 | `0x61270c` | **INT_ZEXT** | `(unique, 0x1000012c, 8)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 173 | `0x612710` | **CBRANCH** | `` | `(ram, 0x612724, 1), (unique, 0xedf00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x612718` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5084, 1), (const, 0xe0, 1)` | Integer addition |
| 175 | `0x612720` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x612720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 177 | `0x612720` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x612720` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x612720` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x612724` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x612724` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x612724` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x612728` | **CBRANCH** | `` | `(ram, 0x61273c, 1), (unique, 0xee100, 1)` | Conditional branch based on boolean condition |
| 184 | `0x612730` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5085, 1), (const, 0xe0, 1)` | Integer addition |
| 185 | `0x612738` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x1000012c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x612738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 187 | `0x612738` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x612738` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x612738` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x51a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x61273c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x61273c` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x61273c` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x612740` | **INT_AND** | `(register, 0x50c0, 8)` | `(register, 0x50c8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 194 | `0x612740` | **INT_ZEXT** | `(unique, 0x1000014a, 8)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 195 | `0x612744` | **CBRANCH** | `` | `(ram, 0x612758, 1), (unique, 0xee300, 1)` | Conditional branch based on boolean condition |
| 196 | `0x61274c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5086, 1), (const, 0xe0, 1)` | Integer addition |
| 197 | `0x612754` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x612754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 199 | `0x612754` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x612754` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x612754` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x612758` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x612758` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x612758` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x61275c` | **CBRANCH** | `` | `(ram, 0x612770, 1), (unique, 0xee500, 1)` | Conditional branch based on boolean condition |
| 206 | `0x612764` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5087, 1), (const, 0xe0, 1)` | Integer addition |
| 207 | `0x61276c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x1000014a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x61276c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 209 | `0x61276c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x61276c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x61276c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x612770` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x8, 4)` | Integer subtraction |
| 213 | `0x612770` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x612770` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x612770` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x612774` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x4800, 2), (const, 0x8, 2)` | Integer addition |
| 217 | `0x612774` | **INT_ADD** | `(register, 0x5002, 2)` | `(register, 0x4802, 2), (const, 0x8, 2)` | Integer addition |
| 218 | `0x612774` | **INT_ADD** | `(register, 0x5004, 2)` | `(register, 0x4804, 2), (const, 0x8, 2)` | Integer addition |
| 219 | `0x612774` | **INT_ADD** | `(register, 0x5006, 2)` | `(register, 0x4806, 2), (const, 0x8, 2)` | Integer addition |
| 220 | `0x612774` | **INT_ADD** | `(register, 0x5008, 2)` | `(register, 0x4800, 2), (const, 0x8, 2)` | Integer addition |
| 221 | `0x612774` | **INT_ADD** | `(register, 0x500a, 2)` | `(register, 0x4802, 2), (const, 0x8, 2)` | Integer addition |
| 222 | `0x612774` | **INT_ADD** | `(register, 0x500c, 2)` | `(register, 0x4804, 2), (const, 0x8, 2)` | Integer addition |
| 223 | `0x612774` | **INT_ADD** | `(register, 0x500e, 2)` | `(register, 0x4806, 2), (const, 0x8, 2)` | Integer addition |
| 224 | `0x612774` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 225 | `0x612774` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5004, 2), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 226 | `0x612774` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5006, 2), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 227 | `0x612774` | **PIECE** | `(register, 0x5008, 4)` | `(register, 0x500a, 2), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 228 | `0x612774` | **PIECE** | `(register, 0x5008, 6)` | `(register, 0x500c, 2), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 229 | `0x612774` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500e, 2), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 230 | `0x612778` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x612778` | **CBRANCH** | `` | `(ram, 0x61268c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x612780` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 233 | `0x612780` | **CBRANCH** | `` | `(ram, 0x61278c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 234 | `0x612780` | **COPY** | `(unique, 0x1000079e, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 235 | `0x612788` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x61278c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 237 | `0x61278c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x1000078e, 4), (unique, 0x10000792, 4), (unique, 0x10000796...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x61278c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x61278c` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x61278c` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x61278c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x61278c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 243 | `0x612790` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x612790` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 245 | `0x612794` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x61, 4)` | Integer subtraction |
| 246 | `0x612794` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 247 | `0x61279c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 248 | `0x61279c` | **CBRANCH** | `` | `(ram, 0x6127a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x6127a0` | **INT_SUB** | `(unique, 0x74900, 1)` | `(unique, 0x4a300, 1), (const, 0x20, 1)` | Integer subtraction |
| 250 | `0x6127a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x6127a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 252 | `0x6127a4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6127a4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6127a4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6127a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 256 | `0x6127a8` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x6127a8` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x6127a8` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x6127ac` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 260 | `0x6127b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x9700, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 261 | `0x6127b0` | **CBRANCH** | `` | `(ram, 0x61278c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6127b0` | **COPY** | `(unique, 0x10000792, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 263 | `0x6127b4` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x6127b4` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x6127b4` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x6127b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6127c0` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x10000856, 8), (c...` | Direct function call |
| 268 | `0x6127c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6127c0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6127c0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6127c0` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6127c0` | **CAST** | `(unique, 0x10000856, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 273 | `0x6127c8` | **COPY** | `(stack, 0xffffffffffffff87, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 274 | `0x6127cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000085e, 8)` | Direct function call |
| 275 | `0x6127cc` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x6127cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6127cc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6127cc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6127cc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6127cc` | **CAST** | `(unique, 0x1000085e, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 281 | `0x6127d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 282 | `0x6127d0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x6127d0` | **INT_AND** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0xffff, 8)` | Bitwise AND |
| 284 | `0x6127d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000299, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 285 | `0x6127d4` | **CBRANCH** | `` | `(ram, 0x612950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 286 | `0x6127d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 287 | `0x6127dc` | **CBRANCH** | `` | `(ram, 0x6127e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 288 | `0x6127e0` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 289 | `0x6127e4` | **BRANCH** | `` | `(ram, 0x612928, 1)` | Unconditional jump to target address |
| 290 | `0x6127e4` | **COPY** | `(unique, 0x100007a2, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 291 | `0x6127e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 292 | `0x6127e8` | **INT_AND** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x7, 8)` | Bitwise AND |
| 293 | `0x6127ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | Integer subtraction |
| 294 | `0x6127f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x6127f0` | **CBRANCH** | `` | `(ram, 0x612924, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x6127f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 297 | `0x6127f8` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x78c00, 4)` | Bitwise NOT (one's complement) |
| 298 | `0x6127fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 299 | `0x612800` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 300 | `0x612804` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 301 | `0x612804` | **CBRANCH** | `` | `(ram, 0x612928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 302 | `0x612804` | **COPY** | `(unique, 0x100007aa, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 303 | `0x612808` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 304 | `0x61280c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 305 | `0x61280c` | **CBRANCH** | `` | `(ram, 0x612928, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x612814` | **COPY** | `(register, 0x5008, 8)` | `(const, 0x7000600050004, 8)` | Direct copy/assignment of a value |
| 307 | `0x612814` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x3000200010000, 8)` | Direct copy/assignment of a value |
| 308 | `0x612824` | **COPY** | `(unique, 0x100007ca, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 309 | `0x612828` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x612828` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000722, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x612828` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x1000072a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 312 | `0x612828` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000732, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 313 | `0x612828` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x612828` | **MULTIEQUAL** | `(register, 0x5008, 8)` | `(register, 0x5008, 8), (register, 0x5008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x612828` | **INT_ZEXT** | `(register, 0x50e0, 8)` | `(unique, 0x10000188, 6)` | Zero-extend integer to a larger bit-width |
| 316 | `0x612828` | **INT_ZEXT** | `(register, 0x50e8, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 317 | `0x612828` | **INT_ZEXT** | `(register, 0x50e8, 8)` | `(unique, 0x1000018e, 6)` | Zero-extend integer to a larger bit-width |
| 318 | `0x612828` | **SUBPIECE** | `(unique, 0x10000180, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 319 | `0x612828` | **INT_AND** | `(unique, 0x10000188, 6)` | `(unique, 0x10000273, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 320 | `0x612828` | **PIECE** | `(unique, 0x1000018e, 6)` | `(register, 0x4806, 2), (register, 0x50e8, 4)` | Concatenate two values into a larger one |
| 321 | `0x612828` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100007ca, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x612828` | **PIECE** | `(unique, 0x10000273, 6)` | `(register, 0x4802, 2), (unique, 0x10000180, 4)` | Concatenate two values into a larger one |
| 323 | `0x612828` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x612828` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x612828` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x612828` | **INT_RIGHT** | `(unique, 0x10000722, 8)` | `(unique, 0x10000866, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 327 | `0x612828` | **INT_RIGHT** | `(unique, 0x1000072a, 8)` | `(unique, 0x1000086e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 328 | `0x612828` | **INT_RIGHT** | `(unique, 0x10000732, 8)` | `(unique, 0x10000876, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 329 | `0x612828` | **CAST** | `(unique, 0x10000866, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 330 | `0x612828` | **CAST** | `(unique, 0x1000086e, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 331 | `0x612828` | **CAST** | `(unique, 0x10000876, 8)` | `(register, 0x5000, 8)` | Type cast without changing bit representation |
| 332 | `0x61282c` | **INT_AND** | `(register, 0x50c0, 8)` | `(register, 0x50e0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 333 | `0x61282c` | **INT_ZEXT** | `(unique, 0x10000194, 8)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 334 | `0x612834` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(register, 0x4018, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x612834` | **LOAD** | `(register, 0x5080, 8)` | `(const, 0x1b1, 4), (unique, 0x1000087e, 8)` | Load value from memory address |
| 336 | `0x612834` | **CAST** | `(unique, 0x1000087e, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 337 | `0x612838` | **INT_ADD** | `(register, 0x50a0, 1)` | `(register, 0x5080, 1), (const, 0x9f, 1)` | Integer addition |
| 338 | `0x612838` | **INT_ADD** | `(register, 0x50a1, 1)` | `(register, 0x5081, 1), (const, 0x9f, 1)` | Integer addition |
| 339 | `0x612838` | **INT_ADD** | `(register, 0x50a2, 1)` | `(register, 0x5082, 1), (const, 0x9f, 1)` | Integer addition |
| 340 | `0x612838` | **INT_ADD** | `(register, 0x50a3, 1)` | `(register, 0x5083, 1), (const, 0x9f, 1)` | Integer addition |
| 341 | `0x612838` | **INT_ADD** | `(register, 0x50a4, 1)` | `(register, 0x5084, 1), (const, 0x9f, 1)` | Integer addition |
| 342 | `0x612838` | **INT_ADD** | `(register, 0x50a5, 1)` | `(register, 0x5085, 1), (const, 0x9f, 1)` | Integer addition |
| 343 | `0x612838` | **INT_ADD** | `(register, 0x50a6, 1)` | `(register, 0x5086, 1), (const, 0x9f, 1)` | Integer addition |
| 344 | `0x612838` | **INT_ADD** | `(register, 0x50a7, 1)` | `(register, 0x5087, 1), (const, 0x9f, 1)` | Integer addition |
| 345 | `0x612838` | **SUBPIECE** | `(register, 0x5080, 1)` | `(register, 0x5080, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x612838` | **SUBPIECE** | `(register, 0x5081, 1)` | `(unique, 0x1000073a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x612838` | **SUBPIECE** | `(register, 0x5082, 1)` | `(unique, 0x10000742, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x612838` | **SUBPIECE** | `(register, 0x5083, 1)` | `(unique, 0x1000074a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 349 | `0x612838` | **SUBPIECE** | `(register, 0x5084, 1)` | `(unique, 0x10000752, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 350 | `0x612838` | **SUBPIECE** | `(register, 0x5085, 1)` | `(unique, 0x1000075a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 351 | `0x612838` | **SUBPIECE** | `(register, 0x5086, 1)` | `(unique, 0x10000762, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 352 | `0x612838` | **SUBPIECE** | `(register, 0x5087, 1)` | `(unique, 0x1000076a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 353 | `0x612838` | **INT_RIGHT** | `(unique, 0x1000073a, 8)` | `(unique, 0x10000886, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 354 | `0x612838` | **INT_RIGHT** | `(unique, 0x10000742, 8)` | `(unique, 0x1000088e, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 355 | `0x612838` | **INT_RIGHT** | `(unique, 0x1000074a, 8)` | `(unique, 0x10000896, 8), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 356 | `0x612838` | **INT_RIGHT** | `(unique, 0x10000752, 8)` | `(unique, 0x1000089e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 357 | `0x612838` | **INT_RIGHT** | `(unique, 0x1000075a, 8)` | `(unique, 0x100008a6, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 358 | `0x612838` | **INT_RIGHT** | `(unique, 0x10000762, 8)` | `(unique, 0x100008ae, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x612838` | **INT_RIGHT** | `(unique, 0x1000076a, 8)` | `(unique, 0x100008b6, 8), (const, 0x38, 4)` | Unsigned (logical) right bit shift |
| 360 | `0x612838` | **CAST** | `(unique, 0x10000886, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 361 | `0x612838` | **CAST** | `(unique, 0x1000088e, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 362 | `0x612838` | **CAST** | `(unique, 0x10000896, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 363 | `0x612838` | **CAST** | `(unique, 0x1000089e, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 364 | `0x612838` | **CAST** | `(unique, 0x100008a6, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 365 | `0x612838` | **CAST** | `(unique, 0x100008ae, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 366 | `0x612838` | **CAST** | `(unique, 0x100008b6, 8)` | `(register, 0x5080, 8)` | Type cast without changing bit representation |
| 367 | `0x61283c` | **INT_LESS** | `(unique, 0xed700, 1)` | `(unique, 0x100008be, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 368 | `0x61283c` | **INT_LESS** | `(unique, 0xed900, 1)` | `(unique, 0x100008bf, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 369 | `0x61283c` | **INT_LESS** | `(unique, 0xedb00, 1)` | `(unique, 0x100008c0, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 370 | `0x61283c` | **INT_LESS** | `(unique, 0xedd00, 1)` | `(unique, 0x100008c1, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 371 | `0x61283c` | **INT_LESS** | `(unique, 0xedf00, 1)` | `(unique, 0x100008c2, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 372 | `0x61283c` | **INT_LESS** | `(unique, 0xee100, 1)` | `(unique, 0x100008c3, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 373 | `0x61283c` | **INT_LESS** | `(unique, 0xee300, 1)` | `(unique, 0x100008c4, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 374 | `0x61283c` | **INT_LESS** | `(unique, 0xee500, 1)` | `(unique, 0x100008c5, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 375 | `0x61283c` | **CAST** | `(unique, 0x100008be, 1)` | `(register, 0x50a0, 1)` | Type cast without changing bit representation |
| 376 | `0x61283c` | **CAST** | `(unique, 0x100008bf, 1)` | `(register, 0x50a1, 1)` | Type cast without changing bit representation |
| 377 | `0x61283c` | **CAST** | `(unique, 0x100008c0, 1)` | `(register, 0x50a2, 1)` | Type cast without changing bit representation |
| 378 | `0x61283c` | **CAST** | `(unique, 0x100008c1, 1)` | `(register, 0x50a3, 1)` | Type cast without changing bit representation |
| 379 | `0x61283c` | **CAST** | `(unique, 0x100008c2, 1)` | `(register, 0x50a4, 1)` | Type cast without changing bit representation |
| 380 | `0x61283c` | **CAST** | `(unique, 0x100008c3, 1)` | `(register, 0x50a5, 1)` | Type cast without changing bit representation |
| 381 | `0x61283c` | **CAST** | `(unique, 0x100008c4, 1)` | `(register, 0x50a6, 1)` | Type cast without changing bit representation |
| 382 | `0x61283c` | **CAST** | `(unique, 0x100008c5, 1)` | `(register, 0x50a7, 1)` | Type cast without changing bit representation |
| 383 | `0x612844` | **CBRANCH** | `` | `(ram, 0x612854, 1), (unique, 0xed700, 1)` | Conditional branch based on boolean condition |
| 384 | `0x61284c` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5080, 1), (const, 0xe0, 1)` | Integer addition |
| 385 | `0x612850` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x612850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 387 | `0x612850` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x612850` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x612850` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x612854` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x612854` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x612854` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x612858` | **CBRANCH** | `` | `(ram, 0x61286c, 1), (unique, 0xed900, 1)` | Conditional branch based on boolean condition |
| 394 | `0x612860` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5081, 1), (const, 0xe0, 1)` | Integer addition |
| 395 | `0x612868` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0x10000194, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x612868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 397 | `0x612868` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x612868` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x612868` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x61286c` | **SUBPIECE** | `(register, 0x4800, 2)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 401 | `0x61286c` | **SUBPIECE** | `(register, 0x4802, 2)` | `(unique, 0x10000772, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 402 | `0x61286c` | **SUBPIECE** | `(register, 0x4804, 2)` | `(unique, 0x1000077a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 403 | `0x61286c` | **SUBPIECE** | `(register, 0x4806, 2)` | `(unique, 0x10000782, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 404 | `0x61286c` | **INT_ZEXT** | `(register, 0x50c0, 8)` | `(unique, 0x100001c2, 6)` | Zero-extend integer to a larger bit-width |
| 405 | `0x61286c` | **INT_ZEXT** | `(register, 0x50c8, 4)` | `(register, 0x4804, 2)` | Zero-extend integer to a larger bit-width |
| 406 | `0x61286c` | **INT_ZEXT** | `(register, 0x50c8, 8)` | `(unique, 0x100001c8, 6)` | Zero-extend integer to a larger bit-width |
| 407 | `0x61286c` | **SUBPIECE** | `(unique, 0x100001ba, 4)` | `(register, 0x5008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x61286c` | **INT_AND** | `(unique, 0x100001c2, 6)` | `(unique, 0x1000027b, 6), (const, 0xffff0000ffff, 6)` | Bitwise AND |
| 409 | `0x61286c` | **PIECE** | `(unique, 0x100001c8, 6)` | `(register, 0x4806, 2), (register, 0x50c8, 4)` | Concatenate two values into a larger one |
| 410 | `0x61286c` | **PIECE** | `(unique, 0x1000027b, 6)` | `(register, 0x4802, 2), (unique, 0x100001ba, 4)` | Concatenate two values into a larger one |
| 411 | `0x61286c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x61286c` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x61286c` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x61286c` | **INT_RIGHT** | `(unique, 0x10000772, 8)` | `(unique, 0x100008c6, 8), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 415 | `0x61286c` | **INT_RIGHT** | `(unique, 0x1000077a, 8)` | `(unique, 0x100008ce, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 416 | `0x61286c` | **INT_RIGHT** | `(unique, 0x10000782, 8)` | `(unique, 0x100008d6, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 417 | `0x61286c` | **CAST** | `(unique, 0x100008c6, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 418 | `0x61286c` | **CAST** | `(unique, 0x100008ce, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 419 | `0x61286c` | **CAST** | `(unique, 0x100008d6, 8)` | `(register, 0x5008, 8)` | Type cast without changing bit representation |
| 420 | `0x612874` | **INT_AND** | `(register, 0x50e0, 8)` | `(register, 0x50e8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 421 | `0x612874` | **INT_ZEXT** | `(unique, 0x100001ce, 8)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 422 | `0x612878` | **CBRANCH** | `` | `(ram, 0x61288c, 1), (unique, 0xedb00, 1)` | Conditional branch based on boolean condition |
| 423 | `0x612880` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5082, 1), (const, 0xe0, 1)` | Integer addition |
| 424 | `0x612888` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x612888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 426 | `0x612888` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x612888` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x612888` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x61288c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x61288c` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x61288c` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x612890` | **CBRANCH** | `` | `(ram, 0x6128a4, 1), (unique, 0xedd00, 1)` | Conditional branch based on boolean condition |
| 433 | `0x612898` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5083, 1), (const, 0xe0, 1)` | Integer addition |
| 434 | `0x6128a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0x100001ce, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x6128a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 436 | `0x6128a0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x6128a0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x6128a0` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x3a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x6128a4` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6128a4` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x6128a4` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6128a8` | **INT_AND** | `(register, 0x50e0, 8)` | `(register, 0x50c0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 443 | `0x6128a8` | **INT_ZEXT** | `(unique, 0x100001ec, 8)` | `(register, 0x4802, 2)` | Zero-extend integer to a larger bit-width |
| 444 | `0x6128ac` | **CBRANCH** | `` | `(ram, 0x6128c0, 1), (unique, 0xedf00, 1)` | Conditional branch based on boolean condition |
| 445 | `0x6128b4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5084, 1), (const, 0xe0, 1)` | Integer addition |
| 446 | `0x6128bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x50e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x6128bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 448 | `0x6128bc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x6128bc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x6128bc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x6128c0` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x6128c0` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6128c0` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x6128c4` | **CBRANCH** | `` | `(ram, 0x6128d8, 1), (unique, 0xee100, 1)` | Conditional branch based on boolean condition |
| 455 | `0x6128cc` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5085, 1), (const, 0xe0, 1)` | Integer addition |
| 456 | `0x6128d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0x100001ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x6128d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 458 | `0x6128d4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x6128d4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x6128d4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6128d8` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6128d8` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6128d8` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6128dc` | **INT_AND** | `(register, 0x50c0, 8)` | `(register, 0x50c8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 465 | `0x6128dc` | **INT_ZEXT** | `(unique, 0x1000020a, 8)` | `(register, 0x4806, 2)` | Zero-extend integer to a larger bit-width |
| 466 | `0x6128e0` | **CBRANCH** | `` | `(ram, 0x6128f4, 1), (unique, 0xee300, 1)` | Conditional branch based on boolean condition |
| 467 | `0x6128e8` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5086, 1), (const, 0xe0, 1)` | Integer addition |
| 468 | `0x6128f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x50c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x6128f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 470 | `0x6128f0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6128f0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x6128f0` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x6128f4` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x6128f4` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x6128f4` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x6128f8` | **CBRANCH** | `` | `(ram, 0x61290c, 1), (unique, 0xee500, 1)` | Conditional branch based on boolean condition |
| 477 | `0x612900` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(register, 0x5087, 1), (const, 0xe0, 1)` | Integer addition |
| 478 | `0x612908` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (unique, 0x1000020a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x612908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 480 | `0x612908` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x612908` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x612908` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x61290c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x8, 4)` | Integer subtraction |
| 484 | `0x61290c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x61290c` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x61290c` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x612910` | **INT_ADD** | `(register, 0x5000, 2)` | `(register, 0x4800, 2), (const, 0x8, 2)` | Integer addition |
| 488 | `0x612910` | **INT_ADD** | `(register, 0x5002, 2)` | `(register, 0x4802, 2), (const, 0x8, 2)` | Integer addition |
| 489 | `0x612910` | **INT_ADD** | `(register, 0x5004, 2)` | `(register, 0x4804, 2), (const, 0x8, 2)` | Integer addition |
| 490 | `0x612910` | **INT_ADD** | `(register, 0x5006, 2)` | `(register, 0x4806, 2), (const, 0x8, 2)` | Integer addition |
| 491 | `0x612910` | **INT_ADD** | `(register, 0x5008, 2)` | `(register, 0x4800, 2), (const, 0x8, 2)` | Integer addition |
| 492 | `0x612910` | **INT_ADD** | `(register, 0x500a, 2)` | `(register, 0x4802, 2), (const, 0x8, 2)` | Integer addition |
| 493 | `0x612910` | **INT_ADD** | `(register, 0x500c, 2)` | `(register, 0x4804, 2), (const, 0x8, 2)` | Integer addition |
| 494 | `0x612910` | **INT_ADD** | `(register, 0x500e, 2)` | `(register, 0x4806, 2), (const, 0x8, 2)` | Integer addition |
| 495 | `0x612910` | **PIECE** | `(register, 0x5000, 4)` | `(register, 0x5002, 2), (register, 0x5000, 2)` | Concatenate two values into a larger one |
| 496 | `0x612910` | **PIECE** | `(register, 0x5000, 6)` | `(register, 0x5004, 2), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 497 | `0x612910` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5006, 2), (register, 0x5000, 6)` | Concatenate two values into a larger one |
| 498 | `0x612910` | **PIECE** | `(register, 0x5008, 4)` | `(register, 0x500a, 2), (register, 0x5008, 2)` | Concatenate two values into a larger one |
| 499 | `0x612910` | **PIECE** | `(register, 0x5008, 6)` | `(register, 0x500c, 2), (register, 0x5008, 4)` | Concatenate two values into a larger one |
| 500 | `0x612910` | **PIECE** | `(register, 0x5008, 8)` | `(register, 0x500e, 2), (register, 0x5008, 6)` | Concatenate two values into a larger one |
| 501 | `0x612914` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 502 | `0x612914` | **CBRANCH** | `` | `(ram, 0x612828, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 503 | `0x61291c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100002a1, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 504 | `0x61291c` | **CBRANCH** | `` | `(ram, 0x612928, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 505 | `0x61291c` | **COPY** | `(unique, 0x100007b2, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 506 | `0x612924` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 507 | `0x612928` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xffff, 4)` | Bitwise AND |
| 508 | `0x612928` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100007a2, 4), (unique, 0x100007a6, 4), (unique, 0x100007aa...` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x612928` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x612928` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x612928` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x612928` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 513 | `0x612928` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 514 | `0x61292c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x61292c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 516 | `0x612930` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x61, 4)` | Integer subtraction |
| 517 | `0x612930` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 518 | `0x612938` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1a, 4)` | Unsigned integer less-than (<) |
| 519 | `0x612938` | **CBRANCH** | `` | `(ram, 0x612944, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 520 | `0x61293c` | **INT_SUB** | `(unique, 0x74900, 1)` | `(unique, 0x4a300, 1), (const, 0x20, 1)` | Integer subtraction |
| 521 | `0x612940` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4018, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x612940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 523 | `0x612940` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x612940` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x612940` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x612944` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer addition |
| 527 | `0x612944` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x612944` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x612944` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x612948` | **INT_AND** | `(unique, 0x9700, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 531 | `0x61294c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x9700, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 532 | `0x61294c` | **CBRANCH** | `` | `(ram, 0x612928, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 533 | `0x61294c` | **COPY** | `(unique, 0x100007a6, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 534 | `0x612950` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x612950` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x612950` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x612950` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x61295c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 539 | `0x61295c` | **CBRANCH** | `` | `(ram, 0x612960, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 540 | `0x61295c` | **COPY** | `(unique, 0x100007b6, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 541 | `0x61295c` | **COPY** | `(unique, 0x100007ba, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 542 | `0x612960` | **CALLOTHER** | `(unique, 0x100008de, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 543 | `0x612960` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100007ba, 4), (unique, 0x100007b6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x612960` | **CAST** | `(register, 0x51a0, 4)` | `(unique, 0x100008de, 4)` | Type cast without changing bit representation |
| 545 | `0x612964` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 546 | `0x612964` | **CBRANCH** | `` | `(ram, 0x612968, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 547 | `0x612964` | **COPY** | `(unique, 0x100007be, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 548 | `0x612964` | **COPY** | `(unique, 0x100007c2, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 549 | `0x612968` | **CALLOTHER** | `(unique, 0x100008e2, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 550 | `0x612968` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100007c2, 4), (unique, 0x100007be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x612968` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x100008e2, 4)` | Type cast without changing bit representation |
| 552 | `0x61296c` | **CALLOTHER** | `(unique, 0x100008e6, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 553 | `0x61296c` | **CAST** | `(register, 0x5140, 4)` | `(unique, 0x100008e6, 4)` | Type cast without changing bit representation |
| 554 | `0x612974` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x100008ea, 8), (c...` | Direct function call |
| 555 | `0x612974` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x612974` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x612974` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x612974` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x612974` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x612974` | **CAST** | `(unique, 0x100008ea, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 561 | `0x612978` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 562 | `0x61297c` | **COPY** | `(stack, 0xffffffffffffff7f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 563 | `0x612980` | **CBRANCH** | `` | `(ram, 0x612a04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 564 | `0x612980` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 565 | `0x612990` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x612994` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 567 | `0x61299c` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x61299c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002f1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x6129a0` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000902, 8), (unique, 0x23700, 8)` | Direct function call |
| 570 | `0x6129a0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6129a0` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x6129a0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6129a0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x6129a0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6129a0` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x6129a0` | **CAST** | `(unique, 0x10000902, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 577 | `0x6129a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 578 | `0x6129a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x6129b0` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6129b0` | **PTRADD** | `(unique, 0x10000559, 8)` | `(unique, 0x10000309, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x6129b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x6129b4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000090a, 8), (unique, 0x23700, 8)` | Direct function call |
| 583 | `0x6129b4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6129b4` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6129b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6129b4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6129b4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6129b4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6129b4` | **COPY** | `(unique, 0x1000078a, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 590 | `0x6129b4` | **CAST** | `(unique, 0x1000090a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 591 | `0x6129b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 592 | `0x6129bc` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x51a0, 4)` | P-code operation |
| 593 | `0x6129c0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 594 | `0x6129c4` | **COPY** | `(unique, 0x10000252, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 595 | `0x6129c8` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6129c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002f9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 597 | `0x6129cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 598 | `0x6129cc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 599 | `0x6129cc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x6129cc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x6129cc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x6129cc` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6129cc` | **PTRADD** | `(unique, 0x10000569, 8)` | `(unique, 0x10000319, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x6129cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000569, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x6129d0` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5160, 4)` | P-code operation |
| 606 | `0x6129d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 607 | `0x6129d4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 608 | `0x6129d4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x6129d4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x6129d4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x6129d4` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x6129d4` | **PTRADD** | `(unique, 0x10000579, 8)` | `(unique, 0x10000329, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x6129d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000579, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x6129d8` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5140, 4)` | P-code operation |
| 615 | `0x6129dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 616 | `0x6129dc` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 617 | `0x6129dc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6129dc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x6129dc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x18a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x6129dc` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x6129dc` | **PTRADD** | `(unique, 0x10000589, 8)` | `(unique, 0x10000339, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x6129dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000589, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6129e0` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x51c0, 4)` | P-code operation |
| 624 | `0x6129e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 625 | `0x6129e4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 626 | `0x6129e4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x6129e4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x6129e4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x6129e4` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6129e4` | **PTRADD** | `(unique, 0x10000599, 8)` | `(unique, 0x10000349, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 631 | `0x6129e4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000599, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6129e8` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5180, 4)` | P-code operation |
| 633 | `0x6129ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 634 | `0x6129ec` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 635 | `0x6129ec` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x6129ec` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x6129ec` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x6129ec` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x6129ec` | **PTRADD** | `(unique, 0x100005a9, 8)` | `(unique, 0x10000359, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x6129ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x6129f0` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 642 | `0x6129f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 643 | `0x6129f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 644 | `0x6129f4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6129f4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6129f4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6129f4` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x6129f4` | **PTRADD** | `(unique, 0x100005b9, 8)` | `(unique, 0x100003a9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x6129f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005b9, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x6129f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 651 | `0x6129f8` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 652 | `0x6129f8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x6129f8` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x6129f8` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x6129f8` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6129f8` | **PTRADD** | `(unique, 0x100005c9, 8)` | `(unique, 0x10000369, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 657 | `0x6129f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005c9, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6129fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 659 | `0x6129fc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x6129fc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x6129fc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x6129fc` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x6129fc` | **PTRADD** | `(unique, 0x100005d9, 8)` | `(unique, 0x100003b9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x6129fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005d9, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x612a00` | **BRANCH** | `` | `(ram, 0x612aa0, 1)` | Unconditional jump to target address |
| 666 | `0x612a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 667 | `0x612a08` | **CBRANCH** | `` | `(ram, 0x612b14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 668 | `0x612a10` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xd1de20, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x612a18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x612a1c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1de20, 2)` | Zero-extend integer to a larger bit-width |
| 671 | `0x612a24` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x612a24` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100003c9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 673 | `0x612a28` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100008f2, 8), (unique, 0x23700, 8)` | Direct function call |
| 674 | `0x612a28` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x612a28` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x612a28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x612a28` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x612a28` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x612a28` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x612a28` | **CAST** | `(unique, 0x100008f2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 681 | `0x612a2c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1de20, 2)` | Zero-extend integer to a larger bit-width |
| 682 | `0x612a30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x612a38` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x612a38` | **PTRADD** | `(unique, 0x100005e9, 8)` | `(unique, 0x100003d1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x612a38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x612a3c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x100008fa, 8), (unique, 0x23700, 8)` | Direct function call |
| 687 | `0x612a3c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x612a3c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x612a3c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x612a3c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x612a3c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x612a3c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x612a3c` | **COPY** | `(unique, 0x1000078c, 2)` | `(ram, 0xd1de20, 2)` | Direct copy/assignment of a value |
| 694 | `0x612a3c` | **CAST** | `(unique, 0x100008fa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 695 | `0x612a40` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1de20, 2)` | Zero-extend integer to a larger bit-width |
| 696 | `0x612a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 697 | `0x612a4c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x612a4c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x612a4c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x612a4c` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x612a4c` | **PTRADD** | `(unique, 0x100005f9, 8)` | `(unique, 0x10000441, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x612a4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005f9, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x612a50` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x51a0, 4)` | P-code operation |
| 704 | `0x612a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 705 | `0x612a54` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 706 | `0x612a54` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x612a54` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x612a54` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x612a54` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x612a54` | **PTRADD** | `(unique, 0x10000609, 8)` | `(unique, 0x100003e1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x612a54` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000609, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x612a58` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5160, 4)` | P-code operation |
| 713 | `0x612a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 714 | `0x612a5c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 715 | `0x612a5c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x612a5c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x612a5c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x612a5c` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x612a5c` | **PTRADD** | `(unique, 0x10000619, 8)` | `(unique, 0x100003f1, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x612a5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000619, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x612a60` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5140, 4)` | P-code operation |
| 722 | `0x612a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 723 | `0x612a64` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 724 | `0x612a64` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x612a64` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x612a64` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x612a64` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x612a64` | **PTRADD** | `(unique, 0x10000629, 8)` | `(unique, 0x10000401, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x612a64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000629, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x612a68` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x51c0, 4)` | P-code operation |
| 731 | `0x612a6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 732 | `0x612a6c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 733 | `0x612a6c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x612a6c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x612a6c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x612a6c` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x612a6c` | **PTRADD** | `(unique, 0x10000639, 8)` | `(unique, 0x10000411, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x612a6c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000639, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x612a70` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5180, 4)` | P-code operation |
| 740 | `0x612a74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 741 | `0x612a74` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 742 | `0x612a74` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x612a74` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x612a74` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x612a74` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x612a74` | **PTRADD** | `(unique, 0x10000649, 8)` | `(unique, 0x10000421, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x612a74` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000649, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x612a78` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 749 | `0x612a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 750 | `0x612a7c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 751 | `0x612a7c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x612a7c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x612a7c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x612a7c` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x612a7c` | **PTRADD** | `(unique, 0x10000659, 8)` | `(unique, 0x10000431, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x612a7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000659, 8), (const, 0x1a, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x612a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 758 | `0x612a80` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x612a80` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x612a80` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x612a80` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x612a80` | **PTRADD** | `(unique, 0x10000669, 8)` | `(unique, 0x10000451, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x612a80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000669, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x612a84` | **BRANCH** | `` | `(ram, 0x612b0c, 1)` | Unconditional jump to target address |
| 765 | `0x612a8c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100006aa, 8)` | Load value from memory address |
| 766 | `0x612a8c` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x612a90` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8)` | Load value from memory address |
| 768 | `0x612a90` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x612a90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000301, 8), (register, 0x4060, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 770 | `0x612a90` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x612a94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer equality comparison (==) |
| 772 | `0x612a9c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100002eb, 1)` | Conditional branch based on boolean condition |
| 773 | `0x612a9c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 774 | `0x612a9c` | **BOOL_NEGATE** | `(unique, 0x100002eb, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 775 | `0x612aa0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 776 | `0x612aa0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x612aa0` | **MULTIEQUAL** | `(unique, 0x10000246, 1)` | `(unique, 0x10000252, 1), (unique, 0x1000024f, 1), (register, 0x108, 1...` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x612aa4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 779 | `0x612aa4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000078a, 2)` | Zero-extend integer to a larger bit-width |
| 780 | `0x612aa8` | **CBRANCH** | `` | `(ram, 0x612ac8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 781 | `0x612ab0` | **CBRANCH** | `` | `(ram, 0x612ac8, 1), (unique, 0x100002ed, 1)` | Conditional branch based on boolean condition |
| 782 | `0x612ab0` | **BOOL_NEGATE** | `(unique, 0x100002ed, 1)` | `(unique, 0x10000246, 1)` | Boolean NOT (logical negation) |
| 783 | `0x612ab4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 784 | `0x612ab4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 785 | `0x612ab8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 786 | `0x612abc` | **COPY** | `(unique, 0x1000024f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 787 | `0x612ac0` | **CBRANCH** | `` | `(ram, 0x612aa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 788 | `0x612acc` | **CBRANCH** | `` | `(ram, 0x612ae8, 1), (unique, 0x10000246, 1)` | Conditional branch based on boolean condition |
| 789 | `0x612ad0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 790 | `0x612ad0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 791 | `0x612ad8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 792 | `0x612ad8` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x612ad8` | **PTRADD** | `(unique, 0x10000679, 8)` | `(unique, 0x10000379, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x612ad8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000679, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x612ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 796 | `0x612ae0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x612ae0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x612ae0` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x612ae0` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x612ae0` | **PTRADD** | `(unique, 0x10000689, 8)` | `(unique, 0x10000389, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x612ae0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000689, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x612ae4` | **BRANCH** | `` | `(ram, 0x612b04, 1)` | Unconditional jump to target address |
| 803 | `0x612af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (ram, 0xd1d938, 2)` | Store value to memory address |
| 804 | `0x612af8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x612af8` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x612af8` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x612af8` | **PTRADD** | `(unique, 0x10000699, 8)` | `(unique, 0x10000399, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 808 | `0x612af8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000699, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x612afc` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd1d938, 2), (const, 0x1, 2)` | Integer addition |
| 810 | `0x612b04` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x612b04` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x612b04` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x612b08` | **PTRSUB** | `(register, 0x40a0, 8)` | `(const, 0x0, 8), (const, 0xd1bf90, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x612b0c` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(register, 0x4040, 2), (const, 0x1, 2)` | Integer addition |
| 815 | `0x612b0c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x612b0c` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x1000078a, 2), (unique, 0x1000078c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x612b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x612b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x612b0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x612b0c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x612b0c` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x612b0c` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x612b10` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 824 | `0x612b10` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x612b10` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x612b10` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x612b14` | **INT_ADD** | `(unique, 0x10000912, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 828 | `0x612b14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 829 | `0x612b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x612b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (stack, 0xffffffffffffff87, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x612b14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x612b14` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x612b14` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x612b14` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x612b14` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000912, 8)` | Type cast without changing bit representation |
| 836 | `0x612b1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer equality comparison (==) |
| 837 | `0x612b20` | **CBRANCH** | `` | `(ram, 0x612b4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 838 | `0x612b48` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 839 | `0x612b48` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 840 | `0x612b48` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |
| 841 | `0x612b48` | **COPY** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2)` | Direct copy/assignment of a value |
| 842 | `0x612b4c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 843 | `0x612b4c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 844 | `0x612b4c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x612b4c` | **INDIRECT** | `(stack, 0xffffffffffffff87, 1)` | `(stack, 0xffffffffffffff87, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x612b4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x612b4c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x612b4c` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 849 | `0x612b4c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x612b4c` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |
| 851 | `0x612b4c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x612b4c` | **COPY** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| TRUNC | P-code operation |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (register, 0x4802, 2) | ? | — | 1365 | 4273 | 2908 |
| uVar11 | (register, 0x4802, 2) | ? | — | 1046 | 4286 | 3240 |
| uVar10 | (register, 0x4802, 2) | ? | — | 1361 | 4270 | 2909 |
| uVar10 | (register, 0x4802, 2) | ? | — | 1042 | 4283 | 3241 |
| pUVar9 | (register, 0x40a0, 8) | ? | — | 513 | 2634 | 2121 |
| pUVar9 | (register, 0x40a0, 8) | ? | — | 503 | 2634 | 2131 |
| pUVar9 | (register, 0x40a0, 8) | ? | — | 638 | 2634 | 1996 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 1358 | 4268 | 2910 |
| uVar8 | (unique, 0x78c00, 4) | ? | — | 1039 | 4281 | 3242 |
| uVar8 | (unique, 0x1000078e, 4) | ? | — | 3911 | 4955 | 1044 |
| uVar8 | (unique, 0x10000792, 4) | ? | — | 3911 | 4956 | 1045 |
| uVar8 | (unique, 0x10000796, 4) | ? | — | 3911 | 4957 | 1046 |
| uVar8 | (unique, 0x1000079e, 4) | ? | — | 3911 | 4959 | 1048 |
| uVar8 | (unique, 0x100007a2, 4) | ? | — | 4043 | 4960 | 917 |
| uVar8 | (unique, 0x100007a6, 4) | ? | — | 4043 | 4961 | 918 |
| uVar8 | (unique, 0x100007aa, 4) | ? | — | 4043 | 4962 | 919 |
| uVar8 | (unique, 0x100007b2, 4) | ? | — | 4043 | 4964 | 921 |
| uVar8 | (unique, 0x100007c6, 4) | ? | — | 4268 | 4969 | 701 |
| uVar8 | (unique, 0x100007ca, 4) | ? | — | 4281 | 4970 | 689 |
| uVar8 | (register, 0x4058, 4) | ? | — | 89 | 3911 | 3822 |
| uVar8 | (register, 0x4058, 4) | ? | — | 3911 | 3912 | 1 |
| uVar8 | (register, 0x4058, 4) | ? | — | 1358 | 4268 | 2910 |
| uVar8 | (register, 0x4058, 4) | ? | — | 186 | 4043 | 3857 |
| uVar8 | (register, 0x4058, 4) | ? | — | 4043 | 4044 | 1 |
| uVar8 | (register, 0x4058, 4) | ? | — | 1039 | 4281 | 3242 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 71 | 1065 | 994 |
| uVar7 | (unique, 0x24300, 4) | ? | — | 168 | 746 | 578 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 470 | 4202 | 3732 |
| uVar7 | (register, 0x4048, 4) | ? | — | 417 | 4202 | 3785 |
| uVar7 | (register, 0x4048, 4) | ? | — | 4201 | 4202 | 1 |
| uVar6 | (register, 0x4040, 8) | ? | — | 691 | 4912 | 4221 |
| uVar6 | (register, 0x4040, 8) | ? | — | 367 | 4918 | 4551 |
| uVar6 | (register, 0x50c0, 8) | ? | — | 1111 | 1173 | 62 |
| uVar6 | (register, 0x50c0, 8) | ? | — | 792 | 854 | 62 |
| UVar5 | (unique, 0x1000078a, 2) | ? | — | 2140 | 4953 | 2813 |
| UVar5 | (unique, 0x1000078c, 2) | ? | — | 4306 | 4954 | 648 |
| UVar5 | (register, 0x4040, 2) | ? | — | 507 | 4306 | 3799 |
| sVar4 | (register, 0x4000, 8) | ? | — | 70 | 4295 | 4225 |
| sVar4 | (register, 0x4000, 8) | ? | — | 167 | 4299 | 4132 |
| bVar3 | (unique, 0x10000246, 1) | ? | — | 475 | 4572 | 4097 |
| bVar3 | (unique, 0x1000024f, 1) | ? | — | 4237 | 4246 | 9 |
| bVar3 | (unique, 0x10000252, 1) | ? | — | 4237 | 4249 | 12 |
| bVar3 | (register, 0x108, 1) | ? | — | 460 | 4570 | 4110 |
| local_78 | (register, 0x4040, 8) | ? | — | 44 | 4329 | 4285 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4329 | 4330 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4330 | 4331 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4331 | 4332 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4332 | 4339 | 7 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4335 | 4336 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4336 | 4338 | 2 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4333 | 4334 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4334 | 4338 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4338 | 4339 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 522 | 4339 | 3817 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 4337 | 4337 | 0 |
| lVar2 | (unique, 0x10000051, 8) | ? | — | 43 | 1398 | 1355 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 310 | 4317 | 4007 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 4313 | 4314 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 4314 | 4316 | 2 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 4311 | 4312 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 4312 | 4316 | 4 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 4316 | 4317 | 1 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 4315 | 4317 | 2 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | ? | — | 4315 | 4315 | 0 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 89 | 4937 | 4848 |
| uVar1 | (unique, 0x24300, 4) | ? | — | 186 | 4952 | 4766 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 1061 | 4969 | 3908 |
| uVar1 | (unique, 0x79a00, 4) | ? | — | 742 | 4970 | 4228 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 165 | 4320 | 4155 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 4320 | 4321 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 4321 | 4328 | 7 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 4324 | 4325 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 4325 | 4327 | 2 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 4322 | 4323 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 4323 | 4327 | 4 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 4327 | 4328 | 1 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 4326 | 4328 | 2 |
| local_79 | (stack, 0xffffffffffffff87, 1) | ? | — | 4326 | 4326 | 0 |
| NewZoneType | (register, 0x4008, 4) | ? | — | 298 | 1710 | 1412 |
| pNewInfoLabel | (register, 0x4000, 8) | ? | — | 94 | 4995 | 4901 |
| NewY1 | (register, 0x5020, 4) | ? | — | 274 | 4968 | 4694 |
| NewX1 | (register, 0x5000, 4) | ? | — | 261 | 4966 | 4705 |
| NewX2 | (register, 0x5060, 4) | ? | — | 261 | 4965 | 4704 |
| fVar27 | (register, 0x5160, 4) | ? | — | 385 | 5020 | 4635 |
| NewZ1 | (register, 0x5040, 4) | ? | — | 282 | 731 | 449 |
| fVar26 | (register, 0x5140, 4) | ? | — | 390 | 5021 | 4631 |
| NewZ2 | (register, 0x50a0, 4) | ? | — | 282 | 282 | 0 |
| cVar25 | (register, 0x5087, 1) | ? | — | 1129 | 4029 | 2900 |
| cVar25 | (register, 0x5087, 1) | ? | — | 810 | 4161 | 3351 |
| NewY2 | (register, 0x5080, 4) | ? | — | 274 | 4967 | 4693 |
| cVar24 | (register, 0x5086, 1) | ? | — | 1128 | 4017 | 2889 |
| cVar24 | (register, 0x5086, 1) | ? | — | 809 | 4149 | 3340 |
| cVar23 | (register, 0x5085, 1) | ? | — | 1127 | 4004 | 2877 |
| cVar23 | (register, 0x5085, 1) | ? | — | 808 | 4136 | 3328 |
| pTextLabel | (register, 0x4018, 8) | ? | — | 191 | 5022 | 4831 |
| cVar22 | (register, 0x5084, 1) | ? | — | 1126 | 3992 | 2866 |
| cVar22 | (register, 0x5084, 1) | ? | — | 807 | 4124 | 3317 |
| level | (register, 0x4010, 4) | ? | — | 4293 | 4293 | 0 |
| cVar21 | (register, 0x5083, 1) | ? | — | 1125 | 3979 | 2854 |
| cVar21 | (register, 0x5083, 1) | ? | — | 806 | 4111 | 3305 |
| cVar20 | (register, 0x5082, 1) | ? | — | 1124 | 3967 | 2843 |
| cVar20 | (register, 0x5082, 1) | ? | — | 805 | 4099 | 3294 |
| cVar19 | (register, 0x5081, 1) | ? | — | 1123 | 3950 | 2827 |
| cVar19 | (register, 0x5081, 1) | ? | — | 804 | 4082 | 3278 |
| uVar18 | (register, 0x5080, 8) | ? | — | 1118 | 4983 | 3865 |
| uVar18 | (register, 0x5080, 8) | ? | — | 799 | 5007 | 4208 |
| uVar17 | (register, 0x5008, 8) | ? | — | 2645 | 4994 | 2349 |
| uVar17 | (register, 0x5008, 8) | ? | — | 1399 | 2785 | 1386 |
| uVar17 | (register, 0x5008, 8) | ? | — | 2770 | 2785 | 15 |
| uVar17 | (register, 0x5008, 8) | ? | — | 2643 | 5018 | 2375 |
| uVar17 | (register, 0x5008, 8) | ? | — | 1402 | 2782 | 1380 |
| uVar17 | (register, 0x5008, 8) | ? | — | 2772 | 2782 | 10 |
| uVar16 | (register, 0x5000, 8) | ? | — | 2644 | 4975 | 2331 |
| uVar16 | (register, 0x5000, 8) | ? | — | 1400 | 2736 | 1336 |
| uVar16 | (register, 0x5000, 8) | ? | — | 2721 | 2736 | 15 |
| uVar16 | (register, 0x5000, 8) | ? | — | 2642 | 4999 | 2357 |
| uVar16 | (register, 0x5000, 8) | ? | — | 1403 | 2733 | 1330 |
| uVar16 | (register, 0x5000, 8) | ? | — | 2723 | 2733 | 10 |
| uVar15 | (register, 0x4806, 2) | ? | — | 1367 | 3959 | 2592 |
| uVar15 | (register, 0x4806, 2) | ? | — | 1048 | 4091 | 3043 |
| uVar14 | (register, 0x4806, 2) | ? | — | 1363 | 3927 | 2564 |
| uVar14 | (register, 0x4806, 2) | ? | — | 1044 | 4059 | 3015 |
| uVar13 | (register, 0x4804, 2) | ? | — | 1366 | 3464 | 2098 |
| uVar13 | (register, 0x4804, 2) | ? | — | 1047 | 3466 | 2419 |
| uVar12 | (register, 0x4804, 2) | ? | — | 1362 | 3548 | 2186 |
| uVar12 | (register, 0x4804, 2) | ? | — | 1043 | 3550 | 2507 |
| fVar30 | (unique, 0x100007b6, 4) | ? | — | 4179 | 4965 | 786 |
| fVar30 | (unique, 0x100007ba, 4) | ? | — | 4179 | 4966 | 787 |
| fVar30 | (register, 0x51c0, 4) | ? | — | 395 | 4179 | 3784 |
| fVar29 | (register, 0x51a0, 4) | ? | — | 368 | 5019 | 4651 |
| fVar28 | (unique, 0x100007be, 4) | ? | — | 4185 | 4967 | 782 |
| fVar28 | (unique, 0x100007c2, 4) | ? | — | 4185 | 4968 | 783 |
| fVar28 | (register, 0x5180, 4) | ? | — | 400 | 4185 | 3785 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewZoneType | eZoneType | 1 |
| pNewInfoLabel | Char * | 1 |
| NewY1 | float | 1 |
| NewX1 | float | 1 |
| NewX2 | float | 1 |
| NewZ1 | float | 1 |
| NewZ2 | float | 1 |
| NewY2 | float | 1 |
| pTextLabel | Char * | 1 |
| level | eLevelName | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar9 | (register, 0x40a0, 8) | 0x612b0c | STORE@0x612b10 |
| uVar8 | (register, 0x4058, 4) | 0x61278c | INT_AND@0x61278c |
| uVar8 | (register, 0x4058, 4) | 0x61268c | INT_SUB@0x612770 |
| uVar8 | (register, 0x4058, 4) | 0x612928 | INT_AND@0x612928 |
| uVar8 | (register, 0x4058, 4) | 0x612828 | INT_SUB@0x61290c |
| uVar7 | (register, 0x4048, 4) | 0x612aa0 | MULTIEQUAL@0x612aa0, MULTIEQUAL@0x612aa0, INT_AND@0x612aa0, INT_AND@0x612ab4, INT_ADD@0... |
| UVar5 | (register, 0x4040, 2) | 0x612b0c | INT_ADD@0x612b0c |
| bVar3 | (unique, 0x10000246, 1) | 0x612aa0 | BOOL_NEGATE@0x612ab0, CBRANCH@0x612acc |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x612b0c | MULTIEQUAL@0x612b14 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x612b14 | INT_EQUAL@0x612b1c, INDIRECT@0x612b4c |
| local_81 | (stack, 0xffffffffffffff7f, 1) | 0x612b0c | MULTIEQUAL@0x612b14 |
| local_81 | (stack, 0xffffffffffffff7f, 1) | 0x612b14 | INDIRECT@0x612b4c |
| local_79 | (stack, 0xffffffffffffff87, 1) | 0x612b0c | MULTIEQUAL@0x612b14 |
| local_79 | (stack, 0xffffffffffffff87, 1) | 0x612b14 | INDIRECT@0x612b4c |
| uVar17 | (register, 0x5008, 8) | 0x61268c | SUBPIECE@0x6126d0, SUBPIECE@0x6126d0, CAST@0x6126d0, CAST@0x6126d0, CAST@0x6126d0 |
| uVar17 | (register, 0x5008, 8) | 0x612828 | SUBPIECE@0x61286c, SUBPIECE@0x61286c, CAST@0x61286c, CAST@0x61286c, CAST@0x61286c |
| uVar16 | (register, 0x5000, 8) | 0x61268c | SUBPIECE@0x61268c, SUBPIECE@0x61268c, CAST@0x61268c, CAST@0x61268c, CAST@0x61268c |
| uVar16 | (register, 0x5000, 8) | 0x612828 | SUBPIECE@0x612828, SUBPIECE@0x612828, CAST@0x612828, CAST@0x612828, CAST@0x612828 |
| fVar30 | (register, 0x51c0, 4) | 0x612960 | TRUNC@0x612a68, TRUNC@0x6129e0 |
| fVar28 | (register, 0x5180, 4) | 0x612968 | TRUNC@0x612a70, TRUNC@0x6129e8 |

### SSA Def-Use Graph

Nodes: 133 | Edges: 416

## Decompiler AST

Nodes: 1786 | Edges: 1785

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6125d4 | — |
| block_1 | BlockNode | B1 | 0x61263c | — |
| block_2 | BlockNode | B2 | 0x61264c | — |
| block_3 | BlockNode | B3 | 0x612788 | — |
| block_4 | BlockNode | B4 | 0x612658 | — |
| block_5 | BlockNode | B5 | 0x61266c | — |
| block_6 | BlockNode | B6 | 0x612674 | — |
| block_7 | BlockNode | B7 | 0x61268c | — |
| block_8 | BlockNode | B8 | 0x6126ac | — |
| block_9 | BlockNode | B9 | 0x6126b8 | — |
| block_10 | BlockNode | B10 | 0x6126c0 | — |
| block_11 | BlockNode | B11 | 0x6126d0 | — |
| block_12 | BlockNode | B12 | 0x6126e0 | — |
| block_13 | BlockNode | B13 | 0x6126f0 | — |
| block_14 | BlockNode | B14 | 0x6126f8 | — |
| block_15 | BlockNode | B15 | 0x612708 | — |
| block_16 | BlockNode | B16 | 0x612714 | — |
| block_17 | BlockNode | B17 | 0x612724 | — |
| block_18 | BlockNode | B18 | 0x61272c | — |
| block_19 | BlockNode | B19 | 0x61273c | — |
| block_20 | BlockNode | B20 | 0x612748 | — |
| block_21 | BlockNode | B21 | 0x612758 | — |
| block_22 | BlockNode | B22 | 0x612760 | — |
| block_23 | BlockNode | B23 | 0x612770 | — |
| block_24 | BlockNode | B24 | 0x61277c | — |
| block_25 | BlockNode | B25 | 0x612644 | — |
| block_26 | BlockNode | B26 | 0x61278c | — |
| block_27 | BlockNode | B27 | 0x6127a0 | — |
| block_28 | BlockNode | B28 | 0x6127a8 | — |
| block_29 | BlockNode | B29 | 0x6127b4 | — |
| block_30 | BlockNode | B30 | 0x6127d8 | — |
| block_31 | BlockNode | B31 | 0x6127e8 | — |
| block_32 | BlockNode | B32 | 0x612924 | — |
| block_33 | BlockNode | B33 | 0x6127f4 | — |
| block_34 | BlockNode | B34 | 0x612808 | — |
| block_35 | BlockNode | B35 | 0x612810 | — |
| block_36 | BlockNode | B36 | 0x612828 | — |
| block_37 | BlockNode | B37 | 0x612848 | — |
| block_38 | BlockNode | B38 | 0x612854 | — |
| block_39 | BlockNode | B39 | 0x61285c | — |
| block_40 | BlockNode | B40 | 0x61286c | — |
| block_41 | BlockNode | B41 | 0x61287c | — |
| block_42 | BlockNode | B42 | 0x61288c | — |
| block_43 | BlockNode | B43 | 0x612894 | — |
| block_44 | BlockNode | B44 | 0x6128a4 | — |
| block_45 | BlockNode | B45 | 0x6128b0 | — |
| block_46 | BlockNode | B46 | 0x6128c0 | — |
| block_47 | BlockNode | B47 | 0x6128c8 | — |
| block_48 | BlockNode | B48 | 0x6128d8 | — |
| block_49 | BlockNode | B49 | 0x6128e4 | — |
| block_50 | BlockNode | B50 | 0x6128f4 | — |
| block_51 | BlockNode | B51 | 0x6128fc | — |
| block_52 | BlockNode | B52 | 0x61290c | — |
| block_53 | BlockNode | B53 | 0x612918 | — |
| block_54 | BlockNode | B54 | 0x6127e0 | — |
| block_55 | BlockNode | B55 | 0x612928 | — |
| block_56 | BlockNode | B56 | 0x61293c | — |
| block_57 | BlockNode | B57 | 0x612944 | — |
| block_58 | BlockNode | B58 | 0x612950 | — |
| block_59 | BlockNode | B59 | 0x61295c | — |
| block_60 | BlockNode | B60 | 0x612960 | — |
| block_61 | BlockNode | B61 | 0x612964 | — |
| block_62 | BlockNode | B62 | 0x612968 | — |
| block_63 | BlockNode | B63 | 0x612a04 | — |
| block_64 | BlockNode | B64 | 0x612a0c | — |
| block_65 | BlockNode | B65 | 0x612984 | — |
| block_66 | BlockNode | B66 | 0x612aa0 | — |
| block_67 | BlockNode | B67 | 0x612aac | — |
| block_68 | BlockNode | B68 | 0x612ab4 | — |
| block_69 | BlockNode | B69 | 0x612a88 | — |
| block_70 | BlockNode | B70 | 0x612a9c | — |
| block_71 | BlockNode | B71 | 0x612ac8 | — |
| block_72 | BlockNode | B72 | 0x612ae8 | — |
| block_73 | BlockNode | B73 | 0x612ad0 | — |
| block_74 | BlockNode | B74 | 0x612b04 | — |
| block_75 | BlockNode | B75 | 0x612b0c | — |
| block_76 | BlockNode | B76 | 0x612b14 | — |
| block_77 | BlockNode | B77 | 0x612b4c | — |
| block_78 | BlockNode | B78 | 0x612b24 | — |
| stmt_0 | StmtNode | call | 0x6125fc | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x612600 | 1 |
| expr_3 | ExprNode | (unique, 0x100007ce, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x612600 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x612600 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007ce, 8) | — | — |
| stmt_8 | StmtNode | call | 0x612630 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x100007d6, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x612630 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff88, 8) (register, 0x4040, 8), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x612630 | 6 |
| expr_13 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x612630 | 7 |
| expr_15 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x612630 | 8 |
| expr_17 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x612630 | 9 |
| expr_19 | ExprNode | (unique, 0x100007d6, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x612634 | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x612634 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x612634 | 12 |
| expr_25 | ExprNode | (unique, 0x10000287, 8) (register, 0x4000, 8), (const, 0xffff, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x612638 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000287, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x612638 | 14 |
| expr_29 | ExprNode | None (ram, 0x6127b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x61263c | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x612640 | 16 |
| expr_33 | ExprNode | None (ram, 0x61264c, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x612644 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x612648 | 18 |
| expr_37 | ExprNode | None (ram, 0x61278c, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x612648 | 19 |
| expr_39 | ExprNode | (unique, 0x1000078e, 4) (register, 0x4058, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x61264c | 20 |
| expr_41 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x61264c | 21 |
| expr_43 | ExprNode | (unique, 0x1000028f, 8) (register, 0x4000, 8), (const, 0x7, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x612650 | 22 |
| expr_45 | ExprNode | (unique, 0x79a00, 4) (unique, 0x24300, 4), (unique, 0x24300, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x612654 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x79a00, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x612654 | 24 |
| expr_49 | ExprNode | None (ram, 0x612788, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x612658 | 25 |
| expr_51 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x1, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x61265c | 26 |
| expr_53 | ExprNode | (unique, 0x56300, 4) (unique, 0x78c00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x612660 | 27 |
| expr_55 | ExprNode | (unique, 0x24300, 4) (unique, 0x56300, 4), (const, 0xffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x612664 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x612668 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x612668 | 30 |
| expr_61 | ExprNode | None (ram, 0x61278c, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x612668 | 31 |
| expr_63 | ExprNode | (unique, 0x10000796, 4) (register, 0x4058, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x61266c | 32 |
| expr_65 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x612670 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x612670 | 34 |
| expr_69 | ExprNode | None (ram, 0x61278c, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x612678 | 35 |
| expr_71 | ExprNode | (register, 0x5008, 8) (const, 0x7000600050004, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x612678 | 36 |
| expr_73 | ExprNode | (register, 0x5000, 8) (const, 0x3000200010000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x612688 | 37 |
| expr_75 | ExprNode | (unique, 0x100007c6, 4) (unique, 0x79a00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x61268c | 38 |
| expr_77 | ExprNode | (register, 0x4800, 2) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x61268c | 39 |
| expr_79 | ExprNode | (register, 0x4802, 2) (unique, 0x100006ba, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x61268c | 40 |
| expr_81 | ExprNode | (register, 0x4804, 2) (unique, 0x100006c2, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x61268c | 41 |
| expr_83 | ExprNode | (register, 0x4806, 2) (unique, 0x100006ca, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x61268c | 42 |
| expr_85 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x61268c | 43 |
| expr_87 | ExprNode | (register, 0x5008, 8) (register, 0x5008, 8), (register, 0x5008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x61268c | 44 |
| expr_89 | ExprNode | (register, 0x50e0, 8) (unique, 0x100000c8, 6) | — | — |
| stmt_90 | StmtNode | assignment | 0x61268c | 45 |
| expr_91 | ExprNode | (register, 0x50e8, 4) (register, 0x4804, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x61268c | 46 |
| expr_93 | ExprNode | (register, 0x50e8, 8) (unique, 0x100000ce, 6) | — | — |
| stmt_94 | StmtNode | assignment | 0x61268c | 47 |
| expr_95 | ExprNode | (unique, 0x100000c0, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x61268c | 48 |
| expr_97 | ExprNode | (unique, 0x100000c8, 6) (unique, 0x1000025f, 6), (const, 0xffff0000ffff, 6) | — | — |
| stmt_98 | StmtNode | assignment | 0x61268c | 49 |
| expr_99 | ExprNode | (unique, 0x100000ce, 6) (register, 0x4806, 2), (register, 0x50e8, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x61268c | 50 |
| expr_101 | ExprNode | (register, 0x4058, 4) (unique, 0x100007c6, 4), (unique, 0x78c00, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x61268c | 51 |
| expr_103 | ExprNode | (unique, 0x1000025f, 6) (register, 0x4802, 2), (unique, 0x100000c0, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x61268c | 52 |
| expr_105 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x61268c | 53 |
| expr_107 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x61268c | 54 |
| expr_109 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x61268c | 55 |
| expr_111 | ExprNode | (unique, 0x100006ba, 8) (unique, 0x100007de, 8), (const, 0x10, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x61268c | 56 |
| expr_113 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x100007e6, 8), (const, 0x20, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x61268c | 57 |
| expr_115 | ExprNode | (unique, 0x100006ca, 8) (unique, 0x100007ee, 8), (const, 0x30, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x61268c | 58 |
| expr_117 | ExprNode | (unique, 0x100007de, 8) (register, 0x5000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x61268c | 59 |
| expr_119 | ExprNode | (unique, 0x100007e6, 8) (register, 0x5000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x61268c | 60 |
| expr_121 | ExprNode | (unique, 0x100007ee, 8) (register, 0x5000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x612690 | 61 |
| expr_123 | ExprNode | (register, 0x50c0, 8) (register, 0x50e0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x612690 | 62 |
| expr_125 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4802, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x612698 | 63 |
| expr_127 | ExprNode | (unique, 0x1a6500, 8) (register, 0x4000, 8), (register, 0x50c0, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | load | 0x612698 | 64 |
| expr_129 | ExprNode | (register, 0x5080, 8) (const, 0x1b1, 4), (unique, 0x100007f6, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x612698 | 65 |
| expr_131 | ExprNode | (unique, 0x100007f6, 8) (unique, 0x1a6500, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x61269c | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 1) (register, 0x5080, 1), (const, 0x9f, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x61269c | 67 |
| expr_135 | ExprNode | (register, 0x50a1, 1) (register, 0x5081, 1), (const, 0x9f, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x61269c | 68 |
| expr_137 | ExprNode | (register, 0x50a2, 1) (register, 0x5082, 1), (const, 0x9f, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x61269c | 69 |
| expr_139 | ExprNode | (register, 0x50a3, 1) (register, 0x5083, 1), (const, 0x9f, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x61269c | 70 |
| expr_141 | ExprNode | (register, 0x50a4, 1) (register, 0x5084, 1), (const, 0x9f, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x61269c | 71 |
| expr_143 | ExprNode | (register, 0x50a5, 1) (register, 0x5085, 1), (const, 0x9f, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x61269c | 72 |
| expr_145 | ExprNode | (register, 0x50a6, 1) (register, 0x5086, 1), (const, 0x9f, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x61269c | 73 |
| expr_147 | ExprNode | (register, 0x50a7, 1) (register, 0x5087, 1), (const, 0x9f, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x61269c | 74 |
| expr_149 | ExprNode | (register, 0x5080, 1) (register, 0x5080, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x61269c | 75 |
| expr_151 | ExprNode | (register, 0x5081, 1) (unique, 0x100006d2, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x61269c | 76 |
| expr_153 | ExprNode | (register, 0x5082, 1) (unique, 0x100006da, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x61269c | 77 |
| expr_155 | ExprNode | (register, 0x5083, 1) (unique, 0x100006e2, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x61269c | 78 |
| expr_157 | ExprNode | (register, 0x5084, 1) (unique, 0x100006ea, 8), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x61269c | 79 |
| expr_159 | ExprNode | (register, 0x5085, 1) (unique, 0x100006f2, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x61269c | 80 |
| expr_161 | ExprNode | (register, 0x5086, 1) (unique, 0x100006fa, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x61269c | 81 |
| expr_163 | ExprNode | (register, 0x5087, 1) (unique, 0x10000702, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x61269c | 82 |
| expr_165 | ExprNode | (unique, 0x100006d2, 8) (unique, 0x100007fe, 8), (const, 0x8, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x61269c | 83 |
| expr_167 | ExprNode | (unique, 0x100006da, 8) (unique, 0x10000806, 8), (const, 0x10, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x61269c | 84 |
| expr_169 | ExprNode | (unique, 0x100006e2, 8) (unique, 0x1000080e, 8), (const, 0x18, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x61269c | 85 |
| expr_171 | ExprNode | (unique, 0x100006ea, 8) (unique, 0x10000816, 8), (const, 0x20, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61269c | 86 |
| expr_173 | ExprNode | (unique, 0x100006f2, 8) (unique, 0x1000081e, 8), (const, 0x28, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61269c | 87 |
| expr_175 | ExprNode | (unique, 0x100006fa, 8) (unique, 0x10000826, 8), (const, 0x30, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61269c | 88 |
| expr_177 | ExprNode | (unique, 0x10000702, 8) (unique, 0x1000082e, 8), (const, 0x38, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61269c | 89 |
| expr_179 | ExprNode | (unique, 0x100007fe, 8) (register, 0x5080, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x61269c | 90 |
| expr_181 | ExprNode | (unique, 0x10000806, 8) (register, 0x5080, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x61269c | 91 |
| expr_183 | ExprNode | (unique, 0x1000080e, 8) (register, 0x5080, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x61269c | 92 |
| expr_185 | ExprNode | (unique, 0x10000816, 8) (register, 0x5080, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x61269c | 93 |
| expr_187 | ExprNode | (unique, 0x1000081e, 8) (register, 0x5080, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x61269c | 94 |
| expr_189 | ExprNode | (unique, 0x10000826, 8) (register, 0x5080, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x61269c | 95 |
| expr_191 | ExprNode | (unique, 0x1000082e, 8) (register, 0x5080, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6126a0 | 96 |
| expr_193 | ExprNode | (unique, 0xed700, 1) (unique, 0x10000836, 1), (const, 0x1a, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6126a0 | 97 |
| expr_195 | ExprNode | (unique, 0xed900, 1) (unique, 0x10000837, 1), (const, 0x1a, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6126a0 | 98 |
| expr_197 | ExprNode | (unique, 0xedb00, 1) (unique, 0x10000838, 1), (const, 0x1a, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x6126a0 | 99 |
| expr_199 | ExprNode | (unique, 0xedd00, 1) (unique, 0x10000839, 1), (const, 0x1a, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6126a0 | 100 |
| expr_201 | ExprNode | (unique, 0xedf00, 1) (unique, 0x1000083a, 1), (const, 0x1a, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x6126a0 | 101 |
| expr_203 | ExprNode | (unique, 0xee100, 1) (unique, 0x1000083b, 1), (const, 0x1a, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x6126a0 | 102 |
| expr_205 | ExprNode | (unique, 0xee300, 1) (unique, 0x1000083c, 1), (const, 0x1a, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x6126a0 | 103 |
| expr_207 | ExprNode | (unique, 0xee500, 1) (unique, 0x1000083d, 1), (const, 0x1a, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x6126a0 | 104 |
| expr_209 | ExprNode | (unique, 0x10000836, 1) (register, 0x50a0, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6126a0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000837, 1) (register, 0x50a1, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6126a0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000838, 1) (register, 0x50a2, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6126a0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000839, 1) (register, 0x50a3, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6126a0 | 108 |
| expr_217 | ExprNode | (unique, 0x1000083a, 1) (register, 0x50a4, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6126a0 | 109 |
| expr_219 | ExprNode | (unique, 0x1000083b, 1) (register, 0x50a5, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6126a0 | 110 |
| expr_221 | ExprNode | (unique, 0x1000083c, 1) (register, 0x50a6, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6126a0 | 111 |
| expr_223 | ExprNode | (unique, 0x1000083d, 1) (register, 0x50a7, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x6126a8 | 112 |
| expr_225 | ExprNode | None (ram, 0x6126b8, 1), (unique, 0xed700, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x6126b0 | 113 |
| expr_227 | ExprNode | (unique, 0x22f00, 1) (register, 0x5080, 1), (const, 0xe0, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x6126b4 | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1... | — | — |
| stmt_230 | StmtNode | store | 0x6126b4 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x6126b4 | 116 |
| expr_233 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x496, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6126b4 | 117 |
| expr_235 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x496, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6126b4 | 118 |
| expr_237 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x496, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6126b8 | 119 |
| expr_239 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x6126b8 | 120 |
| expr_241 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x6126b8 | 121 |
| expr_243 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_244 | StmtNode | branch | 0x6126bc | 122 |
| expr_245 | ExprNode | None (ram, 0x6126d0, 1), (unique, 0xed900, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6126c4 | 123 |
| expr_247 | ExprNode | (unique, 0x22f00, 1) (register, 0x5081, 1), (const, 0xe0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x6126cc | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x100000d4, 8), (const, 0... | — | — |
| stmt_250 | StmtNode | store | 0x6126cc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6126cc | 126 |
| expr_253 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x4ad, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6126cc | 127 |
| expr_255 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x4ad, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6126cc | 128 |
| expr_257 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x4ad, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6126d0 | 129 |
| expr_259 | ExprNode | (register, 0x4800, 2) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6126d0 | 130 |
| expr_261 | ExprNode | (register, 0x4802, 2) (unique, 0x1000070a, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6126d0 | 131 |
| expr_263 | ExprNode | (register, 0x4804, 2) (unique, 0x10000712, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6126d0 | 132 |
| expr_265 | ExprNode | (register, 0x4806, 2) (unique, 0x1000071a, 8), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6126d0 | 133 |
| expr_267 | ExprNode | (register, 0x50c0, 8) (unique, 0x10000102, 6) | — | — |
| stmt_268 | StmtNode | assignment | 0x6126d0 | 134 |
| expr_269 | ExprNode | (register, 0x50c8, 4) (register, 0x4804, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x6126d0 | 135 |
| expr_271 | ExprNode | (register, 0x50c8, 8) (unique, 0x10000108, 6) | — | — |
| stmt_272 | StmtNode | assignment | 0x6126d0 | 136 |
| expr_273 | ExprNode | (unique, 0x100000fa, 4) (register, 0x5008, 8), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6126d0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000102, 6) (unique, 0x10000267, 6), (const, 0xffff0000ffff, 6) | — | — |
| stmt_276 | StmtNode | assignment | 0x6126d0 | 138 |
| expr_277 | ExprNode | (unique, 0x10000108, 6) (register, 0x4806, 2), (register, 0x50c8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6126d0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000267, 6) (register, 0x4802, 2), (unique, 0x100000fa, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6126d0 | 140 |
| expr_281 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_282 | StmtNode | assignment | 0x6126d0 | 141 |
| expr_283 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_284 | StmtNode | assignment | 0x6126d0 | 142 |
| expr_285 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x6126d0 | 143 |
| expr_287 | ExprNode | (unique, 0x1000070a, 8) (unique, 0x1000083e, 8), (const, 0x10, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6126d0 | 144 |
| expr_289 | ExprNode | (unique, 0x10000712, 8) (unique, 0x10000846, 8), (const, 0x20, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6126d0 | 145 |
| expr_291 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x1000084e, 8), (const, 0x30, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6126d0 | 146 |
| expr_293 | ExprNode | (unique, 0x1000083e, 8) (register, 0x5008, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6126d0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000846, 8) (register, 0x5008, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6126d0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000084e, 8) (register, 0x5008, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6126d8 | 149 |
| expr_299 | ExprNode | (register, 0x50e0, 8) (register, 0x50e8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6126d8 | 150 |
| expr_301 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4806, 2) | — | — |
| stmt_302 | StmtNode | branch | 0x6126dc | 151 |
| expr_303 | ExprNode | None (ram, 0x6126f0, 1), (unique, 0xedb00, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6126e4 | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 1) (register, 0x5082, 1), (const, 0xe0, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x6126ec | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x50e0, 8), (const, 0x1... | — | — |
| stmt_308 | StmtNode | store | 0x6126ec | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x6126ec | 155 |
| expr_311 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x4d0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6126ec | 156 |
| expr_313 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x4d0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6126ec | 157 |
| expr_315 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x4d0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6126f0 | 158 |
| expr_317 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x6126f0 | 159 |
| expr_319 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x6126f0 | 160 |
| expr_321 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_322 | StmtNode | branch | 0x6126f4 | 161 |
| expr_323 | ExprNode | None (ram, 0x612708, 1), (unique, 0xedd00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x6126fc | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 1) (register, 0x5083, 1), (const, 0xe0, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x612704 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x1000010e, 8), (const, 0... | — | — |
| stmt_328 | StmtNode | store | 0x612704 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x612704 | 165 |
| expr_331 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x4e7, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x612704 | 166 |
| expr_333 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x4e7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x612704 | 167 |
| expr_335 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x4e7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x612708 | 168 |
| expr_337 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x612708 | 169 |
| expr_339 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_340 | StmtNode | assignment | 0x612708 | 170 |
| expr_341 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_342 | StmtNode | assignment | 0x61270c | 171 |
| expr_343 | ExprNode | (register, 0x50e0, 8) (register, 0x50c0, 8), (const, 0xffffffff, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x61270c | 172 |
| expr_345 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4802, 2) | — | — |
| stmt_346 | StmtNode | branch | 0x612710 | 173 |
| expr_347 | ExprNode | None (ram, 0x612724, 1), (unique, 0xedf00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x612718 | 174 |
| expr_349 | ExprNode | (unique, 0x22f00, 1) (register, 0x5084, 1), (const, 0xe0, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x612720 | 175 |
| expr_351 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x50e0, 8), (const, 0x1... | — | — |
| stmt_352 | StmtNode | store | 0x612720 | 176 |
| expr_353 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x612720 | 177 |
| expr_355 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x503, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x612720 | 178 |
| expr_357 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x503, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x612720 | 179 |
| expr_359 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x503, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x612724 | 180 |
| expr_361 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x612724 | 181 |
| expr_363 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_364 | StmtNode | assignment | 0x612724 | 182 |
| expr_365 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_366 | StmtNode | branch | 0x612728 | 183 |
| expr_367 | ExprNode | None (ram, 0x61273c, 1), (unique, 0xee100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x612730 | 184 |
| expr_369 | ExprNode | (unique, 0x22f00, 1) (register, 0x5085, 1), (const, 0xe0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x612738 | 185 |
| expr_371 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x1000012c, 8), (const, 0... | — | — |
| stmt_372 | StmtNode | store | 0x612738 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x612738 | 187 |
| expr_375 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x51a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x612738 | 188 |
| expr_377 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x51a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x612738 | 189 |
| expr_379 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x51a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x61273c | 190 |
| expr_381 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x61273c | 191 |
| expr_383 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_384 | StmtNode | assignment | 0x61273c | 192 |
| expr_385 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x612740 | 193 |
| expr_387 | ExprNode | (register, 0x50c0, 8) (register, 0x50c8, 8), (const, 0xffffffff, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x612740 | 194 |
| expr_389 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4806, 2) | — | — |
| stmt_390 | StmtNode | branch | 0x612744 | 195 |
| expr_391 | ExprNode | None (ram, 0x612758, 1), (unique, 0xee300, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x61274c | 196 |
| expr_393 | ExprNode | (unique, 0x22f00, 1) (register, 0x5086, 1), (const, 0xe0, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x612754 | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1... | — | — |
| stmt_396 | StmtNode | store | 0x612754 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x612754 | 199 |
| expr_399 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x536, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x612754 | 200 |
| expr_401 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x536, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x612754 | 201 |
| expr_403 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x536, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x612758 | 202 |
| expr_405 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_406 | StmtNode | assignment | 0x612758 | 203 |
| expr_407 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x612758 | 204 |
| expr_409 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_410 | StmtNode | branch | 0x61275c | 205 |
| expr_411 | ExprNode | None (ram, 0x612770, 1), (unique, 0xee500, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x612764 | 206 |
| expr_413 | ExprNode | (unique, 0x22f00, 1) (register, 0x5087, 1), (const, 0xe0, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x61276c | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x1000014a, 8), (const, 0... | — | — |
| stmt_416 | StmtNode | store | 0x61276c | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x61276c | 209 |
| expr_419 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x54d, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6125fc | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x612600 | (unique, 0x100007ce, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100007ce, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x612600 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x612600 | (unique, 0xc200, 8) = cast((unique, 0x100007ce, 8)) | (unique, 0xc200, 8) | (unique, 0x100007ce, 8) | inferred |
| 4 | 0x612630 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x100007d6, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x100007d6, 8) | inferred |
| 5 | 0x612630 | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4040, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4040, 8), (const, 0x46, 4) | inferred |
| 6 | 0x612630 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x46, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x46, 4) | inferred |
| 7 | 0x612630 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x46, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x46, 4) | inferred |
| 8 | 0x612630 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x46, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x46, 4) | inferred |
| 9 | 0x612630 | (unique, 0x100007d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007d6, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x612634 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 11 | 0x612634 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x612634 | (unique, 0x10000287, 8) = int_and((register, 0x4000, 8), (const, 0xffff, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0xffff, 8) | inferred |
| 13 | 0x612638 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 14 | 0x612638 | if ((unique, 0x31500, 1)) goto (ram, 0x6127b4, 1) |  | (ram, 0x6127b4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x61263c | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 16 | 0x612640 | if ((register, 0x105, 1)) goto (ram, 0x61264c, 1) |  | (ram, 0x61264c, 1), (register, 0x105, 1) | inferred |
| 17 | 0x612644 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x612648 | branch((ram, 0x61278c, 1)) |  | (ram, 0x61278c, 1) | inferred |
| 19 | 0x612648 | (unique, 0x1000078e, 4) = copy((register, 0x4058, 4)) | (unique, 0x1000078e, 4) | (register, 0x4058, 4) | inferred |
| 20 | 0x61264c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 21 | 0x61264c | (unique, 0x1000028f, 8) = int_and((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 22 | 0x612650 | (unique, 0x79a00, 4) = (unique, 0x24300, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | exact |
| 23 | 0x612654 | (unique, 0x31500, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 24 | 0x612654 | if ((unique, 0x31500, 1)) goto (ram, 0x612788, 1) |  | (ram, 0x612788, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x612658 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 26 | 0x61265c | (unique, 0x56300, 4) = int_negate((unique, 0x78c00, 4)) | (unique, 0x56300, 4) | (unique, 0x78c00, 4) | inferred |
| 27 | 0x612660 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 28 | 0x612664 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x612668 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 30 | 0x612668 | if ((unique, 0x31500, 1)) goto (ram, 0x61278c, 1) |  | (ram, 0x61278c, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x612668 | (unique, 0x10000796, 4) = copy((register, 0x4058, 4)) | (unique, 0x10000796, 4) | (register, 0x4058, 4) | inferred |
| 32 | 0x61266c | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 33 | 0x612670 | (unique, 0x31300, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 34 | 0x612670 | if ((unique, 0x31300, 1)) goto (ram, 0x61278c, 1) |  | (ram, 0x61278c, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x612678 | (register, 0x5008, 8) = copy((const, 0x7000600050004, 8)) | (register, 0x5008, 8) | (const, 0x7000600050004, 8) | inferred |
| 36 | 0x612678 | (register, 0x5000, 8) = copy((const, 0x3000200010000, 8)) | (register, 0x5000, 8) | (const, 0x3000200010000, 8) | inferred |
| 37 | 0x612688 | (unique, 0x100007c6, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100007c6, 4) | (unique, 0x79a00, 4) | inferred |
| 38 | 0x61268c | (register, 0x4800, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x61268c | (register, 0x4802, 2) = subpiece((unique, 0x100006ba, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x100006ba, 8), (const, 0x0, 4) | inferred |
| 40 | 0x61268c | (register, 0x4804, 2) = subpiece((unique, 0x100006c2, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x100006c2, 8), (const, 0x0, 4) | inferred |
| 41 | 0x61268c | (register, 0x4806, 2) = subpiece((unique, 0x100006ca, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x100006ca, 8), (const, 0x0, 4) | inferred |
| 42 | 0x61268c | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 43 | 0x61268c | (register, 0x5008, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5008, 8) | inferred |
| 44 | 0x61268c | (register, 0x50e0, 8) = int_zext((unique, 0x100000c8, 6)) | (register, 0x50e0, 8) | (unique, 0x100000c8, 6) | inferred |
| 45 | 0x61268c | (register, 0x50e8, 4) = int_zext((register, 0x4804, 2)) | (register, 0x50e8, 4) | (register, 0x4804, 2) | inferred |
| 46 | 0x61268c | (register, 0x50e8, 8) = int_zext((unique, 0x100000ce, 6)) | (register, 0x50e8, 8) | (unique, 0x100000ce, 6) | inferred |
| 47 | 0x61268c | (unique, 0x100000c0, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (unique, 0x100000c0, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x61268c | (unique, 0x100000c8, 6) = int_and((unique, 0x1000025f, 6), (const, 0xffff0000ffff, 6)) | (unique, 0x100000c8, 6) | (unique, 0x1000025f, 6), (const, 0xffff0000ffff, 6) | inferred |
| 49 | 0x61268c | (unique, 0x100000ce, 6) = piece((register, 0x4806, 2), (register, 0x50e8, 4)) | (unique, 0x100000ce, 6) | (register, 0x4806, 2), (register, 0x50e8, 4) | inferred |
| 50 | 0x61268c | (register, 0x4058, 4) = phi((unique, 0x100007c6, 4), (unique, 0x78c00, 4)) | (register, 0x4058, 4) | (unique, 0x100007c6, 4), (unique, 0x78c00, 4) | inferred |
| 51 | 0x61268c | (unique, 0x1000025f, 6) = piece((register, 0x4802, 2), (unique, 0x100000c0, 4)) | (unique, 0x1000025f, 6) | (register, 0x4802, 2), (unique, 0x100000c0, 4) | inferred |
| 52 | 0x61268c | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 53 | 0x61268c | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 54 | 0x61268c | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 55 | 0x61268c | (unique, 0x100006ba, 8) = int_right((unique, 0x100007de, 8), (const, 0x10, 4)) | (unique, 0x100006ba, 8) | (unique, 0x100007de, 8), (const, 0x10, 4) | inferred |
| 56 | 0x61268c | (unique, 0x100006c2, 8) = int_right((unique, 0x100007e6, 8), (const, 0x20, 4)) | (unique, 0x100006c2, 8) | (unique, 0x100007e6, 8), (const, 0x20, 4) | inferred |
| 57 | 0x61268c | (unique, 0x100006ca, 8) = int_right((unique, 0x100007ee, 8), (const, 0x30, 4)) | (unique, 0x100006ca, 8) | (unique, 0x100007ee, 8), (const, 0x30, 4) | inferred |
| 58 | 0x61268c | (unique, 0x100007de, 8) = cast((register, 0x5000, 8)) | (unique, 0x100007de, 8) | (register, 0x5000, 8) | inferred |
| 59 | 0x61268c | (unique, 0x100007e6, 8) = cast((register, 0x5000, 8)) | (unique, 0x100007e6, 8) | (register, 0x5000, 8) | inferred |
| 60 | 0x61268c | (unique, 0x100007ee, 8) = cast((register, 0x5000, 8)) | (unique, 0x100007ee, 8) | (register, 0x5000, 8) | inferred |
| 61 | 0x612690 | (register, 0x50c0, 8) = int_and((register, 0x50e0, 8), (const, 0xffffffff, 8)) | (register, 0x50c0, 8) | (register, 0x50e0, 8), (const, 0xffffffff, 8) | inferred |
| 62 | 0x612690 | (unique, 0x100000d4, 8) = int_zext((register, 0x4802, 2)) | (unique, 0x100000d4, 8) | (register, 0x4802, 2) | inferred |
| 63 | 0x612698 | (unique, 0x1a6500, 8) = ptradd((register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0x1a6500, 8) | (register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 64 | 0x612698 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x100007f6, 8) | exact |
| 65 | 0x612698 | (unique, 0x100007f6, 8) = cast((unique, 0x1a6500, 8)) | (unique, 0x100007f6, 8) | (unique, 0x1a6500, 8) | inferred |
| 66 | 0x61269c | (register, 0x50a0, 1) = (register, 0x5080, 1) + (const, 0x9f, 1) | (register, 0x50a0, 1) | (register, 0x5080, 1), (const, 0x9f, 1) | exact |
| 67 | 0x61269c | (register, 0x50a1, 1) = (register, 0x5081, 1) + (const, 0x9f, 1) | (register, 0x50a1, 1) | (register, 0x5081, 1), (const, 0x9f, 1) | exact |
| 68 | 0x61269c | (register, 0x50a2, 1) = (register, 0x5082, 1) + (const, 0x9f, 1) | (register, 0x50a2, 1) | (register, 0x5082, 1), (const, 0x9f, 1) | exact |
| 69 | 0x61269c | (register, 0x50a3, 1) = (register, 0x5083, 1) + (const, 0x9f, 1) | (register, 0x50a3, 1) | (register, 0x5083, 1), (const, 0x9f, 1) | exact |
| 70 | 0x61269c | (register, 0x50a4, 1) = (register, 0x5084, 1) + (const, 0x9f, 1) | (register, 0x50a4, 1) | (register, 0x5084, 1), (const, 0x9f, 1) | exact |
| 71 | 0x61269c | (register, 0x50a5, 1) = (register, 0x5085, 1) + (const, 0x9f, 1) | (register, 0x50a5, 1) | (register, 0x5085, 1), (const, 0x9f, 1) | exact |
| 72 | 0x61269c | (register, 0x50a6, 1) = (register, 0x5086, 1) + (const, 0x9f, 1) | (register, 0x50a6, 1) | (register, 0x5086, 1), (const, 0x9f, 1) | exact |
| 73 | 0x61269c | (register, 0x50a7, 1) = (register, 0x5087, 1) + (const, 0x9f, 1) | (register, 0x50a7, 1) | (register, 0x5087, 1), (const, 0x9f, 1) | exact |
| 74 | 0x61269c | (register, 0x5080, 1) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 1) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 75 | 0x61269c | (register, 0x5081, 1) = subpiece((unique, 0x100006d2, 8), (const, 0x0, 4)) | (register, 0x5081, 1) | (unique, 0x100006d2, 8), (const, 0x0, 4) | inferred |
| 76 | 0x61269c | (register, 0x5082, 1) = subpiece((unique, 0x100006da, 8), (const, 0x0, 4)) | (register, 0x5082, 1) | (unique, 0x100006da, 8), (const, 0x0, 4) | inferred |
| 77 | 0x61269c | (register, 0x5083, 1) = subpiece((unique, 0x100006e2, 8), (const, 0x0, 4)) | (register, 0x5083, 1) | (unique, 0x100006e2, 8), (const, 0x0, 4) | inferred |
| 78 | 0x61269c | (register, 0x5084, 1) = subpiece((unique, 0x100006ea, 8), (const, 0x0, 4)) | (register, 0x5084, 1) | (unique, 0x100006ea, 8), (const, 0x0, 4) | inferred |
| 79 | 0x61269c | (register, 0x5085, 1) = subpiece((unique, 0x100006f2, 8), (const, 0x0, 4)) | (register, 0x5085, 1) | (unique, 0x100006f2, 8), (const, 0x0, 4) | inferred |
| 80 | 0x61269c | (register, 0x5086, 1) = subpiece((unique, 0x100006fa, 8), (const, 0x0, 4)) | (register, 0x5086, 1) | (unique, 0x100006fa, 8), (const, 0x0, 4) | inferred |
| 81 | 0x61269c | (register, 0x5087, 1) = subpiece((unique, 0x10000702, 8), (const, 0x0, 4)) | (register, 0x5087, 1) | (unique, 0x10000702, 8), (const, 0x0, 4) | inferred |
| 82 | 0x61269c | (unique, 0x100006d2, 8) = int_right((unique, 0x100007fe, 8), (const, 0x8, 4)) | (unique, 0x100006d2, 8) | (unique, 0x100007fe, 8), (const, 0x8, 4) | inferred |
| 83 | 0x61269c | (unique, 0x100006da, 8) = int_right((unique, 0x10000806, 8), (const, 0x10, 4)) | (unique, 0x100006da, 8) | (unique, 0x10000806, 8), (const, 0x10, 4) | inferred |
| 84 | 0x61269c | (unique, 0x100006e2, 8) = int_right((unique, 0x1000080e, 8), (const, 0x18, 4)) | (unique, 0x100006e2, 8) | (unique, 0x1000080e, 8), (const, 0x18, 4) | inferred |
| 85 | 0x61269c | (unique, 0x100006ea, 8) = int_right((unique, 0x10000816, 8), (const, 0x20, 4)) | (unique, 0x100006ea, 8) | (unique, 0x10000816, 8), (const, 0x20, 4) | inferred |
| 86 | 0x61269c | (unique, 0x100006f2, 8) = int_right((unique, 0x1000081e, 8), (const, 0x28, 4)) | (unique, 0x100006f2, 8) | (unique, 0x1000081e, 8), (const, 0x28, 4) | inferred |
| 87 | 0x61269c | (unique, 0x100006fa, 8) = int_right((unique, 0x10000826, 8), (const, 0x30, 4)) | (unique, 0x100006fa, 8) | (unique, 0x10000826, 8), (const, 0x30, 4) | inferred |
| 88 | 0x61269c | (unique, 0x10000702, 8) = int_right((unique, 0x1000082e, 8), (const, 0x38, 4)) | (unique, 0x10000702, 8) | (unique, 0x1000082e, 8), (const, 0x38, 4) | inferred |
| 89 | 0x61269c | (unique, 0x100007fe, 8) = cast((register, 0x5080, 8)) | (unique, 0x100007fe, 8) | (register, 0x5080, 8) | inferred |
| 90 | 0x61269c | (unique, 0x10000806, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000806, 8) | (register, 0x5080, 8) | inferred |
| 91 | 0x61269c | (unique, 0x1000080e, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000080e, 8) | (register, 0x5080, 8) | inferred |
| 92 | 0x61269c | (unique, 0x10000816, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000816, 8) | (register, 0x5080, 8) | inferred |
| 93 | 0x61269c | (unique, 0x1000081e, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000081e, 8) | (register, 0x5080, 8) | inferred |
| 94 | 0x61269c | (unique, 0x10000826, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000826, 8) | (register, 0x5080, 8) | inferred |
| 95 | 0x61269c | (unique, 0x1000082e, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000082e, 8) | (register, 0x5080, 8) | inferred |
| 96 | 0x6126a0 | (unique, 0xed700, 1) = int_less((unique, 0x10000836, 1), (const, 0x1a, 1)) | (unique, 0xed700, 1) | (unique, 0x10000836, 1), (const, 0x1a, 1) | inferred |
| 97 | 0x6126a0 | (unique, 0xed900, 1) = int_less((unique, 0x10000837, 1), (const, 0x1a, 1)) | (unique, 0xed900, 1) | (unique, 0x10000837, 1), (const, 0x1a, 1) | inferred |
| 98 | 0x6126a0 | (unique, 0xedb00, 1) = int_less((unique, 0x10000838, 1), (const, 0x1a, 1)) | (unique, 0xedb00, 1) | (unique, 0x10000838, 1), (const, 0x1a, 1) | inferred |
| 99 | 0x6126a0 | (unique, 0xedd00, 1) = int_less((unique, 0x10000839, 1), (const, 0x1a, 1)) | (unique, 0xedd00, 1) | (unique, 0x10000839, 1), (const, 0x1a, 1) | inferred |
| 100 | 0x6126a0 | (unique, 0xedf00, 1) = int_less((unique, 0x1000083a, 1), (const, 0x1a, 1)) | (unique, 0xedf00, 1) | (unique, 0x1000083a, 1), (const, 0x1a, 1) | inferred |
| 101 | 0x6126a0 | (unique, 0xee100, 1) = int_less((unique, 0x1000083b, 1), (const, 0x1a, 1)) | (unique, 0xee100, 1) | (unique, 0x1000083b, 1), (const, 0x1a, 1) | inferred |
| 102 | 0x6126a0 | (unique, 0xee300, 1) = int_less((unique, 0x1000083c, 1), (const, 0x1a, 1)) | (unique, 0xee300, 1) | (unique, 0x1000083c, 1), (const, 0x1a, 1) | inferred |
| 103 | 0x6126a0 | (unique, 0xee500, 1) = int_less((unique, 0x1000083d, 1), (const, 0x1a, 1)) | (unique, 0xee500, 1) | (unique, 0x1000083d, 1), (const, 0x1a, 1) | inferred |
| 104 | 0x6126a0 | (unique, 0x10000836, 1) = cast((register, 0x50a0, 1)) | (unique, 0x10000836, 1) | (register, 0x50a0, 1) | inferred |
| 105 | 0x6126a0 | (unique, 0x10000837, 1) = cast((register, 0x50a1, 1)) | (unique, 0x10000837, 1) | (register, 0x50a1, 1) | inferred |
| 106 | 0x6126a0 | (unique, 0x10000838, 1) = cast((register, 0x50a2, 1)) | (unique, 0x10000838, 1) | (register, 0x50a2, 1) | inferred |
| 107 | 0x6126a0 | (unique, 0x10000839, 1) = cast((register, 0x50a3, 1)) | (unique, 0x10000839, 1) | (register, 0x50a3, 1) | inferred |
| 108 | 0x6126a0 | (unique, 0x1000083a, 1) = cast((register, 0x50a4, 1)) | (unique, 0x1000083a, 1) | (register, 0x50a4, 1) | inferred |
| 109 | 0x6126a0 | (unique, 0x1000083b, 1) = cast((register, 0x50a5, 1)) | (unique, 0x1000083b, 1) | (register, 0x50a5, 1) | inferred |
| 110 | 0x6126a0 | (unique, 0x1000083c, 1) = cast((register, 0x50a6, 1)) | (unique, 0x1000083c, 1) | (register, 0x50a6, 1) | inferred |
| 111 | 0x6126a0 | (unique, 0x1000083d, 1) = cast((register, 0x50a7, 1)) | (unique, 0x1000083d, 1) | (register, 0x50a7, 1) | inferred |
| 112 | 0x6126a8 | if ((unique, 0xed700, 1)) goto (ram, 0x6126b8, 1) |  | (ram, 0x6126b8, 1), (unique, 0xed700, 1) | inferred |
| 113 | 0x6126b0 | (unique, 0x22f00, 1) = (register, 0x5080, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5080, 1), (const, 0xe0, 1) | exact |
| 114 | 0x6126b4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 115 | 0x6126b4 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 116 | 0x6126b4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x496, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x496, 4) | inferred |
| 117 | 0x6126b4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x496, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x496, 4) | inferred |
| 118 | 0x6126b4 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x496, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x496, 4) | inferred |
| 119 | 0x6126b8 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 120 | 0x6126b8 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 121 | 0x6126b8 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 122 | 0x6126bc | if ((unique, 0xed900, 1)) goto (ram, 0x6126d0, 1) |  | (ram, 0x6126d0, 1), (unique, 0xed900, 1) | inferred |
| 123 | 0x6126c4 | (unique, 0x22f00, 1) = (register, 0x5081, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5081, 1), (const, 0xe0, 1) | exact |
| 124 | 0x6126cc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x100000d4, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x100000d4, 8), (const, 0x1, 8) | inferred |
| 125 | 0x6126cc | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 126 | 0x6126cc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x4ad, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x4ad, 4) | inferred |
| 127 | 0x6126cc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x4ad, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x4ad, 4) | inferred |
| 128 | 0x6126cc | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x4ad, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x4ad, 4) | inferred |
| 129 | 0x6126d0 | (register, 0x4800, 2) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 130 | 0x6126d0 | (register, 0x4802, 2) = subpiece((unique, 0x1000070a, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x1000070a, 8), (const, 0x0, 4) | inferred |
| 131 | 0x6126d0 | (register, 0x4804, 2) = subpiece((unique, 0x10000712, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x10000712, 8), (const, 0x0, 4) | inferred |
| 132 | 0x6126d0 | (register, 0x4806, 2) = subpiece((unique, 0x1000071a, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x1000071a, 8), (const, 0x0, 4) | inferred |
| 133 | 0x6126d0 | (register, 0x50c0, 8) = int_zext((unique, 0x10000102, 6)) | (register, 0x50c0, 8) | (unique, 0x10000102, 6) | inferred |
| 134 | 0x6126d0 | (register, 0x50c8, 4) = int_zext((register, 0x4804, 2)) | (register, 0x50c8, 4) | (register, 0x4804, 2) | inferred |
| 135 | 0x6126d0 | (register, 0x50c8, 8) = int_zext((unique, 0x10000108, 6)) | (register, 0x50c8, 8) | (unique, 0x10000108, 6) | inferred |
| 136 | 0x6126d0 | (unique, 0x100000fa, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (unique, 0x100000fa, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 137 | 0x6126d0 | (unique, 0x10000102, 6) = int_and((unique, 0x10000267, 6), (const, 0xffff0000ffff, 6)) | (unique, 0x10000102, 6) | (unique, 0x10000267, 6), (const, 0xffff0000ffff, 6) | inferred |
| 138 | 0x6126d0 | (unique, 0x10000108, 6) = piece((register, 0x4806, 2), (register, 0x50c8, 4)) | (unique, 0x10000108, 6) | (register, 0x4806, 2), (register, 0x50c8, 4) | inferred |
| 139 | 0x6126d0 | (unique, 0x10000267, 6) = piece((register, 0x4802, 2), (unique, 0x100000fa, 4)) | (unique, 0x10000267, 6) | (register, 0x4802, 2), (unique, 0x100000fa, 4) | inferred |
| 140 | 0x6126d0 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 141 | 0x6126d0 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 142 | 0x6126d0 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 143 | 0x6126d0 | (unique, 0x1000070a, 8) = int_right((unique, 0x1000083e, 8), (const, 0x10, 4)) | (unique, 0x1000070a, 8) | (unique, 0x1000083e, 8), (const, 0x10, 4) | inferred |
| 144 | 0x6126d0 | (unique, 0x10000712, 8) = int_right((unique, 0x10000846, 8), (const, 0x20, 4)) | (unique, 0x10000712, 8) | (unique, 0x10000846, 8), (const, 0x20, 4) | inferred |
| 145 | 0x6126d0 | (unique, 0x1000071a, 8) = int_right((unique, 0x1000084e, 8), (const, 0x30, 4)) | (unique, 0x1000071a, 8) | (unique, 0x1000084e, 8), (const, 0x30, 4) | inferred |
| 146 | 0x6126d0 | (unique, 0x1000083e, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000083e, 8) | (register, 0x5008, 8) | inferred |
| 147 | 0x6126d0 | (unique, 0x10000846, 8) = cast((register, 0x5008, 8)) | (unique, 0x10000846, 8) | (register, 0x5008, 8) | inferred |
| 148 | 0x6126d0 | (unique, 0x1000084e, 8) = cast((register, 0x5008, 8)) | (unique, 0x1000084e, 8) | (register, 0x5008, 8) | inferred |
| 149 | 0x6126d8 | (register, 0x50e0, 8) = int_and((register, 0x50e8, 8), (const, 0xffffffff, 8)) | (register, 0x50e0, 8) | (register, 0x50e8, 8), (const, 0xffffffff, 8) | inferred |
| 150 | 0x6126d8 | (unique, 0x1000010e, 8) = int_zext((register, 0x4806, 2)) | (unique, 0x1000010e, 8) | (register, 0x4806, 2) | inferred |
| 151 | 0x6126dc | if ((unique, 0xedb00, 1)) goto (ram, 0x6126f0, 1) |  | (ram, 0x6126f0, 1), (unique, 0xedb00, 1) | inferred |
| 152 | 0x6126e4 | (unique, 0x22f00, 1) = (register, 0x5082, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5082, 1), (const, 0xe0, 1) | exact |
| 153 | 0x6126ec | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x50e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x50e0, 8), (const, 0x1, 8) | inferred |
| 154 | 0x6126ec | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 155 | 0x6126ec | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x4d0, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x4d0, 4) | inferred |
| 156 | 0x6126ec | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x4d0, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x4d0, 4) | inferred |
| 157 | 0x6126ec | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x4d0, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x4d0, 4) | inferred |
| 158 | 0x6126f0 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 159 | 0x6126f0 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 160 | 0x6126f0 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 161 | 0x6126f4 | if ((unique, 0xedd00, 1)) goto (ram, 0x612708, 1) |  | (ram, 0x612708, 1), (unique, 0xedd00, 1) | inferred |
| 162 | 0x6126fc | (unique, 0x22f00, 1) = (register, 0x5083, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5083, 1), (const, 0xe0, 1) | exact |
| 163 | 0x612704 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000010e, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x1000010e, 8), (const, 0x1, 8) | inferred |
| 164 | 0x612704 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 165 | 0x612704 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x4e7, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x4e7, 4) | inferred |
| 166 | 0x612704 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x4e7, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x4e7, 4) | inferred |
| 167 | 0x612704 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x4e7, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x4e7, 4) | inferred |
| 168 | 0x612708 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 169 | 0x612708 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 170 | 0x612708 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 171 | 0x61270c | (register, 0x50e0, 8) = int_and((register, 0x50c0, 8), (const, 0xffffffff, 8)) | (register, 0x50e0, 8) | (register, 0x50c0, 8), (const, 0xffffffff, 8) | inferred |
| 172 | 0x61270c | (unique, 0x1000012c, 8) = int_zext((register, 0x4802, 2)) | (unique, 0x1000012c, 8) | (register, 0x4802, 2) | inferred |
| 173 | 0x612710 | if ((unique, 0xedf00, 1)) goto (ram, 0x612724, 1) |  | (ram, 0x612724, 1), (unique, 0xedf00, 1) | inferred |
| 174 | 0x612718 | (unique, 0x22f00, 1) = (register, 0x5084, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5084, 1), (const, 0xe0, 1) | exact |
| 175 | 0x612720 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x50e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x50e0, 8), (const, 0x1, 8) | inferred |
| 176 | 0x612720 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 177 | 0x612720 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x503, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x503, 4) | inferred |
| 178 | 0x612720 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x503, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x503, 4) | inferred |
| 179 | 0x612720 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x503, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x503, 4) | inferred |
| 180 | 0x612724 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 181 | 0x612724 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 182 | 0x612724 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 183 | 0x612728 | if ((unique, 0xee100, 1)) goto (ram, 0x61273c, 1) |  | (ram, 0x61273c, 1), (unique, 0xee100, 1) | inferred |
| 184 | 0x612730 | (unique, 0x22f00, 1) = (register, 0x5085, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5085, 1), (const, 0xe0, 1) | exact |
| 185 | 0x612738 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000012c, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x1000012c, 8), (const, 0x1, 8) | inferred |
| 186 | 0x612738 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 187 | 0x612738 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x51a, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x51a, 4) | inferred |
| 188 | 0x612738 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x51a, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x51a, 4) | inferred |
| 189 | 0x612738 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x51a, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x51a, 4) | inferred |
| 190 | 0x61273c | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 191 | 0x61273c | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 192 | 0x61273c | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 193 | 0x612740 | (register, 0x50c0, 8) = int_and((register, 0x50c8, 8), (const, 0xffffffff, 8)) | (register, 0x50c0, 8) | (register, 0x50c8, 8), (const, 0xffffffff, 8) | inferred |
| 194 | 0x612740 | (unique, 0x1000014a, 8) = int_zext((register, 0x4806, 2)) | (unique, 0x1000014a, 8) | (register, 0x4806, 2) | inferred |
| 195 | 0x612744 | if ((unique, 0xee300, 1)) goto (ram, 0x612758, 1) |  | (ram, 0x612758, 1), (unique, 0xee300, 1) | inferred |
| 196 | 0x61274c | (unique, 0x22f00, 1) = (register, 0x5086, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5086, 1), (const, 0xe0, 1) | exact |
| 197 | 0x612754 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 198 | 0x612754 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 199 | 0x612754 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x536, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x536, 4) | inferred |
| 200 | 0x612754 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x536, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x536, 4) | inferred |
| 201 | 0x612754 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x536, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x536, 4) | inferred |
| 202 | 0x612758 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 203 | 0x612758 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 204 | 0x612758 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 205 | 0x61275c | if ((unique, 0xee500, 1)) goto (ram, 0x612770, 1) |  | (ram, 0x612770, 1), (unique, 0xee500, 1) | inferred |
| 206 | 0x612764 | (unique, 0x22f00, 1) = (register, 0x5087, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5087, 1), (const, 0xe0, 1) | exact |
| 207 | 0x61276c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000014a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x1000014a, 8), (const, 0x1, 8) | inferred |
| 208 | 0x61276c | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 209 | 0x61276c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x54d, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x54d, 4) | inferred |
| 210 | 0x61276c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x54d, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x54d, 4) | inferred |
| 211 | 0x61276c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x54d, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x54d, 4) | inferred |
| 212 | 0x612770 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x8, 4) | exact |
| 213 | 0x612770 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 214 | 0x612770 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 215 | 0x612770 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 216 | 0x612774 | (register, 0x5000, 2) = (register, 0x4800, 2) + (const, 0x8, 2) | (register, 0x5000, 2) | (register, 0x4800, 2), (const, 0x8, 2) | exact |
| 217 | 0x612774 | (register, 0x5002, 2) = (register, 0x4802, 2) + (const, 0x8, 2) | (register, 0x5002, 2) | (register, 0x4802, 2), (const, 0x8, 2) | exact |
| 218 | 0x612774 | (register, 0x5004, 2) = (register, 0x4804, 2) + (const, 0x8, 2) | (register, 0x5004, 2) | (register, 0x4804, 2), (const, 0x8, 2) | exact |
| 219 | 0x612774 | (register, 0x5006, 2) = (register, 0x4806, 2) + (const, 0x8, 2) | (register, 0x5006, 2) | (register, 0x4806, 2), (const, 0x8, 2) | exact |
| 220 | 0x612774 | (register, 0x5008, 2) = (register, 0x4800, 2) + (const, 0x8, 2) | (register, 0x5008, 2) | (register, 0x4800, 2), (const, 0x8, 2) | exact |
| 221 | 0x612774 | (register, 0x500a, 2) = (register, 0x4802, 2) + (const, 0x8, 2) | (register, 0x500a, 2) | (register, 0x4802, 2), (const, 0x8, 2) | exact |
| 222 | 0x612774 | (register, 0x500c, 2) = (register, 0x4804, 2) + (const, 0x8, 2) | (register, 0x500c, 2) | (register, 0x4804, 2), (const, 0x8, 2) | exact |
| 223 | 0x612774 | (register, 0x500e, 2) = (register, 0x4806, 2) + (const, 0x8, 2) | (register, 0x500e, 2) | (register, 0x4806, 2), (const, 0x8, 2) | exact |
| 224 | 0x612774 | (register, 0x5000, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 225 | 0x612774 | (register, 0x5000, 6) = piece((register, 0x5004, 2), (register, 0x5000, 4)) | (register, 0x5000, 6) | (register, 0x5004, 2), (register, 0x5000, 4) | inferred |
| 226 | 0x612774 | (register, 0x5000, 8) = piece((register, 0x5006, 2), (register, 0x5000, 6)) | (register, 0x5000, 8) | (register, 0x5006, 2), (register, 0x5000, 6) | inferred |
| 227 | 0x612774 | (register, 0x5008, 4) = piece((register, 0x500a, 2), (register, 0x5008, 2)) | (register, 0x5008, 4) | (register, 0x500a, 2), (register, 0x5008, 2) | inferred |
| 228 | 0x612774 | (register, 0x5008, 6) = piece((register, 0x500c, 2), (register, 0x5008, 4)) | (register, 0x5008, 6) | (register, 0x500c, 2), (register, 0x5008, 4) | inferred |
| 229 | 0x612774 | (register, 0x5008, 8) = piece((register, 0x500e, 2), (register, 0x5008, 6)) | (register, 0x5008, 8) | (register, 0x500e, 2), (register, 0x5008, 6) | inferred |
| 230 | 0x612778 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 231 | 0x612778 | if ((unique, 0x31300, 1)) goto (ram, 0x61268c, 1) |  | (ram, 0x61268c, 1), (unique, 0x31300, 1) | inferred |
| 232 | 0x612780 | (unique, 0x31300, 1) = int_equal((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x31300, 1) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 233 | 0x612780 | if ((unique, 0x31300, 1)) goto (ram, 0x61278c, 1) |  | (ram, 0x61278c, 1), (unique, 0x31300, 1) | inferred |
| 234 | 0x612780 | (unique, 0x1000079e, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x1000079e, 4) | (unique, 0x79a00, 4) | inferred |
| 235 | 0x612788 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 236 | 0x61278c | (unique, 0x24300, 4) = int_and((register, 0x4058, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4058, 4), (const, 0xffff, 4) | inferred |
| 237 | 0x61278c | (register, 0x4058, 4) = phi((unique, 0x1000078e, 4), (unique, 0x10000792, 4), (unique, 0x10000796, 4), (unique, 0x10000796, 4), (unique, 0x1000079e, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x1000078e, 4), (unique, 0x10000792, 4), (unique, 0x100007... | inferred |
| 238 | 0x61278c | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0... | inferred |
| 239 | 0x61278c | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0... | inferred |
| 240 | 0x61278c | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0... | inferred |
| 241 | 0x61278c | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 242 | 0x61278c | (register, 0x4048, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4048, 8) | (unique, 0x24300, 4) | inferred |
| 243 | 0x612790 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 244 | 0x612790 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 245 | 0x612794 | (unique, 0x78c00, 4) = (register, 0x4050, 4) - (const, 0x61, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0x61, 4) | exact |
| 246 | 0x612794 | (register, 0x4050, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4050, 4) | (unique, 0x4a300, 1) | inferred |
| 247 | 0x61279c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x1a, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x1a, 4) | inferred |
| 248 | 0x61279c | if ((unique, 0x1d00, 1)) goto (ram, 0x6127a8, 1) |  | (ram, 0x6127a8, 1), (unique, 0x1d00, 1) | inferred |
| 249 | 0x6127a0 | (unique, 0x74900, 1) = (unique, 0x4a300, 1) - (const, 0x20, 1) | (unique, 0x74900, 1) | (unique, 0x4a300, 1), (const, 0x20, 1) | exact |
| 250 | 0x6127a4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 251 | 0x6127a4 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 252 | 0x6127a4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x7c, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x7c, 4) | inferred |
| 253 | 0x6127a4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x7c, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x7c, 4) | inferred |
| 254 | 0x6127a4 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x7c, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x7c, 4) | inferred |
| 255 | 0x6127a8 | (unique, 0x22f00, 4) = (unique, 0x24300, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 256 | 0x6127a8 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 257 | 0x6127a8 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 258 | 0x6127a8 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 259 | 0x6127ac | (unique, 0x9700, 4) = int_and((unique, 0x22f00, 4), (const, 0xffff, 4)) | (unique, 0x9700, 4) | (unique, 0x22f00, 4), (const, 0xffff, 4) | inferred |
| 260 | 0x6127b0 | (unique, 0x1d00, 1) = int_less((unique, 0x9700, 4), (unique, 0x24300, 4)) | (unique, 0x1d00, 1) | (unique, 0x9700, 4), (unique, 0x24300, 4) | inferred |
| 261 | 0x6127b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x61278c, 1) |  | (ram, 0x61278c, 1), (unique, 0x1d00, 1) | inferred |
| 262 | 0x6127b0 | (unique, 0x10000792, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000792, 4) | (unique, 0x22f00, 4) | inferred |
| 263 | 0x6127b4 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 264 | 0x6127b4 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 265 | 0x6127b4 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 266 | 0x6127b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 267 | 0x6127c0 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (unique, 0x10000856, 8), (const, 0x7, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (unique, 0x10000856, 8), ... | inferred |
| 268 | 0x6127c0 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa0, 4) | inferred |
| 269 | 0x6127c0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xa0, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xa0, 4) | inferred |
| 270 | 0x6127c0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xa0, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xa0, 4) | inferred |
| 271 | 0x6127c0 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0xa0, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0xa0, 4) | inferred |
| 272 | 0x6127c0 | (unique, 0x10000856, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000856, 8) | (register, 0x4000, 8) | inferred |
| 273 | 0x6127c8 | (stack, 0xffffffffffffff87, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff87, 1) | (const, 0x0, 1) | inferred |
| 274 | 0x6127cc | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000085e, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000085e, 8) | inferred |
| 275 | 0x6127cc | (stack, 0xffffffffffffff87, 1) = indirect((stack, 0xffffffffffffff87, 1), (const, 0xa7, 4)) | (stack, 0xffffffffffffff87, 1) | (stack, 0xffffffffffffff87, 1), (const, 0xa7, 4) | inferred |
| 276 | 0x6127cc | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xa7, 4) | inferred |
| 277 | 0x6127cc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xa7, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xa7, 4) | inferred |
| 278 | 0x6127cc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xa7, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xa7, 4) | inferred |
| 279 | 0x6127cc | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0xa7, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0xa7, 4) | inferred |
| 280 | 0x6127cc | (unique, 0x1000085e, 8) = cast((register, 0x4018, 8)) | (unique, 0x1000085e, 8) | (register, 0x4018, 8) | inferred |
| 281 | 0x6127d0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 282 | 0x6127d0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 283 | 0x6127d0 | (unique, 0x10000299, 8) = int_and((register, 0x4000, 8), (const, 0xffff, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0xffff, 8) | inferred |
| 284 | 0x6127d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000299, 8), (const, 0x0, 8)) | (unique, 0x31500, 1) | (unique, 0x10000299, 8), (const, 0x0, 8) | inferred |
| 285 | 0x6127d4 | if ((unique, 0x31500, 1)) goto (ram, 0x612950, 1) |  | (ram, 0x612950, 1), (unique, 0x31500, 1) | inferred |
| 286 | 0x6127d8 | (register, 0x105, 1) = int_less((unique, 0x24300, 4), (const, 0x8, 4)) | (register, 0x105, 1) | (unique, 0x24300, 4), (const, 0x8, 4) | inferred |
| 287 | 0x6127dc | if ((register, 0x105, 1)) goto (ram, 0x6127e8, 1) |  | (ram, 0x6127e8, 1), (register, 0x105, 1) | inferred |
| 288 | 0x6127e0 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 289 | 0x6127e4 | branch((ram, 0x612928, 1)) |  | (ram, 0x612928, 1) | inferred |
| 290 | 0x6127e4 | (unique, 0x100007a2, 4) = copy((register, 0x4058, 4)) | (unique, 0x100007a2, 4) | (register, 0x4058, 4) | inferred |
| 291 | 0x6127e8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 292 | 0x6127e8 | (unique, 0x100002a1, 8) = int_and((register, 0x4000, 8), (const, 0x7, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x7, 8) | inferred |
| 293 | 0x6127ec | (unique, 0x79a00, 4) = (unique, 0x24300, 4) - (unique, 0x24300, 4) | (unique, 0x79a00, 4) | (unique, 0x24300, 4), (unique, 0x24300, 4) | exact |
| 294 | 0x6127f0 | (unique, 0x31500, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 295 | 0x6127f0 | if ((unique, 0x31500, 1)) goto (ram, 0x612924, 1) |  | (ram, 0x612924, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x6127f4 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 297 | 0x6127f8 | (unique, 0x56300, 4) = int_negate((unique, 0x78c00, 4)) | (unique, 0x56300, 4) | (unique, 0x78c00, 4) | inferred |
| 298 | 0x6127fc | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 299 | 0x612800 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 300 | 0x612804 | (unique, 0x31500, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 301 | 0x612804 | if ((unique, 0x31500, 1)) goto (ram, 0x612928, 1) |  | (ram, 0x612928, 1), (unique, 0x31500, 1) | inferred |
| 302 | 0x612804 | (unique, 0x100007aa, 4) = copy((register, 0x4058, 4)) | (unique, 0x100007aa, 4) | (register, 0x4058, 4) | inferred |
| 303 | 0x612808 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 304 | 0x61280c | (unique, 0x31300, 1) = int_equal((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 305 | 0x61280c | if ((unique, 0x31300, 1)) goto (ram, 0x612928, 1) |  | (ram, 0x612928, 1), (unique, 0x31300, 1) | inferred |
| 306 | 0x612814 | (register, 0x5008, 8) = copy((const, 0x7000600050004, 8)) | (register, 0x5008, 8) | (const, 0x7000600050004, 8) | inferred |
| 307 | 0x612814 | (register, 0x5000, 8) = copy((const, 0x3000200010000, 8)) | (register, 0x5000, 8) | (const, 0x3000200010000, 8) | inferred |
| 308 | 0x612824 | (unique, 0x100007ca, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100007ca, 4) | (unique, 0x79a00, 4) | inferred |
| 309 | 0x612828 | (register, 0x4800, 2) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 310 | 0x612828 | (register, 0x4802, 2) = subpiece((unique, 0x10000722, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x10000722, 8), (const, 0x0, 4) | inferred |
| 311 | 0x612828 | (register, 0x4804, 2) = subpiece((unique, 0x1000072a, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x1000072a, 8), (const, 0x0, 4) | inferred |
| 312 | 0x612828 | (register, 0x4806, 2) = subpiece((unique, 0x10000732, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x10000732, 8), (const, 0x0, 4) | inferred |
| 313 | 0x612828 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8) | inferred |
| 314 | 0x612828 | (register, 0x5008, 8) = phi((register, 0x5008, 8), (register, 0x5008, 8)) | (register, 0x5008, 8) | (register, 0x5008, 8), (register, 0x5008, 8) | inferred |
| 315 | 0x612828 | (register, 0x50e0, 8) = int_zext((unique, 0x10000188, 6)) | (register, 0x50e0, 8) | (unique, 0x10000188, 6) | inferred |
| 316 | 0x612828 | (register, 0x50e8, 4) = int_zext((register, 0x4804, 2)) | (register, 0x50e8, 4) | (register, 0x4804, 2) | inferred |
| 317 | 0x612828 | (register, 0x50e8, 8) = int_zext((unique, 0x1000018e, 6)) | (register, 0x50e8, 8) | (unique, 0x1000018e, 6) | inferred |
| 318 | 0x612828 | (unique, 0x10000180, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (unique, 0x10000180, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 319 | 0x612828 | (unique, 0x10000188, 6) = int_and((unique, 0x10000273, 6), (const, 0xffff0000ffff, 6)) | (unique, 0x10000188, 6) | (unique, 0x10000273, 6), (const, 0xffff0000ffff, 6) | inferred |
| 320 | 0x612828 | (unique, 0x1000018e, 6) = piece((register, 0x4806, 2), (register, 0x50e8, 4)) | (unique, 0x1000018e, 6) | (register, 0x4806, 2), (register, 0x50e8, 4) | inferred |
| 321 | 0x612828 | (register, 0x4058, 4) = phi((unique, 0x100007ca, 4), (unique, 0x78c00, 4)) | (register, 0x4058, 4) | (unique, 0x100007ca, 4), (unique, 0x78c00, 4) | inferred |
| 322 | 0x612828 | (unique, 0x10000273, 6) = piece((register, 0x4802, 2), (unique, 0x10000180, 4)) | (unique, 0x10000273, 6) | (register, 0x4802, 2), (unique, 0x10000180, 4) | inferred |
| 323 | 0x612828 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 324 | 0x612828 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 325 | 0x612828 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 326 | 0x612828 | (unique, 0x10000722, 8) = int_right((unique, 0x10000866, 8), (const, 0x10, 4)) | (unique, 0x10000722, 8) | (unique, 0x10000866, 8), (const, 0x10, 4) | inferred |
| 327 | 0x612828 | (unique, 0x1000072a, 8) = int_right((unique, 0x1000086e, 8), (const, 0x20, 4)) | (unique, 0x1000072a, 8) | (unique, 0x1000086e, 8), (const, 0x20, 4) | inferred |
| 328 | 0x612828 | (unique, 0x10000732, 8) = int_right((unique, 0x10000876, 8), (const, 0x30, 4)) | (unique, 0x10000732, 8) | (unique, 0x10000876, 8), (const, 0x30, 4) | inferred |
| 329 | 0x612828 | (unique, 0x10000866, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000866, 8) | (register, 0x5000, 8) | inferred |
| 330 | 0x612828 | (unique, 0x1000086e, 8) = cast((register, 0x5000, 8)) | (unique, 0x1000086e, 8) | (register, 0x5000, 8) | inferred |
| 331 | 0x612828 | (unique, 0x10000876, 8) = cast((register, 0x5000, 8)) | (unique, 0x10000876, 8) | (register, 0x5000, 8) | inferred |
| 332 | 0x61282c | (register, 0x50c0, 8) = int_and((register, 0x50e0, 8), (const, 0xffffffff, 8)) | (register, 0x50c0, 8) | (register, 0x50e0, 8), (const, 0xffffffff, 8) | inferred |
| 333 | 0x61282c | (unique, 0x10000194, 8) = int_zext((register, 0x4802, 2)) | (unique, 0x10000194, 8) | (register, 0x4802, 2) | inferred |
| 334 | 0x612834 | (unique, 0x1a6500, 8) = ptradd((register, 0x4018, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0x1a6500, 8) | (register, 0x4018, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 335 | 0x612834 | (register, 0x5080, 8) = *((const, 0x1b1, 4)) | (register, 0x5080, 8) | (const, 0x1b1, 4), (unique, 0x1000087e, 8) | exact |
| 336 | 0x612834 | (unique, 0x1000087e, 8) = cast((unique, 0x1a6500, 8)) | (unique, 0x1000087e, 8) | (unique, 0x1a6500, 8) | inferred |
| 337 | 0x612838 | (register, 0x50a0, 1) = (register, 0x5080, 1) + (const, 0x9f, 1) | (register, 0x50a0, 1) | (register, 0x5080, 1), (const, 0x9f, 1) | exact |
| 338 | 0x612838 | (register, 0x50a1, 1) = (register, 0x5081, 1) + (const, 0x9f, 1) | (register, 0x50a1, 1) | (register, 0x5081, 1), (const, 0x9f, 1) | exact |
| 339 | 0x612838 | (register, 0x50a2, 1) = (register, 0x5082, 1) + (const, 0x9f, 1) | (register, 0x50a2, 1) | (register, 0x5082, 1), (const, 0x9f, 1) | exact |
| 340 | 0x612838 | (register, 0x50a3, 1) = (register, 0x5083, 1) + (const, 0x9f, 1) | (register, 0x50a3, 1) | (register, 0x5083, 1), (const, 0x9f, 1) | exact |
| 341 | 0x612838 | (register, 0x50a4, 1) = (register, 0x5084, 1) + (const, 0x9f, 1) | (register, 0x50a4, 1) | (register, 0x5084, 1), (const, 0x9f, 1) | exact |
| 342 | 0x612838 | (register, 0x50a5, 1) = (register, 0x5085, 1) + (const, 0x9f, 1) | (register, 0x50a5, 1) | (register, 0x5085, 1), (const, 0x9f, 1) | exact |
| 343 | 0x612838 | (register, 0x50a6, 1) = (register, 0x5086, 1) + (const, 0x9f, 1) | (register, 0x50a6, 1) | (register, 0x5086, 1), (const, 0x9f, 1) | exact |
| 344 | 0x612838 | (register, 0x50a7, 1) = (register, 0x5087, 1) + (const, 0x9f, 1) | (register, 0x50a7, 1) | (register, 0x5087, 1), (const, 0x9f, 1) | exact |
| 345 | 0x612838 | (register, 0x5080, 1) = subpiece((register, 0x5080, 8), (const, 0x0, 4)) | (register, 0x5080, 1) | (register, 0x5080, 8), (const, 0x0, 4) | inferred |
| 346 | 0x612838 | (register, 0x5081, 1) = subpiece((unique, 0x1000073a, 8), (const, 0x0, 4)) | (register, 0x5081, 1) | (unique, 0x1000073a, 8), (const, 0x0, 4) | inferred |
| 347 | 0x612838 | (register, 0x5082, 1) = subpiece((unique, 0x10000742, 8), (const, 0x0, 4)) | (register, 0x5082, 1) | (unique, 0x10000742, 8), (const, 0x0, 4) | inferred |
| 348 | 0x612838 | (register, 0x5083, 1) = subpiece((unique, 0x1000074a, 8), (const, 0x0, 4)) | (register, 0x5083, 1) | (unique, 0x1000074a, 8), (const, 0x0, 4) | inferred |
| 349 | 0x612838 | (register, 0x5084, 1) = subpiece((unique, 0x10000752, 8), (const, 0x0, 4)) | (register, 0x5084, 1) | (unique, 0x10000752, 8), (const, 0x0, 4) | inferred |
| 350 | 0x612838 | (register, 0x5085, 1) = subpiece((unique, 0x1000075a, 8), (const, 0x0, 4)) | (register, 0x5085, 1) | (unique, 0x1000075a, 8), (const, 0x0, 4) | inferred |
| 351 | 0x612838 | (register, 0x5086, 1) = subpiece((unique, 0x10000762, 8), (const, 0x0, 4)) | (register, 0x5086, 1) | (unique, 0x10000762, 8), (const, 0x0, 4) | inferred |
| 352 | 0x612838 | (register, 0x5087, 1) = subpiece((unique, 0x1000076a, 8), (const, 0x0, 4)) | (register, 0x5087, 1) | (unique, 0x1000076a, 8), (const, 0x0, 4) | inferred |
| 353 | 0x612838 | (unique, 0x1000073a, 8) = int_right((unique, 0x10000886, 8), (const, 0x8, 4)) | (unique, 0x1000073a, 8) | (unique, 0x10000886, 8), (const, 0x8, 4) | inferred |
| 354 | 0x612838 | (unique, 0x10000742, 8) = int_right((unique, 0x1000088e, 8), (const, 0x10, 4)) | (unique, 0x10000742, 8) | (unique, 0x1000088e, 8), (const, 0x10, 4) | inferred |
| 355 | 0x612838 | (unique, 0x1000074a, 8) = int_right((unique, 0x10000896, 8), (const, 0x18, 4)) | (unique, 0x1000074a, 8) | (unique, 0x10000896, 8), (const, 0x18, 4) | inferred |
| 356 | 0x612838 | (unique, 0x10000752, 8) = int_right((unique, 0x1000089e, 8), (const, 0x20, 4)) | (unique, 0x10000752, 8) | (unique, 0x1000089e, 8), (const, 0x20, 4) | inferred |
| 357 | 0x612838 | (unique, 0x1000075a, 8) = int_right((unique, 0x100008a6, 8), (const, 0x28, 4)) | (unique, 0x1000075a, 8) | (unique, 0x100008a6, 8), (const, 0x28, 4) | inferred |
| 358 | 0x612838 | (unique, 0x10000762, 8) = int_right((unique, 0x100008ae, 8), (const, 0x30, 4)) | (unique, 0x10000762, 8) | (unique, 0x100008ae, 8), (const, 0x30, 4) | inferred |
| 359 | 0x612838 | (unique, 0x1000076a, 8) = int_right((unique, 0x100008b6, 8), (const, 0x38, 4)) | (unique, 0x1000076a, 8) | (unique, 0x100008b6, 8), (const, 0x38, 4) | inferred |
| 360 | 0x612838 | (unique, 0x10000886, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000886, 8) | (register, 0x5080, 8) | inferred |
| 361 | 0x612838 | (unique, 0x1000088e, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000088e, 8) | (register, 0x5080, 8) | inferred |
| 362 | 0x612838 | (unique, 0x10000896, 8) = cast((register, 0x5080, 8)) | (unique, 0x10000896, 8) | (register, 0x5080, 8) | inferred |
| 363 | 0x612838 | (unique, 0x1000089e, 8) = cast((register, 0x5080, 8)) | (unique, 0x1000089e, 8) | (register, 0x5080, 8) | inferred |
| 364 | 0x612838 | (unique, 0x100008a6, 8) = cast((register, 0x5080, 8)) | (unique, 0x100008a6, 8) | (register, 0x5080, 8) | inferred |
| 365 | 0x612838 | (unique, 0x100008ae, 8) = cast((register, 0x5080, 8)) | (unique, 0x100008ae, 8) | (register, 0x5080, 8) | inferred |
| 366 | 0x612838 | (unique, 0x100008b6, 8) = cast((register, 0x5080, 8)) | (unique, 0x100008b6, 8) | (register, 0x5080, 8) | inferred |
| 367 | 0x61283c | (unique, 0xed700, 1) = int_less((unique, 0x100008be, 1), (const, 0x1a, 1)) | (unique, 0xed700, 1) | (unique, 0x100008be, 1), (const, 0x1a, 1) | inferred |
| 368 | 0x61283c | (unique, 0xed900, 1) = int_less((unique, 0x100008bf, 1), (const, 0x1a, 1)) | (unique, 0xed900, 1) | (unique, 0x100008bf, 1), (const, 0x1a, 1) | inferred |
| 369 | 0x61283c | (unique, 0xedb00, 1) = int_less((unique, 0x100008c0, 1), (const, 0x1a, 1)) | (unique, 0xedb00, 1) | (unique, 0x100008c0, 1), (const, 0x1a, 1) | inferred |
| 370 | 0x61283c | (unique, 0xedd00, 1) = int_less((unique, 0x100008c1, 1), (const, 0x1a, 1)) | (unique, 0xedd00, 1) | (unique, 0x100008c1, 1), (const, 0x1a, 1) | inferred |
| 371 | 0x61283c | (unique, 0xedf00, 1) = int_less((unique, 0x100008c2, 1), (const, 0x1a, 1)) | (unique, 0xedf00, 1) | (unique, 0x100008c2, 1), (const, 0x1a, 1) | inferred |
| 372 | 0x61283c | (unique, 0xee100, 1) = int_less((unique, 0x100008c3, 1), (const, 0x1a, 1)) | (unique, 0xee100, 1) | (unique, 0x100008c3, 1), (const, 0x1a, 1) | inferred |
| 373 | 0x61283c | (unique, 0xee300, 1) = int_less((unique, 0x100008c4, 1), (const, 0x1a, 1)) | (unique, 0xee300, 1) | (unique, 0x100008c4, 1), (const, 0x1a, 1) | inferred |
| 374 | 0x61283c | (unique, 0xee500, 1) = int_less((unique, 0x100008c5, 1), (const, 0x1a, 1)) | (unique, 0xee500, 1) | (unique, 0x100008c5, 1), (const, 0x1a, 1) | inferred |
| 375 | 0x61283c | (unique, 0x100008be, 1) = cast((register, 0x50a0, 1)) | (unique, 0x100008be, 1) | (register, 0x50a0, 1) | inferred |
| 376 | 0x61283c | (unique, 0x100008bf, 1) = cast((register, 0x50a1, 1)) | (unique, 0x100008bf, 1) | (register, 0x50a1, 1) | inferred |
| 377 | 0x61283c | (unique, 0x100008c0, 1) = cast((register, 0x50a2, 1)) | (unique, 0x100008c0, 1) | (register, 0x50a2, 1) | inferred |
| 378 | 0x61283c | (unique, 0x100008c1, 1) = cast((register, 0x50a3, 1)) | (unique, 0x100008c1, 1) | (register, 0x50a3, 1) | inferred |
| 379 | 0x61283c | (unique, 0x100008c2, 1) = cast((register, 0x50a4, 1)) | (unique, 0x100008c2, 1) | (register, 0x50a4, 1) | inferred |
| 380 | 0x61283c | (unique, 0x100008c3, 1) = cast((register, 0x50a5, 1)) | (unique, 0x100008c3, 1) | (register, 0x50a5, 1) | inferred |
| 381 | 0x61283c | (unique, 0x100008c4, 1) = cast((register, 0x50a6, 1)) | (unique, 0x100008c4, 1) | (register, 0x50a6, 1) | inferred |
| 382 | 0x61283c | (unique, 0x100008c5, 1) = cast((register, 0x50a7, 1)) | (unique, 0x100008c5, 1) | (register, 0x50a7, 1) | inferred |
| 383 | 0x612844 | if ((unique, 0xed700, 1)) goto (ram, 0x612854, 1) |  | (ram, 0x612854, 1), (unique, 0xed700, 1) | inferred |
| 384 | 0x61284c | (unique, 0x22f00, 1) = (register, 0x5080, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5080, 1), (const, 0xe0, 1) | exact |
| 385 | 0x612850 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 386 | 0x612850 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 387 | 0x612850 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x357, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x357, 4) | inferred |
| 388 | 0x612850 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x357, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x357, 4) | inferred |
| 389 | 0x612850 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x357, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x357, 4) | inferred |
| 390 | 0x612854 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 391 | 0x612854 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 392 | 0x612854 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 393 | 0x612858 | if ((unique, 0xed900, 1)) goto (ram, 0x61286c, 1) |  | (ram, 0x61286c, 1), (unique, 0xed900, 1) | inferred |
| 394 | 0x612860 | (unique, 0x22f00, 1) = (register, 0x5081, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5081, 1), (const, 0xe0, 1) | exact |
| 395 | 0x612868 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0x10000194, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0x10000194, 8), (const, 0x1, 8) | inferred |
| 396 | 0x612868 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 397 | 0x612868 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x36e, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x36e, 4) | inferred |
| 398 | 0x612868 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x36e, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x36e, 4) | inferred |
| 399 | 0x612868 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x36e, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x36e, 4) | inferred |
| 400 | 0x61286c | (register, 0x4800, 2) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (register, 0x4800, 2) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 401 | 0x61286c | (register, 0x4802, 2) = subpiece((unique, 0x10000772, 8), (const, 0x0, 4)) | (register, 0x4802, 2) | (unique, 0x10000772, 8), (const, 0x0, 4) | inferred |
| 402 | 0x61286c | (register, 0x4804, 2) = subpiece((unique, 0x1000077a, 8), (const, 0x0, 4)) | (register, 0x4804, 2) | (unique, 0x1000077a, 8), (const, 0x0, 4) | inferred |
| 403 | 0x61286c | (register, 0x4806, 2) = subpiece((unique, 0x10000782, 8), (const, 0x0, 4)) | (register, 0x4806, 2) | (unique, 0x10000782, 8), (const, 0x0, 4) | inferred |
| 404 | 0x61286c | (register, 0x50c0, 8) = int_zext((unique, 0x100001c2, 6)) | (register, 0x50c0, 8) | (unique, 0x100001c2, 6) | inferred |
| 405 | 0x61286c | (register, 0x50c8, 4) = int_zext((register, 0x4804, 2)) | (register, 0x50c8, 4) | (register, 0x4804, 2) | inferred |
| 406 | 0x61286c | (register, 0x50c8, 8) = int_zext((unique, 0x100001c8, 6)) | (register, 0x50c8, 8) | (unique, 0x100001c8, 6) | inferred |
| 407 | 0x61286c | (unique, 0x100001ba, 4) = subpiece((register, 0x5008, 8), (const, 0x0, 4)) | (unique, 0x100001ba, 4) | (register, 0x5008, 8), (const, 0x0, 4) | inferred |
| 408 | 0x61286c | (unique, 0x100001c2, 6) = int_and((unique, 0x1000027b, 6), (const, 0xffff0000ffff, 6)) | (unique, 0x100001c2, 6) | (unique, 0x1000027b, 6), (const, 0xffff0000ffff, 6) | inferred |
| 409 | 0x61286c | (unique, 0x100001c8, 6) = piece((register, 0x4806, 2), (register, 0x50c8, 4)) | (unique, 0x100001c8, 6) | (register, 0x4806, 2), (register, 0x50c8, 4) | inferred |
| 410 | 0x61286c | (unique, 0x1000027b, 6) = piece((register, 0x4802, 2), (unique, 0x100001ba, 4)) | (unique, 0x1000027b, 6) | (register, 0x4802, 2), (unique, 0x100001ba, 4) | inferred |
| 411 | 0x61286c | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 412 | 0x61286c | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 413 | 0x61286c | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 414 | 0x61286c | (unique, 0x10000772, 8) = int_right((unique, 0x100008c6, 8), (const, 0x10, 4)) | (unique, 0x10000772, 8) | (unique, 0x100008c6, 8), (const, 0x10, 4) | inferred |
| 415 | 0x61286c | (unique, 0x1000077a, 8) = int_right((unique, 0x100008ce, 8), (const, 0x20, 4)) | (unique, 0x1000077a, 8) | (unique, 0x100008ce, 8), (const, 0x20, 4) | inferred |
| 416 | 0x61286c | (unique, 0x10000782, 8) = int_right((unique, 0x100008d6, 8), (const, 0x30, 4)) | (unique, 0x10000782, 8) | (unique, 0x100008d6, 8), (const, 0x30, 4) | inferred |
| 417 | 0x61286c | (unique, 0x100008c6, 8) = cast((register, 0x5008, 8)) | (unique, 0x100008c6, 8) | (register, 0x5008, 8) | inferred |
| 418 | 0x61286c | (unique, 0x100008ce, 8) = cast((register, 0x5008, 8)) | (unique, 0x100008ce, 8) | (register, 0x5008, 8) | inferred |
| 419 | 0x61286c | (unique, 0x100008d6, 8) = cast((register, 0x5008, 8)) | (unique, 0x100008d6, 8) | (register, 0x5008, 8) | inferred |
| 420 | 0x612874 | (register, 0x50e0, 8) = int_and((register, 0x50e8, 8), (const, 0xffffffff, 8)) | (register, 0x50e0, 8) | (register, 0x50e8, 8), (const, 0xffffffff, 8) | inferred |
| 421 | 0x612874 | (unique, 0x100001ce, 8) = int_zext((register, 0x4806, 2)) | (unique, 0x100001ce, 8) | (register, 0x4806, 2) | inferred |
| 422 | 0x612878 | if ((unique, 0xedb00, 1)) goto (ram, 0x61288c, 1) |  | (ram, 0x61288c, 1), (unique, 0xedb00, 1) | inferred |
| 423 | 0x612880 | (unique, 0x22f00, 1) = (register, 0x5082, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5082, 1), (const, 0xe0, 1) | exact |
| 424 | 0x612888 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x50e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x50e0, 8), (const, 0x1, 8) | inferred |
| 425 | 0x612888 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 426 | 0x612888 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x391, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x391, 4) | inferred |
| 427 | 0x612888 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x391, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x391, 4) | inferred |
| 428 | 0x612888 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x391, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x391, 4) | inferred |
| 429 | 0x61288c | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 430 | 0x61288c | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 431 | 0x61288c | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 432 | 0x612890 | if ((unique, 0xedd00, 1)) goto (ram, 0x6128a4, 1) |  | (ram, 0x6128a4, 1), (unique, 0xedd00, 1) | inferred |
| 433 | 0x612898 | (unique, 0x22f00, 1) = (register, 0x5083, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5083, 1), (const, 0xe0, 1) | exact |
| 434 | 0x6128a0 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0x100001ce, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0x100001ce, 8), (const, 0x1, 8) | inferred |
| 435 | 0x6128a0 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 436 | 0x6128a0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x3a8, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x3a8, 4) | inferred |
| 437 | 0x6128a0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x3a8, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x3a8, 4) | inferred |
| 438 | 0x6128a0 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x3a8, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x3a8, 4) | inferred |
| 439 | 0x6128a4 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 440 | 0x6128a4 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 441 | 0x6128a4 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 442 | 0x6128a8 | (register, 0x50e0, 8) = int_and((register, 0x50c0, 8), (const, 0xffffffff, 8)) | (register, 0x50e0, 8) | (register, 0x50c0, 8), (const, 0xffffffff, 8) | inferred |
| 443 | 0x6128a8 | (unique, 0x100001ec, 8) = int_zext((register, 0x4802, 2)) | (unique, 0x100001ec, 8) | (register, 0x4802, 2) | inferred |
| 444 | 0x6128ac | if ((unique, 0xedf00, 1)) goto (ram, 0x6128c0, 1) |  | (ram, 0x6128c0, 1), (unique, 0xedf00, 1) | inferred |
| 445 | 0x6128b4 | (unique, 0x22f00, 1) = (register, 0x5084, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5084, 1), (const, 0xe0, 1) | exact |
| 446 | 0x6128bc | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x50e0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x50e0, 8), (const, 0x1, 8) | inferred |
| 447 | 0x6128bc | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 448 | 0x6128bc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x3c4, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x3c4, 4) | inferred |
| 449 | 0x6128bc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x3c4, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x3c4, 4) | inferred |
| 450 | 0x6128bc | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x3c4, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x3c4, 4) | inferred |
| 451 | 0x6128c0 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 452 | 0x6128c0 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 453 | 0x6128c0 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 454 | 0x6128c4 | if ((unique, 0xee100, 1)) goto (ram, 0x6128d8, 1) |  | (ram, 0x6128d8, 1), (unique, 0xee100, 1) | inferred |
| 455 | 0x6128cc | (unique, 0x22f00, 1) = (register, 0x5085, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5085, 1), (const, 0xe0, 1) | exact |
| 456 | 0x6128d4 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0x100001ec, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0x100001ec, 8), (const, 0x1, 8) | inferred |
| 457 | 0x6128d4 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 458 | 0x6128d4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x3db, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x3db, 4) | inferred |
| 459 | 0x6128d4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x3db, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x3db, 4) | inferred |
| 460 | 0x6128d4 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x3db, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x3db, 4) | inferred |
| 461 | 0x6128d8 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 462 | 0x6128d8 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 463 | 0x6128d8 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 464 | 0x6128dc | (register, 0x50c0, 8) = int_and((register, 0x50c8, 8), (const, 0xffffffff, 8)) | (register, 0x50c0, 8) | (register, 0x50c8, 8), (const, 0xffffffff, 8) | inferred |
| 465 | 0x6128dc | (unique, 0x1000020a, 8) = int_zext((register, 0x4806, 2)) | (unique, 0x1000020a, 8) | (register, 0x4806, 2) | inferred |
| 466 | 0x6128e0 | if ((unique, 0xee300, 1)) goto (ram, 0x6128f4, 1) |  | (ram, 0x6128f4, 1), (unique, 0xee300, 1) | inferred |
| 467 | 0x6128e8 | (unique, 0x22f00, 1) = (register, 0x5086, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5086, 1), (const, 0xe0, 1) | exact |
| 468 | 0x6128f0 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (register, 0x50c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (register, 0x50c0, 8), (const, 0x1, 8) | inferred |
| 469 | 0x6128f0 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 470 | 0x6128f0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x3f7, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x3f7, 4) | inferred |
| 471 | 0x6128f0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x3f7, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x3f7, 4) | inferred |
| 472 | 0x6128f0 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x3f7, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x3f7, 4) | inferred |
| 473 | 0x6128f4 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 474 | 0x6128f4 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 475 | 0x6128f4 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 476 | 0x6128f8 | if ((unique, 0xee500, 1)) goto (ram, 0x61290c, 1) |  | (ram, 0x61290c, 1), (unique, 0xee500, 1) | inferred |
| 477 | 0x612900 | (unique, 0x22f00, 1) = (register, 0x5087, 1) + (const, 0xe0, 1) | (unique, 0x22f00, 1) | (register, 0x5087, 1), (const, 0xe0, 1) | exact |
| 478 | 0x612908 | (unique, 0xe300, 8) = ptradd((register, 0x4018, 8), (unique, 0x1000020a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4018, 8), (unique, 0x1000020a, 8), (const, 0x1, 8) | inferred |
| 479 | 0x612908 | *((unique, 0xe300, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22f00, 1) | exact |
| 480 | 0x612908 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x40e, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x40e, 4) | inferred |
| 481 | 0x612908 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x40e, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x40e, 4) | inferred |
| 482 | 0x612908 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x40e, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x40e, 4) | inferred |
| 483 | 0x61290c | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x8, 4) | exact |
| 484 | 0x61290c | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 485 | 0x61290c | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 486 | 0x61290c | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 487 | 0x612910 | (register, 0x5000, 2) = (register, 0x4800, 2) + (const, 0x8, 2) | (register, 0x5000, 2) | (register, 0x4800, 2), (const, 0x8, 2) | exact |
| 488 | 0x612910 | (register, 0x5002, 2) = (register, 0x4802, 2) + (const, 0x8, 2) | (register, 0x5002, 2) | (register, 0x4802, 2), (const, 0x8, 2) | exact |
| 489 | 0x612910 | (register, 0x5004, 2) = (register, 0x4804, 2) + (const, 0x8, 2) | (register, 0x5004, 2) | (register, 0x4804, 2), (const, 0x8, 2) | exact |
| 490 | 0x612910 | (register, 0x5006, 2) = (register, 0x4806, 2) + (const, 0x8, 2) | (register, 0x5006, 2) | (register, 0x4806, 2), (const, 0x8, 2) | exact |
| 491 | 0x612910 | (register, 0x5008, 2) = (register, 0x4800, 2) + (const, 0x8, 2) | (register, 0x5008, 2) | (register, 0x4800, 2), (const, 0x8, 2) | exact |
| 492 | 0x612910 | (register, 0x500a, 2) = (register, 0x4802, 2) + (const, 0x8, 2) | (register, 0x500a, 2) | (register, 0x4802, 2), (const, 0x8, 2) | exact |
| 493 | 0x612910 | (register, 0x500c, 2) = (register, 0x4804, 2) + (const, 0x8, 2) | (register, 0x500c, 2) | (register, 0x4804, 2), (const, 0x8, 2) | exact |
| 494 | 0x612910 | (register, 0x500e, 2) = (register, 0x4806, 2) + (const, 0x8, 2) | (register, 0x500e, 2) | (register, 0x4806, 2), (const, 0x8, 2) | exact |
| 495 | 0x612910 | (register, 0x5000, 4) = piece((register, 0x5002, 2), (register, 0x5000, 2)) | (register, 0x5000, 4) | (register, 0x5002, 2), (register, 0x5000, 2) | inferred |
| 496 | 0x612910 | (register, 0x5000, 6) = piece((register, 0x5004, 2), (register, 0x5000, 4)) | (register, 0x5000, 6) | (register, 0x5004, 2), (register, 0x5000, 4) | inferred |
| 497 | 0x612910 | (register, 0x5000, 8) = piece((register, 0x5006, 2), (register, 0x5000, 6)) | (register, 0x5000, 8) | (register, 0x5006, 2), (register, 0x5000, 6) | inferred |
| 498 | 0x612910 | (register, 0x5008, 4) = piece((register, 0x500a, 2), (register, 0x5008, 2)) | (register, 0x5008, 4) | (register, 0x500a, 2), (register, 0x5008, 2) | inferred |
| 499 | 0x612910 | (register, 0x5008, 6) = piece((register, 0x500c, 2), (register, 0x5008, 4)) | (register, 0x5008, 6) | (register, 0x500c, 2), (register, 0x5008, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -129 | local_81 | undefined1 | local | 0 | 0 | 0 |
| -121 | local_79 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 79 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x6125d4\n0x612638"]
    BB1["Block 1\n0x61263c\n0x612640"]
    BB2["Block 2\n0x61264c\n0x612654"]
    BB3["Block 3\n0x612788\n0x612788"]
    BB4["Block 4\n0x612658\n0x612668"]
    BB5["Block 5\n0x61266c\n0x612670"]
    BB6["Block 6\n0x612674\n0x612688"]
    BB7["Block 7\n0x61268c\n0x6126a8"]
    BB8["Block 8\n0x6126ac\n0x6126b4"]
    BB9["Block 9\n0x6126b8\n0x6126bc"]
    BB10["Block 10\n0x6126c0\n0x6126cc"]
    BB11["Block 11\n0x6126d0\n0x6126dc"]
    BB12["Block 12\n0x6126e0\n0x6126ec"]
    BB13["Block 13\n0x6126f0\n0x6126f4"]
    BB14["Block 14\n0x6126f8\n0x612704"]
    BB15["Block 15\n0x612708\n0x612710"]
    BB16["Block 16\n0x612714\n0x612720"]
    BB17["Block 17\n0x612724\n0x612728"]
    BB18["Block 18\n0x61272c\n0x612738"]
    BB19["Block 19\n0x61273c\n0x612744"]
    BB20["Block 20\n0x612748\n0x612754"]
    BB21["Block 21\n0x612758\n0x61275c"]
    BB22["Block 22\n0x612760\n0x61276c"]
    BB23["Block 23\n0x612770\n0x612778"]
    BB24["Block 24\n0x61277c\n0x612780"]
    BB25["Block 25\n0x612644\n0x612648"]
    BB26["Block 26\n0x61278c\n0x61279c"]
    BB27["Block 27\n0x6127a0\n0x6127a4"]
    BB28["Block 28\n0x6127a8\n0x6127b0"]
    BB29["Block 29\n0x6127b4\n0x6127d4"]
    BB30["Block 30\n0x6127d8\n0x6127dc"]
    BB31["Block 31\n0x6127e8\n0x6127f0"]
    BB32["Block 32\n0x612924\n0x612924"]
    BB33["Block 33\n0x6127f4\n0x612804"]
    BB34["Block 34\n0x612808\n0x61280c"]
    BB35["Block 35\n0x612810\n0x612824"]
    BB36["Block 36\n0x612828\n0x612844"]
    BB37["Block 37\n0x612848\n0x612850"]
    BB38["Block 38\n0x612854\n0x612858"]
    BB39["Block 39\n0x61285c\n0x612868"]
    BB40["Block 40\n0x61286c\n0x612878"]
    BB41["Block 41\n0x61287c\n0x612888"]
    BB42["Block 42\n0x61288c\n0x612890"]
    BB43["Block 43\n0x612894\n0x6128a0"]
    BB44["Block 44\n0x6128a4\n0x6128ac"]
    BB45["Block 45\n0x6128b0\n0x6128bc"]
    BB46["Block 46\n0x6128c0\n0x6128c4"]
    BB47["Block 47\n0x6128c8\n0x6128d4"]
    BB48["Block 48\n0x6128d8\n0x6128e0"]
    BB49["Block 49\n0x6128e4\n0x6128f0"]
    BB50["Block 50\n0x6128f4\n0x6128f8"]
    BB51["Block 51\n0x6128fc\n0x612908"]
    BB52["Block 52\n0x61290c\n0x612914"]
    BB53["Block 53\n0x612918\n0x61291c"]
    BB54["Block 54\n0x6127e0\n0x6127e4"]
    BB55["Block 55\n0x612928\n0x612938"]
    BB56["Block 56\n0x61293c\n0x612940"]
    BB57["Block 57\n0x612944\n0x61294c"]
    BB58["Block 58\n0x612950\n0x61295c"]
    BB59["Block 59\n0x61295c\n0x61295c"]
    BB60["Block 60\n0x612960\n0x612964"]
    BB61["Block 61\n0x612964\n0x612964"]
    BB62["Block 62\n0x612968\n0x612980"]
    BB63["Block 63\n0x612a04\n0x612a08"]
    BB64["Block 64\n0x612a0c\n0x612a84"]
    BB65["Block 65\n0x612984\n0x612a00"]
    BB66["Block 66\n0x612aa0\n0x612aa8"]
    BB67["Block 67\n0x612aac\n0x612ab0"]
    BB68["Block 68\n0x612ab4\n0x612ac0"]
    BB69["Block 69\n0x612a88\n0x612ac4"]
    BB70["Block 70\n0x612a9c\n0x612a9c"]
    BB71["Block 71\n0x612ac8\n0x612acc"]
    BB72["Block 72\n0x612ae8\n0x612b00"]
    BB73["Block 73\n0x612ad0\n0x612ae4"]
    BB74["Block 74\n0x612b04\n0x612b08"]
    BB75["Block 75\n0x612b0c\n0x612b10"]
    BB76["Block 76\n0x612b14\n0x612b20"]
    BB77["Block 77\n0x612b4c\n0x612b4c"]
    BB78["Block 78\n0x612b24\n0x612b48"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB26
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB26
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB7
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB29
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB58
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB54
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB55
    BB33 -->|"branch false"| BB55
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB55
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB36
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB58
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB55
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB65
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB76
    BB64 -->|"fallthrough"| BB75
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB71
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB66
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB66
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB66
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6125d4 | 0x612638 | 0 | 2 |
| 1 | 0x61263c | 0x612640 | 1 | 2 |
| 2 | 0x61264c | 0x612654 | 1 | 2 |
| 3 | 0x612788 | 0x612788 | 1 | 1 |
| 4 | 0x612658 | 0x612668 | 1 | 2 |
| 5 | 0x61266c | 0x612670 | 1 | 2 |
| 6 | 0x612674 | 0x612688 | 1 | 1 |
| 7 | 0x61268c | 0x6126a8 | 2 | 2 |
| 8 | 0x6126ac | 0x6126b4 | 1 | 1 |
| 9 | 0x6126b8 | 0x6126bc | 2 | 2 |
| 10 | 0x6126c0 | 0x6126cc | 1 | 1 |
| 11 | 0x6126d0 | 0x6126dc | 2 | 2 |
| 12 | 0x6126e0 | 0x6126ec | 1 | 1 |
| 13 | 0x6126f0 | 0x6126f4 | 2 | 2 |
| 14 | 0x6126f8 | 0x612704 | 1 | 1 |
| 15 | 0x612708 | 0x612710 | 2 | 2 |
| 16 | 0x612714 | 0x612720 | 1 | 1 |
| 17 | 0x612724 | 0x612728 | 2 | 2 |
| 18 | 0x61272c | 0x612738 | 1 | 1 |
| 19 | 0x61273c | 0x612744 | 2 | 2 |
| 20 | 0x612748 | 0x612754 | 1 | 1 |
| 21 | 0x612758 | 0x61275c | 2 | 2 |
| 22 | 0x612760 | 0x61276c | 1 | 1 |
| 23 | 0x612770 | 0x612778 | 2 | 2 |
| 24 | 0x61277c | 0x612780 | 1 | 2 |
| 25 | 0x612644 | 0x612648 | 1 | 1 |
| 26 | 0x61278c | 0x61279c | 6 | 2 |
| 27 | 0x6127a0 | 0x6127a4 | 1 | 1 |
| 28 | 0x6127a8 | 0x6127b0 | 2 | 2 |
| 29 | 0x6127b4 | 0x6127d4 | 3 | 2 |
| 30 | 0x6127d8 | 0x6127dc | 1 | 2 |
| 31 | 0x6127e8 | 0x6127f0 | 1 | 2 |
| 32 | 0x612924 | 0x612924 | 1 | 1 |
| 33 | 0x6127f4 | 0x612804 | 1 | 2 |
| 34 | 0x612808 | 0x61280c | 1 | 2 |
| 35 | 0x612810 | 0x612824 | 1 | 1 |
| 36 | 0x612828 | 0x612844 | 2 | 2 |
| 37 | 0x612848 | 0x612850 | 1 | 1 |
| 38 | 0x612854 | 0x612858 | 2 | 2 |
| 39 | 0x61285c | 0x612868 | 1 | 1 |
| 40 | 0x61286c | 0x612878 | 2 | 2 |
| 41 | 0x61287c | 0x612888 | 1 | 1 |
| 42 | 0x61288c | 0x612890 | 2 | 2 |
| 43 | 0x612894 | 0x6128a0 | 1 | 1 |
| 44 | 0x6128a4 | 0x6128ac | 2 | 2 |
| 45 | 0x6128b0 | 0x6128bc | 1 | 1 |
| 46 | 0x6128c0 | 0x6128c4 | 2 | 2 |
| 47 | 0x6128c8 | 0x6128d4 | 1 | 1 |
| 48 | 0x6128d8 | 0x6128e0 | 2 | 2 |
| 49 | 0x6128e4 | 0x6128f0 | 1 | 1 |
| 50 | 0x6128f4 | 0x6128f8 | 2 | 2 |
| 51 | 0x6128fc | 0x612908 | 1 | 1 |
| 52 | 0x61290c | 0x612914 | 2 | 2 |
| 53 | 0x612918 | 0x61291c | 1 | 2 |
| 54 | 0x6127e0 | 0x6127e4 | 1 | 1 |
| 55 | 0x612928 | 0x612938 | 6 | 2 |
| 56 | 0x61293c | 0x612940 | 1 | 1 |
| 57 | 0x612944 | 0x61294c | 2 | 2 |
| 58 | 0x612950 | 0x61295c | 3 | 2 |
| 59 | 0x61295c | 0x61295c | 1 | 1 |
| 60 | 0x612960 | 0x612964 | 2 | 2 |
| 61 | 0x612964 | 0x612964 | 1 | 1 |
| 62 | 0x612968 | 0x612980 | 2 | 2 |
| 63 | 0x612a04 | 0x612a08 | 1 | 2 |
| 64 | 0x612a0c | 0x612a84 | 1 | 1 |
| 65 | 0x612984 | 0x612a00 | 1 | 1 |
| 66 | 0x612aa0 | 0x612aa8 | 4 | 2 |
| 67 | 0x612aac | 0x612ab0 | 1 | 2 |
| 68 | 0x612ab4 | 0x612ac0 | 1 | 2 |
| 69 | 0x612a88 | 0x612ac4 | 1 | 2 |
| 70 | 0x612a9c | 0x612a9c | 1 | 1 |
| 71 | 0x612ac8 | 0x612acc | 2 | 2 |
| 72 | 0x612ae8 | 0x612b00 | 1 | 1 |
| 73 | 0x612ad0 | 0x612ae4 | 1 | 1 |
| 74 | 0x612b04 | 0x612b08 | 2 | 1 |
| 75 | 0x612b0c | 0x612b10 | 2 | 1 |
| 76 | 0x612b14 | 0x612b20 | 2 | 2 |
| 77 | 0x612b4c | 0x612b4c | 1 | 0 |
| 78 | 0x612b24 | 0x612b48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 77 | **Edges:** 116

```mermaid
flowchart TD
    BB0["Block 0\n0x6125d4\n0x61263b"]
    BB1["Block 1\n0x61263c\n0x612643"]
    BB2["Block 2\n0x612644\n0x61264b"]
    BB3["Block 3\n0x61264c\n0x612657"]
    BB4["Block 4\n0x612658\n0x61266b"]
    BB5["Block 5\n0x61266c\n0x612673"]
    BB6["Block 6\n0x612674\n0x61268b"]
    BB7["Block 7\n0x61268c\n0x6126ab"]
    BB8["Block 8\n0x6126ac\n0x6126b7"]
    BB9["Block 9\n0x6126b8\n0x6126bf"]
    BB10["Block 10\n0x6126c0\n0x6126cf"]
    BB11["Block 11\n0x6126d0\n0x6126df"]
    BB12["Block 12\n0x6126e0\n0x6126ef"]
    BB13["Block 13\n0x6126f0\n0x6126f7"]
    BB14["Block 14\n0x6126f8\n0x612707"]
    BB15["Block 15\n0x612708\n0x612713"]
    BB16["Block 16\n0x612714\n0x612723"]
    BB17["Block 17\n0x612724\n0x61272b"]
    BB18["Block 18\n0x61272c\n0x61273b"]
    BB19["Block 19\n0x61273c\n0x612747"]
    BB20["Block 20\n0x612748\n0x612757"]
    BB21["Block 21\n0x612758\n0x61275f"]
    BB22["Block 22\n0x612760\n0x61276f"]
    BB23["Block 23\n0x612770\n0x61277b"]
    BB24["Block 24\n0x61277c\n0x612783"]
    BB25["Block 25\n0x612784\n0x612787"]
    BB26["Block 26\n0x612788\n0x61278b"]
    BB27["Block 27\n0x61278c\n0x61279f"]
    BB28["Block 28\n0x6127a0\n0x6127a7"]
    BB29["Block 29\n0x6127a8\n0x6127b3"]
    BB30["Block 30\n0x6127b4\n0x6127d7"]
    BB31["Block 31\n0x6127d8\n0x6127df"]
    BB32["Block 32\n0x6127e0\n0x6127e7"]
    BB33["Block 33\n0x6127e8\n0x6127f3"]
    BB34["Block 34\n0x6127f4\n0x612807"]
    BB35["Block 35\n0x612808\n0x61280f"]
    BB36["Block 36\n0x612810\n0x612827"]
    BB37["Block 37\n0x612828\n0x612847"]
    BB38["Block 38\n0x612848\n0x612853"]
    BB39["Block 39\n0x612854\n0x61285b"]
    BB40["Block 40\n0x61285c\n0x61286b"]
    BB41["Block 41\n0x61286c\n0x61287b"]
    BB42["Block 42\n0x61287c\n0x61288b"]
    BB43["Block 43\n0x61288c\n0x612893"]
    BB44["Block 44\n0x612894\n0x6128a3"]
    BB45["Block 45\n0x6128a4\n0x6128af"]
    BB46["Block 46\n0x6128b0\n0x6128bf"]
    BB47["Block 47\n0x6128c0\n0x6128c7"]
    BB48["Block 48\n0x6128c8\n0x6128d7"]
    BB49["Block 49\n0x6128d8\n0x6128e3"]
    BB50["Block 50\n0x6128e4\n0x6128f3"]
    BB51["Block 51\n0x6128f4\n0x6128fb"]
    BB52["Block 52\n0x6128fc\n0x61290b"]
    BB53["Block 53\n0x61290c\n0x612917"]
    BB54["Block 54\n0x612918\n0x61291f"]
    BB55["Block 55\n0x612920\n0x612923"]
    BB56["Block 56\n0x612924\n0x612927"]
    BB57["Block 57\n0x612928\n0x61293b"]
    BB58["Block 58\n0x61293c\n0x612943"]
    BB59["Block 59\n0x612944\n0x61294f"]
    BB60["Block 60\n0x612950\n0x612983"]
    BB61["Block 61\n0x612984\n0x612a03"]
    BB62["Block 62\n0x612a04\n0x612a0b"]
    BB63["Block 63\n0x612a0c\n0x612a87"]
    BB64["Block 64\n0x612a88\n0x612a9f"]
    BB65["Block 65\n0x612aa0\n0x612aab"]
    BB66["Block 66\n0x612aac\n0x612ab3"]
    BB67["Block 67\n0x612ab4\n0x612ac3"]
    BB68["Block 68\n0x612ac4\n0x612ac7"]
    BB69["Block 69\n0x612ac8\n0x612acf"]
    BB70["Block 70\n0x612ad0\n0x612ae7"]
    BB71["Block 71\n0x612ae8\n0x612b03"]
    BB72["Block 72\n0x612b04\n0x612b0b"]
    BB73["Block 73\n0x612b0c\n0x612b13"]
    BB74["Block 74\n0x612b14\n0x612b23"]
    BB75["Block 75\n0x612b24\n0x612b4b"]
    BB76["Block 76\n0x612b4c\n0x612b4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB27
    BB3 -->|"CONDITIONAL JUMP"| BB26
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB27
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB27
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB7
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB27
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB60
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB57
    BB33 -->|"CONDITIONAL JUMP"| BB56
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB57
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB57
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB37
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB57
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB65
    BB62 -->|"CONDITIONAL JUMP"| BB74
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB73
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB69
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB65
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB64
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6125d4 | 0x61263b | 26 |
| 1 | 0x61263c | 0x612643 | 2 |
| 2 | 0x612644 | 0x61264b | 2 |
| 3 | 0x61264c | 0x612657 | 3 |
| 4 | 0x612658 | 0x61266b | 5 |
| 5 | 0x61266c | 0x612673 | 2 |
| 6 | 0x612674 | 0x61268b | 6 |
| 7 | 0x61268c | 0x6126ab | 8 |
| 8 | 0x6126ac | 0x6126b7 | 3 |
| 9 | 0x6126b8 | 0x6126bf | 2 |
| 10 | 0x6126c0 | 0x6126cf | 4 |
| 11 | 0x6126d0 | 0x6126df | 4 |
| 12 | 0x6126e0 | 0x6126ef | 4 |
| 13 | 0x6126f0 | 0x6126f7 | 2 |
| 14 | 0x6126f8 | 0x612707 | 4 |
| 15 | 0x612708 | 0x612713 | 3 |
| 16 | 0x612714 | 0x612723 | 4 |
| 17 | 0x612724 | 0x61272b | 2 |
| 18 | 0x61272c | 0x61273b | 4 |
| 19 | 0x61273c | 0x612747 | 3 |
| 20 | 0x612748 | 0x612757 | 4 |
| 21 | 0x612758 | 0x61275f | 2 |
| 22 | 0x612760 | 0x61276f | 4 |
| 23 | 0x612770 | 0x61277b | 3 |
| 24 | 0x61277c | 0x612783 | 2 |
| 25 | 0x612784 | 0x612787 | 1 |
| 26 | 0x612788 | 0x61278b | 1 |
| 27 | 0x61278c | 0x61279f | 5 |
| 28 | 0x6127a0 | 0x6127a7 | 2 |
| 29 | 0x6127a8 | 0x6127b3 | 3 |
| 30 | 0x6127b4 | 0x6127d7 | 9 |
| 31 | 0x6127d8 | 0x6127df | 2 |
| 32 | 0x6127e0 | 0x6127e7 | 2 |
| 33 | 0x6127e8 | 0x6127f3 | 3 |
| 34 | 0x6127f4 | 0x612807 | 5 |
| 35 | 0x612808 | 0x61280f | 2 |
| 36 | 0x612810 | 0x612827 | 6 |
| 37 | 0x612828 | 0x612847 | 8 |
| 38 | 0x612848 | 0x612853 | 3 |
| 39 | 0x612854 | 0x61285b | 2 |
| 40 | 0x61285c | 0x61286b | 4 |
| 41 | 0x61286c | 0x61287b | 4 |
| 42 | 0x61287c | 0x61288b | 4 |
| 43 | 0x61288c | 0x612893 | 2 |
| 44 | 0x612894 | 0x6128a3 | 4 |
| 45 | 0x6128a4 | 0x6128af | 3 |
| 46 | 0x6128b0 | 0x6128bf | 4 |
| 47 | 0x6128c0 | 0x6128c7 | 2 |
| 48 | 0x6128c8 | 0x6128d7 | 4 |
| 49 | 0x6128d8 | 0x6128e3 | 3 |
| 50 | 0x6128e4 | 0x6128f3 | 4 |
| 51 | 0x6128f4 | 0x6128fb | 2 |
| 52 | 0x6128fc | 0x61290b | 4 |
| 53 | 0x61290c | 0x612917 | 3 |
| 54 | 0x612918 | 0x61291f | 2 |
| 55 | 0x612920 | 0x612923 | 1 |
| 56 | 0x612924 | 0x612927 | 1 |
| 57 | 0x612928 | 0x61293b | 5 |
| 58 | 0x61293c | 0x612943 | 2 |
| 59 | 0x612944 | 0x61294f | 3 |
| 60 | 0x612950 | 0x612983 | 13 |
| 61 | 0x612984 | 0x612a03 | 32 |
| 62 | 0x612a04 | 0x612a0b | 2 |
| 63 | 0x612a0c | 0x612a87 | 31 |
| 64 | 0x612a88 | 0x612a9f | 6 |
| 65 | 0x612aa0 | 0x612aab | 3 |
| 66 | 0x612aac | 0x612ab3 | 2 |
| 67 | 0x612ab4 | 0x612ac3 | 4 |
| 68 | 0x612ac4 | 0x612ac7 | 1 |
| 69 | 0x612ac8 | 0x612acf | 2 |
| 70 | 0x612ad0 | 0x612ae7 | 6 |
| 71 | 0x612ae8 | 0x612b03 | 7 |
| 72 | 0x612b04 | 0x612b0b | 2 |
| 73 | 0x612b0c | 0x612b13 | 2 |
| 74 | 0x612b14 | 0x612b23 | 4 |
| 75 | 0x612b24 | 0x612b4b | 10 |
| 76 | 0x612b4c | 0x612b4f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 1 | 25 |
| 1 | 26 |
| 26 | 27 |
| 26 | 28 |
| 0 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 44 | 45 |
| 44 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 30 | 54 |
| 30 | 55 |
| 55 | 56 |
| 55 | 57 |
| 29 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 63 | 64 |
| 62 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 66 | 71 |
| 71 | 72 |
| 71 | 73 |
| 71 | 74 |
| 62 | 75 |
| 62 | 76 |
| 76 | 77 |
| 76 | 78 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewZoneType | eZoneType |
| parameter | pNewInfoLabel | Char * |
| parameter | NewY1 | float |
| parameter | NewX1 | float |
| parameter | NewX2 | float |
| parameter | NewZ1 | float |
| parameter | NewZ2 | float |
| parameter | NewY2 | float |
| parameter | pTextLabel | Char * |
| parameter | level | eLevelName |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateZone["CreateZone"]
    CreateZone_caller["CreateZone"]
    CreateZone_caller --> CreateZone
    None_callee[""]
    CreateZone -->|"call"| None_callee
    strlen_callee["strlen"]
    CreateZone -->|"call"| strlen_callee
    strncpy_callee["strncpy"]
    CreateZone -->|"call"| strncpy_callee
    strlen_callee["strlen"]
    CreateZone -->|"call"| strlen_callee
    None_callee[""]
    CreateZone -->|"call"| None_callee
    None_callee[""]
    CreateZone -->|"call"| None_callee
    None_callee[""]
    CreateZone -->|"call"| None_callee
    strncpy_callee["strncpy"]
    CreateZone -->|"call"| strncpy_callee
    strcpy_callee["strcpy"]
    CreateZone -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    CreateZone -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    CreateZone -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    CreateZone -->|"call"| strcpy_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    CreateZone -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateZone` | `CTheZones` | `0x32a8f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6125fc` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x612630` | No | Yes | strlen |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x6127c0` | No | Yes | strncpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x6127cc` | No | Yes | strlen |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x612960` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x612968` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x61296c` | No | No |  |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x612974` | No | Yes | strncpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6129a0` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x6129b4` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x612a28` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x612a3c` | No | Yes | strcpy |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x612b4c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946528` | — | — | DATA | No | Yes |
| `0x32a8fc` | CTheZones::CreateZone | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879e80` | — | — | INDIRECTION | No | Yes |
| `0x8d5f38` | — | — | DATA | No | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```


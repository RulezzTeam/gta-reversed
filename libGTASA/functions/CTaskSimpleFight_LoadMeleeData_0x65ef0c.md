# Function: `LoadMeleeData`

> **Qualified Name:** `CTaskSimpleFight::LoadMeleeData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65ef0c` |
| **Signature** | `void LoadMeleeData(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 352 |
| **Body Range** | `0x65ef0c` .. `0x65f48b` |

## Function Metadata

**Comment:**

Init_overlay.cpp:5112
DWARF DIE: c36979
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65ef0c
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: void LoadMeleeData(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetAnimGroupName @ 0x327880 | CAnimManager
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: double | double
 * TYPE: byte[32] | byte[32
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Init_overlay.cpp:5112
   DWARF DIE: c36979
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTaskSimpleFight::LoadMeleeData(void)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int32 iVar10;
  u_native fid;
  char *pcVar11;
  uint8 uVar12;
  long lVar13;
  uint uVar14;
  AssocGroupId groupId;
  double local_e8;
  RwReal local_e0;
  float local_dc;
  int local_d8;
  int iStack_d4;
  uint local_d0;
  int local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  byte local_b8 [32];
  char acStack_98 [32];
  long local_78;
  
                    /* Unresolved local var: char[32] aDataType@[DW_OP_fbreg: -136]
                       Unresolved local var: char[32] aTempName@[DW_OP_breg31(sp): +120]
                       Unresolved local var: uint8 lineNo@[???]
                       Unresolved local var: uint32 filePosn@[???]
                       Unresolved local var: int32 nCurrentAttack@[???]
                       Unresolved local var: int32 nCurrentLine@[???]
                       Unresolved local var: int32 nCurrentCombo@[???]
                       Unresolved local var: u_native fid@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: bool bReadingLevels@[???]
                       Unresolved local var: bool bReadingCombo@[???]
                       Unresolved local var: float fGroundLoop@[???]
                       Unresolved local var: int32 nAltHitSound@[???]
                       Unresolved local var: int32 nDamage@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: float fChainTime@[???]
                       Unresolved local var: float fHitTime@[???]
                       Unresolved local var: int32 nHitSound@[???]
                       Unresolved local var: float fRange@[???]
                       Unresolved local var: int32 nFlags@[???]
                       Unresolved local var: CVector vecHitLevel@[???] */
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  lVar13 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    lVar1 = lVar13 + 0x88;
    *(undefined4 *)((long)m_aComboData[0].aFireTime + lVar13 + -8) = 0x21;
    *(undefined8 *)((long)m_aComboData[0].aFireTime + lVar13 + -4) = 0x42c800003fc00000;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: int32 j@[???] */
    *(undefined8 *)((long)m_aComboData[0].aComboTime + lVar13) = 0x42c8000042c80000;
    (m_aComboData[0].aHitLevel + lVar13)[0] = '\a';
    (m_aComboData[0].aHitLevel + lVar13)[1] = '\a';
    (m_aComboData[0].aDamage + lVar13)[0] = '\0';
    (m_aComboData[0].aDamage + lVar13)[1] = '\0';
    *(undefined8 *)((long)m_aComboData[0].aHitSound + lVar13 + 0xc) = 0;
    *(undefined8 *)((long)m_aComboData[0].aAltHitSound + lVar13) = 0;
    *(undefined8 *)((long)m_aComboData[0].aFireTime + lVar13 + 4) = 0x42c8000042c80000;
    *(undefined4 *)((long)m_aComboData[0].aRadius + lVar13) = 0x3f800000;
    *(undefined4 *)((long)m_aComboData[0].aRadius + lVar13 + 4) = 0x3f800000;
    *(undefined4 *)((long)m_aComboData[0].aHitSound + lVar13) = 0;
    *(undefined8 *)((long)m_aComboData[0].aHitSound + lVar13 + 4) = 0;
    *(undefined4 *)((long)m_aComboData[0].aComboTime + lVar13 + 8) = 0x42c80000;
    m_aComboData[0].aHitLevel[lVar13 + 2] = '\a';
    m_aComboData[0].aDamage[lVar13 + 2] = '\0';
    *(undefined8 *)((long)m_aComboData[0].aAltHitSound + lVar13 + 8) = 0;
    *(undefined8 *)((long)m_aComboData[0].aFireTime + lVar13 + 0xc) = 0x42c8000042c80000;
    *(undefined8 *)((long)m_aComboData[0].aComboTime + lVar13 + 0xc) = 0x42c8000042c80000;
    *(undefined4 *)((long)m_aComboData[0].aRadius + lVar13 + 8) = 0x3f800000;
    *(undefined4 *)((long)m_aComboData[0].aRadius + lVar13 + 0xc) = 0x3f800000;
    (m_aComboData[0].aHitLevel + lVar13 + 3)[0] = '\a';
    (m_aComboData[0].aHitLevel + lVar13 + 3)[1] = '\a';
    (m_aComboData[0].aDamage + lVar13 + 3)[0] = '\0';
    (m_aComboData[0].aDamage + lVar13 + 3)[1] = '\0';
    *(undefined4 *)((long)m_aComboData[0].aAltHitSound + lVar13 + 0x10) = 0;
    *(undefined8 *)(m_aComboData[0].aHitLevel + lVar13 + -8) = 0x42c8000042c80000;
    *(undefined8 *)((long)m_aComboData[0].aRadius + lVar13 + 0x10) = 0x3f800000;
    *(undefined2 *)((long)m_aComboData[0].aAltHitSound + lVar13 + 0x14) = 0;
    lVar13 = lVar1;
  } while (lVar1 != 0x6e8);
  m_aHitOffset[0].super_RwV3d.z = 0.0;
  m_aHitOffset[1].super_RwV3d.x = 0.0;
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
  m_aHitOffset[0].super_RwV3d.x = 0.0;
  m_aHitOffset[0].super_RwV3d.y = 0.75;
  m_aHitOffset[2].super_RwV3d.x = 0.0;
  m_aHitOffset[2].super_RwV3d.y = 0.75;
  m_aHitOffset[1].super_RwV3d.y = 0.75;
  m_aHitOffset[1].super_RwV3d.z = 0.0;
  m_aHitOffset[3].super_RwV3d.y = 0.75;
  m_aHitOffset[3].super_RwV3d.z = 0.0;
  m_aHitOffset[2].super_RwV3d.z = 0.0;
  m_aHitOffset[3].super_RwV3d.x = 0.0;
  m_aHitOffset[4].super_RwV3d.z = 0.0;
  m_aHitOffset[5].super_RwV3d.x = 0.0;
  m_aHitOffset[4].super_RwV3d.x = 0.0;
  m_aHitOffset[4].super_RwV3d.y = 0.75;
  m_aHitOffset[6].super_RwV3d.x = 0.0;
  m_aHitOffset[6].super_RwV3d.y = 0.75;
  m_aHitOffset[5].super_RwV3d.y = 0.75;
  m_aHitOffset[5].super_RwV3d.z = 0.0;
  m_aHitOffset[6].super_RwV3d.z = 0.0;
  fid = CFileMgr::OpenFile("DATA\\melee.dat","rb");
  pcVar11 = CFileLoader::LoadLine(fid);
  if (pcVar11 != (char *)0x0) {
    bVar6 = false;
    uVar14 = 0;
    iVar9 = 0;
    uVar5 = 0;
    iVar2 = 0;
    do {
      while ((*pcVar11 == '#' || (*pcVar11 == '\0'))) {
        pcVar11 = CFileLoader::LoadLine(fid);
        if (pcVar11 == (char *)0x0) goto LAB_0065f44c;
      }
      iVar7 = strncmp(pcVar11,"END_MELEE_DATA",0xe);
      if (iVar7 == 0) break;
      if (uVar14 == 0 && !bVar6) {
        iVar7 = strncmp(pcVar11,"START_COMBO",0xb);
        if (iVar7 == 0) {
          bVar6 = false;
        }
        else {
          iVar8 = strncmp(pcVar11,"START_LEVELS",0xc);
          bVar6 = iVar8 == 0;
        }
        uVar14 = (uint)(iVar7 == 0);
      }
      else {
        iVar7 = strncmp(pcVar11,"END_COMBO",9);
        if (iVar7 == 0) {
          bVar6 = false;
          iVar2 = iVar2 + uVar14;
          uVar14 = 0;
          iVar9 = 0;
        }
        else if (bVar6) {
          sscanf(pcVar11,"%s %f %f %f",acStack_98,&local_e8,(double *)((ulong)&local_e8 | 4),
                 (double *)&local_e0);
          m_aHitOffset[iVar9].super_RwV3d.z = local_e0;
          *(double *)&m_aHitOffset[iVar9].super_RwV3d = local_e8;
          bVar6 = true;
          iVar9 = iVar9 + 1;
        }
        else {
          iVar7 = iVar9 + 1;
          switch(iVar9) {
          case 0:
            sscanf(pcVar11,"%s %s",acStack_98,(char *)local_b8);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: inline int32 GetNumAnimAssocDefinitions(void) */
            if (0 < CAnimManager::ms_numAnimAssocDefinitions) {
              groupId = ANIM_STD_PED;
              do {
                pcVar11 = CAnimManager::GetAnimGroupName(groupId);
                iVar9 = strcmp((char *)local_b8,pcVar11);
                if (iVar9 == 0) {
                  bVar6 = false;
                  m_aComboData[iVar2].nAnimGroup = groupId;
                  iVar9 = iVar7;
                  goto LAB_0065f144;
                }
                groupId = groupId + ANIM_STD_DOOR;
              } while ((int)groupId < CAnimManager::ms_numAnimAssocDefinitions);
            }
          default:
            bVar6 = false;
            iVar9 = iVar7;
            break;
          case 1:
            sscanf(pcVar11,"%s %f",acStack_98,(double *)&local_bc);
            bVar6 = false;
            m_aComboData[iVar2].fGroupRange = local_bc;
            iVar9 = iVar7;
            break;
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
            local_dc = 0.0;
            sscanf(pcVar11,"%s %f %f %f %s %d %d %d %f",acStack_98,(double *)&local_c0,
                   (double *)&local_c4,(double *)&local_c8,(char *)local_b8,&local_cc,&iStack_d4,
                   &local_d8,(double *)&local_dc);
            uVar3 = iVar9 - 2U;
            if (4 < iVar9 - 2U) {
              uVar3 = uVar5;
            }
            m_aComboData[iVar2].aFireTime[(int)uVar3] = local_c0 * 0.033333335;
            m_aComboData[iVar2].aRadius[(int)uVar3] = local_c8;
            m_aComboData[iVar2].aComboTime[(int)uVar3] = local_c4 * 0.033333335;
            uVar12 = '\0';
                    /* Begin: inline uint8 GetHitLevel(char * pString) */
            switch(local_b8[0]) {
            case 0x42:
              uVar12 = '\x03';
              break;
            default:
              iVar9 = strcmp((char *)local_b8,"HL");
              if (iVar9 == 0) {
                uVar12 = '\x04';
              }
              else {
                iVar9 = strcmp((char *)local_b8,"LL");
                if (iVar9 == 0) {
                  uVar12 = '\x05';
                }
                else {
                  iVar9 = strcmp((char *)local_b8,"GL");
                  uVar12 = '\x06';
                  if (iVar9 != 0) {
                    uVar12 = '\a';
                  }
                }
              }
              break;
            case 0x47:
              uVar12 = '\x02';
              break;
            case 0x48:
              break;
            case 0x4c:
              uVar12 = '\x01';
            }
            m_aComboData[iVar2].aHitLevel[(int)uVar3] = uVar12;
            m_aComboData[iVar2].aDamage[(int)uVar3] = (uint8)local_cc;
                    /* Begin: inline Int16 GetHitSound(int32 nHitSound) */
            iVar9 = iStack_d4 + 0x3c;
                    /* Begin: inline Int16 GetHitSound(int32 nHitSound) */
            iVar8 = local_d8 + 0x3c;
            if (7 < iStack_d4 - 1U) {
              iVar9 = 0x3e;
            }
            m_aComboData[iVar2].aHitSound[(int)uVar3] = iVar9;
            if (7 < local_d8 - 1U) {
              iVar8 = 0x3e;
            }
            bVar6 = false;
            m_aComboData[iVar2].aAltHitSound[(int)uVar3] = iVar8;
            iVar9 = iVar7;
            uVar5 = uVar3;
            if (0.0 < local_dc) {
              m_aComboData[iVar2].aGroundLoopStart = local_dc * 0.033333335;
            }
            break;
          case 7:
            sscanf(pcVar11,"%s %f %f",acStack_98,(double *)&local_c0,(double *)&local_c4);
            bVar6 = false;
            m_aComboData[iVar2].aBlockLoopStart = local_c0 * 0.033333335;
            m_aComboData[iVar2].aBlockLoopEnd = local_c4 * 0.033333335;
            iVar9 = iVar7;
            break;
          case 8:
            sscanf(pcVar11,"%s %x",acStack_98,&local_d0);
            bVar6 = false;
            m_aComboData[iVar2].nFlags = (uint16)local_d0;
            iVar9 = iVar7;
          }
        }
      }
LAB_0065f144:
      pcVar11 = CFileLoader::LoadLine(fid);
    } while (pcVar11 != (char *)0x0);
  }
LAB_0065f44c:
  iVar10 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar4 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar10);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65ef30` | **CALLOTHER** | `(unique, 0x100000e4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x65ef3c` | **INT_ADD** | `(unique, 0x10000b8a, 8)` | `(unique, 0x100000e4, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x65ef3c` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x65ef3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b8a, 8)` | Type cast without changing bit representation |
| 4 | `0x65ef50` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x65ef70` | **COPY** | `(unique, 0x10000b2e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 6 | `0x65ef74` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000b2e, 8), (unique, 0x10000b36, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x65ef74` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x65ef74` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x65ef74` | **INT_ADD** | `(unique, 0x10000494, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 10 | `0x65ef74` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x1000027c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x65ef74` | **INT_ADD** | `(unique, 0x10000b9a, 8)` | `(unique, 0x10000b92, 8), (unique, 0x10000494, 8)` | Integer addition |
| 12 | `0x65ef74` | **CAST** | `(unique, 0x10000b92, 8)` | `(unique, 0x1000049c, 8)` | Type cast without changing bit representation |
| 13 | `0x65ef74` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000b9a, 8)` | Type cast without changing bit representation |
| 14 | `0x65ef78` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x88, 8)` | Integer addition |
| 15 | `0x65ef7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x6e8, 8)` | Integer inequality comparison (!=) |
| 16 | `0x65ef80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x21, 4)` | Store value to memory address |
| 17 | `0x65ef80` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65ef84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c800003fc00000, 8)` | Store value to memory address |
| 19 | `0x65ef84` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65ef84` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x65ef84` | **INT_ADD** | `(unique, 0x1000078c, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffc, 8)` | Integer addition |
| 22 | `0x65ef84` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(unique, 0x100002ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x65ef84` | **INT_ADD** | `(unique, 0x10000baa, 8)` | `(unique, 0x10000ba2, 8), (unique, 0x1000078c, 8)` | Integer addition |
| 24 | `0x65ef84` | **CAST** | `(unique, 0x10000ba2, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 25 | `0x65ef84` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000baa, 8)` | Type cast without changing bit representation |
| 26 | `0x65ef88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c8000042c80000, 8)` | Store value to memory address |
| 27 | `0x65ef88` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65ef88` | **PTRSUB** | `(unique, 0x100002dc, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x65ef88` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x100002dc, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x65ef88` | **INT_ADD** | `(unique, 0x10000bba, 8)` | `(unique, 0x10000bb2, 8), (register, 0x4040, 8)` | Integer addition |
| 31 | `0x65ef88` | **CAST** | `(unique, 0x10000bb2, 8)` | `(unique, 0x100007ac, 8)` | Type cast without changing bit representation |
| 32 | `0x65ef88` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bba, 8)` | Type cast without changing bit representation |
| 33 | `0x65ef8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a96, 8), (const, 0x7, 1)` | Store value to memory address |
| 34 | `0x65ef8c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65ef8c` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x65ef8c` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x1000039c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x65ef8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100007c4, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x65ef8c` | **PTRADD** | `(unique, 0x10000a96, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x65ef8c` | **PTRADD** | `(unique, 0x10000a9e, 8)` | `(unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x65ef8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9e, 8), (const, 0x7, 1)` | Store value to memory address |
| 41 | `0x65ef90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa6, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x65ef90` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65ef90` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x65ef90` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0x100003cc, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x65ef90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100007dc, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x65ef90` | **PTRADD** | `(unique, 0x10000aa6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x65ef90` | **PTRADD** | `(unique, 0x10000aae, 8)` | `(unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x65ef90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aae, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x65ef94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 50 | `0x65ef94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 51 | `0x65ef94` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65ef94` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65ef94` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x65ef94` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x65ef94` | **INT_ADD** | `(unique, 0x100007ec, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 56 | `0x65ef94` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x1000041c, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x65ef94` | **INT_ADD** | `(unique, 0x10000bca, 8)` | `(unique, 0x10000bc2, 8), (unique, 0x100007ec, 8)` | Integer addition |
| 58 | `0x65ef94` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(unique, 0x1000042c, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x65ef94` | **INT_ADD** | `(unique, 0x10000bda, 8)` | `(unique, 0x10000bd2, 8), (register, 0x4040, 8)` | Integer addition |
| 60 | `0x65ef94` | **CAST** | `(unique, 0x10000bc2, 8)` | `(unique, 0x100007f4, 8)` | Type cast without changing bit representation |
| 61 | `0x65ef94` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000bca, 8)` | Type cast without changing bit representation |
| 62 | `0x65ef94` | **CAST** | `(unique, 0x10000bd2, 8)` | `(unique, 0x1000080c, 8)` | Type cast without changing bit representation |
| 63 | `0x65ef94` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x10000bda, 8)` | Type cast without changing bit representation |
| 64 | `0x65ef98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c8000042c80000, 8)` | Store value to memory address |
| 65 | `0x65ef98` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65ef98` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x65ef98` | **INT_ADD** | `(unique, 0x1000081c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 68 | `0x65ef98` | **PTRSUB** | `(unique, 0x10000824, 8)` | `(unique, 0x100002bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x65ef98` | **INT_ADD** | `(unique, 0x10000bea, 8)` | `(unique, 0x10000be2, 8), (unique, 0x1000081c, 8)` | Integer addition |
| 70 | `0x65ef98` | **CAST** | `(unique, 0x10000be2, 8)` | `(unique, 0x10000824, 8)` | Type cast without changing bit representation |
| 71 | `0x65ef98` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000bea, 8)` | Type cast without changing bit representation |
| 72 | `0x65ef9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 73 | `0x65ef9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 74 | `0x65ef9c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65ef9c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65ef9c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x65ef9c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x65ef9c` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(unique, 0x1000030c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x65ef9c` | **INT_ADD** | `(unique, 0x10000bfa, 8)` | `(unique, 0x10000bf2, 8), (register, 0x4040, 8)` | Integer addition |
| 80 | `0x65ef9c` | **INT_ADD** | `(unique, 0x1000084c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x65ef9c` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x1000031c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x65ef9c` | **INT_ADD** | `(unique, 0x10000c0a, 8)` | `(unique, 0x10000c02, 8), (unique, 0x1000084c, 8)` | Integer addition |
| 83 | `0x65ef9c` | **CAST** | `(unique, 0x10000bf2, 8)` | `(unique, 0x1000083c, 8)` | Type cast without changing bit representation |
| 84 | `0x65ef9c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000bfa, 8)` | Type cast without changing bit representation |
| 85 | `0x65ef9c` | **CAST** | `(unique, 0x10000c02, 8)` | `(unique, 0x10000854, 8)` | Type cast without changing bit representation |
| 86 | `0x65ef9c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000c0a, 8)` | Type cast without changing bit representation |
| 87 | `0x65efa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x65efa0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65efa0` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x65efa0` | **PTRSUB** | `(unique, 0x1000086c, 8)` | `(unique, 0x100003fc, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x65efa0` | **INT_ADD** | `(unique, 0x10000c1a, 8)` | `(unique, 0x10000c12, 8), (register, 0x4040, 8)` | Integer addition |
| 92 | `0x65efa0` | **CAST** | `(unique, 0x10000c12, 8)` | `(unique, 0x1000086c, 8)` | Type cast without changing bit representation |
| 93 | `0x65efa0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c1a, 8)` | Type cast without changing bit representation |
| 94 | `0x65efa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 95 | `0x65efa4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65efa4` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x65efa4` | **INT_ADD** | `(unique, 0x1000087c, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer addition |
| 98 | `0x65efa4` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x1000040c, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x65efa4` | **INT_ADD** | `(unique, 0x10000c2a, 8)` | `(unique, 0x10000c22, 8), (unique, 0x1000087c, 8)` | Integer addition |
| 100 | `0x65efa4` | **CAST** | `(unique, 0x10000c22, 8)` | `(unique, 0x10000884, 8)` | Type cast without changing bit representation |
| 101 | `0x65efa4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c2a, 8)` | Type cast without changing bit representation |
| 102 | `0x65efa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4)` | Store value to memory address |
| 103 | `0x65efa8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x65efa8` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x65efa8` | **INT_ADD** | `(unique, 0x10000894, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 106 | `0x65efa8` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(unique, 0x100002ec, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x65efa8` | **INT_ADD** | `(unique, 0x10000c3a, 8)` | `(unique, 0x10000c32, 8), (unique, 0x10000894, 8)` | Integer addition |
| 108 | `0x65efa8` | **CAST** | `(unique, 0x10000c32, 8)` | `(unique, 0x1000089c, 8)` | Type cast without changing bit representation |
| 109 | `0x65efa8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c3a, 8)` | Type cast without changing bit representation |
| 110 | `0x65efac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1)` | Store value to memory address |
| 111 | `0x65efac` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65efac` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x65efac` | **INT_ADD** | `(unique, 0x100008ac, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 114 | `0x65efac` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x65efac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008b4, 8), (unique, 0x100008ac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x65efb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x65efb0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x65efb0` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x65efb0` | **INT_ADD** | `(unique, 0x100008c4, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 120 | `0x65efb0` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(unique, 0x100003dc, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x65efb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cc, 8), (unique, 0x100008c4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x65efb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x65efb4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x65efb4` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x65efb4` | **INT_ADD** | `(unique, 0x100008dc, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 126 | `0x65efb4` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x1000043c, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x65efb4` | **INT_ADD** | `(unique, 0x10000c4a, 8)` | `(unique, 0x10000c42, 8), (unique, 0x100008dc, 8)` | Integer addition |
| 128 | `0x65efb4` | **CAST** | `(unique, 0x10000c42, 8)` | `(unique, 0x100008e4, 8)` | Type cast without changing bit representation |
| 129 | `0x65efb4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c4a, 8)` | Type cast without changing bit representation |
| 130 | `0x65efb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c8000042c80000, 8)` | Store value to memory address |
| 131 | `0x65efb8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x65efb8` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x65efb8` | **INT_ADD** | `(unique, 0x100008f4, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 134 | `0x65efb8` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(unique, 0x100002cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x65efb8` | **INT_ADD** | `(unique, 0x10000c5a, 8)` | `(unique, 0x10000c52, 8), (unique, 0x100008f4, 8)` | Integer addition |
| 136 | `0x65efb8` | **CAST** | `(unique, 0x10000c52, 8)` | `(unique, 0x100008fc, 8)` | Type cast without changing bit representation |
| 137 | `0x65efb8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c5a, 8)` | Type cast without changing bit representation |
| 138 | `0x65efbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x42c8000042c80000, 8)` | Store value to memory address |
| 139 | `0x65efbc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x65efbc` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x65efbc` | **INT_ADD** | `(unique, 0x1000090c, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 142 | `0x65efbc` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(unique, 0x100002fc, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x65efbc` | **INT_ADD** | `(unique, 0x10000c6a, 8)` | `(unique, 0x10000c62, 8), (unique, 0x1000090c, 8)` | Integer addition |
| 144 | `0x65efbc` | **CAST** | `(unique, 0x10000c62, 8)` | `(unique, 0x10000914, 8)` | Type cast without changing bit representation |
| 145 | `0x65efbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c6a, 8)` | Type cast without changing bit representation |
| 146 | `0x65efc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 147 | `0x65efc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 148 | `0x65efc0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x65efc0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65efc0` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x65efc0` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x65efc0` | **INT_ADD** | `(unique, 0x10000924, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 153 | `0x65efc0` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(unique, 0x1000032c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x65efc0` | **INT_ADD** | `(unique, 0x10000c7a, 8)` | `(unique, 0x10000c72, 8), (unique, 0x10000924, 8)` | Integer addition |
| 155 | `0x65efc0` | **INT_ADD** | `(unique, 0x1000093c, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer addition |
| 156 | `0x65efc0` | **PTRSUB** | `(unique, 0x10000944, 8)` | `(unique, 0x1000033c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x65efc0` | **INT_ADD** | `(unique, 0x10000c8a, 8)` | `(unique, 0x10000c82, 8), (unique, 0x1000093c, 8)` | Integer addition |
| 158 | `0x65efc0` | **CAST** | `(unique, 0x10000c72, 8)` | `(unique, 0x1000092c, 8)` | Type cast without changing bit representation |
| 159 | `0x65efc0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000c7a, 8)` | Type cast without changing bit representation |
| 160 | `0x65efc0` | **CAST** | `(unique, 0x10000c82, 8)` | `(unique, 0x10000944, 8)` | Type cast without changing bit representation |
| 161 | `0x65efc0` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000c8a, 8)` | Type cast without changing bit representation |
| 162 | `0x65efc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab6, 8), (const, 0x7, 1)` | Store value to memory address |
| 163 | `0x65efc4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65efc4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x65efc4` | **INT_ADD** | `(unique, 0x10000954, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 166 | `0x65efc4` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(unique, 0x100003bc, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x65efc4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000095c, 8), (unique, 0x10000954, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x65efc4` | **PTRADD** | `(unique, 0x10000ab6, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x65efc4` | **PTRADD** | `(unique, 0x10000abe, 8)` | `(unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x65efc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000abe, 8), (const, 0x7, 1)` | Store value to memory address |
| 171 | `0x65efc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac6, 8), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x65efc8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x65efc8` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x65efc8` | **INT_ADD** | `(unique, 0x1000096c, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Integer addition |
| 175 | `0x65efc8` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x100003ec, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x65efc8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000974, 8), (unique, 0x1000096c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x65efc8` | **PTRADD** | `(unique, 0x10000ac6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x65efc8` | **PTRADD** | `(unique, 0x10000ace, 8)` | `(unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x65efc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ace, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x65efcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 181 | `0x65efcc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x65efcc` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x65efcc` | **INT_ADD** | `(unique, 0x10000984, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 184 | `0x65efcc` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x1000044c, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x65efcc` | **INT_ADD** | `(unique, 0x10000c9a, 8)` | `(unique, 0x10000c92, 8), (unique, 0x10000984, 8)` | Integer addition |
| 186 | `0x65efcc` | **CAST** | `(unique, 0x10000c92, 8)` | `(unique, 0x1000098c, 8)` | Type cast without changing bit representation |
| 187 | `0x65efcc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000c9a, 8)` | Type cast without changing bit representation |
| 188 | `0x65efd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb2, 8), (const, 0x42c8000042c8000...` | Store value to memory address |
| 189 | `0x65efd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x3f800000, 8)` | Store value to memory address |
| 190 | `0x65efd0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x65efd0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65efd0` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x65efd0` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x65efd0` | **INT_ADD** | `(unique, 0x1000099c, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 195 | `0x65efd0` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x1000034c, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x65efd0` | **INT_ADD** | `(unique, 0x10000caa, 8)` | `(unique, 0x10000ca2, 8), (unique, 0x1000099c, 8)` | Integer addition |
| 197 | `0x65efd0` | **INT_ADD** | `(unique, 0x100009b4, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 198 | `0x65efd0` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x1000036c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x65efd0` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100009bc, 8), (unique, 0x100009b4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x65efd0` | **CAST** | `(unique, 0x10000ca2, 8)` | `(unique, 0x100009a4, 8)` | Type cast without changing bit representation |
| 201 | `0x65efd0` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000caa, 8)` | Type cast without changing bit representation |
| 202 | `0x65efd0` | **CAST** | `(unique, 0x10000cb2, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 203 | `0x65efd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 204 | `0x65efd4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x65efd4` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x65efd4` | **INT_ADD** | `(unique, 0x100009cc, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 207 | `0x65efd4` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x1000046c, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x65efd4` | **INT_ADD** | `(unique, 0x10000cc2, 8)` | `(unique, 0x10000cba, 8), (unique, 0x100009cc, 8)` | Integer addition |
| 209 | `0x65efd4` | **CAST** | `(unique, 0x10000cba, 8)` | `(unique, 0x100009d4, 8)` | Type cast without changing bit representation |
| 210 | `0x65efd4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000cc2, 8)` | Type cast without changing bit representation |
| 211 | `0x65efd8` | **CBRANCH** | `` | `(ram, 0x65ef74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x65efd8` | **COPY** | `(unique, 0x10000b36, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 213 | `0x65f00c` | **PIECE** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca5c, 4), (ram, 0xd9ca58, 4)` | Concatenate two values into a larger one |
| 214 | `0x65f00c` | **COPY** | `(ram, 0xd9ca58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x65f00c` | **COPY** | `(ram, 0xd9ca5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 216 | `0x65f00c` | **PIECE** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca54, 4), (ram, 0xd9ca50, 4)` | Concatenate two values into a larger one |
| 217 | `0x65f00c` | **COPY** | `(ram, 0xd9ca50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 218 | `0x65f00c` | **COPY** | `(ram, 0xd9ca54, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 219 | `0x65f00c` | **PIECE** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca6c, 4), (ram, 0xd9ca68, 4)` | Concatenate two values into a larger one |
| 220 | `0x65f00c` | **COPY** | `(ram, 0xd9ca68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x65f00c` | **COPY** | `(ram, 0xd9ca6c, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 222 | `0x65f00c` | **PIECE** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca64, 4), (ram, 0xd9ca60, 4)` | Concatenate two values into a larger one |
| 223 | `0x65f00c` | **COPY** | `(ram, 0xd9ca60, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 224 | `0x65f00c` | **COPY** | `(ram, 0xd9ca64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 225 | `0x65f010` | **PIECE** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca8c, 4), (ram, 0xd9ca88, 4)` | Concatenate two values into a larger one |
| 226 | `0x65f010` | **COPY** | `(ram, 0xd9ca88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x65f010` | **COPY** | `(ram, 0xd9ca8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 228 | `0x65f010` | **PIECE** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca84, 4), (ram, 0xd9ca80, 4)` | Concatenate two values into a larger one |
| 229 | `0x65f010` | **COPY** | `(ram, 0xd9ca80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x65f010` | **COPY** | `(ram, 0xd9ca84, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 231 | `0x65f010` | **PIECE** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca7c, 4), (ram, 0xd9ca78, 4)` | Concatenate two values into a larger one |
| 232 | `0x65f010` | **COPY** | `(ram, 0xd9ca78, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 233 | `0x65f010` | **COPY** | `(ram, 0xd9ca7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x65f010` | **PIECE** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca74, 4), (ram, 0xd9ca70, 4)` | Concatenate two values into a larger one |
| 235 | `0x65f010` | **COPY** | `(ram, 0xd9ca70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x65f010` | **COPY** | `(ram, 0xd9ca74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x65f014` | **PIECE** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca9c, 4), (ram, 0xd9ca98, 4)` | Concatenate two values into a larger one |
| 238 | `0x65f014` | **COPY** | `(ram, 0xd9ca98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x65f014` | **COPY** | `(ram, 0xd9ca9c, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 240 | `0x65f014` | **PIECE** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca94, 4), (ram, 0xd9ca90, 4)` | Concatenate two values into a larger one |
| 241 | `0x65f014` | **COPY** | `(ram, 0xd9ca90, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 242 | `0x65f014` | **COPY** | `(ram, 0xd9ca94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x65f018` | **COPY** | `(ram, 0xd9caa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 244 | `0x65f01c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000224, 8), (unique, 0x100001ec, 8)` | Direct function call |
| 245 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x65f01c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4078, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x65f01c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x65f01c` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x65f01c` | **COPY** | `(unique, 0x100001ec, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 271 | `0x65f01c` | **COPY** | `(unique, 0x10000224, 8)` | `(const, 0x859e5d, 8)` | Direct copy/assignment of a value |
| 272 | `0x65f024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 273 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x65f024` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x65f024` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x65f024` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x65f024` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x65f024` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x65f024` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x65f024` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x65f024` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x65f024` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x65f024` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x65f024` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x65f024` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x65f024` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x65f02c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x65f02c` | **CBRANCH** | `` | `(ram, 0x65f44c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x65f038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x65f040` | **COPY** | `(unique, 0x100001c9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 302 | `0x65f044` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 303 | `0x65f048` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 304 | `0x65f050` | **INT_OR** | `(unique, 0x10000cd2, 8)` | `(unique, 0x10000cca, 8), (const, 0x4, 8)` | Bitwise OR |
| 305 | `0x65f050` | **CAST** | `(unique, 0x10000cca, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 306 | `0x65f050` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10000cd2, 8)` | Type cast without changing bit representation |
| 307 | `0x65f054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x65f058` | **COPY** | `(unique, 0x100001dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 309 | `0x65f058` | **COPY** | `(unique, 0x100001e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 310 | `0x65f060` | **BRANCH** | `` | `(ram, 0x65f42c, 1)` | Unconditional jump to target address |
| 311 | `0x65f070` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x40d8, 8), (unique, 0x1000022c, 8), (...` | Direct function call |
| 312 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x65f070` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x65f070` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x65f070` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x65f070` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x65f070` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x65f070` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x65f070` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x65f070` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x65f070` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x65f070` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x65f070` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x65f070` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x65f070` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x65f070` | **COPY** | `(unique, 0x1000022c, 8)` | `(const, 0x859e6c, 8)` | Direct copy/assignment of a value |
| 338 | `0x65f074` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 339 | `0x65f074` | **CBRANCH** | `` | `(ram, 0x65f44c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 340 | `0x65f07c` | **BOOL_AND** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b6, 1), (unique, 0x100001bc, 1)` | Boolean AND |
| 341 | `0x65f07c` | **CBRANCH** | `` | `(ram, 0x65f0dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 342 | `0x65f07c` | **INT_EQUAL** | `(unique, 0x100001b6, 1)` | `(register, 0x40a0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 343 | `0x65f07c` | **BOOL_NEGATE** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001ba, 1)` | Boolean NOT (logical negation) |
| 344 | `0x65f090` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x40d8, 8), (unique, 0x10000234, 8), (...` | Direct function call |
| 345 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x65f090` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x65f090` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x65f090` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x65f090` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x65f090` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x65f090` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x65f090` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x65f090` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x65f090` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x65f090` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x65f090` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x65f090` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x65f090` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x65f090` | **COPY** | `(unique, 0x10000234, 8)` | `(const, 0x859e7b, 8)` | Direct copy/assignment of a value |
| 371 | `0x65f094` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 372 | `0x65f094` | **CBRANCH** | `` | `(ram, 0x65f118, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 373 | `0x65f098` | **CBRANCH** | `` | `(ram, 0x65f15c, 1), (unique, 0x100001ba, 1)` | Conditional branch based on boolean condition |
| 374 | `0x65f0a4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x65f0a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x65f0b4` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40d8, 8), (unique, 0x1000023c, 8), (...` | Direct function call |
| 377 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x65f0b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x65f0b4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x65f0b4` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x65f0b4` | **COPY** | `(unique, 0x1000023c, 8)` | `(const, 0x859e85, 8)` | Direct copy/assignment of a value |
| 403 | `0x65f0b4` | **CAST** | `(unique, 0x10000d62, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 404 | `0x65f0c4` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(const, 0x0, 8), (const, 0xd9ca50, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x65f0c4` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000047c, 8), (unique, 0x10000ad6, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x65f0c4` | **INT_SEXT** | `(unique, 0x10000ad6, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 407 | `0x65f0c4` | **INT_SEXT** | `(unique, 0x10000ade, 8)` | `(register, 0x40b8, 4)` | Sign-extend integer to a larger bit-width |
| 408 | `0x65f0c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 409 | `0x65f0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff20, 4)` | Store value to memory address |
| 410 | `0x65f0cc` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x65f0cc` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x65f0cc` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(const, 0x0, 8), (const, 0xd9ca50, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x65f0cc` | **PTRADD** | `(unique, 0x100009e4, 8)` | `(unique, 0x10000484, 8), (unique, 0x10000ade, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x65f0cc` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x100009e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x65f0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x65f0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d6a, 8), (stack, 0xffffffffffffff1...` | Store value to memory address |
| 427 | `0x65f0d0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x65f0d0` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x65f0d0` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x65f0d0` | **CAST** | `(unique, 0x10000d6a, 8)` | `(unique, 0x10000a59, 8)` | Type cast without changing bit representation |
| 441 | `0x65f0d4` | **COPY** | `(unique, 0x100001c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 442 | `0x65f0d8` | **BRANCH** | `` | `(ram, 0x65f144, 1)` | Unconditional jump to target address |
| 443 | `0x65f0d8` | **COPY** | `(unique, 0x10000b3e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 444 | `0x65f0d8` | **COPY** | `(unique, 0x10000b66, 4)` | `(unique, 0x100001e4, 4)` | Direct copy/assignment of a value |
| 445 | `0x65f0ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x40d8, 8), (unique, 0x1000025c, 8), (...` | Direct function call |
| 446 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x65f0ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x65f0ec` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x65f0ec` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x65f0ec` | **COPY** | `(unique, 0x1000025c, 8)` | `(const, 0x859ebb, 8)` | Direct copy/assignment of a value |
| 472 | `0x65f0f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 473 | `0x65f0f0` | **CBRANCH** | `` | `(ram, 0x65f138, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 474 | `0x65f104` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x40d8, 8), (unique, 0x10000264, 8), (...` | Direct function call |
| 475 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x65f104` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x65f104` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x65f104` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x65f104` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x65f104` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x65f104` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x65f104` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x65f104` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x65f104` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x65f104` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x65f104` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x65f104` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x65f104` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x65f104` | **COPY** | `(unique, 0x10000264, 8)` | `(const, 0x859ec7, 8)` | Direct copy/assignment of a value |
| 501 | `0x65f108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 502 | `0x65f114` | **BRANCH** | `` | `(ram, 0x65f140, 1)` | Unconditional jump to target address |
| 503 | `0x65f120` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 504 | `0x65f124` | **COPY** | `(unique, 0x100001c6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 505 | `0x65f128` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x100001d4, 4), (register, 0x40a0, 4)` | Integer addition |
| 506 | `0x65f130` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 507 | `0x65f134` | **BRANCH** | `` | `(ram, 0x65f144, 1)` | Unconditional jump to target address |
| 508 | `0x65f134` | **COPY** | `(unique, 0x10000b46, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 509 | `0x65f134` | **COPY** | `(unique, 0x10000b6e, 4)` | `(unique, 0x100001e4, 4)` | Direct copy/assignment of a value |
| 510 | `0x65f138` | **COPY** | `(unique, 0x100001c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 511 | `0x65f140` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x31500, 1)` | Zero-extend integer to a larger bit-width |
| 512 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x65f140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x65f140` | **MULTIEQUAL** | `(unique, 0x100001c3, 1)` | `(register, 0x108, 1), (unique, 0x100001c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x65f140` | **MULTIEQUAL** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x65f140` | **COPY** | `(unique, 0x10000b4a, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 539 | `0x65f140` | **COPY** | `(unique, 0x10000b72, 4)` | `(unique, 0x100001e4, 4)` | Direct copy/assignment of a value |
| 540 | `0x65f144` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x65f144` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x10000b3e, 4), (unique, 0x10000b42, 4), (unique, 0x10000b46...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x65f144` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x65f144` | **MULTIEQUAL** | `(unique, 0x100001bd, 1)` | `(unique, 0x100001c8, 1), (unique, 0x100001c7, 1), (unique, 0x100001c6...` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x65f144` | **MULTIEQUAL** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x65f144` | **MULTIEQUAL** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001d4, 4), (unique, 0x23d00, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x65f144` | **MULTIEQUAL** | `(unique, 0x100001e0, 4)` | `(unique, 0x10000b66, 4), (unique, 0x10000b6a, 4), (unique, 0x10000b6e...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x65f148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 571 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x65f148` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x65f148` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x65f148` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x65f148` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x65f148` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x65f148` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x65f148` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x65f148` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x65f148` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x65f148` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x65f148` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x65f148` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x65f148` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x65f154` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 597 | `0x65f154` | **CBRANCH** | `` | `(ram, 0x65f42c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 598 | `0x65f160` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 599 | `0x65f17c` | **BRANCHIND** | `` | `(register, 0x40b8, 4)` | Indirect (computed) branch; target from register/memory |
| 600 | `0x65f180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x65f188` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x65f190` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x65f194` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x65f198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x65f19c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x65f1a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x65f1a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x65f1ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x65f1b8` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 610 | `0x65f1c0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40d8, 8), (unique, 0x10000244, 8), (...` | Direct function call |
| 611 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x65f1c0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x65f1c0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x65f1c0` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x65f1c0` | **COPY** | `(unique, 0x10000244, 8)` | `(const, 0x859e91, 8)` | Direct copy/assignment of a value |
| 637 | `0x65f1c0` | **CAST** | `(unique, 0x10000cea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 638 | `0x65f1c0` | **CAST** | `(unique, 0x10000cf2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 639 | `0x65f1c0` | **CAST** | `(unique, 0x10000cfa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 640 | `0x65f1c0` | **CAST** | `(unique, 0x10000d02, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 641 | `0x65f1c0` | **CAST** | `(unique, 0x10000d0a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 642 | `0x65f1cc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0x2, 4)` | Integer subtraction |
| 643 | `0x65f1d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 644 | `0x65f1d8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 645 | `0x65f1d8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 646 | `0x65f1d8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 647 | `0x65f1d8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 648 | `0x65f1d8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 649 | `0x65f1dc` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x65f1dc` | **INT_SEXT** | `(unique, 0x10000ae6, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 651 | `0x65f1dc` | **INT_SEXT** | `(unique, 0x10000aee, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 652 | `0x65f1dc` | **INT_SEXT** | `(unique, 0x10000af6, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 653 | `0x65f1e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 654 | `0x65f1e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000b26, 4), (unique, 0x10000b2a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x65f1e0` | **COPY** | `(unique, 0x10000b26, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 656 | `0x65f1e0` | **COPY** | `(unique, 0x10000b2a, 4)` | `(unique, 0x100001e4, 4)` | Direct copy/assignment of a value |
| 657 | `0x65f1e4` | **INT_SEXT** | `(unique, 0x10000afe, 8)` | `(unique, 0x10000d12, 4)` | Sign-extend integer to a larger bit-width |
| 658 | `0x65f1e4` | **INT_SEXT** | `(unique, 0x10000b06, 8)` | `(unique, 0x10000d16, 4)` | Sign-extend integer to a larger bit-width |
| 659 | `0x65f1e4` | **INT_SEXT** | `(unique, 0x10000b0e, 8)` | `(unique, 0x10000d1a, 4)` | Sign-extend integer to a larger bit-width |
| 660 | `0x65f1e4` | **CAST** | `(unique, 0x10000d12, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 661 | `0x65f1e4` | **CAST** | `(unique, 0x10000d16, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 662 | `0x65f1e4` | **CAST** | `(unique, 0x10000d1a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 663 | `0x65f1e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 664 | `0x65f1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 665 | `0x65f1f0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x65f1f0` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x65f1f0` | **PTRADD** | `(unique, 0x1000060c, 8)` | `(unique, 0x10000284, 8), (unique, 0x10000ae6, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x65f1f0` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000060c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x65f1f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000614, 8), (unique, 0x10000afe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 680 | `0x65f200` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000d36, 4)` | Sign-extend integer to a larger bit-width |
| 681 | `0x65f200` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000d3a, 4)` | Sign-extend integer to a larger bit-width |
| 682 | `0x65f200` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000d3e, 4)` | Sign-extend integer to a larger bit-width |
| 683 | `0x65f200` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000d42, 4)` | Sign-extend integer to a larger bit-width |
| 684 | `0x65f200` | **CAST** | `(unique, 0x10000d36, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 685 | `0x65f200` | **CAST** | `(unique, 0x10000d3a, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 686 | `0x65f200` | **CAST** | `(unique, 0x10000d3e, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 687 | `0x65f200` | **CAST** | `(unique, 0x10000d42, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 688 | `0x65f204` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 689 | `0x65f20c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff38, 4)` | Store value to memory address |
| 690 | `0x65f20c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x65f20c` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x65f20c` | **PTRADD** | `(unique, 0x10000624, 8)` | `(unique, 0x10000284, 8), (unique, 0x10000aee, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x65f20c` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(unique, 0x10000624, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x65f20c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000062c, 8), (unique, 0x10000b06, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x65f214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 706 | `0x65f214` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x65f214` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x65f214` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x65f214` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x65f214` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x65f214` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x65f214` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x65f214` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x65f214` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x65f214` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x65f214` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x65f214` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x65f214` | **PTRADD** | `(unique, 0x1000063c, 8)` | `(unique, 0x10000284, 8), (unique, 0x10000af6, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x65f214` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x1000063c, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x65f214` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000644, 8), (unique, 0x10000b0e, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x65f22c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 722 | `0x65f230` | **BRANCHIND** | `` | `(stack, 0xffffffffffffff48, 1)` | Indirect (computed) branch; target from register/memory |
| 723 | `0x65f234` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 724 | `0x65f238` | **BRANCH** | `` | `(ram, 0x65f3c0, 1)` | Unconditional jump to target address |
| 725 | `0x65f240` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x65f244` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x65f250` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40d8, 8), (unique, 0x1000020c, 8), (...` | Direct function call |
| 728 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x65f250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x65f250` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x65f250` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x65f250` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x65f250` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x65f250` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x65f250` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x65f250` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x65f250` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x65f250` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x65f250` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x65f250` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x65f250` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x65f250` | **COPY** | `(unique, 0x1000020c, 8)` | `(const, 0x857b9d, 8)` | Direct copy/assignment of a value |
| 754 | `0x65f250` | **CAST** | `(unique, 0x10000d4e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 755 | `0x65f264` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 756 | `0x65f264` | **CBRANCH** | `` | `(ram, 0x65f294, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 757 | `0x65f268` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 758 | `0x65f26c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x65f26c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x65f26c` | **MULTIEQUAL** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x65f270` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327880, 8), (register, 0x40d8, 4)` | Direct function call |
| 785 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x65f270` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x65f270` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x65f270` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x65f270` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x65f270` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x65f270` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x65f270` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x65f270` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x65f270` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x65f270` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x65f270` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x65f270` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x65f270` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x65f278` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x65f27c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000d56, 8), (register, 0x4000, 8)` | Direct function call |
| 812 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x65f27c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x65f27c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x65f27c` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x65f27c` | **CAST** | `(unique, 0x10000d56, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 838 | `0x65f280` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 839 | `0x65f280` | **CBRANCH** | `` | `(ram, 0x65f3a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 840 | `0x65f288` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 841 | `0x65f290` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000d5e, 4), (ram, 0xca8918, 4)` | Signed integer less-than (<) |
| 842 | `0x65f290` | **CBRANCH** | `` | `(ram, 0x65f26c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 843 | `0x65f290` | **CAST** | `(unique, 0x10000d5e, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 844 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x65f294` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x65f294` | **COPY** | `(unique, 0x100001c7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 858 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x65f294` | **MULTIEQUAL** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x65f298` | **BRANCH** | `` | `(ram, 0x65f144, 1)` | Unconditional jump to target address |
| 871 | `0x65f298` | **COPY** | `(unique, 0x10000b42, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 872 | `0x65f298` | **COPY** | `(unique, 0x10000b6a, 4)` | `(unique, 0x100001e4, 4)` | Direct copy/assignment of a value |
| 873 | `0x65f2a0` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x65f2a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x65f2b0` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40d8, 8), (unique, 0x100001fc, 8), (...` | Direct function call |
| 876 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x65f2b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x65f2b0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x65f2b0` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x65f2b0` | **COPY** | `(unique, 0x100001fc, 8)` | `(const, 0x851eb5, 8)` | Direct copy/assignment of a value |
| 902 | `0x65f2b0` | **CAST** | `(unique, 0x10000d46, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 903 | `0x65f2c0` | **COPY** | `(unique, 0x100001bf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 904 | `0x65f2c4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 905 | `0x65f2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff44, 4)` | Store value to memory address |
| 906 | `0x65f2c8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x65f2c8` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x65f2c8` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x65f2c8` | **PTRADD** | `(unique, 0x100009fc, 8)` | `(unique, 0x1000029c, 8), (unique, 0x6db00, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 920 | `0x65f2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x65f2cc` | **BRANCH** | `` | `(ram, 0x65f144, 1)` | Unconditional jump to target address |
| 922 | `0x65f2cc` | **COPY** | `(unique, 0x10000b5e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 923 | `0x65f2d4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x65f2d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x65f2dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x65f2e8` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40d8, 8), (unique, 0x1000024c, 8), (...` | Direct function call |
| 927 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x65f2e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x65f2e8` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x65f2e8` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x65f2e8` | **COPY** | `(unique, 0x1000024c, 8)` | `(const, 0x859eac, 8)` | Direct copy/assignment of a value |
| 953 | `0x65f2e8` | **CAST** | `(unique, 0x10000cda, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 954 | `0x65f2e8` | **CAST** | `(unique, 0x10000ce2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 955 | `0x65f2f8` | **COPY** | `(unique, 0x100001c1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 956 | `0x65f2fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 957 | `0x65f300` | **INT_SEXT** | `(unique, 0x10000b16, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 958 | `0x65f300` | **INT_SEXT** | `(unique, 0x10000b1e, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 959 | `0x65f304` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 960 | `0x65f308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 961 | `0x65f308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 962 | `0x65f308` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x65f308` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x65f308` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x65f308` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x65f308` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x65f308` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x65f308` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x65f308` | **PTRADD** | `(unique, 0x10000a0c, 8)` | `(unique, 0x1000037c, 8), (unique, 0x10000b16, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x65f308` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a0c, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x65f308` | **PTRADD** | `(unique, 0x10000a1c, 8)` | `(unique, 0x1000038c, 8), (unique, 0x10000b1e, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 991 | `0x65f308` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a1c, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x65f30c` | **BRANCH** | `` | `(ram, 0x65f144, 1)` | Unconditional jump to target address |
| 993 | `0x65f30c` | **COPY** | `(unique, 0x10000b52, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 994 | `0x65f30c` | **COPY** | `(unique, 0x10000b7a, 4)` | `(unique, 0x100001e4, 4)` | Direct copy/assignment of a value |
| 995 | `0x65f314` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x65f318` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x65f324` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x40d8, 8), (unique, 0x10000254, 8), (...` | Direct function call |
| 998 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x65f324` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x65f324` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x65f324` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x65f324` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x65f324` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x65f324` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x65f324` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x65f324` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x65f324` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x65f324` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x65f324` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x65f324` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x65f324` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x65f324` | **COPY** | `(unique, 0x10000254, 8)` | `(const, 0x859eb5, 8)` | Direct copy/assignment of a value |
| 1024 | `0x65f334` | **COPY** | `(unique, 0x100001c2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1025 | `0x65f338` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 1026 | `0x65f33c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 1027 | `0x65f33c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1028 | `0x65f33c` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x65f33c` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x65f33c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x65f33c` | **PTRADD** | `(unique, 0x10000a2c, 8)` | `(unique, 0x1000045c, 8), (unique, 0x6db00, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x65f33c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a2c, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x65f340` | **BRANCH** | `` | `(ram, 0x65f144, 1)` | Unconditional jump to target address |
| 1044 | `0x65f340` | **COPY** | `(unique, 0x10000b4e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1045 | `0x65f340` | **COPY** | `(unique, 0x10000b76, 4)` | `(unique, 0x100001e4, 4)` | Direct copy/assignment of a value |
| 1046 | `0x65f348` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x65f350` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000d1e, 8), (unique, 0x1000026c, 8)` | Direct function call |
| 1048 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x65f350` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x65f350` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x65f350` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x65f350` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x65f350` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x65f350` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x65f350` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x65f350` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x65f350` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x65f350` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x65f350` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x65f350` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x65f350` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x65f350` | **COPY** | `(unique, 0x1000026c, 8)` | `(const, 0x859ed4, 8)` | Direct copy/assignment of a value |
| 1074 | `0x65f350` | **CAST** | `(unique, 0x10000d1e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1075 | `0x65f354` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1076 | `0x65f354` | **CBRANCH** | `` | `(ram, 0x65f39c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1077 | `0x65f35c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x65f364` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000d26, 8), (unique, 0x1000021c, 8)` | Direct function call |
| 1079 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x65f364` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x65f364` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x65f364` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x65f364` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x65f364` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x65f364` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x65f364` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x65f364` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x65f364` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x65f364` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x65f364` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x65f364` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x65f364` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x65f364` | **COPY** | `(unique, 0x1000021c, 8)` | `(const, 0x8586ae, 8)` | Direct copy/assignment of a value |
| 1105 | `0x65f364` | **CAST** | `(unique, 0x10000d26, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1106 | `0x65f368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1107 | `0x65f368` | **CBRANCH** | `` | `(ram, 0x65f3bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x65f370` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x65f378` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000d2e, 8), (unique, 0x10000274, 8)` | Direct function call |
| 1110 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x65f378` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x65f378` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x65f378` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x65f378` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x65f378` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x65f378` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x65f378` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x65f378` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x65f378` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x65f378` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x65f378` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x65f378` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x65f378` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x65f378` | **COPY** | `(unique, 0x10000274, 8)` | `(const, 0x859ed7, 8)` | Direct copy/assignment of a value |
| 1136 | `0x65f378` | **CAST** | `(unique, 0x10000d2e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1137 | `0x65f37c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1138 | `0x65f380` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 1139 | `0x65f384` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x65f384` | **COPY** | `(unique, 0x34700, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 1141 | `0x65f38c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1142 | `0x65f390` | **BRANCH** | `` | `(ram, 0x65f3c0, 1)` | Unconditional jump to target address |
| 1143 | `0x65f394` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1144 | `0x65f398` | **BRANCH** | `` | `(ram, 0x65f3c0, 1)` | Unconditional jump to target address |
| 1145 | `0x65f39c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 1146 | `0x65f3a0` | **BRANCH** | `` | `(ram, 0x65f3c0, 1)` | Unconditional jump to target address |
| 1147 | `0x65f3ac` | **COPY** | `(unique, 0x100001be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1148 | `0x65f3b0` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(unique, 0x100001d4, 4)` | Sign-extend integer to a larger bit-width |
| 1149 | `0x65f3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a79, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 1150 | `0x65f3b4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x65f3b4` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x65f3b4` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x65f3b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000028c, 8), (unique, 0x70200, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 1164 | `0x65f3b4` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x65f3b8` | **BRANCH** | `` | `(ram, 0x65f144, 1)` | Unconditional jump to target address |
| 1166 | `0x65f3b8` | **COPY** | `(unique, 0x10000b62, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1167 | `0x65f3bc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| 1168 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x65f3c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x65f3c0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (register, 0x4040, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x65f3c0` | **MULTIEQUAL** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x65f3c8` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x65f3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 1196 | `0x65f3d0` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x65f3d0` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x65f3d0` | **PTRADD** | `(unique, 0x10000714, 8)` | `(unique, 0x10000294, 8), (register, 0x40b8, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x65f3d0` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000714, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x65f3d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000071c, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x65f3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1212 | `0x65f3d4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff34, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1213 | `0x65f3d4` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x65f3d4` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x65f3d4` | **PTRADD** | `(unique, 0x1000072c, 8)` | `(unique, 0x10000294, 8), (register, 0x40b8, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 1226 | `0x65f3d4` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x1000072c, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x65f3d4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000734, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x65f3e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1, 4)` | Integer subtraction |
| 1229 | `0x65f3ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x3c, 4)` | Integer addition |
| 1230 | `0x65f3f0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1231 | `0x65f3f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1, 4)` | Integer subtraction |
| 1232 | `0x65f3f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3c, 4)` | Integer addition |
| 1233 | `0x65f3fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x65f3fc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3e, 4)` | Direct copy/assignment of a value |
| 1235 | `0x65f3fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x65f400` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1237 | `0x65f404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1238 | `0x65f404` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x65f404` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x65f404` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x65f404` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x65f404` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x65f404` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x65f404` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x65f404` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x65f404` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x65f404` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x65f404` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x65f404` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x65f404` | **PTRADD** | `(unique, 0x10000754, 8)` | `(unique, 0x10000294, 8), (register, 0x40b8, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 1251 | `0x65f404` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000754, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x65f404` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000075c, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1253 | `0x65f408` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1254 | `0x65f408` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3e, 4)` | Direct copy/assignment of a value |
| 1255 | `0x65f408` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x65f410` | **COPY** | `(unique, 0x100001c0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1257 | `0x65f414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1258 | `0x65f414` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x65f414` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x65f414` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x65f414` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x65f414` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x65f414` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x65f414` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x65f414` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x65f414` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x65f414` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x65f414` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x65f414` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x65f414` | **PTRADD** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000294, 8), (register, 0x40b8, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x65f414` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x1000076c, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x65f414` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000774, 8), (register, 0x40c0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x65f418` | **CBRANCH** | `` | `(ram, 0x65f144, 1), (unique, 0x100001b8, 1)` | Conditional branch based on boolean condition |
| 1274 | `0x65f418` | **FLOAT_LESS** | `(unique, 0x100001b8, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffff24, 4)` | Floating-point less-than |
| 1275 | `0x65f418` | **COPY** | `(unique, 0x10000b56, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1276 | `0x65f418` | **COPY** | `(unique, 0x10000b7e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 1277 | `0x65f41c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| 1278 | `0x65f424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1279 | `0x65f424` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x65f424` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x65f424` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x65f424` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x65f424` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x65f424` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x65f424` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x65f424` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x65f424` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x65f424` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x65f424` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x65f424` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x65f424` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(const, 0x0, 8), (const, 0xd9c368, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x65f424` | **PTRADD** | `(unique, 0x10000a3c, 8)` | `(unique, 0x1000035c, 8), (register, 0x40b8, 8), (const, 0x88, 8)` | Pointer arithmetic with element-size scaling |
| 1293 | `0x65f424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3c, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x65f428` | **BRANCH** | `` | `(ram, 0x65f144, 1)` | Unconditional jump to target address |
| 1295 | `0x65f428` | **COPY** | `(unique, 0x10000b5a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 1296 | `0x65f42c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1297 | `0x65f42c` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x65f42c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x65f42c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (stack, 0xffffffffffffff48, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x65f42c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x65f42c` | **MULTIEQUAL** | `(unique, 0x100001ba, 1)` | `(unique, 0x100001c9, 1), (unique, 0x100001ba, 1), (unique, 0x100001bd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x65f42c` | **MULTIEQUAL** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x65f42c` | **MULTIEQUAL** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001d4, 4), (unique, 0x100001d8...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x65f42c` | **MULTIEQUAL** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001e4, 4), (unique, 0x100001e0...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x65f430` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| 1329 | `0x65f434` | **CBRANCH** | `` | `(ram, 0x65f43c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1330 | `0x65f438` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1331 | `0x65f438` | **CBRANCH** | `` | `(ram, 0x65f064, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1332 | `0x65f440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 1333 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff48, 1)` | `(stack, 0xffffffffffffff48, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x65f440` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x65f440` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x65f440` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x65f440` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x65f440` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x65f440` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x65f440` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x65f440` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x65f440` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x65f440` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x65f440` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x65f440` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x65f440` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x65f448` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1359 | `0x65f448` | **CBRANCH** | `` | `(ram, 0x65f42c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x65f44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x65f44c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xca8918, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8), (ram, 0xd9ca50, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8), (ram, 0xd9ca58, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8), (ram, 0xd9ca60, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8), (ram, 0xd9ca68, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8), (ram, 0xd9ca70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8), (ram, 0xd9ca78, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8), (ram, 0xd9ca80, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8), (ram, 0xd9ca88, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8), (ram, 0xd9ca90, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8), (ram, 0xd9ca98, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x65f44c` | **MULTIEQUAL** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4), (ram, 0xd9caa0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x65f450` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 1375 | `0x65f450` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x65f450` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x65f450` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x65f450` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x65f450` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x65f450` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x65f450` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x65f450` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x65f450` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x65f450` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x65f450` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x65f450` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x65f450` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x65f450` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x65f454` | **INT_ADD** | `(unique, 0x10000d72, 8)` | `(unique, 0x100000e4, 8), (const, 0x28, 8)` | Integer addition |
| 1390 | `0x65f454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1391 | `0x65f454` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000d72, 8)` | Type cast without changing bit representation |
| 1392 | `0x65f45c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff88, 8)` | Integer equality comparison (==) |
| 1393 | `0x65f460` | **CBRANCH** | `` | `(ram, 0x65f488, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1394 | `0x65f484` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1395 | `0x65f484` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 1396 | `0x65f484` | **COPY** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8)` | Direct copy/assignment of a value |
| 1397 | `0x65f484` | **COPY** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8)` | Direct copy/assignment of a value |
| 1398 | `0x65f484` | **COPY** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8)` | Direct copy/assignment of a value |
| 1399 | `0x65f484` | **COPY** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8)` | Direct copy/assignment of a value |
| 1400 | `0x65f484` | **COPY** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8)` | Direct copy/assignment of a value |
| 1401 | `0x65f484` | **COPY** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8)` | Direct copy/assignment of a value |
| 1402 | `0x65f484` | **COPY** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8)` | Direct copy/assignment of a value |
| 1403 | `0x65f484` | **COPY** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8)` | Direct copy/assignment of a value |
| 1404 | `0x65f484` | **COPY** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8)` | Direct copy/assignment of a value |
| 1405 | `0x65f484` | **COPY** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8)` | Direct copy/assignment of a value |
| 1406 | `0x65f484` | **COPY** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4)` | Direct copy/assignment of a value |
| 1407 | `0x65f488` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 1408 | `0x65f488` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1409 | `0x65f488` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x65f488` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x65f488` | **INDIRECT** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x65f488` | **COPY** | `(ram, 0xca8918, 4)` | `(ram, 0xca8918, 4)` | Direct copy/assignment of a value |
| 1413 | `0x65f488` | **INDIRECT** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x65f488` | **COPY** | `(ram, 0xd9ca50, 8)` | `(ram, 0xd9ca50, 8)` | Direct copy/assignment of a value |
| 1415 | `0x65f488` | **INDIRECT** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x65f488` | **COPY** | `(ram, 0xd9ca58, 8)` | `(ram, 0xd9ca58, 8)` | Direct copy/assignment of a value |
| 1417 | `0x65f488` | **INDIRECT** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x65f488` | **COPY** | `(ram, 0xd9ca60, 8)` | `(ram, 0xd9ca60, 8)` | Direct copy/assignment of a value |
| 1419 | `0x65f488` | **INDIRECT** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x65f488` | **COPY** | `(ram, 0xd9ca68, 8)` | `(ram, 0xd9ca68, 8)` | Direct copy/assignment of a value |
| 1421 | `0x65f488` | **INDIRECT** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x65f488` | **COPY** | `(ram, 0xd9ca70, 8)` | `(ram, 0xd9ca70, 8)` | Direct copy/assignment of a value |
| 1423 | `0x65f488` | **INDIRECT** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x65f488` | **COPY** | `(ram, 0xd9ca78, 8)` | `(ram, 0xd9ca78, 8)` | Direct copy/assignment of a value |
| 1425 | `0x65f488` | **INDIRECT** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x65f488` | **COPY** | `(ram, 0xd9ca80, 8)` | `(ram, 0xd9ca80, 8)` | Direct copy/assignment of a value |
| 1427 | `0x65f488` | **INDIRECT** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x65f488` | **COPY** | `(ram, 0xd9ca88, 8)` | `(ram, 0xd9ca88, 8)` | Direct copy/assignment of a value |
| 1429 | `0x65f488` | **INDIRECT** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x65f488` | **COPY** | `(ram, 0xd9ca90, 8)` | `(ram, 0xd9ca90, 8)` | Direct copy/assignment of a value |
| 1431 | `0x65f488` | **INDIRECT** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x65f488` | **COPY** | `(ram, 0xd9ca98, 8)` | `(ram, 0xd9ca98, 8)` | Direct copy/assignment of a value |
| 1433 | `0x65f488` | **INDIRECT** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x65f488` | **COPY** | `(ram, 0xd9caa0, 4)` | `(ram, 0xd9caa0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar7 | (unique, 0x22f00, 4) | ? | — | 486 | 5397 | 4911 |
| iVar7 | (register, 0x4000, 4) | ? | — | 386 | 387 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 551 | 552 | 1 |
| iVar7 | (register, 0x4000, 4) | ? | — | 407 | 408 | 1 |
| iVar8 | (unique, 0x22f00, 4) | ? | — | 1018 | 1524 | 506 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 1060 | 1524 | 464 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 1042 | 1524 | 482 |
| iVar8 | (register, 0x4000, 4) | ? | — | 567 | 573 | 6 |
| uVar5 | (unique, 0x100001e0, 4) | ? | — | 5033 | 5034 | 1 |
| uVar5 | (unique, 0x100001e4, 4) | ? | — | 5033 | 5403 | 370 |
| uVar5 | (unique, 0x100001e8, 4) | ? | — | 5034 | 5035 | 1 |
| uVar5 | (unique, 0x10000b66, 4) | ? | — | 5033 | 5398 | 365 |
| uVar5 | (unique, 0x10000b6a, 4) | ? | — | 5033 | 5399 | 366 |
| uVar5 | (unique, 0x10000b6e, 4) | ? | — | 5033 | 5400 | 367 |
| uVar5 | (unique, 0x10000b72, 4) | ? | — | 5033 | 5401 | 368 |
| uVar5 | (unique, 0x10000b76, 4) | ? | — | 5033 | 5402 | 369 |
| uVar5 | (unique, 0x10000b7a, 4) | ? | — | 5033 | 5403 | 370 |
| uVar5 | (unique, 0x10000b7e, 4) | ? | — | 5033 | 5404 | 371 |
| bVar6 | (unique, 0x100001ba, 1) | ? | — | 414 | 4117 | 3703 |
| bVar6 | (unique, 0x100001bd, 1) | ? | — | 4115 | 4118 | 3 |
| bVar6 | (unique, 0x100001be, 1) | ? | — | 4118 | 4119 | 1 |
| bVar6 | (unique, 0x100001bf, 1) | ? | — | 4118 | 4120 | 2 |
| bVar6 | (unique, 0x100001c0, 1) | ? | — | 4118 | 4121 | 3 |
| bVar6 | (unique, 0x100001c1, 1) | ? | — | 4118 | 4122 | 4 |
| bVar6 | (unique, 0x100001c2, 1) | ? | — | 4118 | 4123 | 5 |
| bVar6 | (unique, 0x100001c3, 1) | ? | — | 4118 | 4124 | 6 |
| bVar6 | (unique, 0x100001c4, 1) | ? | — | 4124 | 4125 | 1 |
| bVar6 | (unique, 0x100001c6, 1) | ? | — | 4118 | 4127 | 9 |
| bVar6 | (unique, 0x100001c7, 1) | ? | — | 4118 | 4128 | 10 |
| bVar6 | (unique, 0x100001c8, 1) | ? | — | 4118 | 4129 | 11 |
| bVar6 | (unique, 0x100001c9, 1) | ? | — | 4115 | 4130 | 15 |
| bVar6 | (register, 0x108, 1) | ? | — | 573 | 4124 | 3551 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1527 | 5465 | 3938 |
| uVar3 | (unique, 0x10000b26, 4) | ? | — | 1527 | 5384 | 3857 |
| uVar3 | (unique, 0x10000b2a, 4) | ? | — | 1527 | 5385 | 3858 |
| lVar4 | (unique, 0x100000e4, 8) | ? | — | 50 | 1270 | 1220 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 87 | 5387 | 5300 |
| iVar2 | (unique, 0x23d00, 4) | ? | — | 531 | 5029 | 4498 |
| iVar2 | (unique, 0x100001d4, 4) | ? | — | 531 | 5383 | 4852 |
| iVar2 | (unique, 0x100001d8, 4) | ? | — | 5028 | 5029 | 1 |
| iVar2 | (unique, 0x100001dc, 4) | ? | — | 5028 | 5031 | 3 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3498 | 3498 | 0 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3498 | 3499 | 1 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3499 | 3524 | 25 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3500 | 3503 | 3 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3503 | 3521 | 18 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3514 | 3520 | 6 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3501 | 3523 | 22 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3502 | 3523 | 21 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3520 | 3523 | 3 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3515 | 3520 | 5 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3515 | 3524 | 9 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3506 | 3519 | 13 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3511 | 3522 | 11 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3512 | 3522 | 10 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3512 | 3513 | 1 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3513 | 3522 | 9 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3520 | 3521 | 1 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3510 | 3520 | 10 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3505 | 3520 | 15 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3504 | 3520 | 16 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3507 | 3519 | 12 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3508 | 3519 | 11 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3509 | 3519 | 10 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 994 | 3520 | 2526 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3500 | 3524 | 24 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3516 | 3524 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3414 | 3414 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3414 | 3415 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3415 | 3440 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3416 | 3419 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3419 | 3437 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 460 | 3436 | 2976 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3417 | 3439 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3418 | 3439 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3436 | 3439 | 3 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3431 | 3436 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3431 | 3440 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3422 | 3435 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3427 | 3438 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3428 | 3438 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3428 | 3429 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3429 | 3438 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3436 | 3437 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3426 | 3436 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3421 | 3436 | 15 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3420 | 3436 | 16 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3423 | 3435 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3424 | 3435 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3425 | 3435 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3435 | 3436 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3416 | 3440 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3432 | 3440 | 8 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3442 | 3442 | 0 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3442 | 3443 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3443 | 3469 | 26 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3444 | 3469 | 25 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3447 | 3465 | 18 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3458 | 3464 | 6 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3445 | 3467 | 22 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3446 | 3467 | 21 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3464 | 3467 | 3 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3459 | 3464 | 5 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3459 | 3469 | 10 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 755 | 3450 | 2695 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3450 | 3463 | 13 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3455 | 3466 | 11 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3456 | 3466 | 10 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3456 | 3457 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3457 | 3466 | 9 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3464 | 3465 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3454 | 3464 | 10 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3449 | 3464 | 15 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3448 | 3464 | 16 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3451 | 3463 | 12 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3452 | 3463 | 11 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3453 | 3463 | 10 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 1064 | 3464 | 2400 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3444 | 3468 | 24 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3460 | 3469 | 9 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3461 | 3469 | 8 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3461 | 3462 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3462 | 3462 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3386 | 3386 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3386 | 3387 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3387 | 3412 | 25 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3388 | 3391 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3391 | 3409 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 462 | 3408 | 2946 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3389 | 3411 | 22 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3390 | 3411 | 21 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3408 | 3411 | 3 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3403 | 3408 | 5 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3403 | 3412 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3394 | 3407 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3399 | 3410 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3400 | 3410 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3400 | 3401 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3401 | 3410 | 9 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3408 | 3409 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3398 | 3408 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3393 | 3408 | 15 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3392 | 3408 | 16 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3395 | 3407 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3396 | 3407 | 11 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3397 | 3407 | 10 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3407 | 3408 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3388 | 3412 | 24 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | ? | — | 3404 | 3412 | 8 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3554 | 3554 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3554 | 3555 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3555 | 3580 | 25 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3556 | 3559 | 3 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3559 | 3577 | 18 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3570 | 3576 | 6 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3557 | 3579 | 22 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3558 | 3579 | 21 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3576 | 3579 | 3 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3571 | 3576 | 5 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3571 | 3580 | 9 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3562 | 3575 | 13 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3567 | 3578 | 11 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3568 | 3578 | 10 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3568 | 3569 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3569 | 3578 | 9 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3576 | 3577 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3566 | 3576 | 10 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3561 | 3576 | 15 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3560 | 3576 | 16 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3563 | 3575 | 12 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3564 | 3575 | 11 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3565 | 3575 | 10 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 1608 | 3576 | 1968 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3556 | 3580 | 24 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 3572 | 3580 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3582 | 3582 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3582 | 3583 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3583 | 3608 | 25 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3584 | 3587 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3587 | 3605 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3598 | 3604 | 6 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3585 | 3607 | 22 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3586 | 3607 | 21 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3604 | 3607 | 3 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3599 | 3604 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3599 | 3608 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 843 | 3603 | 2760 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3595 | 3606 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3596 | 3606 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3596 | 3597 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3597 | 3606 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3604 | 3605 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3594 | 3604 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3589 | 3604 | 15 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3588 | 3604 | 16 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3591 | 3603 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3592 | 3603 | 11 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3593 | 3603 | 10 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3603 | 3604 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3584 | 3608 | 24 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3600 | 3608 | 8 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3470 | 3470 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3470 | 3471 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3471 | 3496 | 25 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3472 | 3475 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3475 | 3493 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3486 | 3492 | 6 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3473 | 3495 | 22 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3474 | 3495 | 21 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3492 | 3495 | 3 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3487 | 3492 | 5 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3487 | 3496 | 9 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3478 | 3491 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3483 | 3494 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3484 | 3494 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3484 | 3485 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3485 | 3494 | 9 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3492 | 3493 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3482 | 3492 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3477 | 3492 | 15 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3476 | 3492 | 16 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3479 | 3491 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3480 | 3491 | 11 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3481 | 3491 | 10 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 1013 | 3492 | 2479 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3472 | 3496 | 24 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3488 | 3496 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3526 | 3526 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3526 | 3527 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3527 | 3552 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3528 | 3531 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3531 | 3549 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3542 | 3548 | 6 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3529 | 3551 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3530 | 3551 | 21 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3548 | 3551 | 3 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3543 | 3548 | 5 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3543 | 3552 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3534 | 3547 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3539 | 3550 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3540 | 3550 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3540 | 3541 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3541 | 3550 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3548 | 3549 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3538 | 3548 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3533 | 3548 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1616 | 3548 | 1932 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3535 | 3547 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3536 | 3547 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3537 | 3547 | 10 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3547 | 3548 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3528 | 3552 | 24 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 3544 | 3552 | 8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3666 | 3666 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3666 | 3667 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3667 | 3692 | 25 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3668 | 3671 | 3 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3671 | 3689 | 18 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3682 | 3688 | 6 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3669 | 3691 | 22 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3670 | 3691 | 21 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3688 | 3691 | 3 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3683 | 3688 | 5 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3683 | 3692 | 9 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3674 | 3687 | 13 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3679 | 3690 | 11 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3680 | 3690 | 10 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3680 | 3681 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3681 | 3690 | 9 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3688 | 3689 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 1109 | 3688 | 2579 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3673 | 3688 | 15 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3672 | 3688 | 16 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3675 | 3687 | 12 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3676 | 3687 | 11 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3677 | 3687 | 10 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3687 | 3688 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3668 | 3692 | 24 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3684 | 3692 | 8 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3694 | 3694 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3694 | 3695 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3695 | 3720 | 25 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3696 | 3699 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3699 | 3717 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3710 | 3716 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3697 | 3719 | 22 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3698 | 3719 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3716 | 3719 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3711 | 3716 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3711 | 3720 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 875 | 3715 | 2840 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3707 | 3718 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3708 | 3718 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3708 | 3709 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3709 | 3718 | 9 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3716 | 3717 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3706 | 3716 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3701 | 3716 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3700 | 3716 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3703 | 3715 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3704 | 3715 | 11 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3705 | 3715 | 10 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3715 | 3716 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3696 | 3720 | 24 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | ? | — | 3712 | 3720 | 8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3610 | 3610 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3610 | 3611 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3611 | 3636 | 25 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3612 | 3615 | 3 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3615 | 3633 | 18 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3626 | 3632 | 6 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3613 | 3635 | 22 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3614 | 3635 | 21 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3632 | 3635 | 3 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3627 | 3632 | 5 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3627 | 3636 | 9 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 827 | 3631 | 2804 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3623 | 3634 | 11 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3624 | 3634 | 10 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3624 | 3625 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3625 | 3634 | 9 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3632 | 3633 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3622 | 3632 | 10 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 673 | 3632 | 2959 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3616 | 3632 | 16 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3619 | 3631 | 12 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3620 | 3631 | 11 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3621 | 3631 | 10 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3631 | 3632 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3612 | 3636 | 24 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3628 | 3636 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3638 | 3638 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3638 | 3639 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3639 | 3664 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3640 | 3643 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3643 | 3661 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3654 | 3660 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3641 | 3663 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3642 | 3663 | 21 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3660 | 3663 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3655 | 3660 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3655 | 3664 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 805 | 3659 | 2854 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3651 | 3662 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3652 | 3662 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3652 | 3653 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3653 | 3662 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3660 | 3661 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3650 | 3660 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 664 | 3660 | 2996 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3644 | 3660 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3647 | 3659 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3648 | 3659 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3649 | 3659 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3659 | 3660 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3640 | 3664 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3656 | 3664 | 8 |
| uVar14 | (register, 0x40a0, 4) | ? | — | 531 | 3187 | 2656 |
| uVar14 | (register, 0x40a0, 4) | ? | — | 3077 | 3078 | 1 |
| uVar14 | (register, 0x40a0, 4) | ? | — | 3078 | 3079 | 1 |
| uVar14 | (register, 0x40a0, 4) | ? | — | 3079 | 3083 | 4 |
| uVar14 | (register, 0x40a0, 4) | ? | — | 3079 | 3080 | 1 |
| groupId | (unique, 0x22f00, 4) | ? | — | 1171 | 5469 | 4298 |
| groupId | (register, 0x40d8, 4) | ? | — | 1152 | 3132 | 1980 |
| groupId | (register, 0x40d8, 4) | ? | — | 3131 | 3132 | 1 |
| local_78 | (register, 0x4078, 8) | ? | — | 51 | 3722 | 3671 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3722 | 3723 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3723 | 3749 | 26 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3724 | 3749 | 25 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3727 | 3745 | 18 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3738 | 3744 | 6 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3725 | 3747 | 22 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3726 | 3747 | 21 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3744 | 3747 | 3 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3739 | 3744 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3739 | 3749 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3730 | 3743 | 13 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3735 | 3746 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3736 | 3746 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3736 | 3737 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3737 | 3746 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3744 | 3745 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3734 | 3744 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3729 | 3744 | 15 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3728 | 3744 | 16 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3731 | 3743 | 12 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3732 | 3743 | 11 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3733 | 3743 | 10 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3743 | 3744 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3724 | 3748 | 24 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3740 | 3749 | 9 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3741 | 3749 | 8 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 319 | 3742 | 3423 |
| local_78 | (stack, 0xffffffffffffff88, 8) | ? | — | 3742 | 3742 | 0 |
| uVar12 | (unique, 0x34700, 1) | ? | — | 4141 | 4162 | 21 |
| uVar12 | (register, 0x4040, 1) | ? | — | 965 | 4141 | 3176 |
| uVar12 | (register, 0x4040, 1) | ? | — | 4134 | 4141 | 7 |
| uVar12 | (register, 0x4040, 1) | ? | — | 4136 | 4141 | 5 |
| uVar12 | (register, 0x4040, 1) | ? | — | 4137 | 4141 | 4 |
| uVar12 | (register, 0x4040, 1) | ? | — | 4138 | 4141 | 3 |
| uVar12 | (register, 0x4040, 1) | ? | — | 4139 | 4141 | 2 |
| uVar12 | (register, 0x4040, 1) | ? | — | 4140 | 4141 | 1 |
| uVar12 | (register, 0x4040, 1) | ? | — | 4141 | 4163 | 22 |
| lVar13 | (unique, 0x10000b2e, 8) | ? | — | 2247 | 5386 | 3139 |
| lVar13 | (unique, 0x10000b36, 8) | ? | — | 2247 | 5387 | 3140 |
| lVar13 | (register, 0x4040, 8) | ? | — | 87 | 5289 | 5202 |
| fid | (register, 0x4000, 8) | ? | — | 228 | 467 | 239 |
| pcVar11 | (register, 0x4000, 8) | ? | — | 231 | 2559 | 2328 |
| pcVar11 | (register, 0x4000, 8) | ? | — | 304 | 2559 | 2255 |
| pcVar11 | (register, 0x4000, 8) | ? | — | 467 | 2559 | 2092 |
| pcVar11 | (register, 0x4000, 8) | ? | — | 1152 | 1162 | 10 |
| pcVar11 | (register, 0x40d8, 8) | ? | — | 287 | 2559 | 2272 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 999 | 1526 | 527 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 1038 | 1526 | 488 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 1025 | 1526 | 501 |
| iVar9 | (unique, 0x10000b3e, 4) | ? | — | 3096 | 5388 | 2292 |
| iVar9 | (unique, 0x10000b42, 4) | ? | — | 3096 | 5389 | 2293 |
| iVar9 | (unique, 0x10000b46, 4) | ? | — | 3096 | 5390 | 2294 |
| iVar9 | (unique, 0x10000b4a, 4) | ? | — | 3096 | 5391 | 2295 |
| iVar9 | (unique, 0x10000b4e, 4) | ? | — | 3096 | 5392 | 2296 |
| iVar9 | (unique, 0x10000b52, 4) | ? | — | 3096 | 5393 | 2297 |
| iVar9 | (unique, 0x10000b56, 4) | ? | — | 3096 | 5394 | 2298 |
| iVar9 | (unique, 0x10000b5a, 4) | ? | — | 3096 | 5395 | 2299 |
| iVar9 | (unique, 0x10000b5e, 4) | ? | — | 3096 | 5396 | 2300 |
| iVar9 | (unique, 0x10000b62, 4) | ? | — | 3096 | 5397 | 2301 |
| iVar9 | (register, 0x4000, 4) | ? | — | 892 | 893 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 911 | 912 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 930 | 936 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1162 | 1163 | 1 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 3085 | 3096 | 11 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 455 | 5391 | 4936 |
| iVar9 | (register, 0x40b8, 4) | ? | — | 3084 | 3085 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 310 | 377 | 67 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (unique, 0x3b200, 4) | 0x65f408 | STORE@0x65f414 |
| uVar5 | (unique, 0x100001e0, 4) | 0x65f144 | MULTIEQUAL@0x65f42c |
| uVar5 | (unique, 0x100001e4, 4) | 0x65f42c | MULTIEQUAL@0x65f42c, COPY@0x65f140, COPY@0x65f134, COPY@0x65f340, COPY@0x65f30c, COPY@0... |
| bVar6 | (unique, 0x100001ba, 1) | 0x65f42c | MULTIEQUAL@0x65f42c, BOOL_NEGATE@0x65f07c, CBRANCH@0x65f098 |
| bVar6 | (unique, 0x100001bd, 1) | 0x65f144 | MULTIEQUAL@0x65f42c |
| bVar6 | (unique, 0x100001c3, 1) | 0x65f140 | MULTIEQUAL@0x65f144 |
| uVar3 | (unique, 0x3b200, 4) | 0x65f1e0 | CAST@0x65f1e4, CAST@0x65f1e4, CAST@0x65f1e4, CAST@0x65f200, CAST@0x65f200, CAST@0x65f20... |
| iVar2 | (unique, 0x100001d4, 4) | 0x65f42c | MULTIEQUAL@0x65f42c, INT_ADD@0x65f128, INT_SEXT@0x65f338, INT_SEXT@0x65f300, INT_SEXT@0... |
| iVar2 | (unique, 0x100001d8, 4) | 0x65f144 | MULTIEQUAL@0x65f42c |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x65f140 | MULTIEQUAL@0x65f144 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x65f144 | INDIRECT@0x65f148 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x65f26c | INDIRECT@0x65f270 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x65f294 | MULTIEQUAL@0x65f144 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x65f3c0 | INT_SUB@0x65f3e8, INT_ADD@0x65f3ec, MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| iStack_d4 | (stack, 0xffffffffffffff2c, 4) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x65f144 | INDIRECT@0x65f148 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x65f26c | INDIRECT@0x65f270 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x65f3c0 | MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x65f144 | INDIRECT@0x65f148 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x65f26c | INDIRECT@0x65f270 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x65f3c0 | FLOAT_LESS@0x65f418, FLOAT_MULT@0x65f41c, MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x65f44c | INDIRECT@0x65f450 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x65f144 | INDIRECT@0x65f148 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x65f26c | INDIRECT@0x65f270 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x65f3c0 | MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_e8 | (stack, 0xffffffffffffff18, 8) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x65f144 | INDIRECT@0x65f148 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x65f26c | INDIRECT@0x65f270 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x65f3c0 | SUBPIECE@0x65f3d4, MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65f144 | INDIRECT@0x65f148 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65f26c | INDIRECT@0x65f270 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65f3c0 | MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x65f144 | INDIRECT@0x65f148 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x65f26c | INDIRECT@0x65f270 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x65f3c0 | INT_SUB@0x65f3f4, INT_ADD@0x65f3f8, MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x65f144 | INDIRECT@0x65f148 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x65f26c | INDIRECT@0x65f270 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x65f3c0 | MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x65f144 | INDIRECT@0x65f148 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x65f26c | INDIRECT@0x65f270 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x65f3c0 | MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x65f144 | INDIRECT@0x65f148 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x65f26c | INDIRECT@0x65f270 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x65f3c0 | MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_b8 | (stack, 0xffffffffffffff48, 1) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x65f144 | INDIRECT@0x65f148 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x65f26c | INDIRECT@0x65f270 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x65f3c0 | MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x65f144 | INDIRECT@0x65f148 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x65f26c | INDIRECT@0x65f270 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x65f3c0 | MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| uVar14 | (register, 0x40a0, 4) | 0x65f42c | MULTIEQUAL@0x65f42c, INT_EQUAL@0x65f07c, INT_ADD@0x65f128, MULTIEQUAL@0x65f144, MULTIEQ... |
| uVar14 | (register, 0x40a0, 4) | 0x65f144 | MULTIEQUAL@0x65f42c |
| groupId | (register, 0x40d8, 4) | 0x65f26c | CALL@0x65f270, STORE@0x65f3b4, INT_ADD@0x65f288 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x65f140 | MULTIEQUAL@0x65f144 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x65f144 | INDIRECT@0x65f148 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x65f26c | INDIRECT@0x65f270 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x65f294 | MULTIEQUAL@0x65f144 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x65f3c0 | MULTIEQUAL@0x65f144, MULTIEQUAL@0x65f144 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x65f42c | INDIRECT@0x65f070, INDIRECT@0x65f440 |
| local_78 | (stack, 0xffffffffffffff88, 8) | 0x65f44c | INDIRECT@0x65f450 |
| uVar12 | (register, 0x4040, 1) | 0x65f3c0 | STORE@0x65f3d0 |
| lVar13 | (register, 0x4040, 8) | 0x65ef74 | INT_ADD@0x65ef74, INT_ADD@0x65ef78, INT_ADD@0x65ef84, INT_ADD@0x65ef88, PTRADD@0x65ef8c... |
| pcVar11 | (register, 0x40d8, 8) | 0x65f42c | LOAD@0x65f42c, CALL@0x65f070, CALL@0x65f0ec, CALL@0x65f104, CALL@0x65f090, CALL@0x65f32... |
| iVar9 | (unique, 0x3b200, 4) | 0x65f3fc | STORE@0x65f404 |
| iVar9 | (register, 0x40a8, 4) | 0x65f144 | MULTIEQUAL@0x65f42c |
| iVar9 | (register, 0x40b8, 4) | 0x65f42c | MULTIEQUAL@0x65f42c, COPY@0x65f140, INT_ADD@0x65f160, BRANCHIND@0x65f17c, INT_SUB@0x65f... |

### SSA Def-Use Graph

Nodes: 433 | Edges: 1263

## Decompiler AST

Nodes: 2920 | Edges: 2919

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65ef0c | — |
| block_1 | BlockNode | B1 | 0x65ef74 | — |
| block_2 | BlockNode | B2 | 0x65efdc | — |
| block_3 | BlockNode | B3 | 0x65f030 | — |
| block_4 | BlockNode | B4 | 0x65f42c | — |
| block_5 | BlockNode | B5 | 0x65f438 | — |
| block_6 | BlockNode | B6 | 0x65f064 | — |
| block_7 | BlockNode | B7 | 0x65f078 | — |
| block_8 | BlockNode | B8 | 0x65f0dc | — |
| block_9 | BlockNode | B9 | 0x65f138 | — |
| block_10 | BlockNode | B10 | 0x65f0f4 | — |
| block_11 | BlockNode | B11 | 0x65f140 | — |
| block_12 | BlockNode | B12 | 0x65f080 | — |
| block_13 | BlockNode | B13 | 0x65f118 | — |
| block_14 | BlockNode | B14 | 0x65f098 | — |
| block_15 | BlockNode | B15 | 0x65f15c | — |
| block_16 | BlockNode | B16 | 0x65f310 | — |
| block_17 | BlockNode | B17 | 0x65f2d0 | — |
| block_18 | BlockNode | B18 | 0x65f180 | — |
| block_19 | BlockNode | B19 | 0x65f1e0 | — |
| block_20 | BlockNode | B20 | 0x65f1e0 | — |
| block_21 | BlockNode | B21 | 0x65f394 | — |
| block_22 | BlockNode | B22 | 0x65f38c | — |
| block_23 | BlockNode | B23 | 0x65f344 | — |
| block_24 | BlockNode | B24 | 0x65f39c | — |
| block_25 | BlockNode | B25 | 0x65f358 | — |
| block_26 | BlockNode | B26 | 0x65f3bc | — |
| block_27 | BlockNode | B27 | 0x65f36c | — |
| block_28 | BlockNode | B28 | 0x65f384 | — |
| block_29 | BlockNode | B29 | 0x65f234 | — |
| block_30 | BlockNode | B30 | 0x65f3c0 | — |
| block_31 | BlockNode | B31 | 0x65f3fc | — |
| block_32 | BlockNode | B32 | 0x65f3fc | — |
| block_33 | BlockNode | B33 | 0x65f408 | — |
| block_34 | BlockNode | B34 | 0x65f408 | — |
| block_35 | BlockNode | B35 | 0x65f41c | — |
| block_36 | BlockNode | B36 | 0x65f29c | — |
| block_37 | BlockNode | B37 | 0x65f23c | — |
| block_38 | BlockNode | B38 | 0x65f268 | — |
| block_39 | BlockNode | B39 | 0x65f26c | — |
| block_40 | BlockNode | B40 | 0x65f3a4 | — |
| block_41 | BlockNode | B41 | 0x65f284 | — |
| block_42 | BlockNode | B42 | 0x65f294 | — |
| block_43 | BlockNode | B43 | 0x65f09c | — |
| block_44 | BlockNode | B44 | 0x65f144 | — |
| block_45 | BlockNode | B45 | 0x65f43c | — |
| block_46 | BlockNode | B46 | 0x65f44c | — |
| block_47 | BlockNode | B47 | 0x65f488 | — |
| block_48 | BlockNode | B48 | 0x65f464 | — |
| stmt_0 | StmtNode | call | 0x65ef30 | 0 |
| expr_1 | ExprNode | (unique, 0x100000e4, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x65ef3c | 1 |
| expr_3 | ExprNode | (unique, 0x10000b8a, 8) (unique, 0x100000e4, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x65ef3c | 2 |
| expr_5 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65ef3c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000b8a, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x65ef50 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x65ef70 | 5 |
| expr_11 | ExprNode | (unique, 0x10000b2e, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x65ef74 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000b2e, 8), (unique, 0x10000b36, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65ef74 | 7 |
| expr_15 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (ram, 0xca8918, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65ef74 | 8 |
| expr_17 | ExprNode | (unique, 0x1000027c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x65ef74 | 9 |
| expr_19 | ExprNode | (unique, 0x10000494, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x65ef74 | 10 |
| expr_21 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x1000027c, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65ef74 | 11 |
| expr_23 | ExprNode | (unique, 0x10000b9a, 8) (unique, 0x10000b92, 8), (unique, 0x10000494, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x65ef74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000b92, 8) (unique, 0x1000049c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x65ef74 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000b9a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x65ef78 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x88, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x65ef7c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x6e8, 8) | — | — |
| stmt_32 | StmtNode | store | 0x65ef80 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x21, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65ef80 | 17 |
| expr_35 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x66, 4) | — | — |
| stmt_36 | StmtNode | store | 0x65ef84 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c800003fc00000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65ef84 | 19 |
| expr_39 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x69, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65ef84 | 20 |
| expr_41 | ExprNode | (unique, 0x100002ac, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65ef84 | 21 |
| expr_43 | ExprNode | (unique, 0x1000078c, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x65ef84 | 22 |
| expr_45 | ExprNode | (unique, 0x10000794, 8) (unique, 0x100002ac, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x65ef84 | 23 |
| expr_47 | ExprNode | (unique, 0x10000baa, 8) (unique, 0x10000ba2, 8), (unique, 0x1000078c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x65ef84 | 24 |
| expr_49 | ExprNode | (unique, 0x10000ba2, 8) (unique, 0x10000794, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x65ef84 | 25 |
| expr_51 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000baa, 8) | — | — |
| stmt_52 | StmtNode | store | 0x65ef88 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c8000042c80000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x65ef88 | 27 |
| expr_55 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x6c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65ef88 | 28 |
| expr_57 | ExprNode | (unique, 0x100002dc, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x65ef88 | 29 |
| expr_59 | ExprNode | (unique, 0x100007ac, 8) (unique, 0x100002dc, 8), (const, 0x1c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x65ef88 | 30 |
| expr_61 | ExprNode | (unique, 0x10000bba, 8) (unique, 0x10000bb2, 8), (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x65ef88 | 31 |
| expr_63 | ExprNode | (unique, 0x10000bb2, 8) (unique, 0x100007ac, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x65ef88 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000bba, 8) | — | — |
| stmt_66 | StmtNode | store | 0x65ef8c | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a96, 8), (const, 0x7, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x65ef8c | 34 |
| expr_69 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x6f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65ef8c | 35 |
| expr_71 | ExprNode | (unique, 0x1000039c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x65ef8c | 36 |
| expr_73 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x1000039c, 8), (const, 0x50, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x65ef8c | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007c4, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_76 | StmtNode | assignment | 0x65ef8c | 38 |
| expr_77 | ExprNode | (unique, 0x10000a96, 8) (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x65ef8c | 39 |
| expr_79 | ExprNode | (unique, 0x10000a9e, 8) (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | store | 0x65ef8c | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000a9e, 8), (const, 0x7, 1) | — | — |
| stmt_82 | StmtNode | store | 0x65ef90 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aa6, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x65ef90 | 42 |
| expr_85 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x73, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65ef90 | 43 |
| expr_87 | ExprNode | (unique, 0x100003cc, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x65ef90 | 44 |
| expr_89 | ExprNode | (unique, 0x100007dc, 8) (unique, 0x100003cc, 8), (const, 0x55, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x65ef90 | 45 |
| expr_91 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100007dc, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x65ef90 | 46 |
| expr_93 | ExprNode | (unique, 0x10000aa6, 8) (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x65ef90 | 47 |
| expr_95 | ExprNode | (unique, 0x10000aae, 8) (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | store | 0x65ef90 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000aae, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | store | 0x65ef94 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | store | 0x65ef94 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x65ef94 | 51 |
| expr_103 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65ef94 | 52 |
| expr_105 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x7b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65ef94 | 53 |
| expr_107 | ExprNode | (unique, 0x1000041c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x65ef94 | 54 |
| expr_109 | ExprNode | (unique, 0x1000042c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x65ef94 | 55 |
| expr_111 | ExprNode | (unique, 0x100007ec, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x65ef94 | 56 |
| expr_113 | ExprNode | (unique, 0x100007f4, 8) (unique, 0x1000041c, 8), (const, 0x5c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x65ef94 | 57 |
| expr_115 | ExprNode | (unique, 0x10000bca, 8) (unique, 0x10000bc2, 8), (unique, 0x100007ec, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x65ef94 | 58 |
| expr_117 | ExprNode | (unique, 0x1000080c, 8) (unique, 0x1000042c, 8), (const, 0x70, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x65ef94 | 59 |
| expr_119 | ExprNode | (unique, 0x10000bda, 8) (unique, 0x10000bd2, 8), (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x65ef94 | 60 |
| expr_121 | ExprNode | (unique, 0x10000bc2, 8) (unique, 0x100007f4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x65ef94 | 61 |
| expr_123 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000bca, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x65ef94 | 62 |
| expr_125 | ExprNode | (unique, 0x10000bd2, 8) (unique, 0x1000080c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x65ef94 | 63 |
| expr_127 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000bda, 8) | — | — |
| stmt_128 | StmtNode | store | 0x65ef98 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c8000042c80000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x65ef98 | 65 |
| expr_131 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x7e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65ef98 | 66 |
| expr_133 | ExprNode | (unique, 0x100002bc, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x65ef98 | 67 |
| expr_135 | ExprNode | (unique, 0x1000081c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x65ef98 | 68 |
| expr_137 | ExprNode | (unique, 0x10000824, 8) (unique, 0x100002bc, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x65ef98 | 69 |
| expr_139 | ExprNode | (unique, 0x10000bea, 8) (unique, 0x10000be2, 8), (unique, 0x1000081c, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x65ef98 | 70 |
| expr_141 | ExprNode | (unique, 0x10000be2, 8) (unique, 0x10000824, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x65ef98 | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000bea, 8) | — | — |
| stmt_144 | StmtNode | store | 0x65ef9c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_146 | StmtNode | store | 0x65ef9c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65ef9c | 74 |
| expr_149 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x82, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65ef9c | 75 |
| expr_151 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x84, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65ef9c | 76 |
| expr_153 | ExprNode | (unique, 0x1000030c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x65ef9c | 77 |
| expr_155 | ExprNode | (unique, 0x1000031c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x65ef9c | 78 |
| expr_157 | ExprNode | (unique, 0x1000083c, 8) (unique, 0x1000030c, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x65ef9c | 79 |
| expr_159 | ExprNode | (unique, 0x10000bfa, 8) (unique, 0x10000bf2, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x65ef9c | 80 |
| expr_161 | ExprNode | (unique, 0x1000084c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x65ef9c | 81 |
| expr_163 | ExprNode | (unique, 0x10000854, 8) (unique, 0x1000031c, 8), (const, 0x30, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x65ef9c | 82 |
| expr_165 | ExprNode | (unique, 0x10000c0a, 8) (unique, 0x10000c02, 8), (unique, 0x1000084c, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x65ef9c | 83 |
| expr_167 | ExprNode | (unique, 0x10000bf2, 8) (unique, 0x1000083c, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x65ef9c | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000bfa, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x65ef9c | 85 |
| expr_171 | ExprNode | (unique, 0x10000c02, 8) (unique, 0x10000854, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x65ef9c | 86 |
| expr_173 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000c0a, 8) | — | — |
| stmt_174 | StmtNode | store | 0x65efa0 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65efa0 | 88 |
| expr_177 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x87, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65efa0 | 89 |
| expr_179 | ExprNode | (unique, 0x100003fc, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x65efa0 | 90 |
| expr_181 | ExprNode | (unique, 0x1000086c, 8) (unique, 0x100003fc, 8), (const, 0x5c, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x65efa0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000c1a, 8) (unique, 0x10000c12, 8), (register, 0x4040, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x65efa0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000c12, 8) (unique, 0x1000086c, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x65efa0 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c1a, 8) | — | — |
| stmt_188 | StmtNode | store | 0x65efa4 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x65efa4 | 95 |
| expr_191 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x8a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65efa4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000040c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x65efa4 | 97 |
| expr_195 | ExprNode | (unique, 0x1000087c, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x65efa4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000884, 8) (unique, 0x1000040c, 8), (const, 0x5c, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x65efa4 | 99 |
| expr_199 | ExprNode | (unique, 0x10000c2a, 8) (unique, 0x10000c22, 8), (unique, 0x1000087c, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x65efa4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000c22, 8) (unique, 0x10000884, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x65efa4 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c2a, 8) | — | — |
| stmt_204 | StmtNode | store | 0x65efa8 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x65efa8 | 103 |
| expr_207 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x8c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x65efa8 | 104 |
| expr_209 | ExprNode | (unique, 0x100002ec, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x65efa8 | 105 |
| expr_211 | ExprNode | (unique, 0x10000894, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x65efa8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000089c, 8) (unique, 0x100002ec, 8), (const, 0x1c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x65efa8 | 107 |
| expr_215 | ExprNode | (unique, 0x10000c3a, 8) (unique, 0x10000c32, 8), (unique, 0x10000894, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x65efa8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000c32, 8) (unique, 0x1000089c, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x65efa8 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c3a, 8) | — | — |
| stmt_220 | StmtNode | store | 0x65efac | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x65efac | 111 |
| expr_223 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x8f, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x65efac | 112 |
| expr_225 | ExprNode | (unique, 0x100003ac, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x65efac | 113 |
| expr_227 | ExprNode | (unique, 0x100008ac, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x65efac | 114 |
| expr_229 | ExprNode | (unique, 0x100008b4, 8) (unique, 0x100003ac, 8), (const, 0x50, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x65efac | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008b4, 8), (unique, 0x100008ac, 8), (const,... | — | — |
| stmt_232 | StmtNode | store | 0x65efb0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x65efb0 | 117 |
| expr_235 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x93, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x65efb0 | 118 |
| expr_237 | ExprNode | (unique, 0x100003dc, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x65efb0 | 119 |
| expr_239 | ExprNode | (unique, 0x100008c4, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x65efb0 | 120 |
| expr_241 | ExprNode | (unique, 0x100008cc, 8) (unique, 0x100003dc, 8), (const, 0x55, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x65efb0 | 121 |
| expr_243 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008cc, 8), (unique, 0x100008c4, 8), (const,... | — | — |
| stmt_244 | StmtNode | store | 0x65efb4 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x65efb4 | 123 |
| expr_247 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x96, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x65efb4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000043c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x65efb4 | 125 |
| expr_251 | ExprNode | (unique, 0x100008dc, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x65efb4 | 126 |
| expr_253 | ExprNode | (unique, 0x100008e4, 8) (unique, 0x1000043c, 8), (const, 0x70, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x65efb4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000c4a, 8) (unique, 0x10000c42, 8), (unique, 0x100008dc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x65efb4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000c42, 8) (unique, 0x100008e4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x65efb4 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c4a, 8) | — | — |
| stmt_260 | StmtNode | store | 0x65efb8 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c8000042c80000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x65efb8 | 131 |
| expr_263 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x99, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x65efb8 | 132 |
| expr_265 | ExprNode | (unique, 0x100002cc, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x65efb8 | 133 |
| expr_267 | ExprNode | (unique, 0x100008f4, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x65efb8 | 134 |
| expr_269 | ExprNode | (unique, 0x100008fc, 8) (unique, 0x100002cc, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x65efb8 | 135 |
| expr_271 | ExprNode | (unique, 0x10000c5a, 8) (unique, 0x10000c52, 8), (unique, 0x100008f4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x65efb8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000c52, 8) (unique, 0x100008fc, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x65efb8 | 137 |
| expr_275 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000c5a, 8) | — | — |
| stmt_276 | StmtNode | store | 0x65efbc | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x42c8000042c80000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x65efbc | 139 |
| expr_279 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x9b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x65efbc | 140 |
| expr_281 | ExprNode | (unique, 0x100002fc, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x65efbc | 141 |
| expr_283 | ExprNode | (unique, 0x1000090c, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x65efbc | 142 |
| expr_285 | ExprNode | (unique, 0x10000914, 8) (unique, 0x100002fc, 8), (const, 0x1c, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x65efbc | 143 |
| expr_287 | ExprNode | (unique, 0x10000c6a, 8) (unique, 0x10000c62, 8), (unique, 0x1000090c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x65efbc | 144 |
| expr_289 | ExprNode | (unique, 0x10000c62, 8) (unique, 0x10000914, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x65efbc | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c6a, 8) | — | — |
| stmt_292 | StmtNode | store | 0x65efc0 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_294 | StmtNode | store | 0x65efc0 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x65efc0 | 148 |
| expr_297 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x9f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65efc0 | 149 |
| expr_299 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xa1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65efc0 | 150 |
| expr_301 | ExprNode | (unique, 0x1000032c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x65efc0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000033c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x65efc0 | 152 |
| expr_305 | ExprNode | (unique, 0x10000924, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65efc0 | 153 |
| expr_307 | ExprNode | (unique, 0x1000092c, 8) (unique, 0x1000032c, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x65efc0 | 154 |
| expr_309 | ExprNode | (unique, 0x10000c7a, 8) (unique, 0x10000c72, 8), (unique, 0x10000924, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x65efc0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000093c, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x65efc0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000944, 8) (unique, 0x1000033c, 8), (const, 0x30, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x65efc0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000c8a, 8) (unique, 0x10000c82, 8), (unique, 0x1000093c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x65efc0 | 158 |
| expr_317 | ExprNode | (unique, 0x10000c72, 8) (unique, 0x1000092c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x65efc0 | 159 |
| expr_319 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000c7a, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x65efc0 | 160 |
| expr_321 | ExprNode | (unique, 0x10000c82, 8) (unique, 0x10000944, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x65efc0 | 161 |
| expr_323 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000c8a, 8) | — | — |
| stmt_324 | StmtNode | store | 0x65efc4 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ab6, 8), (const, 0x7, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x65efc4 | 163 |
| expr_327 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xa4, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x65efc4 | 164 |
| expr_329 | ExprNode | (unique, 0x100003bc, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x65efc4 | 165 |
| expr_331 | ExprNode | (unique, 0x10000954, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x65efc4 | 166 |
| expr_333 | ExprNode | (unique, 0x1000095c, 8) (unique, 0x100003bc, 8), (const, 0x50, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x65efc4 | 167 |
| expr_335 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000095c, 8), (unique, 0x10000954, 8), (const,... | — | — |
| stmt_336 | StmtNode | assignment | 0x65efc4 | 168 |
| expr_337 | ExprNode | (unique, 0x10000ab6, 8) (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x65efc4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000abe, 8) (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_340 | StmtNode | store | 0x65efc4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000abe, 8), (const, 0x7, 1) | — | — |
| stmt_342 | StmtNode | store | 0x65efc8 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ac6, 8), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x65efc8 | 172 |
| expr_345 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xa8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x65efc8 | 173 |
| expr_347 | ExprNode | (unique, 0x100003ec, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x65efc8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000096c, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x65efc8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000974, 8) (unique, 0x100003ec, 8), (const, 0x55, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x65efc8 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000974, 8), (unique, 0x1000096c, 8), (const,... | — | — |
| stmt_354 | StmtNode | assignment | 0x65efc8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000ac6, 8) (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x65efc8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000ace, 8) (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | store | 0x65efc8 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ace, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | store | 0x65efcc | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x65efcc | 181 |
| expr_363 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xab, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x65efcc | 182 |
| expr_365 | ExprNode | (unique, 0x1000044c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x65efcc | 183 |
| expr_367 | ExprNode | (unique, 0x10000984, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x65efcc | 184 |
| expr_369 | ExprNode | (unique, 0x1000098c, 8) (unique, 0x1000044c, 8), (const, 0x70, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x65efcc | 185 |
| expr_371 | ExprNode | (unique, 0x10000c9a, 8) (unique, 0x10000c92, 8), (unique, 0x10000984, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x65efcc | 186 |
| expr_373 | ExprNode | (unique, 0x10000c92, 8) (unique, 0x1000098c, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x65efcc | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c9a, 8) | — | — |
| stmt_376 | StmtNode | store | 0x65efd0 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000cb2, 8), (const, 0x42c8000042c80000, 8) | — | — |
| stmt_378 | StmtNode | store | 0x65efd0 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x3f800000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x65efd0 | 190 |
| expr_381 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x4fd, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x65efd0 | 191 |
| expr_383 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0x4fe, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65efd0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000034c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x65efd0 | 193 |
| expr_387 | ExprNode | (unique, 0x1000036c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x65efd0 | 194 |
| expr_389 | ExprNode | (unique, 0x1000099c, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x65efd0 | 195 |
| expr_391 | ExprNode | (unique, 0x100009a4, 8) (unique, 0x1000034c, 8), (const, 0x30, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x65efd0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000caa, 8) (unique, 0x10000ca2, 8), (unique, 0x1000099c, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x65efd0 | 197 |
| expr_395 | ExprNode | (unique, 0x100009b4, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x65efd0 | 198 |
| expr_397 | ExprNode | (unique, 0x100009bc, 8) (unique, 0x1000036c, 8), (const, 0x50, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x65efd0 | 199 |
| expr_399 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100009bc, 8), (unique, 0x100009b4, 8), (co... | — | — |
| stmt_400 | StmtNode | assignment | 0x65efd0 | 200 |
| expr_401 | ExprNode | (unique, 0x10000ca2, 8) (unique, 0x100009a4, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x65efd0 | 201 |
| expr_403 | ExprNode | (unique, 0xc400, 8) (unique, 0x10000caa, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x65efd0 | 202 |
| expr_405 | ExprNode | (unique, 0x10000cb2, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_406 | StmtNode | store | 0x65efd4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_408 | StmtNode | assignment | 0x65efd4 | 204 |
| expr_409 | ExprNode | (ram, 0xca8918, 4) (ram, 0xca8918, 4), (const, 0xb1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x65efd4 | 205 |
| expr_411 | ExprNode | (unique, 0x1000046c, 8) (const, 0x0, 8), (const, 0xd9c368, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x65efd4 | 206 |
| expr_413 | ExprNode | (unique, 0x100009cc, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x65efd4 | 207 |
| expr_415 | ExprNode | (unique, 0x100009d4, 8) (unique, 0x1000046c, 8), (const, 0x70, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x65efd4 | 208 |
| expr_417 | ExprNode | (unique, 0x10000cc2, 8) (unique, 0x10000cba, 8), (unique, 0x100009cc, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x65efd4 | 209 |
| expr_419 | ExprNode | (unique, 0x10000cba, 8) (unique, 0x100009d4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x65efd4 | 210 |
| expr_421 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000cc2, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x65efd8 | 211 |
| expr_423 | ExprNode | None (ram, 0x65ef74, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x65efd8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000b36, 8) (unique, 0x23700, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x65f00c | 213 |
| expr_427 | ExprNode | (ram, 0xd9ca58, 8) (ram, 0xd9ca5c, 4), (ram, 0xd9ca58, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x65f00c | 214 |
| expr_429 | ExprNode | (ram, 0xd9ca58, 4) (const, 0x0, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x65f00c | 215 |
| expr_431 | ExprNode | (ram, 0xd9ca5c, 4) (const, 0x0, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x65f00c | 216 |
| expr_433 | ExprNode | (ram, 0xd9ca50, 8) (ram, 0xd9ca54, 4), (ram, 0xd9ca50, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x65f00c | 217 |
| expr_435 | ExprNode | (ram, 0xd9ca50, 4) (const, 0x0, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x65f00c | 218 |
| expr_437 | ExprNode | (ram, 0xd9ca54, 4) (const, 0x3f400000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x65f00c | 219 |
| expr_439 | ExprNode | (ram, 0xd9ca68, 8) (ram, 0xd9ca6c, 4), (ram, 0xd9ca68, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65f00c | 220 |
| expr_441 | ExprNode | (ram, 0xd9ca68, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x65f00c | 221 |
| expr_443 | ExprNode | (ram, 0xd9ca6c, 4) (const, 0x3f400000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x65f00c | 222 |
| expr_445 | ExprNode | (ram, 0xd9ca60, 8) (ram, 0xd9ca64, 4), (ram, 0xd9ca60, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65f00c | 223 |
| expr_447 | ExprNode | (ram, 0xd9ca60, 4) (const, 0x3f400000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x65f00c | 224 |
| expr_449 | ExprNode | (ram, 0xd9ca64, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65ef30 | (unique, 0x100000e4, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000e4, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x65ef3c | (unique, 0x10000b8a, 8) = (unique, 0x100000e4, 8) + (const, 0x28, 8) | (unique, 0x10000b8a, 8) | (unique, 0x100000e4, 8), (const, 0x28, 8) | exact |
| 2 | 0x65ef3c | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x65ef3c | (unique, 0xc200, 8) = cast((unique, 0x10000b8a, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b8a, 8) | inferred |
| 4 | 0x65ef50 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x65ef70 | (unique, 0x10000b2e, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000b2e, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x65ef74 | (register, 0x4040, 8) = phi((unique, 0x10000b2e, 8), (unique, 0x10000b36, 8)) | (register, 0x4040, 8) | (unique, 0x10000b2e, 8), (unique, 0x10000b36, 8) | inferred |
| 7 | 0x65ef74 | (ram, 0xca8918, 4) = phi((ram, 0xca8918, 4), (ram, 0xca8918, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (ram, 0xca8918, 4) | inferred |
| 8 | 0x65ef74 | (unique, 0x1000027c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000027c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 9 | 0x65ef74 | (unique, 0x10000494, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x10000494, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 10 | 0x65ef74 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x8, 8)) | (unique, 0x1000049c, 8) | (unique, 0x1000027c, 8), (const, 0x8, 8) | inferred |
| 11 | 0x65ef74 | (unique, 0x10000b9a, 8) = (unique, 0x10000b92, 8) + (unique, 0x10000494, 8) | (unique, 0x10000b9a, 8) | (unique, 0x10000b92, 8), (unique, 0x10000494, 8) | exact |
| 12 | 0x65ef74 | (unique, 0x10000b92, 8) = cast((unique, 0x1000049c, 8)) | (unique, 0x10000b92, 8) | (unique, 0x1000049c, 8) | inferred |
| 13 | 0x65ef74 | (unique, 0x24100, 8) = cast((unique, 0x10000b9a, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b9a, 8) | inferred |
| 14 | 0x65ef78 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x88, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x88, 8) | exact |
| 15 | 0x65ef7c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x6e8, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x6e8, 8) | inferred |
| 16 | 0x65ef80 | *((unique, 0x24100, 8)) = (const, 0x21, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x21, 4) | exact |
| 17 | 0x65ef80 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x66, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x66, 4) | inferred |
| 18 | 0x65ef84 | *((unique, 0xcb00, 8)) = (const, 0x42c800003fc00000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c800003fc00000, 8) | exact |
| 19 | 0x65ef84 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x69, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x69, 4) | inferred |
| 20 | 0x65ef84 | (unique, 0x100002ac, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100002ac, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 21 | 0x65ef84 | (unique, 0x1000078c, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffffc, 8) | (unique, 0x1000078c, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffc, 8) | exact |
| 22 | 0x65ef84 | (unique, 0x10000794, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x8, 8)) | (unique, 0x10000794, 8) | (unique, 0x100002ac, 8), (const, 0x8, 8) | inferred |
| 23 | 0x65ef84 | (unique, 0x10000baa, 8) = (unique, 0x10000ba2, 8) + (unique, 0x1000078c, 8) | (unique, 0x10000baa, 8) | (unique, 0x10000ba2, 8), (unique, 0x1000078c, 8) | exact |
| 24 | 0x65ef84 | (unique, 0x10000ba2, 8) = cast((unique, 0x10000794, 8)) | (unique, 0x10000ba2, 8) | (unique, 0x10000794, 8) | inferred |
| 25 | 0x65ef84 | (unique, 0xcb00, 8) = cast((unique, 0x10000baa, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000baa, 8) | inferred |
| 26 | 0x65ef88 | *((unique, 0xcb00, 8)) = (const, 0x42c8000042c80000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c8000042c80000, 8) | exact |
| 27 | 0x65ef88 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x6c, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x6c, 4) | inferred |
| 28 | 0x65ef88 | (unique, 0x100002dc, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100002dc, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 29 | 0x65ef88 | (unique, 0x100007ac, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x1c, 8)) | (unique, 0x100007ac, 8) | (unique, 0x100002dc, 8), (const, 0x1c, 8) | inferred |
| 30 | 0x65ef88 | (unique, 0x10000bba, 8) = (unique, 0x10000bb2, 8) + (register, 0x4040, 8) | (unique, 0x10000bba, 8) | (unique, 0x10000bb2, 8), (register, 0x4040, 8) | exact |
| 31 | 0x65ef88 | (unique, 0x10000bb2, 8) = cast((unique, 0x100007ac, 8)) | (unique, 0x10000bb2, 8) | (unique, 0x100007ac, 8) | inferred |
| 32 | 0x65ef88 | (unique, 0xcb00, 8) = cast((unique, 0x10000bba, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000bba, 8) | inferred |
| 33 | 0x65ef8c | *((unique, 0x10000a96, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a96, 8), (const, 0x7, 1) | exact |
| 34 | 0x65ef8c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x6f, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x6f, 4) | inferred |
| 35 | 0x65ef8c | (unique, 0x1000039c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000039c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 36 | 0x65ef8c | (unique, 0x100007c4, 8) = ptrsub((unique, 0x1000039c, 8), (const, 0x50, 8)) | (unique, 0x100007c4, 8) | (unique, 0x1000039c, 8), (const, 0x50, 8) | inferred |
| 37 | 0x65ef8c | (unique, 0xbe00, 8) = ptradd((unique, 0x100007c4, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007c4, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 38 | 0x65ef8c | (unique, 0x10000a96, 8) = ptradd((unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000a96, 8) | (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 39 | 0x65ef8c | (unique, 0x10000a9e, 8) = ptradd((unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000a9e, 8) | (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 40 | 0x65ef8c | *((unique, 0x10000a9e, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a9e, 8), (const, 0x7, 1) | exact |
| 41 | 0x65ef90 | *((unique, 0x10000aa6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000aa6, 8), (const, 0x0, 1) | exact |
| 42 | 0x65ef90 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x73, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x73, 4) | inferred |
| 43 | 0x65ef90 | (unique, 0x100003cc, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100003cc, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 44 | 0x65ef90 | (unique, 0x100007dc, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x55, 8)) | (unique, 0x100007dc, 8) | (unique, 0x100003cc, 8), (const, 0x55, 8) | inferred |
| 45 | 0x65ef90 | (unique, 0xcb00, 8) = ptradd((unique, 0x100007dc, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x100007dc, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 46 | 0x65ef90 | (unique, 0x10000aa6, 8) = ptradd((unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000aa6, 8) | (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 47 | 0x65ef90 | (unique, 0x10000aae, 8) = ptradd((unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000aae, 8) | (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 48 | 0x65ef90 | *((unique, 0x10000aae, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000aae, 8), (const, 0x0, 1) | exact |
| 49 | 0x65ef94 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 50 | 0x65ef94 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 51 | 0x65ef94 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x79, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x79, 4) | inferred |
| 52 | 0x65ef94 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x7b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x7b, 4) | inferred |
| 53 | 0x65ef94 | (unique, 0x1000041c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000041c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 54 | 0x65ef94 | (unique, 0x1000042c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000042c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 55 | 0x65ef94 | (unique, 0x100007ec, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x100007ec, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 56 | 0x65ef94 | (unique, 0x100007f4, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x5c, 8)) | (unique, 0x100007f4, 8) | (unique, 0x1000041c, 8), (const, 0x5c, 8) | inferred |
| 57 | 0x65ef94 | (unique, 0x10000bca, 8) = (unique, 0x10000bc2, 8) + (unique, 0x100007ec, 8) | (unique, 0x10000bca, 8) | (unique, 0x10000bc2, 8), (unique, 0x100007ec, 8) | exact |
| 58 | 0x65ef94 | (unique, 0x1000080c, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x70, 8)) | (unique, 0x1000080c, 8) | (unique, 0x1000042c, 8), (const, 0x70, 8) | inferred |
| 59 | 0x65ef94 | (unique, 0x10000bda, 8) = (unique, 0x10000bd2, 8) + (register, 0x4040, 8) | (unique, 0x10000bda, 8) | (unique, 0x10000bd2, 8), (register, 0x4040, 8) | exact |
| 60 | 0x65ef94 | (unique, 0x10000bc2, 8) = cast((unique, 0x100007f4, 8)) | (unique, 0x10000bc2, 8) | (unique, 0x100007f4, 8) | inferred |
| 61 | 0x65ef94 | (unique, 0xef00, 8) = cast((unique, 0x10000bca, 8)) | (unique, 0xef00, 8) | (unique, 0x10000bca, 8) | inferred |
| 62 | 0x65ef94 | (unique, 0x10000bd2, 8) = cast((unique, 0x1000080c, 8)) | (unique, 0x10000bd2, 8) | (unique, 0x1000080c, 8) | inferred |
| 63 | 0x65ef94 | (unique, 0x74100, 8) = cast((unique, 0x10000bda, 8)) | (unique, 0x74100, 8) | (unique, 0x10000bda, 8) | inferred |
| 64 | 0x65ef98 | *((unique, 0xcb00, 8)) = (const, 0x42c8000042c80000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c8000042c80000, 8) | exact |
| 65 | 0x65ef98 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x7e, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x7e, 4) | inferred |
| 66 | 0x65ef98 | (unique, 0x100002bc, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100002bc, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 67 | 0x65ef98 | (unique, 0x1000081c, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x1000081c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 68 | 0x65ef98 | (unique, 0x10000824, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x8, 8)) | (unique, 0x10000824, 8) | (unique, 0x100002bc, 8), (const, 0x8, 8) | inferred |
| 69 | 0x65ef98 | (unique, 0x10000bea, 8) = (unique, 0x10000be2, 8) + (unique, 0x1000081c, 8) | (unique, 0x10000bea, 8) | (unique, 0x10000be2, 8), (unique, 0x1000081c, 8) | exact |
| 70 | 0x65ef98 | (unique, 0x10000be2, 8) = cast((unique, 0x10000824, 8)) | (unique, 0x10000be2, 8) | (unique, 0x10000824, 8) | inferred |
| 71 | 0x65ef98 | (unique, 0xcb00, 8) = cast((unique, 0x10000bea, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000bea, 8) | inferred |
| 72 | 0x65ef9c | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 73 | 0x65ef9c | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 74 | 0x65ef9c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x82, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x82, 4) | inferred |
| 75 | 0x65ef9c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x84, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x84, 4) | inferred |
| 76 | 0x65ef9c | (unique, 0x1000030c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000030c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 77 | 0x65ef9c | (unique, 0x1000031c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000031c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 78 | 0x65ef9c | (unique, 0x1000083c, 8) = ptrsub((unique, 0x1000030c, 8), (const, 0x30, 8)) | (unique, 0x1000083c, 8) | (unique, 0x1000030c, 8), (const, 0x30, 8) | inferred |
| 79 | 0x65ef9c | (unique, 0x10000bfa, 8) = (unique, 0x10000bf2, 8) + (register, 0x4040, 8) | (unique, 0x10000bfa, 8) | (unique, 0x10000bf2, 8), (register, 0x4040, 8) | exact |
| 80 | 0x65ef9c | (unique, 0x1000084c, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x1000084c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 81 | 0x65ef9c | (unique, 0x10000854, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x30, 8)) | (unique, 0x10000854, 8) | (unique, 0x1000031c, 8), (const, 0x30, 8) | inferred |
| 82 | 0x65ef9c | (unique, 0x10000c0a, 8) = (unique, 0x10000c02, 8) + (unique, 0x1000084c, 8) | (unique, 0x10000c0a, 8) | (unique, 0x10000c02, 8), (unique, 0x1000084c, 8) | exact |
| 83 | 0x65ef9c | (unique, 0x10000bf2, 8) = cast((unique, 0x1000083c, 8)) | (unique, 0x10000bf2, 8) | (unique, 0x1000083c, 8) | inferred |
| 84 | 0x65ef9c | (unique, 0xef00, 8) = cast((unique, 0x10000bfa, 8)) | (unique, 0xef00, 8) | (unique, 0x10000bfa, 8) | inferred |
| 85 | 0x65ef9c | (unique, 0x10000c02, 8) = cast((unique, 0x10000854, 8)) | (unique, 0x10000c02, 8) | (unique, 0x10000854, 8) | inferred |
| 86 | 0x65ef9c | (unique, 0x73e00, 8) = cast((unique, 0x10000c0a, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000c0a, 8) | inferred |
| 87 | 0x65efa0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 88 | 0x65efa0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x87, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x87, 4) | inferred |
| 89 | 0x65efa0 | (unique, 0x100003fc, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100003fc, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 90 | 0x65efa0 | (unique, 0x1000086c, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x5c, 8)) | (unique, 0x1000086c, 8) | (unique, 0x100003fc, 8), (const, 0x5c, 8) | inferred |
| 91 | 0x65efa0 | (unique, 0x10000c1a, 8) = (unique, 0x10000c12, 8) + (register, 0x4040, 8) | (unique, 0x10000c1a, 8) | (unique, 0x10000c12, 8), (register, 0x4040, 8) | exact |
| 92 | 0x65efa0 | (unique, 0x10000c12, 8) = cast((unique, 0x1000086c, 8)) | (unique, 0x10000c12, 8) | (unique, 0x1000086c, 8) | inferred |
| 93 | 0x65efa0 | (unique, 0xc000, 8) = cast((unique, 0x10000c1a, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c1a, 8) | inferred |
| 94 | 0x65efa4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 95 | 0x65efa4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8a, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8a, 4) | inferred |
| 96 | 0x65efa4 | (unique, 0x1000040c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000040c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 97 | 0x65efa4 | (unique, 0x1000087c, 8) = (register, 0x4040, 8) + (const, 0x4, 8) | (unique, 0x1000087c, 8) | (register, 0x4040, 8), (const, 0x4, 8) | exact |
| 98 | 0x65efa4 | (unique, 0x10000884, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x5c, 8)) | (unique, 0x10000884, 8) | (unique, 0x1000040c, 8), (const, 0x5c, 8) | inferred |
| 99 | 0x65efa4 | (unique, 0x10000c2a, 8) = (unique, 0x10000c22, 8) + (unique, 0x1000087c, 8) | (unique, 0x10000c2a, 8) | (unique, 0x10000c22, 8), (unique, 0x1000087c, 8) | exact |
| 100 | 0x65efa4 | (unique, 0x10000c22, 8) = cast((unique, 0x10000884, 8)) | (unique, 0x10000c22, 8) | (unique, 0x10000884, 8) | inferred |
| 101 | 0x65efa4 | (unique, 0xc200, 8) = cast((unique, 0x10000c2a, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c2a, 8) | inferred |
| 102 | 0x65efa8 | *((unique, 0xc000, 8)) = (const, 0x42c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x42c80000, 4) | exact |
| 103 | 0x65efa8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8c, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8c, 4) | inferred |
| 104 | 0x65efa8 | (unique, 0x100002ec, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100002ec, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 105 | 0x65efa8 | (unique, 0x10000894, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000894, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 106 | 0x65efa8 | (unique, 0x1000089c, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x1c, 8)) | (unique, 0x1000089c, 8) | (unique, 0x100002ec, 8), (const, 0x1c, 8) | inferred |
| 107 | 0x65efa8 | (unique, 0x10000c3a, 8) = (unique, 0x10000c32, 8) + (unique, 0x10000894, 8) | (unique, 0x10000c3a, 8) | (unique, 0x10000c32, 8), (unique, 0x10000894, 8) | exact |
| 108 | 0x65efa8 | (unique, 0x10000c32, 8) = cast((unique, 0x1000089c, 8)) | (unique, 0x10000c32, 8) | (unique, 0x1000089c, 8) | inferred |
| 109 | 0x65efa8 | (unique, 0xc000, 8) = cast((unique, 0x10000c3a, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c3a, 8) | inferred |
| 110 | 0x65efac | *((unique, 0xbc00, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1) | exact |
| 111 | 0x65efac | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x8f, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x8f, 4) | inferred |
| 112 | 0x65efac | (unique, 0x100003ac, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100003ac, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 113 | 0x65efac | (unique, 0x100008ac, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100008ac, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 114 | 0x65efac | (unique, 0x100008b4, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x50, 8)) | (unique, 0x100008b4, 8) | (unique, 0x100003ac, 8), (const, 0x50, 8) | inferred |
| 115 | 0x65efac | (unique, 0xbc00, 8) = ptradd((unique, 0x100008b4, 8), (unique, 0x100008ac, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008b4, 8), (unique, 0x100008ac, 8), (const, 0x1, 8) | inferred |
| 116 | 0x65efb0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 117 | 0x65efb0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x93, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x93, 4) | inferred |
| 118 | 0x65efb0 | (unique, 0x100003dc, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100003dc, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 119 | 0x65efb0 | (unique, 0x100008c4, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x100008c4, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 120 | 0x65efb0 | (unique, 0x100008cc, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x55, 8)) | (unique, 0x100008cc, 8) | (unique, 0x100003dc, 8), (const, 0x55, 8) | inferred |
| 121 | 0x65efb0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100008cc, 8), (unique, 0x100008c4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008cc, 8), (unique, 0x100008c4, 8), (const, 0x1, 8) | inferred |
| 122 | 0x65efb4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 123 | 0x65efb4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x96, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x96, 4) | inferred |
| 124 | 0x65efb4 | (unique, 0x1000043c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000043c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 125 | 0x65efb4 | (unique, 0x100008dc, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100008dc, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 126 | 0x65efb4 | (unique, 0x100008e4, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x70, 8)) | (unique, 0x100008e4, 8) | (unique, 0x1000043c, 8), (const, 0x70, 8) | inferred |
| 127 | 0x65efb4 | (unique, 0x10000c4a, 8) = (unique, 0x10000c42, 8) + (unique, 0x100008dc, 8) | (unique, 0x10000c4a, 8) | (unique, 0x10000c42, 8), (unique, 0x100008dc, 8) | exact |
| 128 | 0x65efb4 | (unique, 0x10000c42, 8) = cast((unique, 0x100008e4, 8)) | (unique, 0x10000c42, 8) | (unique, 0x100008e4, 8) | inferred |
| 129 | 0x65efb4 | (unique, 0xc200, 8) = cast((unique, 0x10000c4a, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c4a, 8) | inferred |
| 130 | 0x65efb8 | *((unique, 0xcb00, 8)) = (const, 0x42c8000042c80000, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x42c8000042c80000, 8) | exact |
| 131 | 0x65efb8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x99, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x99, 4) | inferred |
| 132 | 0x65efb8 | (unique, 0x100002cc, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100002cc, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 133 | 0x65efb8 | (unique, 0x100008f4, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x100008f4, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 134 | 0x65efb8 | (unique, 0x100008fc, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x8, 8)) | (unique, 0x100008fc, 8) | (unique, 0x100002cc, 8), (const, 0x8, 8) | inferred |
| 135 | 0x65efb8 | (unique, 0x10000c5a, 8) = (unique, 0x10000c52, 8) + (unique, 0x100008f4, 8) | (unique, 0x10000c5a, 8) | (unique, 0x10000c52, 8), (unique, 0x100008f4, 8) | exact |
| 136 | 0x65efb8 | (unique, 0x10000c52, 8) = cast((unique, 0x100008fc, 8)) | (unique, 0x10000c52, 8) | (unique, 0x100008fc, 8) | inferred |
| 137 | 0x65efb8 | (unique, 0xcb00, 8) = cast((unique, 0x10000c5a, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000c5a, 8) | inferred |
| 138 | 0x65efbc | *((unique, 0xc200, 8)) = (const, 0x42c8000042c80000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x42c8000042c80000, 8) | exact |
| 139 | 0x65efbc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x9b, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x9b, 4) | inferred |
| 140 | 0x65efbc | (unique, 0x100002fc, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100002fc, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 141 | 0x65efbc | (unique, 0x1000090c, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x1000090c, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 142 | 0x65efbc | (unique, 0x10000914, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x1c, 8)) | (unique, 0x10000914, 8) | (unique, 0x100002fc, 8), (const, 0x1c, 8) | inferred |
| 143 | 0x65efbc | (unique, 0x10000c6a, 8) = (unique, 0x10000c62, 8) + (unique, 0x1000090c, 8) | (unique, 0x10000c6a, 8) | (unique, 0x10000c62, 8), (unique, 0x1000090c, 8) | exact |
| 144 | 0x65efbc | (unique, 0x10000c62, 8) = cast((unique, 0x10000914, 8)) | (unique, 0x10000c62, 8) | (unique, 0x10000914, 8) | inferred |
| 145 | 0x65efbc | (unique, 0xc200, 8) = cast((unique, 0x10000c6a, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c6a, 8) | inferred |
| 146 | 0x65efc0 | *((unique, 0xef00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x3f800000, 4) | exact |
| 147 | 0x65efc0 | *((unique, 0x73e00, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3f800000, 4) | exact |
| 148 | 0x65efc0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x9f, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x9f, 4) | inferred |
| 149 | 0x65efc0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa1, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa1, 4) | inferred |
| 150 | 0x65efc0 | (unique, 0x1000032c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000032c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 151 | 0x65efc0 | (unique, 0x1000033c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000033c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 152 | 0x65efc0 | (unique, 0x10000924, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000924, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 153 | 0x65efc0 | (unique, 0x1000092c, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x30, 8)) | (unique, 0x1000092c, 8) | (unique, 0x1000032c, 8), (const, 0x30, 8) | inferred |
| 154 | 0x65efc0 | (unique, 0x10000c7a, 8) = (unique, 0x10000c72, 8) + (unique, 0x10000924, 8) | (unique, 0x10000c7a, 8) | (unique, 0x10000c72, 8), (unique, 0x10000924, 8) | exact |
| 155 | 0x65efc0 | (unique, 0x1000093c, 8) = (register, 0x4040, 8) + (const, 0xc, 8) | (unique, 0x1000093c, 8) | (register, 0x4040, 8), (const, 0xc, 8) | exact |
| 156 | 0x65efc0 | (unique, 0x10000944, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x30, 8)) | (unique, 0x10000944, 8) | (unique, 0x1000033c, 8), (const, 0x30, 8) | inferred |
| 157 | 0x65efc0 | (unique, 0x10000c8a, 8) = (unique, 0x10000c82, 8) + (unique, 0x1000093c, 8) | (unique, 0x10000c8a, 8) | (unique, 0x10000c82, 8), (unique, 0x1000093c, 8) | exact |
| 158 | 0x65efc0 | (unique, 0x10000c72, 8) = cast((unique, 0x1000092c, 8)) | (unique, 0x10000c72, 8) | (unique, 0x1000092c, 8) | inferred |
| 159 | 0x65efc0 | (unique, 0xef00, 8) = cast((unique, 0x10000c7a, 8)) | (unique, 0xef00, 8) | (unique, 0x10000c7a, 8) | inferred |
| 160 | 0x65efc0 | (unique, 0x10000c82, 8) = cast((unique, 0x10000944, 8)) | (unique, 0x10000c82, 8) | (unique, 0x10000944, 8) | inferred |
| 161 | 0x65efc0 | (unique, 0x73e00, 8) = cast((unique, 0x10000c8a, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000c8a, 8) | inferred |
| 162 | 0x65efc4 | *((unique, 0x10000ab6, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ab6, 8), (const, 0x7, 1) | exact |
| 163 | 0x65efc4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa4, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa4, 4) | inferred |
| 164 | 0x65efc4 | (unique, 0x100003bc, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100003bc, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 165 | 0x65efc4 | (unique, 0x10000954, 8) = (register, 0x4040, 8) + (const, 0x3, 8) | (unique, 0x10000954, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 166 | 0x65efc4 | (unique, 0x1000095c, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x50, 8)) | (unique, 0x1000095c, 8) | (unique, 0x100003bc, 8), (const, 0x50, 8) | inferred |
| 167 | 0x65efc4 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000095c, 8), (unique, 0x10000954, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000095c, 8), (unique, 0x10000954, 8), (const, 0x1, 8) | inferred |
| 168 | 0x65efc4 | (unique, 0x10000ab6, 8) = ptradd((unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000ab6, 8) | (unique, 0xcb00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 169 | 0x65efc4 | (unique, 0x10000abe, 8) = ptradd((unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000abe, 8) | (unique, 0xcb00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 170 | 0x65efc4 | *((unique, 0x10000abe, 8)) = (const, 0x7, 1) |  | (const, 0x1b1, 4), (unique, 0x10000abe, 8), (const, 0x7, 1) | exact |
| 171 | 0x65efc8 | *((unique, 0x10000ac6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ac6, 8), (const, 0x0, 1) | exact |
| 172 | 0x65efc8 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xa8, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xa8, 4) | inferred |
| 173 | 0x65efc8 | (unique, 0x100003ec, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x100003ec, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 174 | 0x65efc8 | (unique, 0x1000096c, 8) = (register, 0x4040, 8) + (const, 0x3, 8) | (unique, 0x1000096c, 8) | (register, 0x4040, 8), (const, 0x3, 8) | exact |
| 175 | 0x65efc8 | (unique, 0x10000974, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x55, 8)) | (unique, 0x10000974, 8) | (unique, 0x100003ec, 8), (const, 0x55, 8) | inferred |
| 176 | 0x65efc8 | (unique, 0xbe00, 8) = ptradd((unique, 0x10000974, 8), (unique, 0x1000096c, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000974, 8), (unique, 0x1000096c, 8), (const, 0x1, 8) | inferred |
| 177 | 0x65efc8 | (unique, 0x10000ac6, 8) = ptradd((unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000ac6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 178 | 0x65efc8 | (unique, 0x10000ace, 8) = ptradd((unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000ace, 8) | (unique, 0xbe00, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 179 | 0x65efc8 | *((unique, 0x10000ace, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000ace, 8), (const, 0x0, 1) | exact |
| 180 | 0x65efcc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 181 | 0x65efcc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xab, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xab, 4) | inferred |
| 182 | 0x65efcc | (unique, 0x1000044c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000044c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 183 | 0x65efcc | (unique, 0x10000984, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x10000984, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 184 | 0x65efcc | (unique, 0x1000098c, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x70, 8)) | (unique, 0x1000098c, 8) | (unique, 0x1000044c, 8), (const, 0x70, 8) | inferred |
| 185 | 0x65efcc | (unique, 0x10000c9a, 8) = (unique, 0x10000c92, 8) + (unique, 0x10000984, 8) | (unique, 0x10000c9a, 8) | (unique, 0x10000c92, 8), (unique, 0x10000984, 8) | exact |
| 186 | 0x65efcc | (unique, 0x10000c92, 8) = cast((unique, 0x1000098c, 8)) | (unique, 0x10000c92, 8) | (unique, 0x1000098c, 8) | inferred |
| 187 | 0x65efcc | (unique, 0xc000, 8) = cast((unique, 0x10000c9a, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c9a, 8) | inferred |
| 188 | 0x65efd0 | *((unique, 0x10000cb2, 8)) = (const, 0x42c8000042c80000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000cb2, 8), (const, 0x42c8000042c80... | exact |
| 189 | 0x65efd0 | *((unique, 0xc400, 8)) = (const, 0x3f800000, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0x3f800000, 8) | exact |
| 190 | 0x65efd0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x4fd, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x4fd, 4) | inferred |
| 191 | 0x65efd0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x4fe, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x4fe, 4) | inferred |
| 192 | 0x65efd0 | (unique, 0x1000034c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000034c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 193 | 0x65efd0 | (unique, 0x1000036c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000036c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 194 | 0x65efd0 | (unique, 0x1000099c, 8) = (register, 0x4040, 8) + (const, 0x10, 8) | (unique, 0x1000099c, 8) | (register, 0x4040, 8), (const, 0x10, 8) | exact |
| 195 | 0x65efd0 | (unique, 0x100009a4, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x30, 8)) | (unique, 0x100009a4, 8) | (unique, 0x1000034c, 8), (const, 0x30, 8) | inferred |
| 196 | 0x65efd0 | (unique, 0x10000caa, 8) = (unique, 0x10000ca2, 8) + (unique, 0x1000099c, 8) | (unique, 0x10000caa, 8) | (unique, 0x10000ca2, 8), (unique, 0x1000099c, 8) | exact |
| 197 | 0x65efd0 | (unique, 0x100009b4, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100009b4, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 198 | 0x65efd0 | (unique, 0x100009bc, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x50, 8)) | (unique, 0x100009bc, 8) | (unique, 0x1000036c, 8), (const, 0x50, 8) | inferred |
| 199 | 0x65efd0 | (unique, 0x100000fc, 8) = ptradd((unique, 0x100009bc, 8), (unique, 0x100009b4, 8), (const, 0x1, 8)) | (unique, 0x100000fc, 8) | (unique, 0x100009bc, 8), (unique, 0x100009b4, 8), (const, 0x1, 8) | inferred |
| 200 | 0x65efd0 | (unique, 0x10000ca2, 8) = cast((unique, 0x100009a4, 8)) | (unique, 0x10000ca2, 8) | (unique, 0x100009a4, 8) | inferred |
| 201 | 0x65efd0 | (unique, 0xc400, 8) = cast((unique, 0x10000caa, 8)) | (unique, 0xc400, 8) | (unique, 0x10000caa, 8) | inferred |
| 202 | 0x65efd0 | (unique, 0x10000cb2, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x10000cb2, 8) | (unique, 0x100000fc, 8) | inferred |
| 203 | 0x65efd4 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 204 | 0x65efd4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xb1, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xb1, 4) | inferred |
| 205 | 0x65efd4 | (unique, 0x1000046c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9c368, 8)) | (unique, 0x1000046c, 8) | (const, 0x0, 8), (const, 0xd9c368, 8) | inferred |
| 206 | 0x65efd4 | (unique, 0x100009cc, 8) = (register, 0x4040, 8) + (const, 0x14, 8) | (unique, 0x100009cc, 8) | (register, 0x4040, 8), (const, 0x14, 8) | exact |
| 207 | 0x65efd4 | (unique, 0x100009d4, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x70, 8)) | (unique, 0x100009d4, 8) | (unique, 0x1000046c, 8), (const, 0x70, 8) | inferred |
| 208 | 0x65efd4 | (unique, 0x10000cc2, 8) = (unique, 0x10000cba, 8) + (unique, 0x100009cc, 8) | (unique, 0x10000cc2, 8) | (unique, 0x10000cba, 8), (unique, 0x100009cc, 8) | exact |
| 209 | 0x65efd4 | (unique, 0x10000cba, 8) = cast((unique, 0x100009d4, 8)) | (unique, 0x10000cba, 8) | (unique, 0x100009d4, 8) | inferred |
| 210 | 0x65efd4 | (unique, 0xbe00, 8) = cast((unique, 0x10000cc2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000cc2, 8) | inferred |
| 211 | 0x65efd8 | if ((register, 0x108, 1)) goto (ram, 0x65ef74, 1) |  | (ram, 0x65ef74, 1), (register, 0x108, 1) | inferred |
| 212 | 0x65efd8 | (unique, 0x10000b36, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000b36, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x65f00c | (ram, 0xd9ca58, 8) = piece((ram, 0xd9ca5c, 4), (ram, 0xd9ca58, 4)) | (ram, 0xd9ca58, 8) | (ram, 0xd9ca5c, 4), (ram, 0xd9ca58, 4) | inferred |
| 214 | 0x65f00c | (ram, 0xd9ca58, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca58, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x65f00c | (ram, 0xd9ca5c, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca5c, 4) | (const, 0x0, 4) | inferred |
| 216 | 0x65f00c | (ram, 0xd9ca50, 8) = piece((ram, 0xd9ca54, 4), (ram, 0xd9ca50, 4)) | (ram, 0xd9ca50, 8) | (ram, 0xd9ca54, 4), (ram, 0xd9ca50, 4) | inferred |
| 217 | 0x65f00c | (ram, 0xd9ca50, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca50, 4) | (const, 0x0, 4) | inferred |
| 218 | 0x65f00c | (ram, 0xd9ca54, 4) = copy((const, 0x3f400000, 4)) | (ram, 0xd9ca54, 4) | (const, 0x3f400000, 4) | inferred |
| 219 | 0x65f00c | (ram, 0xd9ca68, 8) = piece((ram, 0xd9ca6c, 4), (ram, 0xd9ca68, 4)) | (ram, 0xd9ca68, 8) | (ram, 0xd9ca6c, 4), (ram, 0xd9ca68, 4) | inferred |
| 220 | 0x65f00c | (ram, 0xd9ca68, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca68, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x65f00c | (ram, 0xd9ca6c, 4) = copy((const, 0x3f400000, 4)) | (ram, 0xd9ca6c, 4) | (const, 0x3f400000, 4) | inferred |
| 222 | 0x65f00c | (ram, 0xd9ca60, 8) = piece((ram, 0xd9ca64, 4), (ram, 0xd9ca60, 4)) | (ram, 0xd9ca60, 8) | (ram, 0xd9ca64, 4), (ram, 0xd9ca60, 4) | inferred |
| 223 | 0x65f00c | (ram, 0xd9ca60, 4) = copy((const, 0x3f400000, 4)) | (ram, 0xd9ca60, 4) | (const, 0x3f400000, 4) | inferred |
| 224 | 0x65f00c | (ram, 0xd9ca64, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca64, 4) | (const, 0x0, 4) | inferred |
| 225 | 0x65f010 | (ram, 0xd9ca88, 8) = piece((ram, 0xd9ca8c, 4), (ram, 0xd9ca88, 4)) | (ram, 0xd9ca88, 8) | (ram, 0xd9ca8c, 4), (ram, 0xd9ca88, 4) | inferred |
| 226 | 0x65f010 | (ram, 0xd9ca88, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca88, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x65f010 | (ram, 0xd9ca8c, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca8c, 4) | (const, 0x0, 4) | inferred |
| 228 | 0x65f010 | (ram, 0xd9ca80, 8) = piece((ram, 0xd9ca84, 4), (ram, 0xd9ca80, 4)) | (ram, 0xd9ca80, 8) | (ram, 0xd9ca84, 4), (ram, 0xd9ca80, 4) | inferred |
| 229 | 0x65f010 | (ram, 0xd9ca80, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca80, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x65f010 | (ram, 0xd9ca84, 4) = copy((const, 0x3f400000, 4)) | (ram, 0xd9ca84, 4) | (const, 0x3f400000, 4) | inferred |
| 231 | 0x65f010 | (ram, 0xd9ca78, 8) = piece((ram, 0xd9ca7c, 4), (ram, 0xd9ca78, 4)) | (ram, 0xd9ca78, 8) | (ram, 0xd9ca7c, 4), (ram, 0xd9ca78, 4) | inferred |
| 232 | 0x65f010 | (ram, 0xd9ca78, 4) = copy((const, 0x3f400000, 4)) | (ram, 0xd9ca78, 4) | (const, 0x3f400000, 4) | inferred |
| 233 | 0x65f010 | (ram, 0xd9ca7c, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca7c, 4) | (const, 0x0, 4) | inferred |
| 234 | 0x65f010 | (ram, 0xd9ca70, 8) = piece((ram, 0xd9ca74, 4), (ram, 0xd9ca70, 4)) | (ram, 0xd9ca70, 8) | (ram, 0xd9ca74, 4), (ram, 0xd9ca70, 4) | inferred |
| 235 | 0x65f010 | (ram, 0xd9ca70, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca70, 4) | (const, 0x0, 4) | inferred |
| 236 | 0x65f010 | (ram, 0xd9ca74, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca74, 4) | (const, 0x0, 4) | inferred |
| 237 | 0x65f014 | (ram, 0xd9ca98, 8) = piece((ram, 0xd9ca9c, 4), (ram, 0xd9ca98, 4)) | (ram, 0xd9ca98, 8) | (ram, 0xd9ca9c, 4), (ram, 0xd9ca98, 4) | inferred |
| 238 | 0x65f014 | (ram, 0xd9ca98, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca98, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x65f014 | (ram, 0xd9ca9c, 4) = copy((const, 0x3f400000, 4)) | (ram, 0xd9ca9c, 4) | (const, 0x3f400000, 4) | inferred |
| 240 | 0x65f014 | (ram, 0xd9ca90, 8) = piece((ram, 0xd9ca94, 4), (ram, 0xd9ca90, 4)) | (ram, 0xd9ca90, 8) | (ram, 0xd9ca94, 4), (ram, 0xd9ca90, 4) | inferred |
| 241 | 0x65f014 | (ram, 0xd9ca90, 4) = copy((const, 0x3f400000, 4)) | (ram, 0xd9ca90, 4) | (const, 0x3f400000, 4) | inferred |
| 242 | 0x65f014 | (ram, 0xd9ca94, 4) = copy((const, 0x0, 4)) | (ram, 0xd9ca94, 4) | (const, 0x0, 4) | inferred |
| 243 | 0x65f018 | (ram, 0xd9caa0, 4) = copy((const, 0x0, 4)) | (ram, 0xd9caa0, 4) | (const, 0x0, 4) | inferred |
| 244 | 0x65f01c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000224, 8), (unique, 0x100001ec, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000224, 8), (unique, 0x100001ec, 8) | inferred |
| 245 | 0x65f01c | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xe4, 4) | inferred |
| 246 | 0x65f01c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xe4, 4) | inferred |
| 247 | 0x65f01c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xe4, 4) | inferred |
| 248 | 0x65f01c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xe4, 4) | inferred |
| 249 | 0x65f01c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xe4, 4) | inferred |
| 250 | 0x65f01c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xe4, 4) | inferred |
| 251 | 0x65f01c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xe4, 4) | inferred |
| 252 | 0x65f01c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe4, 4) | inferred |
| 253 | 0x65f01c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xe4, 4) | inferred |
| 254 | 0x65f01c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xe4, 4) | inferred |
| 255 | 0x65f01c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe4, 4) | inferred |
| 256 | 0x65f01c | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xe4, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xe4, 4) | inferred |
| 257 | 0x65f01c | (stack, 0xffffffffffffff88, 8) = indirect((register, 0x4078, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffff88, 8) | (register, 0x4078, 8), (const, 0xe4, 4) | inferred |
| 258 | 0x65f01c | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xe4, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xe4, 4) | inferred |
| 259 | 0x65f01c | (ram, 0xd9ca50, 8) = indirect((ram, 0xd9ca50, 8), (const, 0xe4, 4)) | (ram, 0xd9ca50, 8) | (ram, 0xd9ca50, 8), (const, 0xe4, 4) | inferred |
| 260 | 0x65f01c | (ram, 0xd9ca58, 8) = indirect((ram, 0xd9ca58, 8), (const, 0xe4, 4)) | (ram, 0xd9ca58, 8) | (ram, 0xd9ca58, 8), (const, 0xe4, 4) | inferred |
| 261 | 0x65f01c | (ram, 0xd9ca60, 8) = indirect((ram, 0xd9ca60, 8), (const, 0xe4, 4)) | (ram, 0xd9ca60, 8) | (ram, 0xd9ca60, 8), (const, 0xe4, 4) | inferred |
| 262 | 0x65f01c | (ram, 0xd9ca68, 8) = indirect((ram, 0xd9ca68, 8), (const, 0xe4, 4)) | (ram, 0xd9ca68, 8) | (ram, 0xd9ca68, 8), (const, 0xe4, 4) | inferred |
| 263 | 0x65f01c | (ram, 0xd9ca70, 8) = indirect((ram, 0xd9ca70, 8), (const, 0xe4, 4)) | (ram, 0xd9ca70, 8) | (ram, 0xd9ca70, 8), (const, 0xe4, 4) | inferred |
| 264 | 0x65f01c | (ram, 0xd9ca78, 8) = indirect((ram, 0xd9ca78, 8), (const, 0xe4, 4)) | (ram, 0xd9ca78, 8) | (ram, 0xd9ca78, 8), (const, 0xe4, 4) | inferred |
| 265 | 0x65f01c | (ram, 0xd9ca80, 8) = indirect((ram, 0xd9ca80, 8), (const, 0xe4, 4)) | (ram, 0xd9ca80, 8) | (ram, 0xd9ca80, 8), (const, 0xe4, 4) | inferred |
| 266 | 0x65f01c | (ram, 0xd9ca88, 8) = indirect((ram, 0xd9ca88, 8), (const, 0xe4, 4)) | (ram, 0xd9ca88, 8) | (ram, 0xd9ca88, 8), (const, 0xe4, 4) | inferred |
| 267 | 0x65f01c | (ram, 0xd9ca90, 8) = indirect((ram, 0xd9ca90, 8), (const, 0xe4, 4)) | (ram, 0xd9ca90, 8) | (ram, 0xd9ca90, 8), (const, 0xe4, 4) | inferred |
| 268 | 0x65f01c | (ram, 0xd9ca98, 8) = indirect((ram, 0xd9ca98, 8), (const, 0xe4, 4)) | (ram, 0xd9ca98, 8) | (ram, 0xd9ca98, 8), (const, 0xe4, 4) | inferred |
| 269 | 0x65f01c | (ram, 0xd9caa0, 4) = indirect((ram, 0xd9caa0, 4), (const, 0xe4, 4)) | (ram, 0xd9caa0, 4) | (ram, 0xd9caa0, 4), (const, 0xe4, 4) | inferred |
| 270 | 0x65f01c | (unique, 0x100001ec, 8) = copy((const, 0x83e378, 8)) | (unique, 0x100001ec, 8) | (const, 0x83e378, 8) | inferred |
| 271 | 0x65f01c | (unique, 0x10000224, 8) = copy((const, 0x859e5d, 8)) | (unique, 0x10000224, 8) | (const, 0x859e5d, 8) | inferred |
| 272 | 0x65f024 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x65f024 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0xe7, 4) | inferred |
| 274 | 0x65f024 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0xe7, 4) | inferred |
| 275 | 0x65f024 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0xe7, 4) | inferred |
| 276 | 0x65f024 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xe7, 4) | inferred |
| 277 | 0x65f024 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0xe7, 4) | inferred |
| 278 | 0x65f024 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0xe7, 4) | inferred |
| 279 | 0x65f024 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0xe7, 4) | inferred |
| 280 | 0x65f024 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe7, 4) | inferred |
| 281 | 0x65f024 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xe7, 4) | inferred |
| 282 | 0x65f024 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xe7, 4) | inferred |
| 283 | 0x65f024 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe7, 4) | inferred |
| 284 | 0x65f024 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0xe7, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0xe7, 4) | inferred |
| 285 | 0x65f024 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0xe7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0xe7, 4) | inferred |
| 286 | 0x65f024 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0xe7, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0xe7, 4) | inferred |
| 287 | 0x65f024 | (ram, 0xd9ca50, 8) = indirect((ram, 0xd9ca50, 8), (const, 0xe7, 4)) | (ram, 0xd9ca50, 8) | (ram, 0xd9ca50, 8), (const, 0xe7, 4) | inferred |
| 288 | 0x65f024 | (ram, 0xd9ca58, 8) = indirect((ram, 0xd9ca58, 8), (const, 0xe7, 4)) | (ram, 0xd9ca58, 8) | (ram, 0xd9ca58, 8), (const, 0xe7, 4) | inferred |
| 289 | 0x65f024 | (ram, 0xd9ca60, 8) = indirect((ram, 0xd9ca60, 8), (const, 0xe7, 4)) | (ram, 0xd9ca60, 8) | (ram, 0xd9ca60, 8), (const, 0xe7, 4) | inferred |
| 290 | 0x65f024 | (ram, 0xd9ca68, 8) = indirect((ram, 0xd9ca68, 8), (const, 0xe7, 4)) | (ram, 0xd9ca68, 8) | (ram, 0xd9ca68, 8), (const, 0xe7, 4) | inferred |
| 291 | 0x65f024 | (ram, 0xd9ca70, 8) = indirect((ram, 0xd9ca70, 8), (const, 0xe7, 4)) | (ram, 0xd9ca70, 8) | (ram, 0xd9ca70, 8), (const, 0xe7, 4) | inferred |
| 292 | 0x65f024 | (ram, 0xd9ca78, 8) = indirect((ram, 0xd9ca78, 8), (const, 0xe7, 4)) | (ram, 0xd9ca78, 8) | (ram, 0xd9ca78, 8), (const, 0xe7, 4) | inferred |
| 293 | 0x65f024 | (ram, 0xd9ca80, 8) = indirect((ram, 0xd9ca80, 8), (const, 0xe7, 4)) | (ram, 0xd9ca80, 8) | (ram, 0xd9ca80, 8), (const, 0xe7, 4) | inferred |
| 294 | 0x65f024 | (ram, 0xd9ca88, 8) = indirect((ram, 0xd9ca88, 8), (const, 0xe7, 4)) | (ram, 0xd9ca88, 8) | (ram, 0xd9ca88, 8), (const, 0xe7, 4) | inferred |
| 295 | 0x65f024 | (ram, 0xd9ca90, 8) = indirect((ram, 0xd9ca90, 8), (const, 0xe7, 4)) | (ram, 0xd9ca90, 8) | (ram, 0xd9ca90, 8), (const, 0xe7, 4) | inferred |
| 296 | 0x65f024 | (ram, 0xd9ca98, 8) = indirect((ram, 0xd9ca98, 8), (const, 0xe7, 4)) | (ram, 0xd9ca98, 8) | (ram, 0xd9ca98, 8), (const, 0xe7, 4) | inferred |
| 297 | 0x65f024 | (ram, 0xd9caa0, 4) = indirect((ram, 0xd9caa0, 4), (const, 0xe7, 4)) | (ram, 0xd9caa0, 4) | (ram, 0xd9caa0, 4), (const, 0xe7, 4) | inferred |
| 298 | 0x65f02c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x65f02c | if ((unique, 0x31600, 1)) goto (ram, 0x65f44c, 1) |  | (ram, 0x65f44c, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x65f038 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 301 | 0x65f040 | (unique, 0x100001c9, 1) = copy((const, 0x0, 1)) | (unique, 0x100001c9, 1) | (const, 0x0, 1) | inferred |
| 302 | 0x65f044 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 303 | 0x65f048 | (register, 0x40b8, 4) = copy((const, 0x0, 4)) | (register, 0x40b8, 4) | (const, 0x0, 4) | inferred |
| 304 | 0x65f050 | (unique, 0x10000cd2, 8) = int_or((unique, 0x10000cca, 8), (const, 0x4, 8)) | (unique, 0x10000cd2, 8) | (unique, 0x10000cca, 8), (const, 0x4, 8) | inferred |
| 305 | 0x65f050 | (unique, 0x10000cca, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000cca, 8) | (unique, 0x23700, 8) | inferred |
| 306 | 0x65f050 | (register, 0x4050, 8) = cast((unique, 0x10000cd2, 8)) | (register, 0x4050, 8) | (unique, 0x10000cd2, 8) | inferred |
| 307 | 0x65f054 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 308 | 0x65f058 | (unique, 0x100001dc, 4) = copy((const, 0x0, 4)) | (unique, 0x100001dc, 4) | (const, 0x0, 4) | inferred |
| 309 | 0x65f058 | (unique, 0x100001e8, 4) = copy((const, 0x0, 4)) | (unique, 0x100001e8, 4) | (const, 0x0, 4) | inferred |
| 310 | 0x65f060 | branch((ram, 0x65f42c, 1)) |  | (ram, 0x65f42c, 1) | inferred |
| 311 | 0x65f070 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x40d8, 8), (unique, 0x1000022c, 8), (const, 0xe, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x40d8, 8), (unique, 0x1000022c, 8),... | inferred |
| 312 | 0x65f070 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x182, 4) | inferred |
| 313 | 0x65f070 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x182, 4) | inferred |
| 314 | 0x65f070 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x182, 4) | inferred |
| 315 | 0x65f070 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x182, 4) | inferred |
| 316 | 0x65f070 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x182, 4) | inferred |
| 317 | 0x65f070 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x182, 4) | inferred |
| 318 | 0x65f070 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x182, 4) | inferred |
| 319 | 0x65f070 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x182, 4) | inferred |
| 320 | 0x65f070 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x182, 4) | inferred |
| 321 | 0x65f070 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x182, 4) | inferred |
| 322 | 0x65f070 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x182, 4) | inferred |
| 323 | 0x65f070 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x182, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x182, 4) | inferred |
| 324 | 0x65f070 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x182, 4) | inferred |
| 325 | 0x65f070 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x182, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x182, 4) | inferred |
| 326 | 0x65f070 | (ram, 0xd9ca50, 8) = indirect((ram, 0xd9ca50, 8), (const, 0x182, 4)) | (ram, 0xd9ca50, 8) | (ram, 0xd9ca50, 8), (const, 0x182, 4) | inferred |
| 327 | 0x65f070 | (ram, 0xd9ca58, 8) = indirect((ram, 0xd9ca58, 8), (const, 0x182, 4)) | (ram, 0xd9ca58, 8) | (ram, 0xd9ca58, 8), (const, 0x182, 4) | inferred |
| 328 | 0x65f070 | (ram, 0xd9ca60, 8) = indirect((ram, 0xd9ca60, 8), (const, 0x182, 4)) | (ram, 0xd9ca60, 8) | (ram, 0xd9ca60, 8), (const, 0x182, 4) | inferred |
| 329 | 0x65f070 | (ram, 0xd9ca68, 8) = indirect((ram, 0xd9ca68, 8), (const, 0x182, 4)) | (ram, 0xd9ca68, 8) | (ram, 0xd9ca68, 8), (const, 0x182, 4) | inferred |
| 330 | 0x65f070 | (ram, 0xd9ca70, 8) = indirect((ram, 0xd9ca70, 8), (const, 0x182, 4)) | (ram, 0xd9ca70, 8) | (ram, 0xd9ca70, 8), (const, 0x182, 4) | inferred |
| 331 | 0x65f070 | (ram, 0xd9ca78, 8) = indirect((ram, 0xd9ca78, 8), (const, 0x182, 4)) | (ram, 0xd9ca78, 8) | (ram, 0xd9ca78, 8), (const, 0x182, 4) | inferred |
| 332 | 0x65f070 | (ram, 0xd9ca80, 8) = indirect((ram, 0xd9ca80, 8), (const, 0x182, 4)) | (ram, 0xd9ca80, 8) | (ram, 0xd9ca80, 8), (const, 0x182, 4) | inferred |
| 333 | 0x65f070 | (ram, 0xd9ca88, 8) = indirect((ram, 0xd9ca88, 8), (const, 0x182, 4)) | (ram, 0xd9ca88, 8) | (ram, 0xd9ca88, 8), (const, 0x182, 4) | inferred |
| 334 | 0x65f070 | (ram, 0xd9ca90, 8) = indirect((ram, 0xd9ca90, 8), (const, 0x182, 4)) | (ram, 0xd9ca90, 8) | (ram, 0xd9ca90, 8), (const, 0x182, 4) | inferred |
| 335 | 0x65f070 | (ram, 0xd9ca98, 8) = indirect((ram, 0xd9ca98, 8), (const, 0x182, 4)) | (ram, 0xd9ca98, 8) | (ram, 0xd9ca98, 8), (const, 0x182, 4) | inferred |
| 336 | 0x65f070 | (ram, 0xd9caa0, 4) = indirect((ram, 0xd9caa0, 4), (const, 0x182, 4)) | (ram, 0xd9caa0, 4) | (ram, 0xd9caa0, 4), (const, 0x182, 4) | inferred |
| 337 | 0x65f070 | (unique, 0x1000022c, 8) = copy((const, 0x859e6c, 8)) | (unique, 0x1000022c, 8) | (const, 0x859e6c, 8) | inferred |
| 338 | 0x65f074 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 339 | 0x65f074 | if ((unique, 0x31500, 1)) goto (ram, 0x65f44c, 1) |  | (ram, 0x65f44c, 1), (unique, 0x31500, 1) | inferred |
| 340 | 0x65f07c | (unique, 0x30c00, 1) = bool_and((unique, 0x100001b6, 1), (unique, 0x100001bc, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001b6, 1), (unique, 0x100001bc, 1) | inferred |
| 341 | 0x65f07c | if ((unique, 0x30c00, 1)) goto (ram, 0x65f0dc, 1) |  | (ram, 0x65f0dc, 1), (unique, 0x30c00, 1) | inferred |
| 342 | 0x65f07c | (unique, 0x100001b6, 1) = int_equal((register, 0x40a0, 4), (const, 0x0, 4)) | (unique, 0x100001b6, 1) | (register, 0x40a0, 4), (const, 0x0, 4) | inferred |
| 343 | 0x65f07c | (unique, 0x100001bc, 1) = bool_negate((unique, 0x100001ba, 1)) | (unique, 0x100001bc, 1) | (unique, 0x100001ba, 1) | inferred |
| 344 | 0x65f090 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x40d8, 8), (unique, 0x10000234, 8), (const, 0x9, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x40d8, 8), (unique, 0x10000234, 8),... | inferred |
| 345 | 0x65f090 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x197, 4) | inferred |
| 346 | 0x65f090 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x197, 4) | inferred |
| 347 | 0x65f090 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x197, 4) | inferred |
| 348 | 0x65f090 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x197, 4) | inferred |
| 349 | 0x65f090 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x197, 4) | inferred |
| 350 | 0x65f090 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x197, 4) | inferred |
| 351 | 0x65f090 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x197, 4) | inferred |
| 352 | 0x65f090 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x197, 4) | inferred |
| 353 | 0x65f090 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x197, 4) | inferred |
| 354 | 0x65f090 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x197, 4) | inferred |
| 355 | 0x65f090 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x197, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x197, 4) | inferred |
| 356 | 0x65f090 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x197, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x197, 4) | inferred |
| 357 | 0x65f090 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x197, 4) | inferred |
| 358 | 0x65f090 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x197, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x197, 4) | inferred |
| 359 | 0x65f090 | (ram, 0xd9ca50, 8) = indirect((ram, 0xd9ca50, 8), (const, 0x197, 4)) | (ram, 0xd9ca50, 8) | (ram, 0xd9ca50, 8), (const, 0x197, 4) | inferred |
| 360 | 0x65f090 | (ram, 0xd9ca58, 8) = indirect((ram, 0xd9ca58, 8), (const, 0x197, 4)) | (ram, 0xd9ca58, 8) | (ram, 0xd9ca58, 8), (const, 0x197, 4) | inferred |
| 361 | 0x65f090 | (ram, 0xd9ca60, 8) = indirect((ram, 0xd9ca60, 8), (const, 0x197, 4)) | (ram, 0xd9ca60, 8) | (ram, 0xd9ca60, 8), (const, 0x197, 4) | inferred |
| 362 | 0x65f090 | (ram, 0xd9ca68, 8) = indirect((ram, 0xd9ca68, 8), (const, 0x197, 4)) | (ram, 0xd9ca68, 8) | (ram, 0xd9ca68, 8), (const, 0x197, 4) | inferred |
| 363 | 0x65f090 | (ram, 0xd9ca70, 8) = indirect((ram, 0xd9ca70, 8), (const, 0x197, 4)) | (ram, 0xd9ca70, 8) | (ram, 0xd9ca70, 8), (const, 0x197, 4) | inferred |
| 364 | 0x65f090 | (ram, 0xd9ca78, 8) = indirect((ram, 0xd9ca78, 8), (const, 0x197, 4)) | (ram, 0xd9ca78, 8) | (ram, 0xd9ca78, 8), (const, 0x197, 4) | inferred |
| 365 | 0x65f090 | (ram, 0xd9ca80, 8) = indirect((ram, 0xd9ca80, 8), (const, 0x197, 4)) | (ram, 0xd9ca80, 8) | (ram, 0xd9ca80, 8), (const, 0x197, 4) | inferred |
| 366 | 0x65f090 | (ram, 0xd9ca88, 8) = indirect((ram, 0xd9ca88, 8), (const, 0x197, 4)) | (ram, 0xd9ca88, 8) | (ram, 0xd9ca88, 8), (const, 0x197, 4) | inferred |
| 367 | 0x65f090 | (ram, 0xd9ca90, 8) = indirect((ram, 0xd9ca90, 8), (const, 0x197, 4)) | (ram, 0xd9ca90, 8) | (ram, 0xd9ca90, 8), (const, 0x197, 4) | inferred |
| 368 | 0x65f090 | (ram, 0xd9ca98, 8) = indirect((ram, 0xd9ca98, 8), (const, 0x197, 4)) | (ram, 0xd9ca98, 8) | (ram, 0xd9ca98, 8), (const, 0x197, 4) | inferred |
| 369 | 0x65f090 | (ram, 0xd9caa0, 4) = indirect((ram, 0xd9caa0, 4), (const, 0x197, 4)) | (ram, 0xd9caa0, 4) | (ram, 0xd9caa0, 4), (const, 0x197, 4) | inferred |
| 370 | 0x65f090 | (unique, 0x10000234, 8) = copy((const, 0x859e7b, 8)) | (unique, 0x10000234, 8) | (const, 0x859e7b, 8) | inferred |
| 371 | 0x65f094 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 372 | 0x65f094 | if ((unique, 0x31500, 1)) goto (ram, 0x65f118, 1) |  | (ram, 0x65f118, 1), (unique, 0x31500, 1) | inferred |
| 373 | 0x65f098 | if ((unique, 0x100001ba, 1)) goto (ram, 0x65f15c, 1) |  | (ram, 0x65f15c, 1), (unique, 0x100001ba, 1) | inferred |
| 374 | 0x65f0a4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 375 | 0x65f0a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 376 | 0x65f0b4 | (ram, 0x31cbd0, 8)((register, 0x40d8, 8), (unique, 0x1000023c, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x4050, 8), (unique, 0x10000d62, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x40d8, 8), (unique, 0x1000023c, 8),... | inferred |
| 377 | 0x65f0b4 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x1b7, 4) | inferred |
| 378 | 0x65f0b4 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1b7, 4) | inferred |
| 379 | 0x65f0b4 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1b7, 4) | inferred |
| 380 | 0x65f0b4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1b7, 4) | inferred |
| 381 | 0x65f0b4 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1b7, 4) | inferred |
| 382 | 0x65f0b4 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1b7, 4) | inferred |
| 383 | 0x65f0b4 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1b7, 4) | inferred |
| 384 | 0x65f0b4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b7, 4) | inferred |
| 385 | 0x65f0b4 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1b7, 4) | inferred |
| 386 | 0x65f0b4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1b7, 4) | inferred |
| 387 | 0x65f0b4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1b7, 4) | inferred |
| 388 | 0x65f0b4 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x1b7, 4) | inferred |
| 389 | 0x65f0b4 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x1b7, 4) | inferred |
| 390 | 0x65f0b4 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1b7, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1b7, 4) | inferred |
| 391 | 0x65f0b4 | (ram, 0xd9ca50, 8) = indirect((ram, 0xd9ca50, 8), (const, 0x1b7, 4)) | (ram, 0xd9ca50, 8) | (ram, 0xd9ca50, 8), (const, 0x1b7, 4) | inferred |
| 392 | 0x65f0b4 | (ram, 0xd9ca58, 8) = indirect((ram, 0xd9ca58, 8), (const, 0x1b7, 4)) | (ram, 0xd9ca58, 8) | (ram, 0xd9ca58, 8), (const, 0x1b7, 4) | inferred |
| 393 | 0x65f0b4 | (ram, 0xd9ca60, 8) = indirect((ram, 0xd9ca60, 8), (const, 0x1b7, 4)) | (ram, 0xd9ca60, 8) | (ram, 0xd9ca60, 8), (const, 0x1b7, 4) | inferred |
| 394 | 0x65f0b4 | (ram, 0xd9ca68, 8) = indirect((ram, 0xd9ca68, 8), (const, 0x1b7, 4)) | (ram, 0xd9ca68, 8) | (ram, 0xd9ca68, 8), (const, 0x1b7, 4) | inferred |
| 395 | 0x65f0b4 | (ram, 0xd9ca70, 8) = indirect((ram, 0xd9ca70, 8), (const, 0x1b7, 4)) | (ram, 0xd9ca70, 8) | (ram, 0xd9ca70, 8), (const, 0x1b7, 4) | inferred |
| 396 | 0x65f0b4 | (ram, 0xd9ca78, 8) = indirect((ram, 0xd9ca78, 8), (const, 0x1b7, 4)) | (ram, 0xd9ca78, 8) | (ram, 0xd9ca78, 8), (const, 0x1b7, 4) | inferred |
| 397 | 0x65f0b4 | (ram, 0xd9ca80, 8) = indirect((ram, 0xd9ca80, 8), (const, 0x1b7, 4)) | (ram, 0xd9ca80, 8) | (ram, 0xd9ca80, 8), (const, 0x1b7, 4) | inferred |
| 398 | 0x65f0b4 | (ram, 0xd9ca88, 8) = indirect((ram, 0xd9ca88, 8), (const, 0x1b7, 4)) | (ram, 0xd9ca88, 8) | (ram, 0xd9ca88, 8), (const, 0x1b7, 4) | inferred |
| 399 | 0x65f0b4 | (ram, 0xd9ca90, 8) = indirect((ram, 0xd9ca90, 8), (const, 0x1b7, 4)) | (ram, 0xd9ca90, 8) | (ram, 0xd9ca90, 8), (const, 0x1b7, 4) | inferred |
| 400 | 0x65f0b4 | (ram, 0xd9ca98, 8) = indirect((ram, 0xd9ca98, 8), (const, 0x1b7, 4)) | (ram, 0xd9ca98, 8) | (ram, 0xd9ca98, 8), (const, 0x1b7, 4) | inferred |
| 401 | 0x65f0b4 | (ram, 0xd9caa0, 4) = indirect((ram, 0xd9caa0, 4), (const, 0x1b7, 4)) | (ram, 0xd9caa0, 4) | (ram, 0xd9caa0, 4), (const, 0x1b7, 4) | inferred |
| 402 | 0x65f0b4 | (unique, 0x1000023c, 8) = copy((const, 0x859e85, 8)) | (unique, 0x1000023c, 8) | (const, 0x859e85, 8) | inferred |
| 403 | 0x65f0b4 | (unique, 0x10000d62, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000d62, 8) | (unique, 0x23700, 8) | inferred |
| 404 | 0x65f0c4 | (unique, 0x1000047c, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ca50, 8)) | (unique, 0x1000047c, 8) | (const, 0x0, 8), (const, 0xd9ca50, 8) | inferred |
| 405 | 0x65f0c4 | (register, 0x4050, 8) = ptradd((unique, 0x1000047c, 8), (unique, 0x10000ad6, 8), (const, 0xc, 8)) | (register, 0x4050, 8) | (unique, 0x1000047c, 8), (unique, 0x10000ad6, 8), (const, 0xc, 8) | inferred |
| 406 | 0x65f0c4 | (unique, 0x10000ad6, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0x10000ad6, 8) | (register, 0x40b8, 4) | inferred |
| 407 | 0x65f0c4 | (unique, 0x10000ade, 8) = int_sext((register, 0x40b8, 4)) | (unique, 0x10000ade, 8) | (register, 0x40b8, 4) | inferred |
| 408 | 0x65f0c8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 409 | 0x65f0cc | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff20, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff20, 4) | exact |
| 410 | 0x65f0cc | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1cc, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1cc, 4) | inferred |
| 411 | 0x65f0cc | (ram, 0xd9ca50, 8) = indirect((ram, 0xd9ca50, 8), (const, 0x1cc, 4)) | (ram, 0xd9ca50, 8) | (ram, 0xd9ca50, 8), (const, 0x1cc, 4) | inferred |
| 412 | 0x65f0cc | (ram, 0xd9ca58, 8) = indirect((ram, 0xd9ca58, 8), (const, 0x1cc, 4)) | (ram, 0xd9ca58, 8) | (ram, 0xd9ca58, 8), (const, 0x1cc, 4) | inferred |
| 413 | 0x65f0cc | (ram, 0xd9ca60, 8) = indirect((ram, 0xd9ca60, 8), (const, 0x1cc, 4)) | (ram, 0xd9ca60, 8) | (ram, 0xd9ca60, 8), (const, 0x1cc, 4) | inferred |
| 414 | 0x65f0cc | (ram, 0xd9ca68, 8) = indirect((ram, 0xd9ca68, 8), (const, 0x1cc, 4)) | (ram, 0xd9ca68, 8) | (ram, 0xd9ca68, 8), (const, 0x1cc, 4) | inferred |
| 415 | 0x65f0cc | (ram, 0xd9ca70, 8) = indirect((ram, 0xd9ca70, 8), (const, 0x1cc, 4)) | (ram, 0xd9ca70, 8) | (ram, 0xd9ca70, 8), (const, 0x1cc, 4) | inferred |
| 416 | 0x65f0cc | (ram, 0xd9ca78, 8) = indirect((ram, 0xd9ca78, 8), (const, 0x1cc, 4)) | (ram, 0xd9ca78, 8) | (ram, 0xd9ca78, 8), (const, 0x1cc, 4) | inferred |
| 417 | 0x65f0cc | (ram, 0xd9ca80, 8) = indirect((ram, 0xd9ca80, 8), (const, 0x1cc, 4)) | (ram, 0xd9ca80, 8) | (ram, 0xd9ca80, 8), (const, 0x1cc, 4) | inferred |
| 418 | 0x65f0cc | (ram, 0xd9ca88, 8) = indirect((ram, 0xd9ca88, 8), (const, 0x1cc, 4)) | (ram, 0xd9ca88, 8) | (ram, 0xd9ca88, 8), (const, 0x1cc, 4) | inferred |
| 419 | 0x65f0cc | (ram, 0xd9ca90, 8) = indirect((ram, 0xd9ca90, 8), (const, 0x1cc, 4)) | (ram, 0xd9ca90, 8) | (ram, 0xd9ca90, 8), (const, 0x1cc, 4) | inferred |
| 420 | 0x65f0cc | (ram, 0xd9ca98, 8) = indirect((ram, 0xd9ca98, 8), (const, 0x1cc, 4)) | (ram, 0xd9ca98, 8) | (ram, 0xd9ca98, 8), (const, 0x1cc, 4) | inferred |
| 421 | 0x65f0cc | (ram, 0xd9caa0, 4) = indirect((ram, 0xd9caa0, 4), (const, 0x1cc, 4)) | (ram, 0xd9caa0, 4) | (ram, 0xd9caa0, 4), (const, 0x1cc, 4) | inferred |
| 422 | 0x65f0cc | (unique, 0x10000484, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ca50, 8)) | (unique, 0x10000484, 8) | (const, 0x0, 8), (const, 0xd9ca50, 8) | inferred |
| 423 | 0x65f0cc | (unique, 0x100009e4, 8) = ptradd((unique, 0x10000484, 8), (unique, 0x10000ade, 8), (const, 0xc, 8)) | (unique, 0x100009e4, 8) | (unique, 0x10000484, 8), (unique, 0x10000ade, 8), (const, 0xc, 8) | inferred |
| 424 | 0x65f0cc | (unique, 0x100009ec, 8) = ptrsub((unique, 0x100009e4, 8), (const, 0x0, 8)) | (unique, 0x100009ec, 8) | (unique, 0x100009e4, 8), (const, 0x0, 8) | inferred |
| 425 | 0x65f0cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ec, 8), (const, 0x8, 8) | inferred |
| 426 | 0x65f0d0 | *((unique, 0x10000d6a, 8)) = (stack, 0xffffffffffffff18, 8) |  | (const, 0x1b1, 4), (unique, 0x10000d6a, 8), (stack, 0xfffffffffffff... | exact |
| 427 | 0x65f0d0 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x1ce, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x1ce, 4) | inferred |
| 428 | 0x65f0d0 | (ram, 0xd9ca50, 8) = indirect((ram, 0xd9ca50, 8), (const, 0x1ce, 4)) | (ram, 0xd9ca50, 8) | (ram, 0xd9ca50, 8), (const, 0x1ce, 4) | inferred |
| 429 | 0x65f0d0 | (ram, 0xd9ca58, 8) = indirect((ram, 0xd9ca58, 8), (const, 0x1ce, 4)) | (ram, 0xd9ca58, 8) | (ram, 0xd9ca58, 8), (const, 0x1ce, 4) | inferred |
| 430 | 0x65f0d0 | (ram, 0xd9ca60, 8) = indirect((ram, 0xd9ca60, 8), (const, 0x1ce, 4)) | (ram, 0xd9ca60, 8) | (ram, 0xd9ca60, 8), (const, 0x1ce, 4) | inferred |
| 431 | 0x65f0d0 | (ram, 0xd9ca68, 8) = indirect((ram, 0xd9ca68, 8), (const, 0x1ce, 4)) | (ram, 0xd9ca68, 8) | (ram, 0xd9ca68, 8), (const, 0x1ce, 4) | inferred |
| 432 | 0x65f0d0 | (ram, 0xd9ca70, 8) = indirect((ram, 0xd9ca70, 8), (const, 0x1ce, 4)) | (ram, 0xd9ca70, 8) | (ram, 0xd9ca70, 8), (const, 0x1ce, 4) | inferred |
| 433 | 0x65f0d0 | (ram, 0xd9ca78, 8) = indirect((ram, 0xd9ca78, 8), (const, 0x1ce, 4)) | (ram, 0xd9ca78, 8) | (ram, 0xd9ca78, 8), (const, 0x1ce, 4) | inferred |
| 434 | 0x65f0d0 | (ram, 0xd9ca80, 8) = indirect((ram, 0xd9ca80, 8), (const, 0x1ce, 4)) | (ram, 0xd9ca80, 8) | (ram, 0xd9ca80, 8), (const, 0x1ce, 4) | inferred |
| 435 | 0x65f0d0 | (ram, 0xd9ca88, 8) = indirect((ram, 0xd9ca88, 8), (const, 0x1ce, 4)) | (ram, 0xd9ca88, 8) | (ram, 0xd9ca88, 8), (const, 0x1ce, 4) | inferred |
| 436 | 0x65f0d0 | (ram, 0xd9ca90, 8) = indirect((ram, 0xd9ca90, 8), (const, 0x1ce, 4)) | (ram, 0xd9ca90, 8) | (ram, 0xd9ca90, 8), (const, 0x1ce, 4) | inferred |
| 437 | 0x65f0d0 | (ram, 0xd9ca98, 8) = indirect((ram, 0xd9ca98, 8), (const, 0x1ce, 4)) | (ram, 0xd9ca98, 8) | (ram, 0xd9ca98, 8), (const, 0x1ce, 4) | inferred |
| 438 | 0x65f0d0 | (ram, 0xd9caa0, 4) = indirect((ram, 0xd9caa0, 4), (const, 0x1ce, 4)) | (ram, 0xd9caa0, 4) | (ram, 0xd9caa0, 4), (const, 0x1ce, 4) | inferred |
| 439 | 0x65f0d0 | (unique, 0x10000a59, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000a59, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 440 | 0x65f0d0 | (unique, 0x10000d6a, 8) = cast((unique, 0x10000a59, 8)) | (unique, 0x10000d6a, 8) | (unique, 0x10000a59, 8) | inferred |
| 441 | 0x65f0d4 | (unique, 0x100001c8, 1) = copy((const, 0x1, 1)) | (unique, 0x100001c8, 1) | (const, 0x1, 1) | inferred |
| 442 | 0x65f0d8 | branch((ram, 0x65f144, 1)) |  | (ram, 0x65f144, 1) | inferred |
| 443 | 0x65f0d8 | (unique, 0x10000b3e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000b3e, 4) | (unique, 0x22f00, 4) | inferred |
| 444 | 0x65f0d8 | (unique, 0x10000b66, 4) = copy((unique, 0x100001e4, 4)) | (unique, 0x10000b66, 4) | (unique, 0x100001e4, 4) | inferred |
| 445 | 0x65f0ec | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x40d8, 8), (unique, 0x1000025c, 8), (const, 0xb, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x40d8, 8), (unique, 0x1000025c, 8),... | inferred |
| 446 | 0x65f0ec | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x227, 4) | inferred |
| 447 | 0x65f0ec | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x227, 4) | inferred |
| 448 | 0x65f0ec | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x227, 4) | inferred |
| 449 | 0x65f0ec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x227, 4) | inferred |
| 450 | 0x65f0ec | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x227, 4) | inferred |
| 451 | 0x65f0ec | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x227, 4) | inferred |
| 452 | 0x65f0ec | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x227, 4) | inferred |
| 453 | 0x65f0ec | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x227, 4) | inferred |
| 454 | 0x65f0ec | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x227, 4) | inferred |
| 455 | 0x65f0ec | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x227, 4) | inferred |
| 456 | 0x65f0ec | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x227, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x227, 4) | inferred |
| 457 | 0x65f0ec | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x227, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x227, 4) | inferred |
| 458 | 0x65f0ec | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x227, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x227, 4) | inferred |
| 459 | 0x65f0ec | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x227, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x227, 4) | inferred |
| 460 | 0x65f0ec | (ram, 0xd9ca50, 8) = indirect((ram, 0xd9ca50, 8), (const, 0x227, 4)) | (ram, 0xd9ca50, 8) | (ram, 0xd9ca50, 8), (const, 0x227, 4) | inferred |
| 461 | 0x65f0ec | (ram, 0xd9ca58, 8) = indirect((ram, 0xd9ca58, 8), (const, 0x227, 4)) | (ram, 0xd9ca58, 8) | (ram, 0xd9ca58, 8), (const, 0x227, 4) | inferred |
| 462 | 0x65f0ec | (ram, 0xd9ca60, 8) = indirect((ram, 0xd9ca60, 8), (const, 0x227, 4)) | (ram, 0xd9ca60, 8) | (ram, 0xd9ca60, 8), (const, 0x227, 4) | inferred |
| 463 | 0x65f0ec | (ram, 0xd9ca68, 8) = indirect((ram, 0xd9ca68, 8), (const, 0x227, 4)) | (ram, 0xd9ca68, 8) | (ram, 0xd9ca68, 8), (const, 0x227, 4) | inferred |
| 464 | 0x65f0ec | (ram, 0xd9ca70, 8) = indirect((ram, 0xd9ca70, 8), (const, 0x227, 4)) | (ram, 0xd9ca70, 8) | (ram, 0xd9ca70, 8), (const, 0x227, 4) | inferred |
| 465 | 0x65f0ec | (ram, 0xd9ca78, 8) = indirect((ram, 0xd9ca78, 8), (const, 0x227, 4)) | (ram, 0xd9ca78, 8) | (ram, 0xd9ca78, 8), (const, 0x227, 4) | inferred |
| 466 | 0x65f0ec | (ram, 0xd9ca80, 8) = indirect((ram, 0xd9ca80, 8), (const, 0x227, 4)) | (ram, 0xd9ca80, 8) | (ram, 0xd9ca80, 8), (const, 0x227, 4) | inferred |
| 467 | 0x65f0ec | (ram, 0xd9ca88, 8) = indirect((ram, 0xd9ca88, 8), (const, 0x227, 4)) | (ram, 0xd9ca88, 8) | (ram, 0xd9ca88, 8), (const, 0x227, 4) | inferred |
| 468 | 0x65f0ec | (ram, 0xd9ca90, 8) = indirect((ram, 0xd9ca90, 8), (const, 0x227, 4)) | (ram, 0xd9ca90, 8) | (ram, 0xd9ca90, 8), (const, 0x227, 4) | inferred |
| 469 | 0x65f0ec | (ram, 0xd9ca98, 8) = indirect((ram, 0xd9ca98, 8), (const, 0x227, 4)) | (ram, 0xd9ca98, 8) | (ram, 0xd9ca98, 8), (const, 0x227, 4) | inferred |
| 470 | 0x65f0ec | (ram, 0xd9caa0, 4) = indirect((ram, 0xd9caa0, 4), (const, 0x227, 4)) | (ram, 0xd9caa0, 4) | (ram, 0xd9caa0, 4), (const, 0x227, 4) | inferred |
| 471 | 0x65f0ec | (unique, 0x1000025c, 8) = copy((const, 0x859ebb, 8)) | (unique, 0x1000025c, 8) | (const, 0x859ebb, 8) | inferred |
| 472 | 0x65f0f0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 473 | 0x65f0f0 | if ((unique, 0x31500, 1)) goto (ram, 0x65f138, 1) |  | (ram, 0x65f138, 1), (unique, 0x31500, 1) | inferred |
| 474 | 0x65f104 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x40d8, 8), (unique, 0x10000264, 8), (const, 0xc, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x40d8, 8), (unique, 0x10000264, 8),... | inferred |
| 475 | 0x65f104 | (stack, 0xffffffffffffff18, 8) = indirect((stack, 0xffffffffffffff18, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff18, 8) | (stack, 0xffffffffffffff18, 8), (const, 0x237, 4) | inferred |
| 476 | 0x65f104 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x237, 4) | inferred |
| 477 | 0x65f104 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x237, 4) | inferred |
| 478 | 0x65f104 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x237, 4) | inferred |
| 479 | 0x65f104 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x237, 4) | inferred |
| 480 | 0x65f104 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x237, 4) | inferred |
| 481 | 0x65f104 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x237, 4) | inferred |
| 482 | 0x65f104 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x237, 4) | inferred |
| 483 | 0x65f104 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x237, 4) | inferred |
| 484 | 0x65f104 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x237, 4) | inferred |
| 485 | 0x65f104 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x237, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x237, 4) | inferred |
| 486 | 0x65f104 | (stack, 0xffffffffffffff48, 1) = indirect((stack, 0xffffffffffffff48, 1), (const, 0x237, 4)) | (stack, 0xffffffffffffff48, 1) | (stack, 0xffffffffffffff48, 1), (const, 0x237, 4) | inferred |
| 487 | 0x65f104 | (stack, 0xffffffffffffff88, 8) = indirect((stack, 0xffffffffffffff88, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffff88, 8) | (stack, 0xffffffffffffff88, 8), (const, 0x237, 4) | inferred |
| 488 | 0x65f104 | (ram, 0xca8918, 4) = indirect((ram, 0xca8918, 4), (const, 0x237, 4)) | (ram, 0xca8918, 4) | (ram, 0xca8918, 4), (const, 0x237, 4) | inferred |
| 489 | 0x65f104 | (ram, 0xd9ca50, 8) = indirect((ram, 0xd9ca50, 8), (const, 0x237, 4)) | (ram, 0xd9ca50, 8) | (ram, 0xd9ca50, 8), (const, 0x237, 4) | inferred |
| 490 | 0x65f104 | (ram, 0xd9ca58, 8) = indirect((ram, 0xd9ca58, 8), (const, 0x237, 4)) | (ram, 0xd9ca58, 8) | (ram, 0xd9ca58, 8), (const, 0x237, 4) | inferred |
| 491 | 0x65f104 | (ram, 0xd9ca60, 8) = indirect((ram, 0xd9ca60, 8), (const, 0x237, 4)) | (ram, 0xd9ca60, 8) | (ram, 0xd9ca60, 8), (const, 0x237, 4) | inferred |
| 492 | 0x65f104 | (ram, 0xd9ca68, 8) = indirect((ram, 0xd9ca68, 8), (const, 0x237, 4)) | (ram, 0xd9ca68, 8) | (ram, 0xd9ca68, 8), (const, 0x237, 4) | inferred |
| 493 | 0x65f104 | (ram, 0xd9ca70, 8) = indirect((ram, 0xd9ca70, 8), (const, 0x237, 4)) | (ram, 0xd9ca70, 8) | (ram, 0xd9ca70, 8), (const, 0x237, 4) | inferred |
| 494 | 0x65f104 | (ram, 0xd9ca78, 8) = indirect((ram, 0xd9ca78, 8), (const, 0x237, 4)) | (ram, 0xd9ca78, 8) | (ram, 0xd9ca78, 8), (const, 0x237, 4) | inferred |
| 495 | 0x65f104 | (ram, 0xd9ca80, 8) = indirect((ram, 0xd9ca80, 8), (const, 0x237, 4)) | (ram, 0xd9ca80, 8) | (ram, 0xd9ca80, 8), (const, 0x237, 4) | inferred |
| 496 | 0x65f104 | (ram, 0xd9ca88, 8) = indirect((ram, 0xd9ca88, 8), (const, 0x237, 4)) | (ram, 0xd9ca88, 8) | (ram, 0xd9ca88, 8), (const, 0x237, 4) | inferred |
| 497 | 0x65f104 | (ram, 0xd9ca90, 8) = indirect((ram, 0xd9ca90, 8), (const, 0x237, 4)) | (ram, 0xd9ca90, 8) | (ram, 0xd9ca90, 8), (const, 0x237, 4) | inferred |
| 498 | 0x65f104 | (ram, 0xd9ca98, 8) = indirect((ram, 0xd9ca98, 8), (const, 0x237, 4)) | (ram, 0xd9ca98, 8) | (ram, 0xd9ca98, 8), (const, 0x237, 4) | inferred |
| 499 | 0x65f104 | (ram, 0xd9caa0, 4) = indirect((ram, 0xd9caa0, 4), (const, 0x237, 4)) | (ram, 0xd9caa0, 4) | (ram, 0xd9caa0, 4), (const, 0x237, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined1 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x65ef0c\n0x65ef70"]
    BB1["Block 1\n0x65ef74\n0x65efd8"]
    BB2["Block 2\n0x65efdc\n0x65f02c"]
    BB3["Block 3\n0x65f030\n0x65f060"]
    BB4["Block 4\n0x65f42c\n0x65f434"]
    BB5["Block 5\n0x65f438\n0x65f438"]
    BB6["Block 6\n0x65f064\n0x65f074"]
    BB7["Block 7\n0x65f078\n0x65f07c"]
    BB8["Block 8\n0x65f0dc\n0x65f0f0"]
    BB9["Block 9\n0x65f138\n0x65f13c"]
    BB10["Block 10\n0x65f0f4\n0x65f114"]
    BB11["Block 11\n0x65f140\n0x65f140"]
    BB12["Block 12\n0x65f080\n0x65f094"]
    BB13["Block 13\n0x65f118\n0x65f134"]
    BB14["Block 14\n0x65f098\n0x65f098"]
    BB15["Block 15\n0x65f15c\n0x65f17c"]
    BB16["Block 16\n0x65f310\n0x65f340"]
    BB17["Block 17\n0x65f2d0\n0x65f30c"]
    BB18["Block 18\n0x65f180\n0x65f1e0"]
    BB19["Block 19\n0x65f1e0\n0x65f1e0"]
    BB20["Block 20\n0x65f1e0\n0x65f230"]
    BB21["Block 21\n0x65f394\n0x65f398"]
    BB22["Block 22\n0x65f38c\n0x65f390"]
    BB23["Block 23\n0x65f344\n0x65f354"]
    BB24["Block 24\n0x65f39c\n0x65f3a0"]
    BB25["Block 25\n0x65f358\n0x65f368"]
    BB26["Block 26\n0x65f3bc\n0x65f3bc"]
    BB27["Block 27\n0x65f36c\n0x65f384"]
    BB28["Block 28\n0x65f384\n0x65f384"]
    BB29["Block 29\n0x65f234\n0x65f238"]
    BB30["Block 30\n0x65f3c0\n0x65f3fc"]
    BB31["Block 31\n0x65f3fc\n0x65f3fc"]
    BB32["Block 32\n0x65f3fc\n0x65f408"]
    BB33["Block 33\n0x65f408\n0x65f408"]
    BB34["Block 34\n0x65f408\n0x65f418"]
    BB35["Block 35\n0x65f41c\n0x65f428"]
    BB36["Block 36\n0x65f29c\n0x65f2cc"]
    BB37["Block 37\n0x65f23c\n0x65f264"]
    BB38["Block 38\n0x65f268\n0x65f268"]
    BB39["Block 39\n0x65f26c\n0x65f280"]
    BB40["Block 40\n0x65f3a4\n0x65f3b8"]
    BB41["Block 41\n0x65f284\n0x65f290"]
    BB42["Block 42\n0x65f294\n0x65f298"]
    BB43["Block 43\n0x65f09c\n0x65f0d8"]
    BB44["Block 44\n0x65f144\n0x65f154"]
    BB45["Block 45\n0x65f43c\n0x65f448"]
    BB46["Block 46\n0x65f44c\n0x65f460"]
    BB47["Block 47\n0x65f488\n0x65f488"]
    BB48["Block 48\n0x65f464\n0x65f484"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB46
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB45
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB45
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB46
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB44
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB44
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB43
    BB15 -->|"switch case"| BB37
    BB15 -->|"switch case"| BB36
    BB15 -->|"switch case"| BB18
    BB15 -->|"switch case"| BB17
    BB15 -->|"switch case"| BB16
    BB15 -->|"switch case"| BB42
    BB16 -->|"fallthrough"| BB44
    BB17 -->|"fallthrough"| BB44
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"switch case"| BB29
    BB20 -->|"switch case"| BB23
    BB20 -->|"switch case"| BB22
    BB20 -->|"switch case"| BB30
    BB20 -->|"switch case"| BB21
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB44
    BB36 -->|"fallthrough"| BB44
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB44
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB39
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB4
    BB45 -->|"branch false"| BB4
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65ef0c | 0x65ef70 | 0 | 1 |
| 1 | 0x65ef74 | 0x65efd8 | 2 | 2 |
| 2 | 0x65efdc | 0x65f02c | 1 | 2 |
| 3 | 0x65f030 | 0x65f060 | 1 | 1 |
| 4 | 0x65f42c | 0x65f434 | 3 | 2 |
| 5 | 0x65f438 | 0x65f438 | 1 | 2 |
| 6 | 0x65f064 | 0x65f074 | 1 | 2 |
| 7 | 0x65f078 | 0x65f07c | 1 | 2 |
| 8 | 0x65f0dc | 0x65f0f0 | 1 | 2 |
| 9 | 0x65f138 | 0x65f13c | 1 | 1 |
| 10 | 0x65f0f4 | 0x65f114 | 1 | 1 |
| 11 | 0x65f140 | 0x65f140 | 2 | 1 |
| 12 | 0x65f080 | 0x65f094 | 1 | 2 |
| 13 | 0x65f118 | 0x65f134 | 1 | 1 |
| 14 | 0x65f098 | 0x65f098 | 1 | 2 |
| 15 | 0x65f15c | 0x65f17c | 1 | 6 |
| 16 | 0x65f310 | 0x65f340 | 1 | 1 |
| 17 | 0x65f2d0 | 0x65f30c | 1 | 1 |
| 18 | 0x65f180 | 0x65f1e0 | 1 | 2 |
| 19 | 0x65f1e0 | 0x65f1e0 | 1 | 1 |
| 20 | 0x65f1e0 | 0x65f230 | 2 | 5 |
| 21 | 0x65f394 | 0x65f398 | 1 | 1 |
| 22 | 0x65f38c | 0x65f390 | 1 | 1 |
| 23 | 0x65f344 | 0x65f354 | 1 | 2 |
| 24 | 0x65f39c | 0x65f3a0 | 1 | 1 |
| 25 | 0x65f358 | 0x65f368 | 1 | 2 |
| 26 | 0x65f3bc | 0x65f3bc | 1 | 1 |
| 27 | 0x65f36c | 0x65f384 | 1 | 2 |
| 28 | 0x65f384 | 0x65f384 | 1 | 1 |
| 29 | 0x65f234 | 0x65f238 | 1 | 1 |
| 30 | 0x65f3c0 | 0x65f3fc | 8 | 2 |
| 31 | 0x65f3fc | 0x65f3fc | 1 | 1 |
| 32 | 0x65f3fc | 0x65f408 | 2 | 2 |
| 33 | 0x65f408 | 0x65f408 | 1 | 1 |
| 34 | 0x65f408 | 0x65f418 | 2 | 2 |
| 35 | 0x65f41c | 0x65f428 | 1 | 1 |
| 36 | 0x65f29c | 0x65f2cc | 1 | 1 |
| 37 | 0x65f23c | 0x65f264 | 1 | 2 |
| 38 | 0x65f268 | 0x65f268 | 1 | 1 |
| 39 | 0x65f26c | 0x65f280 | 2 | 2 |
| 40 | 0x65f3a4 | 0x65f3b8 | 1 | 1 |
| 41 | 0x65f284 | 0x65f290 | 1 | 2 |
| 42 | 0x65f294 | 0x65f298 | 3 | 1 |
| 43 | 0x65f09c | 0x65f0d8 | 1 | 1 |
| 44 | 0x65f144 | 0x65f154 | 10 | 2 |
| 45 | 0x65f43c | 0x65f448 | 2 | 2 |
| 46 | 0x65f44c | 0x65f460 | 4 | 2 |
| 47 | 0x65f488 | 0x65f488 | 1 | 0 |
| 48 | 0x65f464 | 0x65f484 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 53 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x65ef0c\n0x65ef73"]
    BB1["Block 1\n0x65ef74\n0x65efdb"]
    BB2["Block 2\n0x65efdc\n0x65f02f"]
    BB3["Block 3\n0x65f030\n0x65f063"]
    BB4["Block 4\n0x65f064\n0x65f077"]
    BB5["Block 5\n0x65f078\n0x65f07f"]
    BB6["Block 6\n0x65f080\n0x65f097"]
    BB7["Block 7\n0x65f098\n0x65f09b"]
    BB8["Block 8\n0x65f09c\n0x65f0b3"]
    BB9["Block 9\n0x65f0b4\n0x65f0db"]
    BB10["Block 10\n0x65f0dc\n0x65f0f3"]
    BB11["Block 11\n0x65f0f4\n0x65f117"]
    BB12["Block 12\n0x65f118\n0x65f137"]
    BB13["Block 13\n0x65f138\n0x65f13f"]
    BB14["Block 14\n0x65f140\n0x65f143"]
    BB15["Block 15\n0x65f144\n0x65f157"]
    BB16["Block 16\n0x65f158\n0x65f15b"]
    BB17["Block 17\n0x65f15c\n0x65f167"]
    BB18["Block 18\n0x65f168\n0x65f17b"]
    BB19["Block 19\n0x65f17c\n0x65f17f"]
    BB20["Block 20\n0x65f180\n0x65f1bf"]
    BB21["Block 21\n0x65f1c0\n0x65f21b"]
    BB22["Block 22\n0x65f21c\n0x65f22f"]
    BB23["Block 23\n0x65f230\n0x65f233"]
    BB24["Block 24\n0x65f234\n0x65f23b"]
    BB25["Block 25\n0x65f23c\n0x65f24f"]
    BB26["Block 26\n0x65f250\n0x65f267"]
    BB27["Block 27\n0x65f268\n0x65f26b"]
    BB28["Block 28\n0x65f26c\n0x65f283"]
    BB29["Block 29\n0x65f284\n0x65f293"]
    BB30["Block 30\n0x65f294\n0x65f29b"]
    BB31["Block 31\n0x65f29c\n0x65f2af"]
    BB32["Block 32\n0x65f2b0\n0x65f2cf"]
    BB33["Block 33\n0x65f2d0\n0x65f2e7"]
    BB34["Block 34\n0x65f2e8\n0x65f30f"]
    BB35["Block 35\n0x65f310\n0x65f323"]
    BB36["Block 36\n0x65f324\n0x65f343"]
    BB37["Block 37\n0x65f344\n0x65f357"]
    BB38["Block 38\n0x65f358\n0x65f36b"]
    BB39["Block 39\n0x65f36c\n0x65f38b"]
    BB40["Block 40\n0x65f38c\n0x65f393"]
    BB41["Block 41\n0x65f394\n0x65f39b"]
    BB42["Block 42\n0x65f39c\n0x65f3a3"]
    BB43["Block 43\n0x65f3a4\n0x65f3bb"]
    BB44["Block 44\n0x65f3bc\n0x65f3bf"]
    BB45["Block 45\n0x65f3c0\n0x65f41b"]
    BB46["Block 46\n0x65f41c\n0x65f42b"]
    BB47["Block 47\n0x65f42c\n0x65f437"]
    BB48["Block 48\n0x65f438\n0x65f43b"]
    BB49["Block 49\n0x65f43c\n0x65f44b"]
    BB50["Block 50\n0x65f44c\n0x65f463"]
    BB51["Block 51\n0x65f464\n0x65f487"]
    BB52["Block 52\n0x65f488\n0x65f48b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB50
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB47
    BB4 -->|"CONDITIONAL JUMP"| BB50
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB47
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB50
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"COMPUTED JUMP"| BB25
    BB19 -->|"COMPUTED JUMP"| BB31
    BB19 -->|"COMPUTED JUMP"| BB20
    BB19 -->|"COMPUTED JUMP"| BB33
    BB19 -->|"COMPUTED JUMP"| BB35
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB37
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"COMPUTED JUMP"| BB24
    BB23 -->|"COMPUTED JUMP"| BB37
    BB23 -->|"COMPUTED JUMP"| BB40
    BB23 -->|"COMPUTED JUMP"| BB45
    BB23 -->|"COMPUTED JUMP"| BB41
    BB24 -->|"UNCONDITIONAL JUMP"| BB45
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB43
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB28
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB15
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB15
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB15
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB15
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB45
    BB40 -->|"UNCONDITIONAL JUMP"| BB45
    BB41 -->|"UNCONDITIONAL JUMP"| BB45
    BB42 -->|"UNCONDITIONAL JUMP"| BB45
    BB43 -->|"UNCONDITIONAL JUMP"| BB15
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB15
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB15
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB4
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB47
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65ef0c | 0x65ef73 | 26 |
| 1 | 0x65ef74 | 0x65efdb | 26 |
| 2 | 0x65efdc | 0x65f02f | 21 |
| 3 | 0x65f030 | 0x65f063 | 13 |
| 4 | 0x65f064 | 0x65f077 | 5 |
| 5 | 0x65f078 | 0x65f07f | 2 |
| 6 | 0x65f080 | 0x65f097 | 6 |
| 7 | 0x65f098 | 0x65f09b | 1 |
| 8 | 0x65f09c | 0x65f0b3 | 6 |
| 9 | 0x65f0b4 | 0x65f0db | 10 |
| 10 | 0x65f0dc | 0x65f0f3 | 6 |
| 11 | 0x65f0f4 | 0x65f117 | 9 |
| 12 | 0x65f118 | 0x65f137 | 8 |
| 13 | 0x65f138 | 0x65f13f | 2 |
| 14 | 0x65f140 | 0x65f143 | 1 |
| 15 | 0x65f144 | 0x65f157 | 5 |
| 16 | 0x65f158 | 0x65f15b | 1 |
| 17 | 0x65f15c | 0x65f167 | 3 |
| 18 | 0x65f168 | 0x65f17b | 5 |
| 19 | 0x65f17c | 0x65f17f | 1 |
| 20 | 0x65f180 | 0x65f1bf | 16 |
| 21 | 0x65f1c0 | 0x65f21b | 23 |
| 22 | 0x65f21c | 0x65f22f | 5 |
| 23 | 0x65f230 | 0x65f233 | 1 |
| 24 | 0x65f234 | 0x65f23b | 2 |
| 25 | 0x65f23c | 0x65f24f | 5 |
| 26 | 0x65f250 | 0x65f267 | 6 |
| 27 | 0x65f268 | 0x65f26b | 1 |
| 28 | 0x65f26c | 0x65f283 | 6 |
| 29 | 0x65f284 | 0x65f293 | 4 |
| 30 | 0x65f294 | 0x65f29b | 2 |
| 31 | 0x65f29c | 0x65f2af | 5 |
| 32 | 0x65f2b0 | 0x65f2cf | 8 |
| 33 | 0x65f2d0 | 0x65f2e7 | 6 |
| 34 | 0x65f2e8 | 0x65f30f | 10 |
| 35 | 0x65f310 | 0x65f323 | 5 |
| 36 | 0x65f324 | 0x65f343 | 8 |
| 37 | 0x65f344 | 0x65f357 | 5 |
| 38 | 0x65f358 | 0x65f36b | 5 |
| 39 | 0x65f36c | 0x65f38b | 8 |
| 40 | 0x65f38c | 0x65f393 | 2 |
| 41 | 0x65f394 | 0x65f39b | 2 |
| 42 | 0x65f39c | 0x65f3a3 | 2 |
| 43 | 0x65f3a4 | 0x65f3bb | 6 |
| 44 | 0x65f3bc | 0x65f3bf | 1 |
| 45 | 0x65f3c0 | 0x65f41b | 23 |
| 46 | 0x65f41c | 0x65f42b | 4 |
| 47 | 0x65f42c | 0x65f437 | 3 |
| 48 | 0x65f438 | 0x65f43b | 1 |
| 49 | 0x65f43c | 0x65f44b | 4 |
| 50 | 0x65f44c | 0x65f463 | 6 |
| 51 | 0x65f464 | 0x65f487 | 9 |
| 52 | 0x65f488 | 0x65f48b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 7 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 20 | 29 |
| 20 | 30 |
| 34 | 35 |
| 15 | 36 |
| 15 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 15 | 42 |
| 14 | 43 |
| 4 | 45 |
| 46 | 47 |
| 46 | 48 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 15 | — | 6 | 0..5 | 37, 36, 18, 17, 16, 42 | out_edges=6 |
| cfg_multiway | 20 | — | 5 | 0..4 | 29, 23, 22, 30, 21 | out_edges=5 |
| indirect_branch | 15 | 0x65f17c | None | unknown |  | branchind_only |
| jump_table_candidate | 20 | 0x65f230 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000a96, 8) |
| global_write | addr: (unique, 0x10000a9e, 8) |
| global_write | addr: (unique, 0x10000aa6, 8) |
| global_write | addr: (unique, 0x10000aae, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x10000ab6, 8) |
| global_write | addr: (unique, 0x10000abe, 8) |
| global_write | addr: (unique, 0x10000ac6, 8) |
| global_write | addr: (unique, 0x10000ace, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000cb2, 8) |
| global_write | addr: (unique, 0xc400, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadMeleeData["LoadMeleeData"]
    Init1_caller["Init1"]
    Init1_caller --> LoadMeleeData
    None_callee[""]
    LoadMeleeData -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadMeleeData -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadMeleeData -->|"call"| LoadLine_callee
    strncmp_callee["strncmp"]
    LoadMeleeData -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadMeleeData -->|"call"| strncmp_callee
    sscanf_callee["sscanf"]
    LoadMeleeData -->|"call"| sscanf_callee
    strncmp_callee["strncmp"]
    LoadMeleeData -->|"call"| strncmp_callee
    strncmp_callee["strncmp"]
    LoadMeleeData -->|"call"| strncmp_callee
    LoadLine_callee["LoadLine"]
    LoadMeleeData -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadMeleeData -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    LoadMeleeData -->|"call"| sscanf_callee
    GetAnimGroupName_callee["GetAnimGroupName"]
    LoadMeleeData -->|"call"| GetAnimGroupName_callee
    strcmp_callee["strcmp"]
    LoadMeleeData -->|"call"| strcmp_callee
    sscanf_callee["sscanf"]
    LoadMeleeData -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    LoadMeleeData -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    LoadMeleeData -->|"call"| sscanf_callee
    strcmp_callee["strcmp"]
    LoadMeleeData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadMeleeData -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadMeleeData -->|"call"| strcmp_callee
    LoadLine_callee["LoadLine"]
    LoadMeleeData -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadMeleeData -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadMeleeData -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init1` | `CGame` | `0x65e394` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x65ef30` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x65f01c` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x65f024` | No | Yes | LoadLine |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x65f070` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x65f090` | No | Yes | strncmp |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65f0b4` | No | Yes | sscanf |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x65f0ec` | No | Yes | strncmp |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x65f104` | No | Yes | strncmp |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x65f148` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65f1c0` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65f250` | No | Yes | sscanf |
| `GetAnimGroupName` | `CAnimManager` | `0x327880` | `0x65f270` | No | Yes | GetAnimGroupName |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65f27c` | No | Yes | strcmp |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65f2b0` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65f2e8` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65f324` | No | Yes | sscanf |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65f350` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65f364` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x65f378` | No | Yes | strcmp |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x65f440` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x65f450` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x65f488` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b6c0` | — | — | INDIRECTION | No | Yes |
| `0x8dca38` | — | — | DATA | No | Yes |
| `0x65e5c8` | CGame::Init1 | CGame | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`

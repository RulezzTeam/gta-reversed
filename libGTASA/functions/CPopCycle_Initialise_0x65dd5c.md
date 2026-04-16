# Function: `Initialise`

> **Qualified Name:** `CPopCycle::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65dd5c` |
| **Signature** | `void Initialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CPopCycle` |
| **Class** | `CPopCycle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 398 |
| **Body Range** | `0x65dd5c` .. `0x65e393` |

## Function Metadata

**Comment:**

Init_overlay.cpp:3809
DWARF DIE: c3435d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65dd5c
 * Qualified namespace: CPopCycle
 * Class / struct (namespace): CPopCycle
 * Signature: void Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: uint8[18] * | uint8[18
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: float | float
 */

/* Init_overlay.cpp:3809
   DWARF DIE: c3435d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPopCycle::Initialise(void)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint8 uVar4;
  u_native fid;
  char *param0;
  uint8 (*pauVar5) [18];
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulong uVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  float fVar27;
  byte bVar28;
  float fVar29;
  uint local_c8;
  uint local_c4;
  uint uStack_c0;
  uint local_bc;
  uint uStack_b8;
  uint local_b4;
  uint local_b0;
  uint uStack_ac;
  uint local_a8;
  uint uStack_a4;
  uint local_a0;
  uint uStack_9c;
  uint local_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_68;
  int local_64;
  
                    /* Unresolved local var: u_native fid@[???]
                       Unresolved local var: Int32 Zone@[???]
                       Unresolved local var: Int32 TimeOfWeek@[???]
                       Unresolved local var: Int32 Time@[???]
                       Unresolved local var: char * pLine@[???] */
  CFileMgr::SetDir("DATA");
  fid = CFileMgr::OpenFile("POPCYCLE.DAT","rb");
  CFileMgr::SetDir("");
  lVar24 = 0;
  do {
    lVar25 = 0;
    do {
      lVar26 = 0;
LAB_0065dddc:
      do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Int32 nPercTypeGroup17@[???]
                       Unresolved local var: Int32 nPercTypeGroup15@[???]
                       Unresolved local var: Int32 nPercTypeGroup16@[???]
                       Unresolved local var: Int32 nPercTypeGroup13@[???]
                       Unresolved local var: Int32 nPercTypeGroup14@[???]
                       Unresolved local var: Int32 nPercTypeGroup11@[???]
                       Unresolved local var: Int32 nPercTypeGroup12@[???]
                       Unresolved local var: Int32 nPercTypeGroup9@[???]
                       Unresolved local var: Int32 nPercTypeGroup10@[???]
                       Unresolved local var: Int32 nPercTypeGroup7@[???]
                       Unresolved local var: Int32 nPercTypeGroup8@[???]
                       Unresolved local var: Int32 nPercTypeGroup5@[???]
                       Unresolved local var: Int32 nPercTypeGroup6@[???]
                       Unresolved local var: Int32 nPercTypeGroup3@[???]
                       Unresolved local var: Int32 nPercTypeGroup4@[???]
                       Unresolved local var: Int32 nPercTypeGroup1@[???]
                       Unresolved local var: Int32 nPercTypeGroup2@[???]
                       Unresolved local var: Int32 nPercOther@[???]
                       Unresolved local var: Int32 nPercCops@[???]
                       Unresolved local var: Int32 nPercGang@[???]
                       Unresolved local var: Int32 nPercDealers@[???]
                       Unresolved local var: Int32 nMaxNumCars@[???]
                       Unresolved local var: Int32 nMaxNumPeds@[???]
                       Unresolved local var: Int32 nPercTypeGroup0@[???]
                       Unresolved local var: Int32 TotalVal@[???]
                       Unresolved local var: Int32 HighestVal@[???]
                       Unresolved local var: Int32 HighestC@[???] */
        param0 = CFileLoader::LoadLine(fid);
        if (param0 != (char *)0x0) {
          if ((*param0 == '/') || (*param0 == '\0')) goto LAB_0065dddc;
        }
        sscanf(param0,"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
               &local_64,&local_68,&local_74,&local_78,&local_7c,&local_80,(int *)&uStack_84,
               (int *)&local_88,(int *)&uStack_8c,(int *)&local_90,(int *)&uStack_94,
               (int *)&local_98,(int *)&uStack_9c,(int *)&local_a0,(int *)&uStack_a4,
               (int *)&local_a8,(int *)&uStack_ac,(int *)&local_b0,(int *)&local_b4,
               (int *)&uStack_b8,(int *)&local_bc,(int *)&uStack_c0,(int *)&local_c4,
               (int *)&local_c8);
        pauVar5 = m_nPercTypeGroup[lVar26][lVar25] + lVar24;
        (*pauVar5)[0] = (uint8)uStack_84;
        (*pauVar5)[1] = (uint8)local_88;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: Int32 C@[???] */
        (*pauVar5)[2] = (uint8)uStack_8c;
        (*pauVar5)[3] = (uint8)local_90;
        (*pauVar5)[4] = (uint8)uStack_94;
        (*pauVar5)[5] = (uint8)local_98;
        (*pauVar5)[6] = (uint8)uStack_9c;
        (*pauVar5)[7] = (uint8)local_a0;
        (*pauVar5)[8] = (uint8)uStack_a4;
        (*pauVar5)[9] = (uint8)local_a8;
        (*pauVar5)[10] = (uint8)uStack_ac;
        (*pauVar5)[0xb] = (uint8)local_b0;
        (*pauVar5)[0xc] = (uint8)local_b4;
        (*pauVar5)[0xd] = (uint8)uStack_b8;
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: Int32 C@[???] */
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[0]);
        fVar27 = 100.0 / (float)((uStack_84 & 0xff) + (local_88 & 0xff) + (uStack_8c & 0xff) +
                                 (local_90 & 0xff) + (uStack_94 & 0xff) + (local_98 & 0xff) +
                                 (uStack_9c & 0xff) + (local_a0 & 0xff) + (uStack_a4 & 0xff) +
                                 (local_a8 & 0xff) + (uStack_ac & 0xff) + (local_b0 & 0xff) +
                                 (local_b4 & 0xff) + (uStack_b8 & 0xff) + (local_bc & 0xff) +
                                 (uStack_c0 & 0xff) + (local_c4 & 0xff) + (local_c8 & 0xff));
        (*pauVar5)[0xe] = (uint8)local_bc;
        uVar10 = (uint)(fVar27 * fVar29);
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[1]);
        (*pauVar5)[0xf] = (uint8)uStack_c0;
        uVar17 = (uint)(fVar27 * fVar29);
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[2]);
        uVar6 = (uint)(fVar27 * fVar29);
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[3]);
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: Int32 C@[???] */
        (*pauVar5)[0x10] = (uint8)local_c4;
        (*pauVar5)[0x11] = (uint8)local_c8;
        uVar7 = (uint)(fVar27 * fVar29);
        bVar28 = (*pauVar5)[5];
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[4]);
        (*pauVar5)[0] = (uint8)uVar10;
        uVar2 = uVar10;
        if (uVar10 <= uVar17) {
          uVar2 = uVar17;
        }
        (*pauVar5)[1] = (uint8)uVar17;
        uVar23 = (ulong)(uVar10 <= uVar17);
        (*pauVar5)[2] = (uint8)uVar6;
        uVar3 = uVar2;
        if (uVar2 <= uVar6) {
          uVar3 = uVar6;
        }
        uVar11 = (uint)(fVar27 * fVar29);
        fVar29 = (float)NEON_ucvtf((uint)bVar28);
        if (uVar2 <= uVar6) {
          uVar23 = 2;
        }
        (*pauVar5)[3] = (uint8)uVar7;
        uVar2 = uVar3;
        if (uVar3 <= uVar7) {
          uVar2 = uVar7;
        }
        uVar8 = (uint)(fVar27 * fVar29);
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[6]);
        if (uVar3 <= uVar7) {
          uVar23 = 3;
        }
        (*pauVar5)[4] = (uint8)uVar11;
        uVar3 = uVar2;
        if (uVar2 <= uVar11) {
          uVar3 = uVar11;
        }
        uVar12 = (uint)(fVar27 * fVar29);
        if (uVar2 <= uVar11) {
          uVar23 = 4;
        }
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[7]);
        uVar2 = uVar3;
        if (uVar3 <= uVar8) {
          uVar2 = uVar8;
        }
        if (uVar3 <= uVar8) {
          uVar23 = 5;
        }
        (*pauVar5)[5] = (uint8)uVar8;
        uVar9 = (uint)(fVar27 * fVar29);
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[8]);
        (*pauVar5)[6] = (uint8)uVar12;
        uVar3 = uVar2;
        if (uVar2 <= uVar12) {
          uVar3 = uVar12;
        }
        if (uVar2 <= uVar12) {
          uVar23 = 6;
        }
        uVar18 = (uint)(fVar27 * fVar29);
        (*pauVar5)[7] = (uint8)uVar9;
        uVar2 = uVar3;
        if ((uVar3 & 0xff) <= uVar9) {
          uVar2 = uVar9;
        }
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[9]);
        if ((uVar3 & 0xff) <= uVar9) {
          uVar23 = 7;
        }
        uVar13 = (uint)(fVar27 * fVar29);
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[10]);
        (*pauVar5)[8] = (uint8)uVar18;
        uVar3 = uVar2;
        if ((uVar2 & 0xff) <= uVar18) {
          uVar3 = uVar18;
        }
        if ((uVar2 & 0xff) <= uVar18) {
          uVar23 = 8;
        }
        uVar19 = (uint)(fVar27 * fVar29);
        (*pauVar5)[9] = (uint8)uVar13;
        uVar2 = uVar3;
        if ((uVar3 & 0xff) <= uVar13) {
          uVar2 = uVar13;
        }
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[0xb]);
        if ((uVar3 & 0xff) <= uVar13) {
          uVar23 = 9;
        }
        uVar14 = (uint)(fVar27 * fVar29);
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[0xc]);
        (*pauVar5)[10] = (uint8)uVar19;
        uVar3 = uVar2;
        if ((uVar2 & 0xff) <= uVar19) {
          uVar3 = uVar19;
        }
        if ((uVar2 & 0xff) <= uVar19) {
          uVar23 = 10;
        }
        uVar20 = (uint)(fVar27 * fVar29);
        (*pauVar5)[0xb] = (uint8)uVar14;
        uVar2 = uVar3;
        if ((uVar3 & 0xff) <= uVar14) {
          uVar2 = uVar14;
        }
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[0xd]);
        if ((uVar3 & 0xff) <= uVar14) {
          uVar23 = 0xb;
        }
        uVar15 = (uint)(fVar27 * fVar29);
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[0xe]);
        uVar3 = uVar2;
        if ((uVar2 & 0xff) <= uVar20) {
          uVar3 = uVar20;
        }
        (*pauVar5)[0xc] = (uint8)uVar20;
        if ((uVar2 & 0xff) <= uVar20) {
          uVar23 = 0xc;
        }
        uVar21 = (uint)(fVar27 * fVar29);
        uVar2 = uVar3;
        if ((uVar3 & 0xff) <= uVar15) {
          uVar2 = uVar15;
        }
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[0xf]);
        (*pauVar5)[0xd] = (uint8)uVar15;
        if ((uVar3 & 0xff) <= uVar15) {
          uVar23 = 0xd;
        }
        uVar16 = (uint)(fVar27 * fVar29);
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[0x10]);
        uVar3 = uVar2;
        if ((uVar2 & 0xff) <= uVar21) {
          uVar3 = uVar21;
        }
        (*pauVar5)[0xe] = (uint8)uVar21;
        if ((uVar2 & 0xff) <= uVar21) {
          uVar23 = 0xe;
        }
        uVar22 = (uint)(fVar27 * fVar29);
        uVar2 = uVar3;
        if ((uVar3 & 0xff) <= uVar16) {
          uVar2 = uVar16;
        }
        (*pauVar5)[0xf] = (uint8)uVar16;
        if ((uVar3 & 0xff) <= uVar16) {
          uVar23 = 0xf;
        }
        fVar29 = (float)NEON_ucvtf((uint)(*pauVar5)[0x11]);
        uVar3 = uVar2;
        if ((uVar2 & 0xff) <= uVar22) {
          uVar3 = uVar22;
        }
        (*pauVar5)[0x10] = (uint8)uVar22;
        if ((uVar2 & 0xff) <= uVar22) {
          uVar23 = 0x10;
        }
        uVar4 = (uint8)(int)(fVar27 * fVar29);
        (*pauVar5)[0x11] = uVar4;
        if ((uVar3 & 0xff) <= (uint)(int)(fVar27 * fVar29)) {
          uVar23 = 0x11;
        }
        (*pauVar5)[uVar23] =
             ('d' - ((uint8)uVar10 + (uint8)uVar17 + (uint8)uVar6 + (uint8)uVar7 + (uint8)uVar11 +
                     (uint8)uVar8 + (uint8)uVar12 + (uint8)uVar9 + (uint8)uVar18 + (uint8)uVar13 +
                     (uint8)uVar19 + (uint8)uVar14 + (uint8)uVar20 + (uint8)uVar15 + (uint8)uVar21 +
                     (uint8)uVar16 + (uint8)uVar22 + uVar4)) + (*pauVar5)[uVar23];
        lVar1 = lVar26 + 1;
        m_nMaxNumPeds[lVar26][lVar25][lVar24] = (uint8)local_64;
        m_nMaxNumCars[lVar26][lVar25][lVar24] = (uint8)local_68;
        m_nPercDealers[lVar26][lVar25][lVar24] = (uint8)local_74;
        m_nPercGang[lVar26][lVar25][lVar24] = (uint8)local_78;
        m_nPercCops[lVar26][lVar25][lVar24] = (uint8)local_7c;
        m_nPercOther[lVar26][lVar25][lVar24] = (uint8)local_80;
        lVar26 = lVar1;
      } while (lVar1 != 0xc);
      lVar25 = lVar25 + 1;
    } while (lVar25 != 2);
    lVar24 = lVar24 + 1;
    if (lVar24 == 0x14) {
      m_nCurrentTimeIndex = 0;
      m_nCurrentTimeOfWeek = 0;
      m_pCurrZoneInfo = (CZoneInfo *)0x0;
      m_nCurrentZoneType = -1;
      CFileMgr::CloseFile(fid);
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65dd88` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000353, 8)` | Direct function call |
| 1 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65dd88` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65dd88` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65dd88` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65dd88` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65dd88` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65dd88` | **COPY** | `(unique, 0x10000353, 8)` | `(const, 0x859e18, 8)` | Direct copy/assignment of a value |
| 30 | `0x65dd9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000034b, 8), (unique, 0x1000032b, 8)` | Direct function call |
| 31 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x65dd9c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65dd9c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65dd9c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65dd9c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65dd9c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65dd9c` | **COPY** | `(unique, 0x1000032b, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 60 | `0x65dd9c` | **COPY** | `(unique, 0x1000034b, 8)` | `(const, 0x859c96, 8)` | Direct copy/assignment of a value |
| 61 | `0x65ddac` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000333, 8)` | Direct function call |
| 62 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x65ddac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x65ddac` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65ddac` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65ddac` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x65ddac` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x65ddac` | **COPY** | `(unique, 0x10000333, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 91 | `0x65ddb8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 92 | `0x65ddd4` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x65ddd4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x65ddd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x65ddd4` | **MULTIEQUAL** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (ram, 0xd909f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x65ddd4` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x65ddd4` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x65ddd4` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x65ddd8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 123 | `0x65ddd8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x65ddd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x65ddd8` | **MULTIEQUAL** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (ram, 0xd909f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x65ddd8` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x65ddd8` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x65ddd8` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x65ddd8` | **COPY** | `(unique, 0x10000a3b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 153 | `0x65dddc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000a3b, 8), (unique, 0x10000a43, 8), (unique, 0x10000a4b...` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x65dddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x65dddc` | **MULTIEQUAL** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x65dddc` | **MULTIEQUAL** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x65dddc` | **MULTIEQUAL** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x65dddc` | **MULTIEQUAL** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x65dde0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 183 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x65dde0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x65dde0` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x65dde0` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x65dde0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x65dde0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x65dde4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 212 | `0x65dde4` | **CBRANCH** | `` | `(ram, 0x65ddf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 213 | `0x65dde8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 214 | `0x65ddec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2f, 1)` | Integer equality comparison (==) |
| 215 | `0x65ddf0` | **CBRANCH** | `` | `(ram, 0x65dddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x65ddf0` | **COPY** | `(unique, 0x10000a43, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 217 | `0x65ddf4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 218 | `0x65ddf4` | **CBRANCH** | `` | `(ram, 0x65dddc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 219 | `0x65ddf4` | **COPY** | `(unique, 0x10000a4b, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 220 | `0x65ddf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x65de00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x65de08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x65de10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x65de18` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x65de20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x65de28` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x65de30` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x65de38` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x65de40` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x65de48` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x65de50` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x65de58` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x65de60` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x65de68` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff74, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x65de70` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x65de78` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x65de80` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff9c, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x65de84` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x65de88` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x65de8c` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x65de90` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff84, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x65de94` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x65de9c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x65dea8` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000343, 8), (...` | Direct function call |
| 245 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x65dea8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x65dea8` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x65dea8` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x65dea8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x65dea8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x65dea8` | **COPY** | `(unique, 0x10000343, 8)` | `(const, 0x858aca, 8)` | Direct copy/assignment of a value |
| 274 | `0x65dea8` | **CAST** | `(unique, 0x10000a5b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 275 | `0x65dea8` | **CAST** | `(unique, 0x10000a63, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 276 | `0x65dea8` | **CAST** | `(unique, 0x10000a6b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 277 | `0x65dea8` | **CAST** | `(unique, 0x10000a73, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 278 | `0x65dea8` | **CAST** | `(unique, 0x10000a7b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 279 | `0x65dea8` | **CAST** | `(unique, 0x10000a83, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 280 | `0x65dea8` | **CAST** | `(unique, 0x10000a8b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 281 | `0x65dea8` | **CAST** | `(unique, 0x10000a93, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 282 | `0x65dea8` | **CAST** | `(unique, 0x10000a9b, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 283 | `0x65dea8` | **CAST** | `(unique, 0x10000aa3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 284 | `0x65dea8` | **CAST** | `(unique, 0x10000aab, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 285 | `0x65dea8` | **CAST** | `(unique, 0x10000ab3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 286 | `0x65dea8` | **CAST** | `(unique, 0x10000abb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 287 | `0x65dea8` | **CAST** | `(unique, 0x10000ac3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 288 | `0x65dea8` | **CAST** | `(unique, 0x10000acb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 289 | `0x65dea8` | **CAST** | `(unique, 0x10000ad3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 290 | `0x65dea8` | **CAST** | `(unique, 0x10000adb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 291 | `0x65dea8` | **CAST** | `(unique, 0x10000ae3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 292 | `0x65dec4` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(const, 0x0, 8), (const, 0xd8e838, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x65ded8` | **PTRADD** | `(unique, 0x1000046b, 8)` | `(unique, 0x1000038b, 8), (register, 0x40b8, 8), (const, 0x2d0, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x65ded8` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x1000046b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x65ded8` | **PTRADD** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000473, 8), (register, 0x40b0, 8), (const, 0x168, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x65ded8` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x65ded8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100005ab, 8), (register, 0x40a8, 8), (const, 0x12, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x65dedc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000653, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 299 | `0x65dedc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 300 | `0x65dedc` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x65dedc` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x65dedc` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x65dedc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x65dedc` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x65dee0` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xff, 4)` | Bitwise AND |
| 306 | `0x65dee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 307 | `0x65dee4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff78, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x65dee4` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x65dee4` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x65dee4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x65dee4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x65dee4` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x65dee4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000065b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x65dee8` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xff, 4)` | Bitwise AND |
| 315 | `0x65dee8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (unique, 0x9400, 4)` | Integer addition |
| 316 | `0x65def0` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xff, 4)` | Bitwise AND |
| 317 | `0x65def0` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 318 | `0x65def4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 319 | `0x65def4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff74, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x65def4` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x65def4` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x65def4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x65def4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x65def4` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x65def4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000066b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x65def8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 327 | `0x65def8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x65def8` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x65def8` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x65def8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x65def8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x65def8` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x65def8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000067b, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x65defc` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xff, 4)` | Bitwise AND |
| 335 | `0x65defc` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 336 | `0x65df04` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xff, 4)` | Bitwise AND |
| 337 | `0x65df04` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 338 | `0x65df08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 339 | `0x65df08` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 340 | `0x65df08` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x65df08` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x65df08` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x65df08` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x65df08` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x65df08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000068b, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x65df0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 347 | `0x65df0c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x65df0c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x65df0c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x65df0c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x65df0c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x65df0c` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x65df0c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069b, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x65df10` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xff, 4)` | Bitwise AND |
| 355 | `0x65df10` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 356 | `0x65df18` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xff, 4)` | Bitwise AND |
| 357 | `0x65df18` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 358 | `0x65df1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 359 | `0x65df1c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff64, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x65df1c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x65df1c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x65df1c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x65df1c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x65df1c` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x65df1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006ab, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x65df20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 367 | `0x65df20` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 368 | `0x65df20` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x65df20` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x65df20` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x65df20` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x65df20` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x65df20` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006bb, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x65df24` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xff, 4)` | Bitwise AND |
| 375 | `0x65df24` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 376 | `0x65df2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 377 | `0x65df2c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x65df2c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x65df2c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x65df2c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x65df2c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x65df2c` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x65df2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006cb, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x65df30` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xff, 4)` | Bitwise AND |
| 385 | `0x65df30` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 386 | `0x65df38` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xff, 4)` | Bitwise AND |
| 387 | `0x65df38` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 388 | `0x65df3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 389 | `0x65df3c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff58, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 390 | `0x65df3c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x65df3c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x65df3c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x65df3c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x65df3c` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x65df3c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006db, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x65df40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 397 | `0x65df40` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff54, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x65df40` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x65df40` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x65df40` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x65df40` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x65df40` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x65df40` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006eb, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x65df44` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xff, 4)` | Bitwise AND |
| 405 | `0x65df44` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 406 | `0x65df4c` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xff, 4)` | Bitwise AND |
| 407 | `0x65df4c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 408 | `0x65df50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 409 | `0x65df50` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff50, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 410 | `0x65df50` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x65df50` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x65df50` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x65df50` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x65df50` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x65df50` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100006fb, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x65df54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 417 | `0x65df54` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 418 | `0x65df54` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x65df54` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x65df54` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x65df54` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x65df54` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x65df54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000070b, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x65df58` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xff, 4)` | Bitwise AND |
| 425 | `0x65df58` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 426 | `0x65df60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 427 | `0x65df60` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff48, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x65df60` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x65df60` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x65df60` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x65df60` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x65df60` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x65df60` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000071b, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x65df64` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xff, 4)` | Bitwise AND |
| 435 | `0x65df64` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 436 | `0x65df6c` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1000072b, 8)` | Load value from memory address |
| 437 | `0x65df6c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 438 | `0x65df6c` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x65df70` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xff, 4)` | Bitwise AND |
| 440 | `0x65df70` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 441 | `0x65df74` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xff, 4)` | Bitwise AND |
| 442 | `0x65df74` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 443 | `0x65df78` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xff, 4)` | Bitwise AND |
| 444 | `0x65df78` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 445 | `0x65df7c` | **INT_AND** | `(unique, 0x9400, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xff, 4)` | Bitwise AND |
| 446 | `0x65df7c` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x22400, 4), (unique, 0x9400, 4)` | Integer addition |
| 447 | `0x65df80` | **CALLOTHER** | `(unique, 0x10000aeb, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 448 | `0x65df80` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000aeb, 4)` | Type cast without changing bit representation |
| 449 | `0x65df84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22400, 4)` | P-code operation |
| 450 | `0x65df88` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 451 | `0x65df88` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 452 | `0x65df88` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x65df88` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000733, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x65df8c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point division |
| 455 | `0x65df90` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 456 | `0x65df94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 457 | `0x65df94` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff44, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 458 | `0x65df94` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x65df94` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x65df94` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x65df94` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x65df94` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x65df94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000743, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x65df98` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 465 | `0x65df9c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 466 | `0x65df9c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 467 | `0x65df9c` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x65df9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000753, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x65dfa0` | **CALLOTHER** | `(unique, 0x10000aef, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 470 | `0x65dfa0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000aef, 4)` | Type cast without changing bit representation |
| 471 | `0x65dfa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 472 | `0x65dfa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 473 | `0x65dfa8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff40, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 474 | `0x65dfa8` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x65dfa8` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x65dfa8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x65dfa8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x65dfa8` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x65dfa8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000763, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x65dfac` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 481 | `0x65dfb0` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 482 | `0x65dfb0` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 483 | `0x65dfb0` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x65dfb0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000773, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x65dfb4` | **CALLOTHER** | `(unique, 0x10000af3, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 486 | `0x65dfb4` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000af3, 4)` | Type cast without changing bit representation |
| 487 | `0x65dfb8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 488 | `0x65dfbc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 489 | `0x65dfc0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 490 | `0x65dfc0` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 491 | `0x65dfc0` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x65dfc0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000783, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x65dfc4` | **CALLOTHER** | `(unique, 0x10000af7, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 494 | `0x65dfc4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000af7, 4)` | Type cast without changing bit representation |
| 495 | `0x65dfc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 496 | `0x65dfd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 497 | `0x65dfd0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 498 | `0x65dfd0` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x65dfd0` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x65dfd0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x65dfd0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x65dfd0` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x65dfd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000793, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x65dfd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 505 | `0x65dfd4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(stack, 0xffffffffffffff38, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 506 | `0x65dfd4` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x65dfd4` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x65dfd4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x65dfd4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x65dfd4` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x65dfd4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007a3, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x65dfd8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 513 | `0x65dfdc` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 514 | `0x65dfdc` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 515 | `0x65dfdc` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x65dfdc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b3, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x65dfe0` | **CALLOTHER** | `(unique, 0x10000afb, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 518 | `0x65dfe0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000afb, 4)` | Type cast without changing bit representation |
| 519 | `0x65dfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007c3, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 520 | `0x65dfe4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 521 | `0x65dfe4` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x65dfe4` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x65dfe4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x65dfe4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x65dfe4` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x65dfe8` | **INT_ADD** | `(unique, 0x10000303, 1)` | `(unique, 0x74700, 1), (unique, 0x10000306, 1)` | Integer addition |
| 527 | `0x65dfec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000308, 1)` | Conditional branch based on boolean condition |
| 528 | `0x65dfec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a33, 4), (unique, 0x10000a37, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x65dfec` | **INT_LESSEQUAL** | `(unique, 0x10000308, 1)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 530 | `0x65dfec` | **COPY** | `(unique, 0x10000a33, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 531 | `0x65dfec` | **COPY** | `(unique, 0x10000a37, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 532 | `0x65dff0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 533 | `0x65dff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000306, 1)` | Store value to memory address |
| 534 | `0x65dff4` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x65dff4` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x65dff4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x65dff4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x65dff4` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x65dff4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007cb, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x65dff8` | **INT_LESSEQUAL** | `(unique, 0x5200, 1)` | `(register, 0x4058, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 541 | `0x65dff8` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x5200, 1)` | Zero-extend integer to a larger bit-width |
| 542 | `0x65e000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 543 | `0x65e000` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 544 | `0x65e000` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x65e000` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x65e000` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x65e000` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x65e000` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x65e000` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007db, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x65e004` | **INT_ADD** | `(unique, 0x10000301, 1)` | `(unique, 0x10000303, 1), (unique, 0x74700, 1)` | Integer addition |
| 551 | `0x65e008` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | Unsigned integer less-than-or-equal (<=) |
| 552 | `0x65e008` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 553 | `0x65e008` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a2b, 4), (unique, 0x10000a2f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x65e008` | **COPY** | `(unique, 0x10000a2b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 555 | `0x65e008` | **COPY** | `(unique, 0x10000a2f, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 556 | `0x65e00c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 557 | `0x65e010` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 558 | `0x65e010` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 559 | `0x65e010` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x65e010` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007eb, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 561 | `0x65e014` | **CALLOTHER** | `(unique, 0x10000aff, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 562 | `0x65e014` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000aff, 4)` | Type cast without changing bit representation |
| 563 | `0x65e01c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 564 | `0x65e020` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | Unsigned integer less-than-or-equal (<=) |
| 565 | `0x65e020` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 566 | `0x65e020` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 567 | `0x65e020` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4060, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x65e028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 569 | `0x65e028` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 570 | `0x65e028` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x65e028` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x65e028` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x65e028` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x65e028` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x65e028` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007fb, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 576 | `0x65e02c` | **INT_ADD** | `(unique, 0x100002ff, 1)` | `(unique, 0x10000301, 1), (unique, 0x74700, 1)` | Integer addition |
| 577 | `0x65e030` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 578 | `0x65e030` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 579 | `0x65e030` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a23, 4), (unique, 0x10000a27, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x65e030` | **COPY** | `(unique, 0x10000a23, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 581 | `0x65e030` | **COPY** | `(unique, 0x10000a27, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 582 | `0x65e034` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 583 | `0x65e038` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 584 | `0x65e038` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 585 | `0x65e038` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x65e038` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000080b, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x65e03c` | **CALLOTHER** | `(unique, 0x10000b03, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 588 | `0x65e03c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000b03, 4)` | Type cast without changing bit representation |
| 589 | `0x65e044` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 590 | `0x65e048` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 591 | `0x65e048` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 592 | `0x65e048` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 593 | `0x65e048` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x65e050` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 595 | `0x65e050` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 596 | `0x65e050` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x65e050` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x65e050` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x65e050` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x65e050` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x65e050` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000081b, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x65e054` | **INT_ADD** | `(unique, 0x100002fd, 1)` | `(unique, 0x100002ff, 1), (unique, 0x74700, 1)` | Integer addition |
| 603 | `0x65e058` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 604 | `0x65e058` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 605 | `0x65e058` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a1b, 4), (unique, 0x10000a1f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x65e058` | **COPY** | `(unique, 0x10000a1b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 607 | `0x65e058` | **COPY** | `(unique, 0x10000a1f, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 608 | `0x65e05c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 609 | `0x65e060` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 610 | `0x65e060` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 611 | `0x65e060` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x65e060` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000082b, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 613 | `0x65e068` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 614 | `0x65e068` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 615 | `0x65e068` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 616 | `0x65e068` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x65e070` | **CALLOTHER** | `(unique, 0x10000b07, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 618 | `0x65e070` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000b07, 4)` | Type cast without changing bit representation |
| 619 | `0x65e074` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 620 | `0x65e074` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 621 | `0x65e074` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a13, 4), (unique, 0x10000a17, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x65e074` | **COPY** | `(unique, 0x10000a13, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 623 | `0x65e074` | **COPY** | `(unique, 0x10000a17, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 624 | `0x65e07c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 625 | `0x65e080` | **INT_ADD** | `(unique, 0x100002fb, 1)` | `(unique, 0x100002fd, 1), (unique, 0x100002fe, 1)` | Integer addition |
| 626 | `0x65e084` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 627 | `0x65e084` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 628 | `0x65e084` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 629 | `0x65e084` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x65e08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x100002fe, 1)` | Store value to memory address |
| 631 | `0x65e08c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x65e08c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x65e08c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x65e08c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x65e08c` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x65e08c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000083b, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x65e090` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 638 | `0x65e094` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 639 | `0x65e094` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 640 | `0x65e094` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x65e094` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000084b, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x65e098` | **CALLOTHER** | `(unique, 0x10000b0b, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 643 | `0x65e098` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000b0b, 4)` | Type cast without changing bit representation |
| 644 | `0x65e09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 645 | `0x65e09c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x65e09c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x65e09c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x65e09c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x65e09c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x65e09c` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x65e09c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000085b, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x65e0a0` | **INT_ADD** | `(unique, 0x100002f9, 1)` | `(unique, 0x100002fb, 1), (unique, 0x74700, 1)` | Integer addition |
| 653 | `0x65e0a4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 654 | `0x65e0a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 655 | `0x65e0a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a0b, 4), (unique, 0x10000a0f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x65e0a4` | **COPY** | `(unique, 0x10000a0b, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 657 | `0x65e0a4` | **COPY** | `(unique, 0x10000a0f, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 658 | `0x65e0ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 659 | `0x65e0b0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x3b200, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 660 | `0x65e0b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 661 | `0x65e0b0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 662 | `0x65e0b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x65e0b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 664 | `0x65e0bc` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 665 | `0x65e0c0` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 666 | `0x65e0c0` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 667 | `0x65e0c0` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x65e0c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000086b, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x65e0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 670 | `0x65e0c4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 671 | `0x65e0c4` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x65e0c4` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x65e0c4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x65e0c4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x65e0c4` | **PTRSUB** | `(unique, 0x1000087b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x65e0c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000087b, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x65e0c8` | **INT_ADD** | `(unique, 0x100002f7, 1)` | `(unique, 0x100002f9, 1), (unique, 0x74700, 1)` | Integer addition |
| 678 | `0x65e0cc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 679 | `0x65e0cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 680 | `0x65e0cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a03, 4), (unique, 0x10000a07, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x65e0cc` | **COPY** | `(unique, 0x10000a03, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 682 | `0x65e0cc` | **COPY** | `(unique, 0x10000a07, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 683 | `0x65e0d4` | **CALLOTHER** | `(unique, 0x10000b0f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 684 | `0x65e0d4` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000b0f, 4)` | Type cast without changing bit representation |
| 685 | `0x65e0d8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 686 | `0x65e0d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 687 | `0x65e0d8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 688 | `0x65e0d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x65e0dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 690 | `0x65e0e0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 691 | `0x65e0e8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 692 | `0x65e0ec` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 693 | `0x65e0ec` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 694 | `0x65e0ec` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x65e0ec` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000088b, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x65e0f0` | **CALLOTHER** | `(unique, 0x10000b13, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 697 | `0x65e0f0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000b13, 4)` | Type cast without changing bit representation |
| 698 | `0x65e0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 699 | `0x65e0f4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 700 | `0x65e0f4` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x65e0f4` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x65e0f4` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x65e0f4` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x65e0f4` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x65e0f4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000089b, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x65e0f8` | **INT_ADD** | `(unique, 0x100002f5, 1)` | `(unique, 0x100002f7, 1), (unique, 0x74700, 1)` | Integer addition |
| 707 | `0x65e0fc` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 708 | `0x65e0fc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 709 | `0x65e0fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009fb, 4), (unique, 0x100009ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x65e0fc` | **COPY** | `(unique, 0x100009fb, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 711 | `0x65e0fc` | **COPY** | `(unique, 0x100009ff, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 712 | `0x65e104` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 713 | `0x65e108` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 714 | `0x65e108` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 715 | `0x65e108` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 716 | `0x65e108` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x65e10c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 718 | `0x65e114` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 719 | `0x65e118` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 720 | `0x65e118` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 721 | `0x65e118` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x65e118` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008ab, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x65e11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 724 | `0x65e11c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 725 | `0x65e11c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x65e11c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x65e11c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x65e11c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x65e11c` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x65e11c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008bb, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x65e120` | **INT_ADD** | `(unique, 0x100002f3, 1)` | `(unique, 0x100002f5, 1), (unique, 0x74700, 1)` | Integer addition |
| 732 | `0x65e124` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 733 | `0x65e124` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 734 | `0x65e124` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009f3, 4), (unique, 0x100009f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x65e124` | **COPY** | `(unique, 0x100009f3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 736 | `0x65e124` | **COPY** | `(unique, 0x100009f7, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 737 | `0x65e12c` | **CALLOTHER** | `(unique, 0x10000b17, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 738 | `0x65e12c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000b17, 4)` | Type cast without changing bit representation |
| 739 | `0x65e130` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 740 | `0x65e130` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 741 | `0x65e130` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 742 | `0x65e130` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x65e134` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 744 | `0x65e138` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 745 | `0x65e140` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 746 | `0x65e144` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 747 | `0x65e144` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 748 | `0x65e144` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x65e144` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008cb, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x65e148` | **CALLOTHER** | `(unique, 0x10000b1b, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 751 | `0x65e148` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000b1b, 4)` | Type cast without changing bit representation |
| 752 | `0x65e14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 753 | `0x65e14c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 754 | `0x65e14c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x65e14c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x65e14c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x65e14c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x420, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x65e14c` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x65e14c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008db, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x65e150` | **INT_ADD** | `(unique, 0x100002f1, 1)` | `(unique, 0x100002f3, 1), (unique, 0x74700, 1)` | Integer addition |
| 761 | `0x65e154` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 762 | `0x65e154` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 763 | `0x65e154` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009eb, 4), (unique, 0x100009ef, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x65e154` | **COPY** | `(unique, 0x100009eb, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 765 | `0x65e154` | **COPY** | `(unique, 0x100009ef, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 766 | `0x65e15c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 767 | `0x65e160` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 768 | `0x65e160` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 769 | `0x65e160` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 770 | `0x65e160` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x65e164` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 772 | `0x65e16c` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 773 | `0x65e170` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 774 | `0x65e170` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 775 | `0x65e170` | **PTRSUB** | `(unique, 0x100008eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x65e170` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008eb, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x65e174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 778 | `0x65e174` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 779 | `0x65e174` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x65e174` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x65e174` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x65e174` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x65e174` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x65e174` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100008fb, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 785 | `0x65e178` | **INT_ADD** | `(unique, 0x100002ef, 1)` | `(unique, 0x100002f1, 1), (unique, 0x74700, 1)` | Integer addition |
| 786 | `0x65e17c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 787 | `0x65e17c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 788 | `0x65e17c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009e3, 4), (unique, 0x100009e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x65e17c` | **COPY** | `(unique, 0x100009e3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 790 | `0x65e17c` | **COPY** | `(unique, 0x100009e7, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 791 | `0x65e184` | **CALLOTHER** | `(unique, 0x10000b1f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 792 | `0x65e184` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000b1f, 4)` | Type cast without changing bit representation |
| 793 | `0x65e188` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 794 | `0x65e188` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 795 | `0x65e188` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 796 | `0x65e188` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x65e18c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 798 | `0x65e190` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 799 | `0x65e198` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 800 | `0x65e19c` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 801 | `0x65e19c` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 802 | `0x65e19c` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x65e19c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000090b, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x65e1a0` | **CALLOTHER** | `(unique, 0x10000b23, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 805 | `0x65e1a0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000b23, 4)` | Type cast without changing bit representation |
| 806 | `0x65e1a4` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 807 | `0x65e1a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 808 | `0x65e1a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009db, 4), (unique, 0x100009df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x65e1a4` | **COPY** | `(unique, 0x100009db, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 810 | `0x65e1a4` | **COPY** | `(unique, 0x100009df, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 811 | `0x65e1a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 812 | `0x65e1ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 813 | `0x65e1ac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 814 | `0x65e1ac` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x65e1ac` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x65e1ac` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x65e1ac` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x65e1ac` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x65e1ac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000091b, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 820 | `0x65e1b0` | **INT_ADD** | `(unique, 0x100002ed, 1)` | `(unique, 0x100002ef, 1), (unique, 0x74700, 1)` | Integer addition |
| 821 | `0x65e1b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 822 | `0x65e1b8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 823 | `0x65e1b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 824 | `0x65e1b8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 825 | `0x65e1b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x65e1c0` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 827 | `0x65e1c4` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 828 | `0x65e1c4` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 829 | `0x65e1c4` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x65e1c4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000092b, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x65e1c8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 832 | `0x65e1c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 833 | `0x65e1c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009d3, 4), (unique, 0x100009d7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x65e1c8` | **COPY** | `(unique, 0x100009d3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 835 | `0x65e1c8` | **COPY** | `(unique, 0x100009d7, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 836 | `0x65e1cc` | **CALLOTHER** | `(unique, 0x10000b27, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 837 | `0x65e1cc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000b27, 4)` | Type cast without changing bit representation |
| 838 | `0x65e1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 839 | `0x65e1d0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 840 | `0x65e1d0` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x65e1d0` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x65e1d0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x65e1d0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x65e1d0` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x65e1d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000093b, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 846 | `0x65e1d4` | **INT_ADD** | `(unique, 0x100002eb, 1)` | `(unique, 0x100002ed, 1), (unique, 0x74700, 1)` | Integer addition |
| 847 | `0x65e1d8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 848 | `0x65e1dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 849 | `0x65e1e0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 850 | `0x65e1e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 851 | `0x65e1e0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 852 | `0x65e1e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x65e1e8` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 854 | `0x65e1ec` | **CALLOTHER** | `(unique, 0x10000b2b, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 855 | `0x65e1ec` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000b2b, 4)` | Type cast without changing bit representation |
| 856 | `0x65e1f0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 857 | `0x65e1f0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 858 | `0x65e1f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009cb, 4), (unique, 0x100009cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x65e1f0` | **COPY** | `(unique, 0x100009cb, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 860 | `0x65e1f0` | **COPY** | `(unique, 0x100009cf, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 861 | `0x65e1f4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 862 | `0x65e1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 863 | `0x65e1f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 864 | `0x65e1f8` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x65e1f8` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x65e1f8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x65e1f8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x65e1f8` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x65e1f8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000094b, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x65e1fc` | **INT_ADD** | `(unique, 0x100002e9, 1)` | `(unique, 0x100002eb, 1), (unique, 0x74700, 1)` | Integer addition |
| 871 | `0x65e200` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 872 | `0x65e204` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 873 | `0x65e204` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 874 | `0x65e204` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 875 | `0x65e204` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x65e20c` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 877 | `0x65e210` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 878 | `0x65e210` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 879 | `0x65e210` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x65e210` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000095b, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 881 | `0x65e214` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 882 | `0x65e214` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 883 | `0x65e214` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009c3, 4), (unique, 0x100009c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x65e214` | **COPY** | `(unique, 0x100009c3, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 885 | `0x65e214` | **COPY** | `(unique, 0x100009c7, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 886 | `0x65e218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 887 | `0x65e218` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 888 | `0x65e218` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x65e218` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x65e218` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x65e218` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x65e218` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x65e218` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000096b, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 894 | `0x65e21c` | **INT_ADD** | `(unique, 0x100002e7, 1)` | `(unique, 0x100002e9, 1), (unique, 0x74700, 1)` | Integer addition |
| 895 | `0x65e220` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 896 | `0x65e224` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 897 | `0x65e224` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 898 | `0x65e224` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 899 | `0x65e224` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x65e22c` | **CALLOTHER** | `(unique, 0x10000b2f, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 901 | `0x65e22c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000b2f, 4)` | Type cast without changing bit representation |
| 902 | `0x65e230` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 903 | `0x65e234` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 904 | `0x65e234` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 905 | `0x65e234` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100009bb, 4), (unique, 0x100009bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x65e234` | **COPY** | `(unique, 0x100009bb, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 907 | `0x65e234` | **COPY** | `(unique, 0x100009bf, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 908 | `0x65e238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 909 | `0x65e238` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 910 | `0x65e238` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x65e238` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x65e238` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x65e238` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x65e238` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x65e238` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000097b, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x65e23c` | **INT_ADD** | `(unique, 0x100002e5, 1)` | `(unique, 0x100002e7, 1), (unique, 0x74700, 1)` | Integer addition |
| 917 | `0x65e240` | **TRUNC** | `(register, 0x4060, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 918 | `0x65e244` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0xff, 4)` | Bitwise AND |
| 919 | `0x65e248` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 920 | `0x65e248` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 921 | `0x65e248` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 922 | `0x65e248` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x65e250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 924 | `0x65e250` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 925 | `0x65e250` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x65e250` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x65e250` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x65e250` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x65e250` | **PTRSUB** | `(unique, 0x1000098b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x65e250` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000098b, 8), (const, 0x11, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x65e254` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x24300, 4), (unique, 0x10000b33, 4)` | Unsigned integer less-than-or-equal (<=) |
| 932 | `0x65e254` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 933 | `0x65e254` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x11, 8)` | Direct copy/assignment of a value |
| 934 | `0x65e254` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x65e254` | **CAST** | `(unique, 0x10000b33, 4)` | `(register, 0x4060, 4)` | Type cast without changing bit representation |
| 936 | `0x65e258` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 937 | `0x65e258` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x65e258` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000099b, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 939 | `0x65e25c` | **INT_ADD** | `(unique, 0x100002e3, 1)` | `(unique, 0x100002e5, 1), (unique, 0x74700, 1)` | Integer addition |
| 940 | `0x65e264` | **INT_SUB** | `(unique, 0x100002df, 1)` | `(const, 0x64, 1), (unique, 0x100002e3, 1)` | Integer subtraction |
| 941 | `0x65e268` | **INT_ADD** | `(unique, 0x74900, 1)` | `(unique, 0x100002df, 1), (unique, 0x4a300, 1)` | Integer addition |
| 942 | `0x65e270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 943 | `0x65e270` | **SUBPIECE** | `(unique, 0x100002fe, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 944 | `0x65e270` | **SUBPIECE** | `(unique, 0x10000306, 1)` | `(register, 0x4060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 945 | `0x65e270` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x65e270` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x65e270` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x65e270` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x65e270` | **PTRSUB** | `(unique, 0x100009ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x65e270` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009ab, 8), (unique, 0x3b500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x65e290` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 952 | `0x65e294` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(const, 0x0, 8), (const, 0xd8dcf8, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x65e29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 954 | `0x65e29c` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 955 | `0x65e29c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x65e29c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x65e29c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x65e29c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x65e29c` | **PTRADD** | `(unique, 0x1000049b, 8)` | `(unique, 0x1000035b, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x65e29c` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x65e29c` | **PTRADD** | `(unique, 0x100005bb, 8)` | `(unique, 0x100004a3, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x65e29c` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x65e29c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005c3, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 964 | `0x65e2ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0xc, 8)` | Integer inequality comparison (!=) |
| 965 | `0x65e2b0` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(const, 0x0, 8), (const, 0xd8ded8, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x65e2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 967 | `0x65e2b8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 968 | `0x65e2b8` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x65e2b8` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x65e2b8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x65e2b8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x65e2b8` | **PTRADD** | `(unique, 0x100004cb, 8)` | `(unique, 0x10000363, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x65e2b8` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x65e2b8` | **PTRADD** | `(unique, 0x100005d3, 8)` | `(unique, 0x100004d3, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x65e2b8` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x65e2b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005db, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x65e2c8` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(const, 0x0, 8), (const, 0xd8e0b8, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x65e2d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 979 | `0x65e2d0` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 980 | `0x65e2d0` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x65e2d0` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x65e2d0` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x65e2d0` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x65e2d0` | **PTRADD** | `(unique, 0x100004fb, 8)` | `(unique, 0x1000036b, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x65e2d0` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x100004fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x65e2d0` | **PTRADD** | `(unique, 0x100005eb, 8)` | `(unique, 0x10000503, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 987 | `0x65e2d0` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x65e2d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005f3, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 989 | `0x65e2e0` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(const, 0x0, 8), (const, 0xd8e298, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x65e2e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 991 | `0x65e2e8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff88, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 992 | `0x65e2e8` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x65e2e8` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x65e2e8` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x65e2e8` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x601, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x65e2e8` | **PTRADD** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000373, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 997 | `0x65e2e8` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x65e2e8` | **PTRADD** | `(unique, 0x10000603, 8)` | `(unique, 0x10000533, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 999 | `0x65e2e8` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x65e2e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000060b, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x65e2f4` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(const, 0x0, 8), (const, 0xd8e478, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x65e2fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 1003 | `0x65e2fc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff84, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1004 | `0x65e2fc` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x65e2fc` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x65e2fc` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x65e2fc` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x65e2fc` | **PTRADD** | `(unique, 0x1000055b, 8)` | `(unique, 0x1000037b, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x65e2fc` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x65e2fc` | **PTRADD** | `(unique, 0x1000061b, 8)` | `(unique, 0x10000563, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1011 | `0x65e2fc` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000061b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x65e2fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000623, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x65e30c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(const, 0x0, 8), (const, 0xd8e658, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x65e314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 1015 | `0x65e314` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(stack, 0xffffffffffffff80, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1016 | `0x65e314` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x65e314` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x65e314` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x65e314` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x65e314` | **PTRADD** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000383, 8), (register, 0x40b8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x65e314` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x65e314` | **PTRADD** | `(unique, 0x10000633, 8)` | `(unique, 0x10000593, 8), (register, 0x40b0, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 1023 | `0x65e314` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x10000633, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x65e314` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000063b, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1025 | `0x65e318` | **CBRANCH** | `` | `(ram, 0x65dddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x65e318` | **COPY** | `(unique, 0x10000a53, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1027 | `0x65e31c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 1028 | `0x65e320` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x2, 8)` | Integer inequality comparison (!=) |
| 1029 | `0x65e324` | **CBRANCH** | `` | `(ram, 0x65ddd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x65e328` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1031 | `0x65e32c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x14, 8)` | Integer equality comparison (==) |
| 1032 | `0x65e330` | **CBRANCH** | `` | `(ram, 0x65ddd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x65e35c` | **COPY** | `(ram, 0xd909f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1034 | `0x65e360` | **COPY** | `(ram, 0xd909fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1035 | `0x65e364` | **COPY** | `(ram, 0xd90a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1036 | `0x65e368` | **COPY** | `(ram, 0xd90a00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1037 | `0x65e36c` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 1038 | `0x65e36c` | **INDIRECT** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x65e36c` | **INDIRECT** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x65e36c` | **INDIRECT** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x65e36c` | **INDIRECT** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x65e390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1043 | `0x65e390` | **COPY** | `(ram, 0xd909f8, 4)` | `(ram, 0xd909f8, 4)` | Direct copy/assignment of a value |
| 1044 | `0x65e390` | **COPY** | `(ram, 0xd909fc, 4)` | `(ram, 0xd909fc, 4)` | Direct copy/assignment of a value |
| 1045 | `0x65e390` | **COPY** | `(ram, 0xd90a00, 4)` | `(ram, 0xd90a00, 4)` | Direct copy/assignment of a value |
| 1046 | `0x65e390` | **COPY** | `(ram, 0xd90a08, 8)` | `(ram, 0xd90a08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3396 | 3396 | 0 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3396 | 3397 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3397 | 3398 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3398 | 3402 | 4 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3402 | 3403 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3403 | 3404 | 1 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3399 | 3404 | 5 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 3399 | 3404 | 5 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 426 | 3404 | 2978 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3369 | 3369 | 0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3369 | 3370 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3370 | 3371 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3371 | 3375 | 4 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3375 | 3376 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3376 | 3377 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3372 | 3377 | 5 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 3372 | 3377 | 5 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 484 | 3377 | 2893 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3351 | 3351 | 0 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3351 | 3352 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3352 | 3353 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3353 | 3357 | 4 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3357 | 3358 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3358 | 3359 | 1 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3354 | 3359 | 5 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 3354 | 3359 | 5 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 515 | 3359 | 2844 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3468 | 3468 | 0 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3468 | 3469 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3469 | 3470 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3470 | 3474 | 4 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3474 | 3475 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3475 | 3476 | 1 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3471 | 3476 | 5 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 3471 | 3476 | 5 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | ? | — | 284 | 3476 | 3192 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3450 | 3450 | 0 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3450 | 3451 | 1 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3451 | 3452 | 1 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3452 | 3456 | 4 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3456 | 3457 | 1 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3457 | 3458 | 1 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3453 | 3458 | 5 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 3453 | 3458 | 5 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 320 | 3458 | 3138 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3432 | 3432 | 0 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3432 | 3433 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3433 | 3434 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3434 | 3438 | 4 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3438 | 3439 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3439 | 3440 | 1 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3435 | 3440 | 5 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 3435 | 3440 | 5 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 356 | 3440 | 3084 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3414 | 3414 | 0 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3414 | 3415 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3415 | 3416 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3416 | 3420 | 4 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3420 | 3421 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3421 | 3422 | 1 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3417 | 3422 | 5 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 3417 | 3422 | 5 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 395 | 3422 | 3027 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 1426 | 4160 | 2734 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3486 | 3486 | 0 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3486 | 3487 | 1 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3487 | 3488 | 1 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3488 | 3492 | 4 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3492 | 3493 | 1 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3493 | 3494 | 1 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3489 | 3494 | 5 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3489 | 3494 | 5 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 259 | 3494 | 3235 |
| uVar6 | (register, 0x4048, 4) | ? | — | 603 | 4154 | 3551 |
| uVar7 | (register, 0x4050, 4) | ? | — | 632 | 4152 | 3520 |
| param0 | (register, 0x4000, 8) | ? | — | 109 | 227 | 118 |
| pauVar5 | (register, 0x4040, 8) | ? | — | 4015 | 4123 | 108 |
| uVar4 | (unique, 0x74700, 1) | ? | — | 1360 | 1988 | 628 |
| fid | (register, 0x4000, 8) | ? | — | 73 | 1653 | 1580 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 688 | 4153 | 3465 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 782 | 4149 | 3367 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 869 | 4145 | 3276 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 933 | 4141 | 3208 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 1029 | 4137 | 3108 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 1125 | 4133 | 3008 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 1213 | 4129 | 2916 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 1300 | 4125 | 2825 |
| uVar2 | (unique, 0x100009c3, 4) | ? | — | 1885 | 4127 | 2242 |
| uVar2 | (unique, 0x100009c7, 4) | ? | — | 1885 | 4128 | 2243 |
| uVar2 | (unique, 0x100009d3, 4) | ? | — | 1887 | 4131 | 2244 |
| uVar2 | (unique, 0x100009d7, 4) | ? | — | 1887 | 4132 | 2245 |
| uVar2 | (unique, 0x100009e3, 4) | ? | — | 1889 | 4135 | 2246 |
| uVar2 | (unique, 0x100009e7, 4) | ? | — | 1889 | 4136 | 2247 |
| uVar2 | (unique, 0x100009f3, 4) | ? | — | 1891 | 4139 | 2248 |
| uVar2 | (unique, 0x100009f7, 4) | ? | — | 1891 | 4140 | 2249 |
| uVar2 | (unique, 0x10000a03, 4) | ? | — | 1893 | 4143 | 2250 |
| uVar2 | (unique, 0x10000a07, 4) | ? | — | 1893 | 4144 | 2251 |
| uVar2 | (unique, 0x10000a13, 4) | ? | — | 1895 | 4147 | 2252 |
| uVar2 | (unique, 0x10000a17, 4) | ? | — | 1895 | 4148 | 2253 |
| uVar2 | (unique, 0x10000a23, 4) | ? | — | 1897 | 4151 | 2254 |
| uVar2 | (unique, 0x10000a27, 4) | ? | — | 1897 | 4152 | 2255 |
| uVar2 | (unique, 0x10000a33, 4) | ? | — | 1899 | 4155 | 2256 |
| uVar2 | (unique, 0x10000a37, 4) | ? | — | 1899 | 4156 | 2257 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 734 | 4151 | 3417 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 813 | 4147 | 3334 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 888 | 4143 | 3255 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 986 | 4139 | 3153 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1082 | 4135 | 3053 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1171 | 4131 | 2960 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1259 | 4127 | 2868 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1341 | 1881 | 540 |
| uVar3 | (unique, 0x100009bb, 4) | ? | — | 1881 | 4125 | 2244 |
| uVar3 | (unique, 0x100009bf, 4) | ? | — | 1881 | 4126 | 2245 |
| uVar3 | (unique, 0x100009cb, 4) | ? | — | 1886 | 4129 | 2243 |
| uVar3 | (unique, 0x100009cf, 4) | ? | — | 1886 | 4130 | 2244 |
| uVar3 | (unique, 0x100009db, 4) | ? | — | 1888 | 4133 | 2245 |
| uVar3 | (unique, 0x100009df, 4) | ? | — | 1888 | 4134 | 2246 |
| uVar3 | (unique, 0x100009eb, 4) | ? | — | 1890 | 4137 | 2247 |
| uVar3 | (unique, 0x100009ef, 4) | ? | — | 1890 | 4138 | 2248 |
| uVar3 | (unique, 0x100009fb, 4) | ? | — | 1892 | 4141 | 2249 |
| uVar3 | (unique, 0x100009ff, 4) | ? | — | 1892 | 4142 | 2250 |
| uVar3 | (unique, 0x10000a0b, 4) | ? | — | 1894 | 4145 | 2251 |
| uVar3 | (unique, 0x10000a0f, 4) | ? | — | 1894 | 4146 | 2252 |
| uVar3 | (unique, 0x10000a1b, 4) | ? | — | 1896 | 4149 | 2253 |
| uVar3 | (unique, 0x10000a1f, 4) | ? | — | 1896 | 4150 | 2254 |
| uVar3 | (unique, 0x10000a2b, 4) | ? | — | 1898 | 4153 | 2255 |
| uVar3 | (unique, 0x10000a2f, 4) | ? | — | 1898 | 4154 | 2256 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3342 | 3342 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3342 | 3343 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3343 | 3344 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3344 | 3348 | 4 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3348 | 3349 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3349 | 3350 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3345 | 3350 | 5 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 3345 | 3350 | 5 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 526 | 3350 | 2824 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3360 | 3360 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3360 | 3361 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3361 | 3362 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3362 | 3366 | 4 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3366 | 3367 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3367 | 3368 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3363 | 3368 | 5 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 3363 | 3368 | 5 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 504 | 3368 | 2864 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3333 | 3333 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3333 | 3334 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3334 | 3335 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3335 | 3339 | 4 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3339 | 3340 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3340 | 3341 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3336 | 3341 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 3336 | 3341 | 5 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 537 | 3341 | 2804 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3405 | 3405 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3405 | 3406 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3406 | 3407 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3407 | 3411 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3411 | 3412 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3412 | 3413 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3408 | 3413 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 3408 | 3413 | 5 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 409 | 3413 | 3004 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3423 | 3423 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3423 | 3424 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3424 | 3425 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3425 | 3429 | 4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3429 | 3430 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3430 | 3431 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3426 | 3431 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 3426 | 3431 | 5 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 373 | 3431 | 3058 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3378 | 3378 | 0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3378 | 3379 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3379 | 3380 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3380 | 3384 | 4 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3384 | 3385 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3385 | 3386 | 1 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3381 | 3386 | 5 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 3381 | 3386 | 5 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 462 | 3386 | 2924 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3387 | 3387 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3387 | 3388 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3388 | 3389 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3389 | 3393 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3393 | 3394 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3394 | 3395 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3390 | 3395 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3390 | 3395 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 445 | 3395 | 2950 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3477 | 3477 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3477 | 3478 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3478 | 3479 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3479 | 3483 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3483 | 3484 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3484 | 3485 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3480 | 3485 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 3480 | 3485 | 5 |
| local_88 | (stack, 0xffffffffffffff78, 4) | ? | — | 265 | 3485 | 3220 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3495 | 3495 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3495 | 3496 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3496 | 3497 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3497 | 3501 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3501 | 3502 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3502 | 3503 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3498 | 3503 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 3498 | 3503 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 1998 | 3503 | 1505 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3441 | 3441 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3441 | 3442 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3442 | 3443 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3443 | 3447 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3447 | 3448 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3448 | 3449 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3444 | 3449 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 3444 | 3449 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 337 | 3449 | 3112 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3459 | 3459 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3459 | 3460 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3460 | 3461 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3461 | 3465 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3465 | 3466 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3466 | 3467 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3462 | 3467 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 3462 | 3467 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 301 | 3467 | 3166 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3522 | 3522 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3522 | 3523 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3523 | 3524 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3524 | 3528 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3528 | 3529 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3529 | 3530 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3525 | 3530 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3525 | 3530 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 1995 | 3530 | 1535 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3504 | 3504 | 0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3504 | 3505 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3505 | 3506 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3506 | 3510 | 4 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3510 | 3511 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3511 | 3512 | 1 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3507 | 3512 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 3507 | 3512 | 5 |
| local_7c | (stack, 0xffffffffffffff84, 4) | ? | — | 1997 | 3512 | 1515 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3513 | 3513 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3513 | 3514 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3514 | 3515 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3515 | 3519 | 4 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3519 | 3520 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3520 | 3521 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3516 | 3521 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 3516 | 3521 | 5 |
| local_78 | (stack, 0xffffffffffffff88, 4) | ? | — | 1996 | 3521 | 1525 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3540 | 3540 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3540 | 3541 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3541 | 3542 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3542 | 3546 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3546 | 3547 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3547 | 3548 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3543 | 3548 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3543 | 3548 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 1994 | 3548 | 1554 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3549 | 3549 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3549 | 3550 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3550 | 3551 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3551 | 3555 | 4 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3555 | 3556 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3556 | 3557 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3552 | 3557 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 3552 | 3557 | 5 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 1993 | 3557 | 1564 |
| uVar14 | (register, 0x4058, 4) | ? | — | 1045 | 4136 | 3091 |
| uVar15 | (register, 0x4058, 4) | ? | — | 1141 | 4132 | 2991 |
| uVar12 | (register, 0x4058, 4) | ? | — | 787 | 4146 | 3359 |
| uVar13 | (register, 0x4058, 4) | ? | — | 949 | 4140 | 3191 |
| uVar10 | (register, 0x4058, 4) | ? | — | 572 | 4155 | 3583 |
| uVar11 | (register, 0x4058, 4) | ? | — | 693 | 4150 | 3457 |
| uVar8 | (register, 0x4050, 4) | ? | — | 739 | 4148 | 3409 |
| uVar9 | (register, 0x4050, 4) | ? | — | 849 | 4144 | 3295 |
| uVar22 | (register, 0x4060, 4) | ? | — | 1276 | 4126 | 2850 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1900 | 4124 | 2224 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1900 | 1904 | 4 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1365 | 1900 | 535 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1904 | 1905 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1347 | 1904 | 557 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1905 | 1906 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1306 | 1905 | 599 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1906 | 1907 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1265 | 1906 | 641 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1907 | 1908 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1224 | 1907 | 683 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1908 | 1909 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1177 | 1908 | 731 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1909 | 1910 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1123 | 1909 | 786 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1910 | 1911 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1080 | 1910 | 830 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1911 | 1912 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1027 | 1911 | 884 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1912 | 1913 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 984 | 1912 | 928 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1913 | 1914 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 931 | 1913 | 982 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1914 | 1915 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 886 | 1914 | 1028 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1915 | 1916 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 835 | 1915 | 1080 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1916 | 1917 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 800 | 1916 | 1116 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 1917 | 1918 | 1 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 760 | 1917 | 1157 |
| uVar23 | (unique, 0x3b500, 8) | ? | — | 712 | 1918 | 1206 |
| uVar23 | (register, 0x4060, 8) | ? | — | 667 | 1918 | 1251 |
| uVar20 | (register, 0x4060, 4) | ? | — | 1093 | 4134 | 3041 |
| uVar21 | (register, 0x4060, 4) | ? | — | 1188 | 4130 | 2942 |
| uVar18 | (register, 0x4060, 4) | ? | — | 899 | 4142 | 3243 |
| uVar19 | (register, 0x4060, 4) | ? | — | 997 | 4138 | 3141 |
| uVar16 | (register, 0x4058, 4) | ? | — | 1235 | 4128 | 2893 |
| uVar17 | (register, 0x4060, 4) | ? | — | 589 | 4156 | 3567 |
| bVar28 | (register, 0x5020, 1) | ? | — | 635 | 2744 | 2109 |
| fVar29 | (register, 0x5020, 4) | ? | — | 581 | 4180 | 3599 |
| fVar29 | (register, 0x5020, 4) | ? | — | 612 | 4182 | 3570 |
| fVar29 | (register, 0x5020, 4) | ? | — | 703 | 4184 | 3481 |
| fVar29 | (register, 0x5020, 4) | ? | — | 819 | 4186 | 3367 |
| fVar29 | (register, 0x5020, 4) | ? | — | 935 | 4188 | 3253 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1031 | 4190 | 3159 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1127 | 4192 | 3065 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1215 | 4194 | 2979 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1244 | 4195 | 2951 |
| fVar29 | (register, 0x5020, 4) | ? | — | 1318 | 4196 | 2878 |
| fVar29 | (register, 0x5040, 4) | ? | — | 564 | 4179 | 3615 |
| fVar29 | (register, 0x5040, 4) | ? | — | 598 | 4181 | 3583 |
| fVar29 | (register, 0x5040, 4) | ? | — | 657 | 4183 | 3526 |
| fVar29 | (register, 0x5040, 4) | ? | — | 751 | 4185 | 3434 |
| fVar29 | (register, 0x5040, 4) | ? | — | 877 | 4187 | 3310 |
| fVar29 | (register, 0x5040, 4) | ? | — | 975 | 4189 | 3214 |
| fVar29 | (register, 0x5040, 4) | ? | — | 1071 | 4191 | 3120 |
| fVar29 | (register, 0x5040, 4) | ? | — | 1156 | 4193 | 3037 |
| lVar26 | (unique, 0x10000a3b, 8) | ? | — | 2646 | 4157 | 1511 |
| lVar26 | (unique, 0x10000a43, 8) | ? | — | 2646 | 4158 | 1512 |
| lVar26 | (unique, 0x10000a4b, 8) | ? | — | 2646 | 4159 | 1513 |
| lVar26 | (unique, 0x10000a53, 8) | ? | — | 2646 | 4160 | 1514 |
| lVar26 | (register, 0x40b8, 8) | ? | — | 1426 | 4159 | 2733 |
| fVar27 | (register, 0x5000, 4) | ? | — | 559 | 1318 | 759 |
| lVar24 | (unique, 0x23700, 8) | ? | — | 1611 | 2643 | 1032 |
| lVar24 | (register, 0x40a8, 8) | ? | — | 1611 | 4015 | 2404 |
| lVar24 | (register, 0x40a8, 8) | ? | — | 92 | 2643 | 2551 |
| lVar25 | (unique, 0x23700, 8) | ? | — | 1592 | 2644 | 1052 |
| lVar25 | (register, 0x40b0, 8) | ? | — | 1592 | 4012 | 2420 |
| lVar25 | (register, 0x40b0, 8) | ? | — | 105 | 2644 | 2539 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| uStack_ac | (stack, 0xffffffffffffff54, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| uStack_b8 | (stack, 0xffffffffffffff48, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| uStack_c0 | (stack, 0xffffffffffffff40, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| uStack_8c | (stack, 0xffffffffffffff74, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| uStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| uStack_9c | (stack, 0xffffffffffffff64, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| uStack_a4 | (stack, 0xffffffffffffff5c, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| uStack_84 | (stack, 0xffffffffffffff7c, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| uVar2 | (unique, 0x3b200, 4) | 0x65dfec | INT_LESSEQUAL@0x65e008, COPY@0x65e008, INT_LESSEQUAL@0x65e020 |
| uVar2 | (unique, 0x3b200, 4) | 0x65e030 | INT_LESSEQUAL@0x65e058, COPY@0x65e058, INT_LESSEQUAL@0x65e068 |
| uVar2 | (unique, 0x3b200, 4) | 0x65e074 | INT_LESSEQUAL@0x65e0a4, COPY@0x65e0a4, INT_LESSEQUAL@0x65e0b0 |
| uVar2 | (unique, 0x3b200, 4) | 0x65e0cc | INT_AND@0x65e0dc, COPY@0x65e0fc |
| uVar2 | (unique, 0x3b200, 4) | 0x65e124 | INT_AND@0x65e134, COPY@0x65e154 |
| uVar2 | (unique, 0x3b200, 4) | 0x65e17c | INT_AND@0x65e18c, COPY@0x65e1a4 |
| uVar2 | (unique, 0x3b200, 4) | 0x65e1c8 | INT_AND@0x65e1d8, COPY@0x65e1f0 |
| uVar2 | (unique, 0x3b200, 4) | 0x65e214 | INT_AND@0x65e220, COPY@0x65e234 |
| uVar3 | (unique, 0x3b200, 4) | 0x65e008 | INT_LESSEQUAL@0x65e030, COPY@0x65e030, INT_LESSEQUAL@0x65e048 |
| uVar3 | (unique, 0x3b200, 4) | 0x65e058 | INT_LESSEQUAL@0x65e074, COPY@0x65e074, INT_LESSEQUAL@0x65e084 |
| uVar3 | (unique, 0x3b200, 4) | 0x65e0a4 | INT_AND@0x65e0b4, COPY@0x65e0cc |
| uVar3 | (unique, 0x3b200, 4) | 0x65e0fc | INT_AND@0x65e10c, COPY@0x65e124 |
| uVar3 | (unique, 0x3b200, 4) | 0x65e154 | INT_AND@0x65e164, COPY@0x65e17c |
| uVar3 | (unique, 0x3b200, 4) | 0x65e1a4 | INT_AND@0x65e1b4, COPY@0x65e1c8 |
| uVar3 | (unique, 0x3b200, 4) | 0x65e1f0 | INT_AND@0x65e200, COPY@0x65e214 |
| uVar3 | (unique, 0x3b200, 4) | 0x65e234 | INT_AND@0x65e244 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_b4 | (stack, 0xffffffffffffff4c, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_88 | (stack, 0xffffffffffffff78, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_7c | (stack, 0xffffffffffffff84, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_78 | (stack, 0xffffffffffffff88, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x65ddd4 | MULTIEQUAL@0x65ddd8 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x65ddd8 | MULTIEQUAL@0x65dddc |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x65dddc | INDIRECT@0x65dde0 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e254 | PTRADD@0x65e258, PTRADD@0x65e270 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e248 | MULTIEQUAL@0x65e254 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e224 | MULTIEQUAL@0x65e248 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e204 | MULTIEQUAL@0x65e224 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e1e0 | MULTIEQUAL@0x65e204 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e1b8 | MULTIEQUAL@0x65e1e0 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e188 | MULTIEQUAL@0x65e1b8 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e160 | MULTIEQUAL@0x65e188 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e130 | MULTIEQUAL@0x65e160 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e108 | MULTIEQUAL@0x65e130 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e0d8 | MULTIEQUAL@0x65e108 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e0b0 | MULTIEQUAL@0x65e0d8 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e084 | MULTIEQUAL@0x65e0b0 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e068 | MULTIEQUAL@0x65e084 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e048 | MULTIEQUAL@0x65e068 |
| uVar23 | (unique, 0x3b500, 8) | 0x65e020 | MULTIEQUAL@0x65e048 |
| lVar26 | (register, 0x40b8, 8) | 0x65dddc | COPY@0x65ddf0, COPY@0x65ddf4, PTRADD@0x65ded8, INT_ADD@0x65e290, PTRADD@0x65e29c, PTRAD... |
| lVar24 | (register, 0x40a8, 8) | 0x65ddd4 | PTRADD@0x65ded8, PTRADD@0x65e29c, PTRADD@0x65e2b8, PTRADD@0x65e2d0, PTRADD@0x65e2e8, PT... |
| lVar25 | (register, 0x40b0, 8) | 0x65ddd8 | PTRADD@0x65ded8, PTRADD@0x65e29c, PTRADD@0x65e2b8, PTRADD@0x65e2d0, PTRADD@0x65e2e8, PT... |

### SSA Def-Use Graph

Nodes: 350 | Edges: 988

## Decompiler AST

Nodes: 2169 | Edges: 2168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65dd5c | — |
| block_1 | BlockNode | B1 | 0x65ddd4 | — |
| block_2 | BlockNode | B2 | 0x65ddd8 | — |
| block_3 | BlockNode | B3 | 0x65dddc | — |
| block_4 | BlockNode | B4 | 0x65dde8 | — |
| block_5 | BlockNode | B5 | 0x65ddf4 | — |
| block_6 | BlockNode | B6 | 0x65ddf8 | — |
| block_7 | BlockNode | B7 | 0x65dfec | — |
| block_8 | BlockNode | B8 | 0x65dfec | — |
| block_9 | BlockNode | B9 | 0x65e008 | — |
| block_10 | BlockNode | B10 | 0x65e008 | — |
| block_11 | BlockNode | B11 | 0x65e020 | — |
| block_12 | BlockNode | B12 | 0x65e020 | — |
| block_13 | BlockNode | B13 | 0x65e030 | — |
| block_14 | BlockNode | B14 | 0x65e030 | — |
| block_15 | BlockNode | B15 | 0x65e048 | — |
| block_16 | BlockNode | B16 | 0x65e048 | — |
| block_17 | BlockNode | B17 | 0x65e058 | — |
| block_18 | BlockNode | B18 | 0x65e058 | — |
| block_19 | BlockNode | B19 | 0x65e068 | — |
| block_20 | BlockNode | B20 | 0x65e068 | — |
| block_21 | BlockNode | B21 | 0x65e074 | — |
| block_22 | BlockNode | B22 | 0x65e074 | — |
| block_23 | BlockNode | B23 | 0x65e084 | — |
| block_24 | BlockNode | B24 | 0x65e084 | — |
| block_25 | BlockNode | B25 | 0x65e0a4 | — |
| block_26 | BlockNode | B26 | 0x65e0a4 | — |
| block_27 | BlockNode | B27 | 0x65e0b0 | — |
| block_28 | BlockNode | B28 | 0x65e0b0 | — |
| block_29 | BlockNode | B29 | 0x65e0cc | — |
| block_30 | BlockNode | B30 | 0x65e0cc | — |
| block_31 | BlockNode | B31 | 0x65e0d8 | — |
| block_32 | BlockNode | B32 | 0x65e0d8 | — |
| block_33 | BlockNode | B33 | 0x65e0fc | — |
| block_34 | BlockNode | B34 | 0x65e0fc | — |
| block_35 | BlockNode | B35 | 0x65e108 | — |
| block_36 | BlockNode | B36 | 0x65e108 | — |
| block_37 | BlockNode | B37 | 0x65e124 | — |
| block_38 | BlockNode | B38 | 0x65e124 | — |
| block_39 | BlockNode | B39 | 0x65e130 | — |
| block_40 | BlockNode | B40 | 0x65e130 | — |
| block_41 | BlockNode | B41 | 0x65e154 | — |
| block_42 | BlockNode | B42 | 0x65e154 | — |
| block_43 | BlockNode | B43 | 0x65e160 | — |
| block_44 | BlockNode | B44 | 0x65e160 | — |
| block_45 | BlockNode | B45 | 0x65e17c | — |
| block_46 | BlockNode | B46 | 0x65e17c | — |
| block_47 | BlockNode | B47 | 0x65e188 | — |
| block_48 | BlockNode | B48 | 0x65e188 | — |
| block_49 | BlockNode | B49 | 0x65e1a4 | — |
| block_50 | BlockNode | B50 | 0x65e1a4 | — |
| block_51 | BlockNode | B51 | 0x65e1b8 | — |
| block_52 | BlockNode | B52 | 0x65e1b8 | — |
| block_53 | BlockNode | B53 | 0x65e1c8 | — |
| block_54 | BlockNode | B54 | 0x65e1c8 | — |
| block_55 | BlockNode | B55 | 0x65e1e0 | — |
| block_56 | BlockNode | B56 | 0x65e1e0 | — |
| block_57 | BlockNode | B57 | 0x65e1f0 | — |
| block_58 | BlockNode | B58 | 0x65e1f0 | — |
| block_59 | BlockNode | B59 | 0x65e204 | — |
| block_60 | BlockNode | B60 | 0x65e204 | — |
| block_61 | BlockNode | B61 | 0x65e214 | — |
| block_62 | BlockNode | B62 | 0x65e214 | — |
| block_63 | BlockNode | B63 | 0x65e224 | — |
| block_64 | BlockNode | B64 | 0x65e224 | — |
| block_65 | BlockNode | B65 | 0x65e234 | — |
| block_66 | BlockNode | B66 | 0x65e234 | — |
| block_67 | BlockNode | B67 | 0x65e248 | — |
| block_68 | BlockNode | B68 | 0x65e248 | — |
| block_69 | BlockNode | B69 | 0x65e254 | — |
| block_70 | BlockNode | B70 | 0x65e254 | — |
| block_71 | BlockNode | B71 | 0x65e31c | — |
| block_72 | BlockNode | B72 | 0x65e328 | — |
| block_73 | BlockNode | B73 | 0x65e334 | — |
| stmt_0 | StmtNode | call | 0x65dd88 | 0 |
| expr_1 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000353, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65dd88 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x37, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65dd88 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x37, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65dd88 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x37, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65dd88 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x37, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65dd88 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65dd88 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65dd88 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65dd88 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65dd88 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x37, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65dd88 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x37, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65dd88 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65dd88 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x37, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65dd88 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x37, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65dd88 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x37, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65dd88 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x37, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65dd88 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x37, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65dd88 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x37, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65dd88 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x37, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x65dd88 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x37, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x65dd88 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x65dd88 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x37, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65dd88 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x37, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65dd88 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x37, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65dd88 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x37, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65dd88 | 25 |
| expr_51 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x37, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65dd88 | 26 |
| expr_53 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x37, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65dd88 | 27 |
| expr_55 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x37, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65dd88 | 28 |
| expr_57 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x37, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65dd88 | 29 |
| expr_59 | ExprNode | (unique, 0x10000353, 8) (const, 0x859e18, 8) | — | — |
| stmt_60 | StmtNode | call | 0x65dd9c | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x1000034b, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x65dd9c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65dd9c | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x49, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65dd9c | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x49, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65dd9c | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x49, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65dd9c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x49, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65dd9c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x49, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65dd9c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x49, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65dd9c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x49, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65dd9c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65dd9c | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x49, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x65dd9c | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x49, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x65dd9c | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x49, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65dd9c | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x49, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65dd9c | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x49, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x65dd9c | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x49, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x65dd9c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x49, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65dd9c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x49, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65dd9c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x49, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65dd9c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x49, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x65dd9c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x49, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x65dd9c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x49, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x65dd9c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x49, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65dd9c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x49, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65dd9c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x49, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65dd9c | 55 |
| expr_111 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x49, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65dd9c | 56 |
| expr_113 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x49, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65dd9c | 57 |
| expr_115 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x49, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65dd9c | 58 |
| expr_117 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x49, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65dd9c | 59 |
| expr_119 | ExprNode | (unique, 0x1000032b, 8) (const, 0x83e378, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x65dd9c | 60 |
| expr_121 | ExprNode | (unique, 0x1000034b, 8) (const, 0x859c96, 8) | — | — |
| stmt_122 | StmtNode | call | 0x65ddac | 61 |
| expr_123 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000333, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x65ddac | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x54, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x65ddac | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x54, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65ddac | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x54, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65ddac | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x54, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65ddac | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x54, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65ddac | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x54, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65ddac | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x54, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65ddac | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x54, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65ddac | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x54, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65ddac | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x54, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65ddac | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x54, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65ddac | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x54, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65ddac | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x54, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65ddac | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x54, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65ddac | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x54, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65ddac | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x54, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65ddac | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65ddac | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x54, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65ddac | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x54, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65ddac | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x54, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65ddac | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x54, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65ddac | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x54, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x65ddac | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x54, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x65ddac | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x54, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x65ddac | 86 |
| expr_173 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x54, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65ddac | 87 |
| expr_175 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x54, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x65ddac | 88 |
| expr_177 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x54, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x65ddac | 89 |
| expr_179 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x54, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x65ddac | 90 |
| expr_181 | ExprNode | (unique, 0x10000333, 8) (const, 0x856ffd, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x65ddb8 | 91 |
| expr_183 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x65ddd4 | 92 |
| expr_185 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x65ddd4 | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x65ddd4 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x65ddd4 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x65ddd4 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x65ddd4 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x65ddd4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x65ddd4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x65ddd4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x65ddd4 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x65ddd4 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x65ddd4 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x65ddd4 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x65ddd4 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_212 | StmtNode | assignment | 0x65ddd4 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_214 | StmtNode | assignment | 0x65ddd4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x65ddd4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_218 | StmtNode | assignment | 0x65ddd4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_220 | StmtNode | assignment | 0x65ddd4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_222 | StmtNode | assignment | 0x65ddd4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x65ddd4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x65ddd4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x65ddd4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x65ddd4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x65ddd4 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x65ddd4 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x65ddd4 | 118 |
| expr_237 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x65ddd4 | 119 |
| expr_239 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x65ddd4 | 120 |
| expr_241 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (ram, 0xd90a00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65ddd4 | 121 |
| expr_243 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x65ddd8 | 122 |
| expr_245 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x65ddd8 | 123 |
| expr_247 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x65ddd8 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x65ddd8 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x65ddd8 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x65ddd8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x65ddd8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x65ddd8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x65ddd8 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x65ddd8 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x65ddd8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x65ddd8 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x65ddd8 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_270 | StmtNode | assignment | 0x65ddd8 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x65ddd8 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x65ddd8 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x65ddd8 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x65ddd8 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x65ddd8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x65ddd8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x65ddd8 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x65ddd8 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x65ddd8 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x65ddd8 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x65ddd8 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_294 | StmtNode | assignment | 0x65ddd8 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x65ddd8 | 148 |
| expr_297 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x65ddd8 | 149 |
| expr_299 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65ddd8 | 150 |
| expr_301 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (ram, 0xd90a00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65ddd8 | 151 |
| expr_303 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x65ddd8 | 152 |
| expr_305 | ExprNode | (unique, 0x10000a3b, 8) (register, 0x40b8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65dddc | 153 |
| expr_307 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000a3b, 8), (unique, 0x10000a43, 8), (uniq... | — | — |
| stmt_308 | StmtNode | assignment | 0x65dddc | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x65dddc | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x65dddc | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x65dddc | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x65dddc | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x65dddc | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x65dddc | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x65dddc | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x65dddc | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x65dddc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x65dddc | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x65dddc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x65dddc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x65dddc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x65dddc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x65dddc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x65dddc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x65dddc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x65dddc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x65dddc | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x65dddc | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x65dddc | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x65dddc | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x65dddc | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x65dddc | 178 |
| expr_357 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4)... | — | — |
| stmt_358 | StmtNode | assignment | 0x65dddc | 179 |
| expr_359 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4)... | — | — |
| stmt_360 | StmtNode | assignment | 0x65dddc | 180 |
| expr_361 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4)... | — | — |
| stmt_362 | StmtNode | assignment | 0x65dddc | 181 |
| expr_363 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)... | — | — |
| stmt_364 | StmtNode | call | 0x65dde0 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x65dde0 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x6d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x65dde0 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x6d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x65dde0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x6d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x65dde0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x6d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x65dde0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x65dde0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x6d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x65dde0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x6d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x65dde0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x6d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x65dde0 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x6d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65dde0 | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x6d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x65dde0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x6d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65dde0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x6d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65dde0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x6d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65dde0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x6d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65dde0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x6d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65dde0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x6d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65dde0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x6d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x65dde0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x65dde0 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x6d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x65dde0 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x6d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x65dde0 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x65dde0 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x65dde0 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x65dde0 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x6d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x65dde0 | 207 |
| expr_415 | ExprNode | (ram, 0xd909f8, 4) (ram, 0xd909f8, 4), (const, 0x6d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x65dde0 | 208 |
| expr_417 | ExprNode | (ram, 0xd909fc, 4) (ram, 0xd909fc, 4), (const, 0x6d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x65dde0 | 209 |
| expr_419 | ExprNode | (ram, 0xd90a00, 4) (ram, 0xd90a00, 4), (const, 0x6d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x65dde0 | 210 |
| expr_421 | ExprNode | (ram, 0xd90a08, 8) (ram, 0xd90a08, 8), (const, 0x6d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x65dde4 | 211 |
| expr_423 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | branch | 0x65dde4 | 212 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65dd88 | (ram, 0x319540, 8)((unique, 0x10000353, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000353, 8) | inferred |
| 1 | 0x65dd88 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x37, 4) | inferred |
| 2 | 0x65dd88 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x37, 4) | inferred |
| 3 | 0x65dd88 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x37, 4) | inferred |
| 4 | 0x65dd88 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x37, 4) | inferred |
| 5 | 0x65dd88 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x37, 4) | inferred |
| 6 | 0x65dd88 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x37, 4) | inferred |
| 7 | 0x65dd88 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x37, 4) | inferred |
| 8 | 0x65dd88 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x37, 4) | inferred |
| 9 | 0x65dd88 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x37, 4) | inferred |
| 10 | 0x65dd88 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x37, 4) | inferred |
| 11 | 0x65dd88 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x37, 4) | inferred |
| 12 | 0x65dd88 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x37, 4) | inferred |
| 13 | 0x65dd88 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x37, 4) | inferred |
| 14 | 0x65dd88 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x37, 4) | inferred |
| 15 | 0x65dd88 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x37, 4) | inferred |
| 16 | 0x65dd88 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x37, 4) | inferred |
| 17 | 0x65dd88 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x37, 4) | inferred |
| 18 | 0x65dd88 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x37, 4) | inferred |
| 19 | 0x65dd88 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x37, 4) | inferred |
| 20 | 0x65dd88 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x37, 4) | inferred |
| 21 | 0x65dd88 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x37, 4) | inferred |
| 22 | 0x65dd88 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x37, 4) | inferred |
| 23 | 0x65dd88 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x37, 4) | inferred |
| 24 | 0x65dd88 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x37, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x37, 4) | inferred |
| 25 | 0x65dd88 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x37, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x37, 4) | inferred |
| 26 | 0x65dd88 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x37, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x37, 4) | inferred |
| 27 | 0x65dd88 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x37, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x37, 4) | inferred |
| 28 | 0x65dd88 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x37, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x37, 4) | inferred |
| 29 | 0x65dd88 | (unique, 0x10000353, 8) = copy((const, 0x859e18, 8)) | (unique, 0x10000353, 8) | (const, 0x859e18, 8) | inferred |
| 30 | 0x65dd9c | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x1000034b, 8), (unique, 0x1000032b, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x1000034b, 8), (unique, 0x1000032b, 8) | inferred |
| 31 | 0x65dd9c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x49, 4) | inferred |
| 32 | 0x65dd9c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x49, 4) | inferred |
| 33 | 0x65dd9c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x49, 4) | inferred |
| 34 | 0x65dd9c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x49, 4) | inferred |
| 35 | 0x65dd9c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x49, 4) | inferred |
| 36 | 0x65dd9c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x49, 4) | inferred |
| 37 | 0x65dd9c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x49, 4) | inferred |
| 38 | 0x65dd9c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x49, 4) | inferred |
| 39 | 0x65dd9c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x49, 4) | inferred |
| 40 | 0x65dd9c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x49, 4) | inferred |
| 41 | 0x65dd9c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x49, 4) | inferred |
| 42 | 0x65dd9c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x49, 4) | inferred |
| 43 | 0x65dd9c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x49, 4) | inferred |
| 44 | 0x65dd9c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x49, 4) | inferred |
| 45 | 0x65dd9c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x49, 4) | inferred |
| 46 | 0x65dd9c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x49, 4) | inferred |
| 47 | 0x65dd9c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x49, 4) | inferred |
| 48 | 0x65dd9c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x49, 4) | inferred |
| 49 | 0x65dd9c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x49, 4) | inferred |
| 50 | 0x65dd9c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x49, 4) | inferred |
| 51 | 0x65dd9c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x49, 4) | inferred |
| 52 | 0x65dd9c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x49, 4) | inferred |
| 53 | 0x65dd9c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x49, 4) | inferred |
| 54 | 0x65dd9c | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x49, 4) | inferred |
| 55 | 0x65dd9c | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x49, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x49, 4) | inferred |
| 56 | 0x65dd9c | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x49, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x49, 4) | inferred |
| 57 | 0x65dd9c | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x49, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x49, 4) | inferred |
| 58 | 0x65dd9c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x49, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x49, 4) | inferred |
| 59 | 0x65dd9c | (unique, 0x1000032b, 8) = copy((const, 0x83e378, 8)) | (unique, 0x1000032b, 8) | (const, 0x83e378, 8) | inferred |
| 60 | 0x65dd9c | (unique, 0x1000034b, 8) = copy((const, 0x859c96, 8)) | (unique, 0x1000034b, 8) | (const, 0x859c96, 8) | inferred |
| 61 | 0x65ddac | (ram, 0x319540, 8)((unique, 0x10000333, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000333, 8) | inferred |
| 62 | 0x65ddac | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x54, 4) | inferred |
| 63 | 0x65ddac | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x54, 4) | inferred |
| 64 | 0x65ddac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x54, 4) | inferred |
| 65 | 0x65ddac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x54, 4) | inferred |
| 66 | 0x65ddac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x54, 4) | inferred |
| 67 | 0x65ddac | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x54, 4) | inferred |
| 68 | 0x65ddac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x54, 4) | inferred |
| 69 | 0x65ddac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x54, 4) | inferred |
| 70 | 0x65ddac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x54, 4) | inferred |
| 71 | 0x65ddac | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x54, 4) | inferred |
| 72 | 0x65ddac | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x54, 4) | inferred |
| 73 | 0x65ddac | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x54, 4) | inferred |
| 74 | 0x65ddac | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x54, 4) | inferred |
| 75 | 0x65ddac | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x54, 4) | inferred |
| 76 | 0x65ddac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x54, 4) | inferred |
| 77 | 0x65ddac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x54, 4) | inferred |
| 78 | 0x65ddac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x54, 4) | inferred |
| 79 | 0x65ddac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x54, 4) | inferred |
| 80 | 0x65ddac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x54, 4) | inferred |
| 81 | 0x65ddac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x54, 4) | inferred |
| 82 | 0x65ddac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x54, 4) | inferred |
| 83 | 0x65ddac | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x54, 4) | inferred |
| 84 | 0x65ddac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x54, 4) | inferred |
| 85 | 0x65ddac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x54, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x54, 4) | inferred |
| 86 | 0x65ddac | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x54, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x54, 4) | inferred |
| 87 | 0x65ddac | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x54, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x54, 4) | inferred |
| 88 | 0x65ddac | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x54, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x54, 4) | inferred |
| 89 | 0x65ddac | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x54, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x54, 4) | inferred |
| 90 | 0x65ddac | (unique, 0x10000333, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000333, 8) | (const, 0x856ffd, 8) | inferred |
| 91 | 0x65ddb8 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 92 | 0x65ddd4 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x65ddd4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x65ddd4 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 95 | 0x65ddd4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 96 | 0x65ddd4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 97 | 0x65ddd4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 98 | 0x65ddd4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 99 | 0x65ddd4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 100 | 0x65ddd4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 101 | 0x65ddd4 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 102 | 0x65ddd4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 103 | 0x65ddd4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 104 | 0x65ddd4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 105 | 0x65ddd4 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 106 | 0x65ddd4 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 107 | 0x65ddd4 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 108 | 0x65ddd4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 109 | 0x65ddd4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 110 | 0x65ddd4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 111 | 0x65ddd4 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 112 | 0x65ddd4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 113 | 0x65ddd4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 114 | 0x65ddd4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 115 | 0x65ddd4 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 116 | 0x65ddd4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 117 | 0x65ddd4 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 118 | 0x65ddd4 | (ram, 0xd909f8, 4) = phi((ram, 0xd909f8, 4), (ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | inferred |
| 119 | 0x65ddd4 | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | inferred |
| 120 | 0x65ddd4 | (ram, 0xd90a00, 4) = phi((ram, 0xd90a00, 4), (ram, 0xd90a00, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (ram, 0xd90a00, 4) | inferred |
| 121 | 0x65ddd4 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 122 | 0x65ddd8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 123 | 0x65ddd8 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x65ddd8 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 125 | 0x65ddd8 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 126 | 0x65ddd8 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 127 | 0x65ddd8 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 128 | 0x65ddd8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 129 | 0x65ddd8 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 130 | 0x65ddd8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 131 | 0x65ddd8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 132 | 0x65ddd8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 133 | 0x65ddd8 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 134 | 0x65ddd8 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 135 | 0x65ddd8 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 136 | 0x65ddd8 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 137 | 0x65ddd8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 138 | 0x65ddd8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 139 | 0x65ddd8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 140 | 0x65ddd8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 141 | 0x65ddd8 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 142 | 0x65ddd8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 143 | 0x65ddd8 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 144 | 0x65ddd8 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 145 | 0x65ddd8 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 146 | 0x65ddd8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 147 | 0x65ddd8 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4) | inferred |
| 148 | 0x65ddd8 | (ram, 0xd909f8, 4) = phi((ram, 0xd909f8, 4), (ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (ram, 0xd909f8, 4) | inferred |
| 149 | 0x65ddd8 | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4) | inferred |
| 150 | 0x65ddd8 | (ram, 0xd90a00, 4) = phi((ram, 0xd90a00, 4), (ram, 0xd90a00, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (ram, 0xd90a00, 4) | inferred |
| 151 | 0x65ddd8 | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8) | inferred |
| 152 | 0x65ddd8 | (unique, 0x10000a3b, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000a3b, 8) | (register, 0x40b8, 8) | inferred |
| 153 | 0x65dddc | (register, 0x40b8, 8) = phi((unique, 0x10000a3b, 8), (unique, 0x10000a43, 8), (unique, 0x10000a4b, 8), (unique, 0x10000a53, 8)) | (register, 0x40b8, 8) | (unique, 0x10000a3b, 8), (unique, 0x10000a43, 8), (unique, 0x10000a... | inferred |
| 154 | 0x65dddc | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 155 | 0x65dddc | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 156 | 0x65dddc | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 157 | 0x65dddc | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 158 | 0x65dddc | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 159 | 0x65dddc | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 160 | 0x65dddc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 161 | 0x65dddc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 162 | 0x65dddc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 163 | 0x65dddc | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 164 | 0x65dddc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 165 | 0x65dddc | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4), (st... | inferred |
| 166 | 0x65dddc | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (st... | inferred |
| 167 | 0x65dddc | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (st... | inferred |
| 168 | 0x65dddc | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 169 | 0x65dddc | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 170 | 0x65dddc | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 171 | 0x65dddc | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 172 | 0x65dddc | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 173 | 0x65dddc | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 174 | 0x65dddc | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 175 | 0x65dddc | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 176 | 0x65dddc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 177 | 0x65dddc | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9c, 4), (st... | inferred |
| 178 | 0x65dddc | (ram, 0xd909f8, 4) = phi((ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0xd909f8, 4), (ram, 0... | inferred |
| 179 | 0x65dddc | (ram, 0xd909fc, 4) = phi((ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0xd909fc, 4), (ram, 0... | inferred |
| 180 | 0x65dddc | (ram, 0xd90a00, 4) = phi((ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0xd90a00, 4), (ram, 0... | inferred |
| 181 | 0x65dddc | (ram, 0xd90a08, 8) = phi((ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0xd90a08, 8), (ram, 0... | inferred |
| 182 | 0x65dde0 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 183 | 0x65dde0 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x6d, 4) | inferred |
| 184 | 0x65dde0 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x6d, 4) | inferred |
| 185 | 0x65dde0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x6d, 4) | inferred |
| 186 | 0x65dde0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x6d, 4) | inferred |
| 187 | 0x65dde0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6d, 4) | inferred |
| 188 | 0x65dde0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x6d, 4) | inferred |
| 189 | 0x65dde0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x6d, 4) | inferred |
| 190 | 0x65dde0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x6d, 4) | inferred |
| 191 | 0x65dde0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x6d, 4) | inferred |
| 192 | 0x65dde0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x6d, 4) | inferred |
| 193 | 0x65dde0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x6d, 4) | inferred |
| 194 | 0x65dde0 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x6d, 4) | inferred |
| 195 | 0x65dde0 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6d, 4) | inferred |
| 196 | 0x65dde0 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6d, 4) | inferred |
| 197 | 0x65dde0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6d, 4) | inferred |
| 198 | 0x65dde0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x6d, 4) | inferred |
| 199 | 0x65dde0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x6d, 4) | inferred |
| 200 | 0x65dde0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6d, 4) | inferred |
| 201 | 0x65dde0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x6d, 4) | inferred |
| 202 | 0x65dde0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x6d, 4) | inferred |
| 203 | 0x65dde0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6d, 4) | inferred |
| 204 | 0x65dde0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x6d, 4) | inferred |
| 205 | 0x65dde0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6d, 4) | inferred |
| 206 | 0x65dde0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x6d, 4) | inferred |
| 207 | 0x65dde0 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x6d, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x6d, 4) | inferred |
| 208 | 0x65dde0 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x6d, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x6d, 4) | inferred |
| 209 | 0x65dde0 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x6d, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x6d, 4) | inferred |
| 210 | 0x65dde0 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x6d, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x6d, 4) | inferred |
| 211 | 0x65dde4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x65dde4 | if ((unique, 0x31600, 1)) goto (ram, 0x65ddf8, 1) |  | (ram, 0x65ddf8, 1), (unique, 0x31600, 1) | inferred |
| 213 | 0x65dde8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 214 | 0x65ddec | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2f, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2f, 1) | inferred |
| 215 | 0x65ddf0 | if ((register, 0x108, 1)) goto (ram, 0x65dddc, 1) |  | (ram, 0x65dddc, 1), (register, 0x108, 1) | inferred |
| 216 | 0x65ddf0 | (unique, 0x10000a43, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000a43, 8) | (register, 0x40b8, 8) | inferred |
| 217 | 0x65ddf4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 218 | 0x65ddf4 | if ((unique, 0x31500, 1)) goto (ram, 0x65dddc, 1) |  | (ram, 0x65dddc, 1), (unique, 0x31500, 1) | inferred |
| 219 | 0x65ddf4 | (unique, 0x10000a4b, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000a4b, 8) | (register, 0x40b8, 8) | inferred |
| 220 | 0x65ddf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 221 | 0x65de00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 222 | 0x65de08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 223 | 0x65de10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 224 | 0x65de18 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 225 | 0x65de20 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 226 | 0x65de28 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 227 | 0x65de30 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 228 | 0x65de38 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 229 | 0x65de40 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 230 | 0x65de48 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 231 | 0x65de50 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 232 | 0x65de58 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 233 | 0x65de60 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 234 | 0x65de68 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff74, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff74, 8) | inferred |
| 235 | 0x65de70 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 236 | 0x65de78 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 237 | 0x65de80 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff9c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff9c, 8) | inferred |
| 238 | 0x65de84 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 239 | 0x65de88 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff8c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff8c, 8) | inferred |
| 240 | 0x65de8c | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 241 | 0x65de90 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff84, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff84, 8) | inferred |
| 242 | 0x65de94 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 243 | 0x65de9c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 244 | 0x65dea8 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000343, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (unique, 0x10000a5b, 8), (unique, 0x10000a63, 8), (unique, 0x10000a6b, 8), (unique, 0x10000a73, 8), (unique, 0x10000a7b, 8), (unique, 0x10000a83, 8), (unique, 0x10000a8b, 8), (unique, 0x10000a93, 8), (unique, 0x10000a9b, 8), (unique, 0x10000aa3, 8), (unique, 0x10000aab, 8), (unique, 0x10000ab3, 8), (unique, 0x10000abb, 8), (unique, 0x10000ac3, 8), (unique, 0x10000acb, 8), (unique, 0x10000ad3, 8), (unique, 0x10000adb, 8), (unique, 0x10000ae3, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000343, 8),... | inferred |
| 245 | 0x65dea8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xe3, 4) | inferred |
| 246 | 0x65dea8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xe3, 4) | inferred |
| 247 | 0x65dea8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xe3, 4) | inferred |
| 248 | 0x65dea8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe3, 4) | inferred |
| 249 | 0x65dea8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe3, 4) | inferred |
| 250 | 0x65dea8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xe3, 4) | inferred |
| 251 | 0x65dea8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xe3, 4) | inferred |
| 252 | 0x65dea8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xe3, 4) | inferred |
| 253 | 0x65dea8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe3, 4) | inferred |
| 254 | 0x65dea8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xe3, 4) | inferred |
| 255 | 0x65dea8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xe3, 4) | inferred |
| 256 | 0x65dea8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xe3, 4) | inferred |
| 257 | 0x65dea8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xe3, 4) | inferred |
| 258 | 0x65dea8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xe3, 4) | inferred |
| 259 | 0x65dea8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xe3, 4) | inferred |
| 260 | 0x65dea8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xe3, 4) | inferred |
| 261 | 0x65dea8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe3, 4) | inferred |
| 262 | 0x65dea8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xe3, 4) | inferred |
| 263 | 0x65dea8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0xe3, 4) | inferred |
| 264 | 0x65dea8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0xe3, 4) | inferred |
| 265 | 0x65dea8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xe3, 4) | inferred |
| 266 | 0x65dea8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xe3, 4) | inferred |
| 267 | 0x65dea8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xe3, 4) | inferred |
| 268 | 0x65dea8 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0xe3, 4) | inferred |
| 269 | 0x65dea8 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0xe3, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0xe3, 4) | inferred |
| 270 | 0x65dea8 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0xe3, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0xe3, 4) | inferred |
| 271 | 0x65dea8 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0xe3, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0xe3, 4) | inferred |
| 272 | 0x65dea8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0xe3, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0xe3, 4) | inferred |
| 273 | 0x65dea8 | (unique, 0x10000343, 8) = copy((const, 0x858aca, 8)) | (unique, 0x10000343, 8) | (const, 0x858aca, 8) | inferred |
| 274 | 0x65dea8 | (unique, 0x10000a5b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a5b, 8) | (register, 0x4040, 8) | inferred |
| 275 | 0x65dea8 | (unique, 0x10000a63, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a63, 8) | (register, 0x4040, 8) | inferred |
| 276 | 0x65dea8 | (unique, 0x10000a6b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a6b, 8) | (register, 0x4040, 8) | inferred |
| 277 | 0x65dea8 | (unique, 0x10000a73, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a73, 8) | (register, 0x4040, 8) | inferred |
| 278 | 0x65dea8 | (unique, 0x10000a7b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a7b, 8) | (register, 0x4040, 8) | inferred |
| 279 | 0x65dea8 | (unique, 0x10000a83, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a83, 8) | (register, 0x4040, 8) | inferred |
| 280 | 0x65dea8 | (unique, 0x10000a8b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a8b, 8) | (register, 0x4040, 8) | inferred |
| 281 | 0x65dea8 | (unique, 0x10000a93, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a93, 8) | (register, 0x4040, 8) | inferred |
| 282 | 0x65dea8 | (unique, 0x10000a9b, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000a9b, 8) | (register, 0x4040, 8) | inferred |
| 283 | 0x65dea8 | (unique, 0x10000aa3, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000aa3, 8) | (register, 0x4040, 8) | inferred |
| 284 | 0x65dea8 | (unique, 0x10000aab, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000aab, 8) | (register, 0x4040, 8) | inferred |
| 285 | 0x65dea8 | (unique, 0x10000ab3, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ab3, 8) | (register, 0x4040, 8) | inferred |
| 286 | 0x65dea8 | (unique, 0x10000abb, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000abb, 8) | (register, 0x4040, 8) | inferred |
| 287 | 0x65dea8 | (unique, 0x10000ac3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ac3, 8) | (unique, 0x23700, 8) | inferred |
| 288 | 0x65dea8 | (unique, 0x10000acb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000acb, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x65dea8 | (unique, 0x10000ad3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ad3, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x65dea8 | (unique, 0x10000adb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000adb, 8) | (unique, 0x23700, 8) | inferred |
| 291 | 0x65dea8 | (unique, 0x10000ae3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ae3, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x65dec4 | (unique, 0x1000038b, 8) = ptrsub((const, 0x0, 8), (const, 0xd8e838, 8)) | (unique, 0x1000038b, 8) | (const, 0x0, 8), (const, 0xd8e838, 8) | inferred |
| 293 | 0x65ded8 | (unique, 0x1000046b, 8) = ptradd((unique, 0x1000038b, 8), (register, 0x40b8, 8), (const, 0x2d0, 8)) | (unique, 0x1000046b, 8) | (unique, 0x1000038b, 8), (register, 0x40b8, 8), (const, 0x2d0, 8) | inferred |
| 294 | 0x65ded8 | (unique, 0x10000473, 8) = ptrsub((unique, 0x1000046b, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x1000046b, 8), (const, 0x0, 8) | inferred |
| 295 | 0x65ded8 | (unique, 0x100005a3, 8) = ptradd((unique, 0x10000473, 8), (register, 0x40b0, 8), (const, 0x168, 8)) | (unique, 0x100005a3, 8) | (unique, 0x10000473, 8), (register, 0x40b0, 8), (const, 0x168, 8) | inferred |
| 296 | 0x65ded8 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x0, 8) | inferred |
| 297 | 0x65ded8 | (register, 0x4040, 8) = ptradd((unique, 0x100005ab, 8), (register, 0x40a8, 8), (const, 0x12, 8)) | (register, 0x4040, 8) | (unique, 0x100005ab, 8), (register, 0x40a8, 8), (const, 0x12, 8) | inferred |
| 298 | 0x65dedc | *((unique, 0x10000653, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x10000653, 8), (unique, 0x74700, 1) | exact |
| 299 | 0x65dedc | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff7c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff7c, 4), (const, 0x0, 4) | inferred |
| 300 | 0x65dedc | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x102, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x102, 4) | inferred |
| 301 | 0x65dedc | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x102, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x102, 4) | inferred |
| 302 | 0x65dedc | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x102, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x102, 4) | inferred |
| 303 | 0x65dedc | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x102, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x102, 4) | inferred |
| 304 | 0x65dedc | (unique, 0x10000653, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 305 | 0x65dee0 | (unique, 0x24300, 4) = int_and((stack, 0xffffffffffffff7c, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xff, 4) | inferred |
| 306 | 0x65dee4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 307 | 0x65dee4 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff78, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff78, 4), (const, 0x0, 4) | inferred |
| 308 | 0x65dee4 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x107, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x107, 4) | inferred |
| 309 | 0x65dee4 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x107, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x107, 4) | inferred |
| 310 | 0x65dee4 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x107, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x107, 4) | inferred |
| 311 | 0x65dee4 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x107, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x107, 4) | inferred |
| 312 | 0x65dee4 | (unique, 0x1000065b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 313 | 0x65dee4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000065b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000065b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 314 | 0x65dee8 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff78, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xff, 4) | inferred |
| 315 | 0x65dee8 | (unique, 0x22400, 4) = (unique, 0x24300, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x24300, 4), (unique, 0x9400, 4) | exact |
| 316 | 0x65def0 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff74, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xff, 4) | inferred |
| 317 | 0x65def0 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 318 | 0x65def4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 319 | 0x65def4 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff74, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff74, 4), (const, 0x0, 4) | inferred |
| 320 | 0x65def4 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x128, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x128, 4) | inferred |
| 321 | 0x65def4 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x128, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x128, 4) | inferred |
| 322 | 0x65def4 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x128, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x128, 4) | inferred |
| 323 | 0x65def4 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x128, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x128, 4) | inferred |
| 324 | 0x65def4 | (unique, 0x1000066b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 325 | 0x65def4 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000066b, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000066b, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 326 | 0x65def8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 327 | 0x65def8 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff70, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff70, 4), (const, 0x0, 4) | inferred |
| 328 | 0x65def8 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x12b, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x12b, 4) | inferred |
| 329 | 0x65def8 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x12b, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x12b, 4) | inferred |
| 330 | 0x65def8 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x12b, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x12b, 4) | inferred |
| 331 | 0x65def8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x12b, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x12b, 4) | inferred |
| 332 | 0x65def8 | (unique, 0x1000067b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 333 | 0x65def8 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000067b, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000067b, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 334 | 0x65defc | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff70, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xff, 4) | inferred |
| 335 | 0x65defc | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 336 | 0x65df04 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff6c, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0xff, 4) | inferred |
| 337 | 0x65df04 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 338 | 0x65df08 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 339 | 0x65df08 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff6c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff6c, 4), (const, 0x0, 4) | inferred |
| 340 | 0x65df08 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x14c, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x14c, 4) | inferred |
| 341 | 0x65df08 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x14c, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x14c, 4) | inferred |
| 342 | 0x65df08 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x14c, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x14c, 4) | inferred |
| 343 | 0x65df08 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x14c, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x14c, 4) | inferred |
| 344 | 0x65df08 | (unique, 0x1000068b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 345 | 0x65df08 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000068b, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000068b, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 346 | 0x65df0c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 347 | 0x65df0c | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff68, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff68, 4), (const, 0x0, 4) | inferred |
| 348 | 0x65df0c | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x14f, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x14f, 4) | inferred |
| 349 | 0x65df0c | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x14f, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x14f, 4) | inferred |
| 350 | 0x65df0c | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x14f, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x14f, 4) | inferred |
| 351 | 0x65df0c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x14f, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x14f, 4) | inferred |
| 352 | 0x65df0c | (unique, 0x1000069b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 353 | 0x65df0c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000069b, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000069b, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 354 | 0x65df10 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff68, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff68, 4), (const, 0xff, 4) | inferred |
| 355 | 0x65df10 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 356 | 0x65df18 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff64, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff64, 4), (const, 0xff, 4) | inferred |
| 357 | 0x65df18 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 358 | 0x65df1c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 359 | 0x65df1c | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff64, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff64, 4), (const, 0x0, 4) | inferred |
| 360 | 0x65df1c | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x170, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x170, 4) | inferred |
| 361 | 0x65df1c | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x170, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x170, 4) | inferred |
| 362 | 0x65df1c | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x170, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x170, 4) | inferred |
| 363 | 0x65df1c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x170, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x170, 4) | inferred |
| 364 | 0x65df1c | (unique, 0x100006ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 365 | 0x65df1c | (unique, 0xbc00, 8) = ptradd((unique, 0x100006ab, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006ab, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 366 | 0x65df20 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 367 | 0x65df20 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff60, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff60, 4), (const, 0x0, 4) | inferred |
| 368 | 0x65df20 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x173, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x173, 4) | inferred |
| 369 | 0x65df20 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x173, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x173, 4) | inferred |
| 370 | 0x65df20 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x173, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x173, 4) | inferred |
| 371 | 0x65df20 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x173, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x173, 4) | inferred |
| 372 | 0x65df20 | (unique, 0x100006bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 373 | 0x65df20 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006bb, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006bb, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 374 | 0x65df24 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff60, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xff, 4) | inferred |
| 375 | 0x65df24 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 376 | 0x65df2c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 377 | 0x65df2c | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff5c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff5c, 4), (const, 0x0, 4) | inferred |
| 378 | 0x65df2c | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x189, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x189, 4) | inferred |
| 379 | 0x65df2c | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x189, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x189, 4) | inferred |
| 380 | 0x65df2c | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x189, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x189, 4) | inferred |
| 381 | 0x65df2c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x189, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x189, 4) | inferred |
| 382 | 0x65df2c | (unique, 0x100006cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006cb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 383 | 0x65df2c | (unique, 0xbc00, 8) = ptradd((unique, 0x100006cb, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006cb, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 384 | 0x65df30 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff5c, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0xff, 4) | inferred |
| 385 | 0x65df30 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 386 | 0x65df38 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff58, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xff, 4) | inferred |
| 387 | 0x65df38 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 388 | 0x65df3c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 389 | 0x65df3c | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff58, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff58, 4), (const, 0x0, 4) | inferred |
| 390 | 0x65df3c | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x1a5, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x1a5, 4) | inferred |
| 391 | 0x65df3c | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x1a5, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x1a5, 4) | inferred |
| 392 | 0x65df3c | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x1a5, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x1a5, 4) | inferred |
| 393 | 0x65df3c | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x1a5, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x1a5, 4) | inferred |
| 394 | 0x65df3c | (unique, 0x100006db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 395 | 0x65df3c | (unique, 0xbc00, 8) = ptradd((unique, 0x100006db, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006db, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 396 | 0x65df40 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 397 | 0x65df40 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff54, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff54, 4), (const, 0x0, 4) | inferred |
| 398 | 0x65df40 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x1a8, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x1a8, 4) | inferred |
| 399 | 0x65df40 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x1a8, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x1a8, 4) | inferred |
| 400 | 0x65df40 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x1a8, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x1a8, 4) | inferred |
| 401 | 0x65df40 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x1a8, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x1a8, 4) | inferred |
| 402 | 0x65df40 | (unique, 0x100006eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 403 | 0x65df40 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006eb, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006eb, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 404 | 0x65df44 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff54, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xff, 4) | inferred |
| 405 | 0x65df44 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 406 | 0x65df4c | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff50, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xff, 4) | inferred |
| 407 | 0x65df4c | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 408 | 0x65df50 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 409 | 0x65df50 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff50, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff50, 4), (const, 0x0, 4) | inferred |
| 410 | 0x65df50 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x1c9, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x1c9, 4) | inferred |
| 411 | 0x65df50 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x1c9, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x1c9, 4) | inferred |
| 412 | 0x65df50 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x1c9, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x1c9, 4) | inferred |
| 413 | 0x65df50 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x1c9, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x1c9, 4) | inferred |
| 414 | 0x65df50 | (unique, 0x100006fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 415 | 0x65df50 | (unique, 0xbc00, 8) = ptradd((unique, 0x100006fb, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006fb, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 416 | 0x65df54 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 417 | 0x65df54 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff4c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff4c, 4), (const, 0x0, 4) | inferred |
| 418 | 0x65df54 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x1cc, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x1cc, 4) | inferred |
| 419 | 0x65df54 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x1cc, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x1cc, 4) | inferred |
| 420 | 0x65df54 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x1cc, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x1cc, 4) | inferred |
| 421 | 0x65df54 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x1cc, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x1cc, 4) | inferred |
| 422 | 0x65df54 | (unique, 0x1000070b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000070b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 423 | 0x65df54 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000070b, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000070b, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 424 | 0x65df58 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff4c, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xff, 4) | inferred |
| 425 | 0x65df58 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 426 | 0x65df60 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 427 | 0x65df60 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff48, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff48, 4), (const, 0x0, 4) | inferred |
| 428 | 0x65df60 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x1e2, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x1e2, 4) | inferred |
| 429 | 0x65df60 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x1e2, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x1e2, 4) | inferred |
| 430 | 0x65df60 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x1e2, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x1e2, 4) | inferred |
| 431 | 0x65df60 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x1e2, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x1e2, 4) | inferred |
| 432 | 0x65df60 | (unique, 0x1000071b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 433 | 0x65df60 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000071b, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000071b, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 434 | 0x65df64 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff48, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xff, 4) | inferred |
| 435 | 0x65df64 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 436 | 0x65df6c | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0x1000072b, 8) | exact |
| 437 | 0x65df6c | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 438 | 0x65df6c | (unique, 0x1000072b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000072b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 439 | 0x65df70 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff44, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xff, 4) | inferred |
| 440 | 0x65df70 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 441 | 0x65df74 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff40, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xff, 4) | inferred |
| 442 | 0x65df74 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 443 | 0x65df78 | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff3c, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xff, 4) | inferred |
| 444 | 0x65df78 | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 445 | 0x65df7c | (unique, 0x9400, 4) = int_and((stack, 0xffffffffffffff38, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xff, 4) | inferred |
| 446 | 0x65df7c | (unique, 0x22400, 4) = (unique, 0x22400, 4) + (unique, 0x9400, 4) | (unique, 0x22400, 4) | (unique, 0x22400, 4), (unique, 0x9400, 4) | exact |
| 447 | 0x65df80 | (unique, 0x10000aeb, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000aeb, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 448 | 0x65df80 | (register, 0x5040, 4) = cast((unique, 0x10000aeb, 4)) | (register, 0x5040, 4) | (unique, 0x10000aeb, 4) | inferred |
| 449 | 0x65df84 | (register, 0x5000, 4) = int2float((unique, 0x22400, 4)) | (register, 0x5000, 4) | (unique, 0x22400, 4) | inferred |
| 450 | 0x65df88 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 451 | 0x65df88 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 452 | 0x65df88 | (unique, 0x10000733, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000733, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 453 | 0x65df88 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000733, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000733, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 454 | 0x65df8c | (register, 0x5000, 4) = float_div((const, 0x42c80000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x42c80000, 4), (register, 0x5000, 4) | inferred |
| 455 | 0x65df90 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 456 | 0x65df94 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 457 | 0x65df94 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff44, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff44, 4), (const, 0x0, 4) | inferred |
| 458 | 0x65df94 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x23b, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x23b, 4) | inferred |
| 459 | 0x65df94 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x23b, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x23b, 4) | inferred |
| 460 | 0x65df94 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x23b, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x23b, 4) | inferred |
| 461 | 0x65df94 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x23b, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x23b, 4) | inferred |
| 462 | 0x65df94 | (unique, 0x10000743, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000743, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 463 | 0x65df94 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000743, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000743, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 464 | 0x65df98 | (register, 0x4058, 4) = trunc((register, 0x5040, 4)) | (register, 0x4058, 4) | (register, 0x5040, 4) | inferred |
| 465 | 0x65df9c | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 466 | 0x65df9c | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 467 | 0x65df9c | (unique, 0x10000753, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000753, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 468 | 0x65df9c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000753, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000753, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 469 | 0x65dfa0 | (unique, 0x10000aef, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000aef, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 470 | 0x65dfa0 | (register, 0x5020, 4) = cast((unique, 0x10000aef, 4)) | (register, 0x5020, 4) | (unique, 0x10000aef, 4) | inferred |
| 471 | 0x65dfa4 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 472 | 0x65dfa8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 473 | 0x65dfa8 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff40, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff40, 4), (const, 0x0, 4) | inferred |
| 474 | 0x65dfa8 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x24c, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x24c, 4) | inferred |
| 475 | 0x65dfa8 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x24c, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x24c, 4) | inferred |
| 476 | 0x65dfa8 | (ram, 0xd90a00, 4) = indirect((ram, 0xd90a00, 4), (const, 0x24c, 4)) | (ram, 0xd90a00, 4) | (ram, 0xd90a00, 4), (const, 0x24c, 4) | inferred |
| 477 | 0x65dfa8 | (ram, 0xd90a08, 8) = indirect((ram, 0xd90a08, 8), (const, 0x24c, 4)) | (ram, 0xd90a08, 8) | (ram, 0xd90a08, 8), (const, 0x24c, 4) | inferred |
| 478 | 0x65dfa8 | (unique, 0x10000763, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000763, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 479 | 0x65dfa8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000763, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000763, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 480 | 0x65dfac | (register, 0x4060, 4) = trunc((register, 0x5020, 4)) | (register, 0x4060, 4) | (register, 0x5020, 4) | inferred |
| 481 | 0x65dfb0 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 482 | 0x65dfb0 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 483 | 0x65dfb0 | (unique, 0x10000773, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000773, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 484 | 0x65dfb0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000773, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000773, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 485 | 0x65dfb4 | (unique, 0x10000af3, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x10000af3, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 486 | 0x65dfb4 | (register, 0x5040, 4) = cast((unique, 0x10000af3, 4)) | (register, 0x5040, 4) | (unique, 0x10000af3, 4) | inferred |
| 487 | 0x65dfb8 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 488 | 0x65dfbc | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 489 | 0x65dfc0 | (register, 0x5040, 1) = *((const, 0x1b1, 4)) | (register, 0x5040, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 490 | 0x65dfc0 | (register, 0x5040, 4) = int_zext((register, 0x5040, 1)) | (register, 0x5040, 4) | (register, 0x5040, 1) | inferred |
| 491 | 0x65dfc0 | (unique, 0x10000783, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 492 | 0x65dfc0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000783, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000783, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 493 | 0x65dfc4 | (unique, 0x10000af7, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x10000af7, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 494 | 0x65dfc4 | (register, 0x5020, 4) = cast((unique, 0x10000af7, 4)) | (register, 0x5020, 4) | (unique, 0x10000af7, 4) | inferred |
| 495 | 0x65dfc8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 496 | 0x65dfd0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 497 | 0x65dfd0 | (unique, 0x74700, 1) = subpiece((stack, 0xffffffffffffff3c, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (stack, 0xffffffffffffff3c, 4), (const, 0x0, 4) | inferred |
| 498 | 0x65dfd0 | (ram, 0xd909f8, 4) = indirect((ram, 0xd909f8, 4), (const, 0x274, 4)) | (ram, 0xd909f8, 4) | (ram, 0xd909f8, 4), (const, 0x274, 4) | inferred |
| 499 | 0x65dfd0 | (ram, 0xd909fc, 4) = indirect((ram, 0xd909fc, 4), (const, 0x274, 4)) | (ram, 0xd909fc, 4) | (ram, 0xd909fc, 4), (const, 0x274, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined8 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined8 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined8 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined8 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -180 | local_b4 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 74 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x65dd5c\n0x65ddd0"]
    BB1["Block 1\n0x65ddd4\n0x65ddd4"]
    BB2["Block 2\n0x65ddd8\n0x65ddd8"]
    BB3["Block 3\n0x65dddc\n0x65dde4"]
    BB4["Block 4\n0x65dde8\n0x65ddf0"]
    BB5["Block 5\n0x65ddf4\n0x65ddf4"]
    BB6["Block 6\n0x65ddf8\n0x65dfec"]
    BB7["Block 7\n0x65dfec\n0x65dfec"]
    BB8["Block 8\n0x65dfec\n0x65e008"]
    BB9["Block 9\n0x65e008\n0x65e008"]
    BB10["Block 10\n0x65e008\n0x65e020"]
    BB11["Block 11\n0x65e020\n0x65e020"]
    BB12["Block 12\n0x65e020\n0x65e030"]
    BB13["Block 13\n0x65e030\n0x65e030"]
    BB14["Block 14\n0x65e030\n0x65e048"]
    BB15["Block 15\n0x65e048\n0x65e048"]
    BB16["Block 16\n0x65e048\n0x65e058"]
    BB17["Block 17\n0x65e058\n0x65e058"]
    BB18["Block 18\n0x65e058\n0x65e068"]
    BB19["Block 19\n0x65e068\n0x65e068"]
    BB20["Block 20\n0x65e068\n0x65e074"]
    BB21["Block 21\n0x65e074\n0x65e074"]
    BB22["Block 22\n0x65e074\n0x65e084"]
    BB23["Block 23\n0x65e084\n0x65e084"]
    BB24["Block 24\n0x65e084\n0x65e0a4"]
    BB25["Block 25\n0x65e0a4\n0x65e0a4"]
    BB26["Block 26\n0x65e0a4\n0x65e0b0"]
    BB27["Block 27\n0x65e0b0\n0x65e0b0"]
    BB28["Block 28\n0x65e0b0\n0x65e0cc"]
    BB29["Block 29\n0x65e0cc\n0x65e0cc"]
    BB30["Block 30\n0x65e0cc\n0x65e0d8"]
    BB31["Block 31\n0x65e0d8\n0x65e0d8"]
    BB32["Block 32\n0x65e0d8\n0x65e0fc"]
    BB33["Block 33\n0x65e0fc\n0x65e0fc"]
    BB34["Block 34\n0x65e0fc\n0x65e108"]
    BB35["Block 35\n0x65e108\n0x65e108"]
    BB36["Block 36\n0x65e108\n0x65e124"]
    BB37["Block 37\n0x65e124\n0x65e124"]
    BB38["Block 38\n0x65e124\n0x65e130"]
    BB39["Block 39\n0x65e130\n0x65e130"]
    BB40["Block 40\n0x65e130\n0x65e154"]
    BB41["Block 41\n0x65e154\n0x65e154"]
    BB42["Block 42\n0x65e154\n0x65e160"]
    BB43["Block 43\n0x65e160\n0x65e160"]
    BB44["Block 44\n0x65e160\n0x65e17c"]
    BB45["Block 45\n0x65e17c\n0x65e17c"]
    BB46["Block 46\n0x65e17c\n0x65e188"]
    BB47["Block 47\n0x65e188\n0x65e188"]
    BB48["Block 48\n0x65e188\n0x65e1a4"]
    BB49["Block 49\n0x65e1a4\n0x65e1a4"]
    BB50["Block 50\n0x65e1a4\n0x65e1b8"]
    BB51["Block 51\n0x65e1b8\n0x65e1b8"]
    BB52["Block 52\n0x65e1b8\n0x65e1c8"]
    BB53["Block 53\n0x65e1c8\n0x65e1c8"]
    BB54["Block 54\n0x65e1c8\n0x65e1e0"]
    BB55["Block 55\n0x65e1e0\n0x65e1e0"]
    BB56["Block 56\n0x65e1e0\n0x65e1f0"]
    BB57["Block 57\n0x65e1f0\n0x65e1f0"]
    BB58["Block 58\n0x65e1f0\n0x65e204"]
    BB59["Block 59\n0x65e204\n0x65e204"]
    BB60["Block 60\n0x65e204\n0x65e214"]
    BB61["Block 61\n0x65e214\n0x65e214"]
    BB62["Block 62\n0x65e214\n0x65e224"]
    BB63["Block 63\n0x65e224\n0x65e224"]
    BB64["Block 64\n0x65e224\n0x65e234"]
    BB65["Block 65\n0x65e234\n0x65e234"]
    BB66["Block 66\n0x65e234\n0x65e248"]
    BB67["Block 67\n0x65e248\n0x65e248"]
    BB68["Block 68\n0x65e248\n0x65e254"]
    BB69["Block 69\n0x65e254\n0x65e254"]
    BB70["Block 70\n0x65e254\n0x65e318"]
    BB71["Block 71\n0x65e31c\n0x65e324"]
    BB72["Block 72\n0x65e328\n0x65e330"]
    BB73["Block 73\n0x65e334\n0x65e390"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB3
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB2
    BB72 -->|"branch false"| BB1
    BB72 -->|"branch true"| BB73
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65dd5c | 0x65ddd0 | 0 | 1 |
| 1 | 0x65ddd4 | 0x65ddd4 | 2 | 1 |
| 2 | 0x65ddd8 | 0x65ddd8 | 2 | 1 |
| 3 | 0x65dddc | 0x65dde4 | 4 | 2 |
| 4 | 0x65dde8 | 0x65ddf0 | 1 | 2 |
| 5 | 0x65ddf4 | 0x65ddf4 | 1 | 2 |
| 6 | 0x65ddf8 | 0x65dfec | 2 | 2 |
| 7 | 0x65dfec | 0x65dfec | 1 | 1 |
| 8 | 0x65dfec | 0x65e008 | 2 | 2 |
| 9 | 0x65e008 | 0x65e008 | 1 | 1 |
| 10 | 0x65e008 | 0x65e020 | 2 | 2 |
| 11 | 0x65e020 | 0x65e020 | 1 | 1 |
| 12 | 0x65e020 | 0x65e030 | 2 | 2 |
| 13 | 0x65e030 | 0x65e030 | 1 | 1 |
| 14 | 0x65e030 | 0x65e048 | 2 | 2 |
| 15 | 0x65e048 | 0x65e048 | 1 | 1 |
| 16 | 0x65e048 | 0x65e058 | 2 | 2 |
| 17 | 0x65e058 | 0x65e058 | 1 | 1 |
| 18 | 0x65e058 | 0x65e068 | 2 | 2 |
| 19 | 0x65e068 | 0x65e068 | 1 | 1 |
| 20 | 0x65e068 | 0x65e074 | 2 | 2 |
| 21 | 0x65e074 | 0x65e074 | 1 | 1 |
| 22 | 0x65e074 | 0x65e084 | 2 | 2 |
| 23 | 0x65e084 | 0x65e084 | 1 | 1 |
| 24 | 0x65e084 | 0x65e0a4 | 2 | 2 |
| 25 | 0x65e0a4 | 0x65e0a4 | 1 | 1 |
| 26 | 0x65e0a4 | 0x65e0b0 | 2 | 2 |
| 27 | 0x65e0b0 | 0x65e0b0 | 1 | 1 |
| 28 | 0x65e0b0 | 0x65e0cc | 2 | 2 |
| 29 | 0x65e0cc | 0x65e0cc | 1 | 1 |
| 30 | 0x65e0cc | 0x65e0d8 | 2 | 2 |
| 31 | 0x65e0d8 | 0x65e0d8 | 1 | 1 |
| 32 | 0x65e0d8 | 0x65e0fc | 2 | 2 |
| 33 | 0x65e0fc | 0x65e0fc | 1 | 1 |
| 34 | 0x65e0fc | 0x65e108 | 2 | 2 |
| 35 | 0x65e108 | 0x65e108 | 1 | 1 |
| 36 | 0x65e108 | 0x65e124 | 2 | 2 |
| 37 | 0x65e124 | 0x65e124 | 1 | 1 |
| 38 | 0x65e124 | 0x65e130 | 2 | 2 |
| 39 | 0x65e130 | 0x65e130 | 1 | 1 |
| 40 | 0x65e130 | 0x65e154 | 2 | 2 |
| 41 | 0x65e154 | 0x65e154 | 1 | 1 |
| 42 | 0x65e154 | 0x65e160 | 2 | 2 |
| 43 | 0x65e160 | 0x65e160 | 1 | 1 |
| 44 | 0x65e160 | 0x65e17c | 2 | 2 |
| 45 | 0x65e17c | 0x65e17c | 1 | 1 |
| 46 | 0x65e17c | 0x65e188 | 2 | 2 |
| 47 | 0x65e188 | 0x65e188 | 1 | 1 |
| 48 | 0x65e188 | 0x65e1a4 | 2 | 2 |
| 49 | 0x65e1a4 | 0x65e1a4 | 1 | 1 |
| 50 | 0x65e1a4 | 0x65e1b8 | 2 | 2 |
| 51 | 0x65e1b8 | 0x65e1b8 | 1 | 1 |
| 52 | 0x65e1b8 | 0x65e1c8 | 2 | 2 |
| 53 | 0x65e1c8 | 0x65e1c8 | 1 | 1 |
| 54 | 0x65e1c8 | 0x65e1e0 | 2 | 2 |
| 55 | 0x65e1e0 | 0x65e1e0 | 1 | 1 |
| 56 | 0x65e1e0 | 0x65e1f0 | 2 | 2 |
| 57 | 0x65e1f0 | 0x65e1f0 | 1 | 1 |
| 58 | 0x65e1f0 | 0x65e204 | 2 | 2 |
| 59 | 0x65e204 | 0x65e204 | 1 | 1 |
| 60 | 0x65e204 | 0x65e214 | 2 | 2 |
| 61 | 0x65e214 | 0x65e214 | 1 | 1 |
| 62 | 0x65e214 | 0x65e224 | 2 | 2 |
| 63 | 0x65e224 | 0x65e224 | 1 | 1 |
| 64 | 0x65e224 | 0x65e234 | 2 | 2 |
| 65 | 0x65e234 | 0x65e234 | 1 | 1 |
| 66 | 0x65e234 | 0x65e248 | 2 | 2 |
| 67 | 0x65e248 | 0x65e248 | 1 | 1 |
| 68 | 0x65e248 | 0x65e254 | 2 | 2 |
| 69 | 0x65e254 | 0x65e254 | 1 | 1 |
| 70 | 0x65e254 | 0x65e318 | 2 | 2 |
| 71 | 0x65e31c | 0x65e324 | 1 | 2 |
| 72 | 0x65e328 | 0x65e330 | 1 | 2 |
| 73 | 0x65e334 | 0x65e390 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x65dd5c\n0x65ddd3"]
    BB1["Block 1\n0x65ddd4\n0x65ddd7"]
    BB2["Block 2\n0x65ddd8\n0x65dddb"]
    BB3["Block 3\n0x65dddc\n0x65dde7"]
    BB4["Block 4\n0x65dde8\n0x65ddf3"]
    BB5["Block 5\n0x65ddf4\n0x65ddf7"]
    BB6["Block 6\n0x65ddf8\n0x65dea7"]
    BB7["Block 7\n0x65dea8\n0x65e31b"]
    BB8["Block 8\n0x65e31c\n0x65e327"]
    BB9["Block 9\n0x65e328\n0x65e333"]
    BB10["Block 10\n0x65e334\n0x65e393"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB3
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB1
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65dd5c | 0x65ddd3 | 30 |
| 1 | 0x65ddd4 | 0x65ddd7 | 1 |
| 2 | 0x65ddd8 | 0x65dddb | 1 |
| 3 | 0x65dddc | 0x65dde7 | 3 |
| 4 | 0x65dde8 | 0x65ddf3 | 3 |
| 5 | 0x65ddf4 | 0x65ddf7 | 1 |
| 6 | 0x65ddf8 | 0x65dea7 | 44 |
| 7 | 0x65dea8 | 0x65e31b | 285 |
| 8 | 0x65e31c | 0x65e327 | 3 |
| 9 | 0x65e328 | 0x65e333 | 3 |
| 10 | 0x65e334 | 0x65e393 | 24 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| global_write | addr: (unique, 0x10000653, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (unique, 0x100007c3, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    InitialiseCoreDataAfterRW_caller["InitialiseCoreDataAfterRW"]
    InitialiseCoreDataAfterRW_caller --> Initialise
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    SetDir_callee["SetDir"]
    Initialise -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    Initialise -->|"call"| OpenFile_callee
    SetDir_callee["SetDir"]
    Initialise -->|"call"| SetDir_callee
    LoadLine_callee["LoadLine"]
    Initialise -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    Initialise -->|"call"| sscanf_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    None_callee[""]
    Initialise -->|"call"| None_callee
    CloseFile_callee["CloseFile"]
    Initialise -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseCoreDataAfterRW` | `CGame` | `0x65c318` |
| `Initialise` | `CPopCycle` | `0x329220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDir` | `CFileMgr` | `0x319540` | `0x65dd88` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x65dd9c` | No | Yes | OpenFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x65ddac` | No | Yes | SetDir |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x65dde0` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x65dea8` | No | Yes | sscanf |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65df80` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65dfa0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65dfb4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65dfc4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65dfe0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e014` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e03c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e070` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e098` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e0d4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e0f0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e12c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e148` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e184` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e1a0` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e1cc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e1ec` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x65e22c` | No | No |  |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x65e36c` | No | Yes | CloseFile |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9459c0` | — | — | DATA | No | Yes |
| `0x32922c` | CPopCycle::Initialise | CPopCycle | COMPUTED_CALL | Yes | Yes |
| `0x87b698` | — | — | INDIRECTION | No | Yes |
| `0x8dc980` | — | — | DATA | No | Yes |
| `0x65c3f0` | CGame::InitialiseCoreDataAfterRW | CGame | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPopCycle`

```mermaid
classDiagram
    class CPopCycle {
        undefined ?
        Update()
        PickPedMIToStreamInForCurrentZone()
        IsPedAppropriateForCurrentZone()
        PedIsAcceptableInCurrentZone()
        PlayerKilledADealer()
    }
    note "No inheritance relations found"
```


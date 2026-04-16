# Function: `SaveToDisk`

> **Qualified Name:** `CAdjustableHUD::SaveToDisk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43f8dc` |
| **Signature** | `void SaveToDisk(CAdjustableHUD * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAdjustableHUD` |
| **Class** | `CAdjustableHUD` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 613 |
| **Body Range** | `0x43f8dc` .. `0x44026f` |

## Function Metadata

**Comment:**

AdjustableHUD.cpp:974
DWARF DIE: 27ce0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SaveToDisk(CAdjustableHUD * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43f8dc
 * Qualified namespace: CAdjustableHUD
 * Class / struct (namespace): CAdjustableHUD
 * Signature: void SaveToDisk(CAdjustableHUD * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: LoadDefaultConfigFile @ 0x328ac0 | CTouchInterface
 * CALLEE: SetDirMyDocuments @ 0x31d710 | CFileMgr
 * CALLEE: OpenFileForWriting @ 0x328fa0 | CFileMgr
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: Write @ 0x31d510 | CFileMgr
 * CALLEE: GetWidgetPosition @ 0x31a250 | CTouchInterface
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000004, 4) | (global)
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: LoadFromFile @ 0x325630 | CTouchInterface
 * CALLEE: RepositionAdjustableWidgets @ 0x320ae0 | CTouchInterface
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: float[4] | float[4
 * TYPE: long | long
 * TYPE: char[40] | char[40
 * TYPE: CAdjustableHUD * | CAdjustableHUD
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

/* AdjustableHUD.cpp:974
   DWARF DIE: 27ce0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SaveToDisk(CAdjustableHUD * this) */

void __thiscall CAdjustableHUD::SaveToDisk(CAdjustableHUD *this)

{
  long lVar1;
  RwInt32 RVar2;
  uint uVar3;
  uint uVar4;
  u_native id;
  size_t sVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_32c;
  float local_328;
  float local_324;
  float local_320;
  float local_31c;
  float local_318;
  float local_308;
  float local_2f4;
  float local_2e0 [4];
  char local_2d0 [40];
  char acStack_2a8 [512];
  long local_a8;
  
                    /* Unresolved local var: char[512] szLine@[DW_OP_breg31(sp): +152]
                       Unresolved local var: u_native fid@[???] */
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  CTouchInterface::LoadDefaultConfigFile();
  CFileMgr::SetDirMyDocuments();
  id = CFileMgr::OpenFileForWriting("Adjustable.cfg");
  memcpy(acStack_2a8,
         ";User defined touch control placement. This file contains only positions that have\n; been modified by the user and is loaded on top of the defaults file.\n"
         ,0x9b);
  sVar5 = strlen(acStack_2a8);
  CFileMgr::Write(id,acStack_2a8,(int32)sVar5);
  local_328 = 999.9;
  local_318 = 24.650002;
  local_31c = 20.400002;
  lVar6 = 0;
  local_320 = 14.450001;
  local_324 = 11.900001;
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  local_32c = 9.775001;
  do {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: char[32] szScale@[DW_OP_breg31(sp): +112]
                       Unresolved local var: float fOriginX@[???]
                       Unresolved local var: float fOriginY@[???]
                       Unresolved local var: float fScaleX@[???]
                       Unresolved local var: float fScaleY@[???]
                       Unresolved local var: float fSmallestDiff@[???]
                       Unresolved local var: float fScale@[???]
                       Unresolved local var: CRect RectDefault@[???] */
    local_2e0[0] = 0.0;
    local_2e0[1] = 0.0;
    local_2e0[2] = 0.0;
    local_2e0[3] = 0.0;
    CTouchInterface::GetWidgetPosition
              (*(WidgetPositionIDs *)
                ((long)&this->m_AdjustableButtons[0].m_WidgetPositionID + lVar6),local_2e0 + 3,
               local_2e0 + 2,local_2e0 + 1,local_2e0);
    fVar15 = local_2e0[3];
    fVar16 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar3 = OS_ScreenGetWidth();
    uVar4 = OS_ScreenGetHeight();
    fVar14 = local_2e0[1];
    fVar7 = 30.0;
    if ((float)uVar3 / (float)uVar4 <= 1.9) {
      fVar7 = 0.0;
    }
    fVar19 = (float)RsGlobal.screenWidth;
    fVar8 = (float)RsGlobal.screenHeight;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar3 = OS_ScreenGetWidth();
    uVar4 = OS_ScreenGetHeight();
    fVar9 = 30.0;
    if ((float)uVar3 / (float)uVar4 <= 1.9) {
      fVar9 = 0.0;
    }
    local_2f4 = (fVar19 - fVar9) / 640.0;
    if (1.8 < fVar19 / fVar8) {
      local_2f4 = (local_2f4 + (float)RsGlobal.screenHeight / 448.0) * 0.5;
    }
    fVar8 = local_2e0[2];
    fVar9 = local_2e0[0];
    fVar22 = (float)RsGlobal.screenHeight;
    fVar20 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar3 = OS_ScreenGetWidth();
    uVar4 = OS_ScreenGetHeight();
    RVar2 = RsGlobal.screenWidth;
    fVar19 = 30.0;
    if ((float)uVar3 / (float)uVar4 <= 1.9) {
      fVar19 = 0.0;
    }
    local_308 = (fVar20 - fVar19) / 640.0;
    if (1.8 < fVar20 / fVar22) {
      local_308 = (local_308 + (float)RsGlobal.screenHeight / 448.0) * 0.5;
    }
    fVar20 = local_2e0[3];
                    /* Begin: inline bool IsWideAspect(void) */
    uVar3 = OS_ScreenGetWidth();
    uVar4 = OS_ScreenGetHeight();
    fVar19 = local_2e0[1];
    fVar12 = 30.0;
    fVar10 = fVar12;
    if ((float)uVar3 / (float)uVar4 <= 1.9) {
      fVar10 = 0.0;
    }
    fVar17 = (float)RsGlobal.screenWidth;
    fVar11 = (float)RsGlobal.screenHeight;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar3 = OS_ScreenGetWidth();
    uVar4 = OS_ScreenGetHeight();
    if ((float)uVar3 / (float)uVar4 <= 1.9) {
      fVar12 = 0.0;
    }
    fVar12 = (fVar17 - fVar12) / 640.0;
    if (1.8 < fVar17 / fVar11) {
      fVar12 = (fVar12 + (float)RsGlobal.screenHeight / 448.0) * 0.5;
    }
    fVar21 = (float)RsGlobal.screenHeight;
    fVar17 = local_2e0[2];
    fVar11 = local_2e0[0];
    fVar18 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
    uVar3 = OS_ScreenGetWidth();
    uVar4 = OS_ScreenGetHeight();
    fVar13 = 30.0;
    if ((float)uVar3 / (float)uVar4 <= 1.9) {
      fVar13 = 0.0;
    }
    fVar13 = (fVar18 - fVar13) / 640.0;
    if (1.8 < fVar18 / fVar21) {
      fVar13 = (fVar13 + (float)RsGlobal.screenHeight / 448.0) * 0.5;
    }
                    /* Begin: inline bool operator==(CRect * r1, CRect * r2) */
    fVar18 = *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.left + lVar6);
    if ((((fVar15 * ((fVar16 - fVar7) / 640.0) - local_2f4 * fVar14 != fVar18) ||
         (fVar8 * (fVar22 / 448.0) - local_308 * fVar9 !=
          *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.bottom + lVar6))) ||
        (fVar20 * (((float)RVar2 - fVar10) / 640.0) + fVar12 * fVar19 !=
         *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.right + lVar6))) ||
       (fVar17 * (fVar21 / 448.0) + fVar13 * fVar11 !=
        *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.top + lVar6))) {
                    /* Begin: inline float Width(CRect * this) */
      fVar14 = *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.right + lVar6);
      fVar7 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar15 = 30.0;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar15 = 0.0;
      }
      builtin_strncpy(local_2d0,"ERROR",6);
      fVar15 = (ABS(fVar14 - fVar18) / ((fVar7 - fVar15) / 640.0)) * 0.5;
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar14 = local_328;
      if (ABS(fVar15 - (float)(&DAT_008391ac)[1.9 < (float)uVar3 / (float)uVar4]) < 999.9) {
                    /* Begin: inline bool IsWideAspect(void) */
        uVar3 = OS_ScreenGetWidth();
        uVar4 = OS_ScreenGetHeight();
        fVar14 = ABS(fVar15 - (float)(&DAT_008391ac)[1.9 < (float)uVar3 / (float)uVar4]);
        builtin_strncpy(local_2d0,"SCALE_LARGEST_PHONE",0x14);
      }
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      if (ABS(fVar15 - (float)(&DAT_0083919c)[1.9 < (float)uVar3 / (float)uVar4]) < fVar14) {
                    /* Begin: inline bool IsWideAspect(void) */
        uVar3 = OS_ScreenGetWidth();
        uVar4 = OS_ScreenGetHeight();
        fVar14 = ABS(fVar15 - (float)(&DAT_0083919c)[1.9 < (float)uVar3 / (float)uVar4]);
        builtin_strncpy(local_2d0,"SCALE_LARGEST",0xe);
      }
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      if (ABS(fVar15 - (float)(&DAT_008391a4)[1.9 < (float)uVar3 / (float)uVar4]) < fVar14) {
                    /* Begin: inline bool IsWideAspect(void) */
        uVar3 = OS_ScreenGetWidth();
        uVar4 = OS_ScreenGetHeight();
        fVar14 = ABS(fVar15 - (float)(&DAT_008391a4)[1.9 < (float)uVar3 / (float)uVar4]);
        builtin_strncpy(local_2d0,"SCALE_LARGER",0xd);
      }
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar7 = local_318;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar7 = 29.0;
      }
      if (ABS(fVar15 - fVar7) < fVar14) {
                    /* Begin: inline bool IsWideAspect(void) */
        uVar3 = OS_ScreenGetWidth();
        uVar4 = OS_ScreenGetHeight();
        builtin_strncpy(local_2d0 + 8,"RGE",4);
        fVar14 = local_318;
        if ((float)uVar3 / (float)uVar4 <= 1.9) {
          fVar14 = 29.0;
        }
        fVar14 = ABS(fVar15 - fVar14);
        builtin_strncpy(local_2d0,"SCALE_LA",8);
      }
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar7 = local_31c;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar7 = 24.0;
      }
      if (ABS(fVar15 - fVar7) < fVar14) {
                    /* Begin: inline bool IsWideAspect(void) */
        uVar3 = OS_ScreenGetWidth();
        uVar4 = OS_ScreenGetHeight();
        fVar14 = local_31c;
        if ((float)uVar3 / (float)uVar4 <= 1.9) {
          fVar14 = 24.0;
        }
        fVar14 = ABS(fVar15 - fVar14);
        builtin_strncpy(local_2d0,"SCALE_MEDIUM",0xd);
      }
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar7 = local_320;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar7 = 17.0;
      }
      if (ABS(fVar15 - fVar7) < fVar14) {
                    /* Begin: inline bool IsWideAspect(void) */
        uVar3 = OS_ScreenGetWidth();
        uVar4 = OS_ScreenGetHeight();
        builtin_strncpy(local_2d0 + 8,"ALL",4);
        fVar14 = local_320;
        if ((float)uVar3 / (float)uVar4 <= 1.9) {
          fVar14 = 17.0;
        }
        fVar14 = ABS(fVar15 - fVar14);
        builtin_strncpy(local_2d0,"SCALE_SM",8);
      }
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar7 = local_324;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar7 = 14.0;
      }
      if (ABS(fVar15 - fVar7) < fVar14) {
                    /* Begin: inline bool IsWideAspect(void) */
        uVar3 = OS_ScreenGetWidth();
        uVar4 = OS_ScreenGetHeight();
        fVar14 = local_324;
        if ((float)uVar3 / (float)uVar4 <= 1.9) {
          fVar14 = 14.0;
        }
        fVar14 = ABS(fVar15 - fVar14);
        builtin_strncpy(local_2d0,"SCALE_SMALLER",0xe);
      }
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
      fVar7 = local_32c;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar7 = 11.5;
      }
      if (ABS(fVar15 - fVar7) < fVar14) {
                    /* Begin: inline bool IsWideAspect(void) */
        OS_ScreenGetWidth();
        OS_ScreenGetHeight();
        builtin_strncpy(local_2d0,"SCALE_SMALLEST",0xf);
      }
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
      fVar14 = *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.left + lVar6);
      fVar7 = *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.right + lVar6);
      fVar16 = (float)RsGlobal.screenWidth;
                    /* Begin: inline bool IsWideAspect(void) */
      uVar3 = OS_ScreenGetWidth();
      uVar4 = OS_ScreenGetHeight();
                    /* Begin: inline CVector2D GetCenter(CRect * this) */
                    /* Begin: inline char * GetWidgetPositionName(WidgetPositionIDs
                       WidgetPositionID) */
      fVar15 = 30.0;
      if ((float)uVar3 / (float)uVar4 <= 1.9) {
        fVar15 = 0.0;
      }
      sprintf(acStack_2a8,"PositionAndScale %d, %d, %s ; %s\n",
              (int)(((fVar14 + fVar7) * 0.5) / ((fVar16 - fVar15) / 640.0)),
              (int)(((*(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.top + lVar6) +
                     *(float *)((long)&this->m_AdjustableButtons[0].m_RectScreen.bottom + lVar6)) *
                    0.5) / ((float)RsGlobal.screenHeight / 448.0)),local_2d0,
              CTouchInterface::m_pszWidgetPositionNames
              [*(uint *)((long)&this->m_AdjustableButtons[0].m_WidgetPositionID + lVar6)]);
      sVar5 = strlen(acStack_2a8);
      CFileMgr::Write(id,acStack_2a8,(int32)sVar5);
    }
    lVar6 = lVar6 + 0x30;
  } while (lVar6 != 0x390);
  CFileMgr::CloseFile(id);
  CFileMgr::SetDir("");
  CTouchInterface::LoadFromFile("Adjustable.cfg",false);
                    /* Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (CTouchInterface::m_pWidgets[0] != (CWidget *)0x0) {
    CTouchInterface::RepositionAdjustableWidgets();
  }
  if (*(long *)(lVar1 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43f90c` | **CALLOTHER** | `(unique, 0x10000237, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x43f914` | **INT_ADD** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000237, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x43f914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x43f914` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000cd8, 8)` | Type cast without changing bit representation |
| 4 | `0x43f920` | **CALL** | `` | `(ram, 0x328ac0, 8)` | Direct function call |
| 5 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x43f920` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x43f920` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(register, 0x4040, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x43f920` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x43f920` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x43f920` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x43f924` | **CALL** | `` | `(ram, 0x31d710, 8)` | Direct function call |
| 21 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x43f924` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x43f924` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x43f924` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x43f924` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x43f924` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x43f930` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328fa0, 8), (unique, 0x10000783, 8)` | Direct function call |
| 37 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x43f930` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x43f930` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x43f930` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x43f930` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x43f930` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x43f930` | **COPY** | `(unique, 0x10000783, 8)` | `(const, 0x839245, 8)` | Direct copy/assignment of a value |
| 53 | `0x43f940` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x43f948` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x10000793, 8), (c...` | Direct function call |
| 55 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x43f948` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x43f948` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x43f948` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x43f948` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x43f948` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x43f948` | **COPY** | `(unique, 0x10000793, 8)` | `(const, 0x839254, 8)` | Direct copy/assignment of a value |
| 71 | `0x43f94c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x43f950` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 73 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x43f950` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x43f950` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x43f950` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x43f950` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x43f950` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x43f958` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x43f960` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 90 | `0x43f960` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 91 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x43f960` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x43f960` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x43f960` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x43f960` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x43f960` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x43f9a0` | **COPY** | `(stack, 0xfffffffffffffcd8, 4)` | `(const, 0x4479f99a, 4)` | Direct copy/assignment of a value |
| 107 | `0x43f9b4` | **COPY** | `(stack, 0xfffffffffffffce8, 4)` | `(const, 0x41c53334, 4)` | Direct copy/assignment of a value |
| 108 | `0x43f9c8` | **COPY** | `(stack, 0xfffffffffffffce4, 4)` | `(const, 0x41a33334, 4)` | Direct copy/assignment of a value |
| 109 | `0x43f9d8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 110 | `0x43f9dc` | **COPY** | `(stack, 0xfffffffffffffce0, 4)` | `(const, 0x41673334, 4)` | Direct copy/assignment of a value |
| 111 | `0x43f9f0` | **COPY** | `(stack, 0xfffffffffffffcdc, 4)` | `(const, 0x413e6667, 4)` | Direct copy/assignment of a value |
| 112 | `0x43fa00` | **COPY** | `(stack, 0xfffffffffffffcd4, 4)` | `(const, 0x411c6667, 4)` | Direct copy/assignment of a value |
| 113 | `0x43fa04` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x43fa04` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x43fa04` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x43fa04` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x43fa04` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x43fa04` | **PIECE** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd24, 4), (stack, 0xfffffffffffffd20, 4)` | Concatenate two values into a larger one |
| 130 | `0x43fa04` | **COPY** | `(stack, 0xfffffffffffffd20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x43fa04` | **COPY** | `(stack, 0xfffffffffffffd24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x43fa04` | **PIECE** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd28, 4)` | Concatenate two values into a larger one |
| 133 | `0x43fa04` | **COPY** | `(stack, 0xfffffffffffffd28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x43fa04` | **COPY** | `(stack, 0xfffffffffffffd2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x43fa0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x43fa0c` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x43fa0c` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x100007e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x43fa0c` | **INT_ADD** | `(unique, 0x10000ce8, 8)` | `(unique, 0x10000ce0, 8), (register, 0x40b8, 8)` | Integer addition |
| 139 | `0x43fa0c` | **CAST** | `(unique, 0x10000ce0, 8)` | `(unique, 0x100009be, 8)` | Type cast without changing bit representation |
| 140 | `0x43fa0c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ce8, 8)` | Type cast without changing bit representation |
| 141 | `0x43fa10` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd20, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x43fa10` | **PTRADD** | `(unique, 0x100007f3, 8)` | `(unique, 0x100009ce, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x43fa14` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd20, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x43fa14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009de, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x43fa18` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd20, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x43fa18` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000080b, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x43fa1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd20, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x43fa20` | **CALL** | `` | `(ram, 0x31a250, 8), (unique, 0x48f00, 4), (unique, 0x100007f3, 8), (u...` | Direct function call |
| 149 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x43fa20` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x43fa20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x43fa20` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x43fa20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x43fa20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x43fa28` | **SUBPIECE** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 167 | `0x43fa28` | **COPY** | `(unique, 0x10000c9c, 4)` | `(stack, 0xfffffffffffffd2c, 4)` | Direct copy/assignment of a value |
| 168 | `0x43fa2c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 169 | `0x43fa34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 170 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x43fa34` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x43fa34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x43fa34` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x43fa34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x43fa34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x43fa38` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 188 | `0x43fa38` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 189 | `0x43fa3c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 190 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x43fa3c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x43fa3c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x43fa3c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x43fa3c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x43fa3c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x43fa40` | **SUBPIECE** | `(stack, 0xfffffffffffffd24, 4)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x43fa40` | **COPY** | `(unique, 0x10000c8c, 4)` | `(stack, 0xfffffffffffffd24, 4)` | Direct copy/assignment of a value |
| 209 | `0x43fa44` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 210 | `0x43fa44` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 211 | `0x43fa48` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 212 | `0x43fa5c` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x43fa64` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 214 | `0x43fa64` | **CBRANCH** | `` | `(ram, 0x43fa68, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 215 | `0x43fa64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 216 | `0x43fa64` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 217 | `0x43fa68` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 218 | `0x43fa68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x43fa6c` | **INT2FLOAT** | `(register, 0x5160, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 220 | `0x43fa70` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 221 | `0x43fa74` | **FLOAT_DIV** | `(register, 0x5180, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point division |
| 222 | `0x43fa78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 223 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x43fa78` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x43fa78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x43fa78` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x43fa78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x43fa78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x43fa7c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 241 | `0x43fa7c` | **INT2FLOAT** | `(register, 0x51c0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 242 | `0x43fa80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 243 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x43fa80` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x43fa80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x43fa80` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x43fa80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x43fa80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x43fa84` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 261 | `0x43fa84` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 262 | `0x43fa88` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point division |
| 263 | `0x43fa98` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 264 | `0x43fa98` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 265 | `0x43fa98` | **CBRANCH** | `` | `(ram, 0x43fa9c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 266 | `0x43fa98` | **COPY** | `(unique, 0x10000ccc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 267 | `0x43fa98` | **COPY** | `(unique, 0x10000cd0, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 268 | `0x43fa9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 269 | `0x43fa9c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x43faa8` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 271 | `0x43faac` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x5180, 4)` | Floating-point less-than |
| 272 | `0x43faac` | **CBRANCH** | `` | `(ram, 0x43fad0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 273 | `0x43fab4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 274 | `0x43fab8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 275 | `0x43fabc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 276 | `0x43fac4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 277 | `0x43facc` | **BRANCH** | `` | `(ram, 0x43fad4, 1)` | Unconditional jump to target address |
| 278 | `0x43fad4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd0c, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x43fad8` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5100, 4), (const, 0x44200000, 4)` | Floating-point division |
| 280 | `0x43fadc` | **SUBPIECE** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x43fadc` | **COPY** | `(unique, 0x10000c94, 4)` | `(stack, 0xfffffffffffffd28, 4)` | Direct copy/assignment of a value |
| 282 | `0x43fae0` | **SUBPIECE** | `(stack, 0xfffffffffffffd20, 4)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 283 | `0x43fae0` | **COPY** | `(unique, 0x10000c84, 4)` | `(stack, 0xfffffffffffffd20, 4)` | Direct copy/assignment of a value |
| 284 | `0x43fae4` | **INT2FLOAT** | `(register, 0x51a0, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 285 | `0x43fae8` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 286 | `0x43faec` | **FLOAT_DIV** | `(register, 0x51e0, 4)` | `(register, 0x5180, 4), (register, 0x51a0, 4)` | Floating-point division |
| 287 | `0x43faf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 288 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x43faf0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x43faf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x43faf0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x43faf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x43faf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x43faf4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 306 | `0x43faf4` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 307 | `0x43faf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 308 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x43faf8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x43faf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x43faf8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x43faf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x43faf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x43faf8` | **COPY** | `(unique, 0x10000c80, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 326 | `0x43fb00` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 327 | `0x43fb00` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 328 | `0x43fb04` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 329 | `0x43fb14` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 330 | `0x43fb18` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 331 | `0x43fb18` | **CBRANCH** | `` | `(ram, 0x43fb1c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 332 | `0x43fb18` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 333 | `0x43fb1c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 334 | `0x43fb1c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x43fb28` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 336 | `0x43fb34` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x51e0, 4)` | Floating-point less-than |
| 337 | `0x43fb34` | **CBRANCH** | `` | `(ram, 0x43fb5c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 338 | `0x43fb40` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 339 | `0x43fb44` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 340 | `0x43fb48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 341 | `0x43fb50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 342 | `0x43fb58` | **BRANCH** | `` | `(ram, 0x43fb60, 1)` | Unconditional jump to target address |
| 343 | `0x43fb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffcf8, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x43fb60` | **SUBPIECE** | `(stack, 0xfffffffffffffd2c, 4)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 345 | `0x43fb60` | **COPY** | `(unique, 0x10000ca0, 4)` | `(stack, 0xfffffffffffffd2c, 4)` | Direct copy/assignment of a value |
| 346 | `0x43fb70` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(unique, 0x10000c9c, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 347 | `0x43fb78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 348 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x43fb78` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x43fb78` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x43fb78` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x43fb78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x43fb78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x43fb7c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 366 | `0x43fb7c` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 367 | `0x43fb80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 368 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x43fb80` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x43fb80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x43fb80` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x43fb80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x43fb80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x43fb84` | **SUBPIECE** | `(stack, 0xfffffffffffffd24, 4)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x43fb84` | **COPY** | `(unique, 0x10000c90, 4)` | `(stack, 0xfffffffffffffd24, 4)` | Direct copy/assignment of a value |
| 387 | `0x43fb8c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 388 | `0x43fb8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 389 | `0x43fb90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 390 | `0x43fba4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 391 | `0x43fba8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 392 | `0x43fba8` | **CBRANCH** | `` | `(ram, 0x43fbac, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 393 | `0x43fba8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 394 | `0x43fba8` | **COPY** | `(unique, 0x10000cc8, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 395 | `0x43fbac` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000cc8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x43fbb0` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 397 | `0x43fbb4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 398 | `0x43fbb8` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point division |
| 399 | `0x43fbbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 400 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x43fbbc` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x43fbbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x43fbbc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x43fbbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x43fbbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x43fbc0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 418 | `0x43fbc0` | **INT2FLOAT** | `(register, 0x51e0, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 419 | `0x43fbc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 420 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x43fbc4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x43fbc4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x43fbc4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x43fbc4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x43fbc4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x43fbc8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 438 | `0x43fbc8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 439 | `0x43fbcc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point division |
| 440 | `0x43fbdc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 441 | `0x43fbdc` | **CBRANCH** | `` | `(ram, 0x43fbe0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 442 | `0x43fbdc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 443 | `0x43fbe0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 444 | `0x43fbe0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x43fbe8` | **FLOAT_DIV** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 446 | `0x43fbec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 447 | `0x43fbec` | **CBRANCH** | `` | `(ram, 0x43fc08, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 448 | `0x43fbf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 449 | `0x43fbf8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 450 | `0x43fbfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 451 | `0x43fc04` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 452 | `0x43fc08` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x43fc0c` | **INT2FLOAT** | `(register, 0x5180, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 454 | `0x43fc10` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xfffffffffffffd0c, 4), (unique, 0x10000c8c, 4)` | Floating-point multiplication |
| 455 | `0x43fc10` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 456 | `0x43fc14` | **SUBPIECE** | `(stack, 0xfffffffffffffd28, 4)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 457 | `0x43fc14` | **COPY** | `(unique, 0x10000c98, 4)` | `(stack, 0xfffffffffffffd28, 4)` | Direct copy/assignment of a value |
| 458 | `0x43fc20` | **SUBPIECE** | `(stack, 0xfffffffffffffd20, 4)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 459 | `0x43fc20` | **COPY** | `(unique, 0x10000c88, 4)` | `(stack, 0xfffffffffffffd20, 4)` | Direct copy/assignment of a value |
| 460 | `0x43fc24` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 461 | `0x43fc28` | **FLOAT_DIV** | `(register, 0x5160, 4)` | `(register, 0x5120, 4), (register, 0x5180, 4)` | Floating-point division |
| 462 | `0x43fc30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 463 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x43fc30` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x43fc30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x43fc30` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x43fc30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x43fc30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x43fc34` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 481 | `0x43fc34` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 482 | `0x43fc38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 483 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x43fc38` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x43fc38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x43fc38` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x43fc38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x43fc38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x43fc40` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 501 | `0x43fc40` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 502 | `0x43fc44` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 503 | `0x43fc48` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 504 | `0x43fc54` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 505 | `0x43fc54` | **CBRANCH** | `` | `(ram, 0x43fc58, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 506 | `0x43fc54` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 507 | `0x43fc58` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x43fc5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 509 | `0x43fc60` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 510 | `0x43fc68` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fe66666, 4), (register, 0x5160, 4)` | Floating-point less-than |
| 511 | `0x43fc68` | **CBRANCH** | `` | `(ram, 0x43fc88, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 512 | `0x43fc74` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 513 | `0x43fc78` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 514 | `0x43fc7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 515 | `0x43fc84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 516 | `0x43fc88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x43fc8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 518 | `0x43fc8c` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x43fc8c` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x10000853, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x43fc8c` | **PTRSUB** | `(unique, 0x10000af8, 8)` | `(unique, 0x100009fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x43fc8c` | **INT_ADD** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000cf0, 8), (register, 0x40b8, 8)` | Integer addition |
| 522 | `0x43fc8c` | **CAST** | `(unique, 0x10000cf0, 8)` | `(unique, 0x10000af8, 8)` | Type cast without changing bit representation |
| 523 | `0x43fc8c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf8, 8)` | Type cast without changing bit representation |
| 524 | `0x43fc90` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x51e0, 4), (register, 0x5020, 4)` | Floating-point inequality comparison |
| 525 | `0x43fc94` | **CBRANCH** | `` | `(ram, 0x43fd18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 526 | `0x43fca0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 527 | `0x43fca0` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x43fca0` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(unique, 0x1000086b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x43fca0` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(unique, 0x10000a16, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x43fca0` | **INT_ADD** | `(unique, 0x10000d08, 8)` | `(unique, 0x10000d00, 8), (register, 0x40b8, 8)` | Integer addition |
| 531 | `0x43fca0` | **CAST** | `(unique, 0x10000d00, 8)` | `(unique, 0x10000b10, 8)` | Type cast without changing bit representation |
| 532 | `0x43fca0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d08, 8)` | Type cast without changing bit representation |
| 533 | `0x43fca4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x51a0, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 534 | `0x43fcac` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000c94, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 535 | `0x43fcb4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xfffffffffffffcf8, 4), (unique, 0x10000c84, 4)` | Floating-point multiplication |
| 536 | `0x43fcb4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 537 | `0x43fcb8` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 538 | `0x43fcbc` | **CBRANCH** | `` | `(ram, 0x43fd18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 539 | `0x43fcd0` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000c80, 4)` | P-code operation |
| 540 | `0x43fcd4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 541 | `0x43fcd8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x44200000, 4)` | Floating-point division |
| 542 | `0x43fcdc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10000ca0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 543 | `0x43fce4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 544 | `0x43fce4` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x43fce4` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(unique, 0x10000893, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x43fce4` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(unique, 0x10000a2e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x43fce4` | **INT_ADD** | `(unique, 0x10000d18, 8)` | `(unique, 0x10000d10, 8), (register, 0x40b8, 8)` | Integer addition |
| 548 | `0x43fce4` | **CAST** | `(unique, 0x10000d10, 8)` | `(unique, 0x10000b28, 8)` | Type cast without changing bit representation |
| 549 | `0x43fce4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d18, 8)` | Type cast without changing bit representation |
| 550 | `0x43fce8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (unique, 0x10000c90, 4)` | Floating-point multiplication |
| 551 | `0x43fce8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 552 | `0x43fcec` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 553 | `0x43fcf0` | **CBRANCH** | `` | `(ram, 0x43fd18, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 554 | `0x43fcfc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 555 | `0x43fcfc` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x43fcfc` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(unique, 0x100008ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x43fcfc` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(unique, 0x10000a46, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x43fcfc` | **INT_ADD** | `(unique, 0x10000d28, 8)` | `(unique, 0x10000d20, 8), (register, 0x40b8, 8)` | Integer addition |
| 559 | `0x43fcfc` | **CAST** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000b40, 8)` | Type cast without changing bit representation |
| 560 | `0x43fcfc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d28, 8)` | Type cast without changing bit representation |
| 561 | `0x43fd00` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 562 | `0x43fd04` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(unique, 0x10000c98, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 563 | `0x43fd0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (unique, 0x10000c88, 4)` | Floating-point multiplication |
| 564 | `0x43fd0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 565 | `0x43fd10` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point inequality comparison |
| 566 | `0x43fd14` | **CBRANCH** | `` | `(ram, 0x4401e4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 567 | `0x43fd18` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 568 | `0x43fd18` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x43fd18` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(unique, 0x100008c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x43fd18` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(unique, 0x10000a5e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x43fd18` | **INT_ADD** | `(unique, 0x10000d38, 8)` | `(unique, 0x10000d30, 8), (register, 0x40b8, 8)` | Integer addition |
| 572 | `0x43fd18` | **CAST** | `(unique, 0x10000d30, 8)` | `(unique, 0x10000b58, 8)` | Type cast without changing bit representation |
| 573 | `0x43fd18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d38, 8)` | Type cast without changing bit representation |
| 574 | `0x43fd20` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 575 | `0x43fd24` | **FLOAT_ABS** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 576 | `0x43fd28` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 577 | `0x43fd2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 578 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x43fd2c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x43fd2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x43fd2c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x43fd2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x43fd2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x43fd34` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 596 | `0x43fd34` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 597 | `0x43fd38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 598 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x43fd38` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x43fd38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x43fd38` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x43fd38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x43fd38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x43fd3c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 616 | `0x43fd3c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 617 | `0x43fd40` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 618 | `0x43fd4c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 619 | `0x43fd50` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 620 | `0x43fd50` | **CBRANCH** | `` | `(ram, 0x43fd54, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 621 | `0x43fd50` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 622 | `0x43fd54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x43fd58` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 624 | `0x43fd5c` | **CALLOTHER** | `(unique, 0x10000bc0, 8)` | `(const, 0x10000000, 4), (const, 0xde256f280043fd5c, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 625 | `0x43fd5c` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000bc8, 8), (unique, 0x10000bc0,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 626 | `0x43fd5c` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x43fd5c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(const, 0x0, 1), (const, 0x3da8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x43fd5c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(const, 0x0, 1), (const, 0x3da8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x43fd5c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4), (const, 0x3da8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x43fd60` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 631 | `0x43fd68` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 632 | `0x43fd78` | **FLOAT_MULT** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 633 | `0x43fd80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 634 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x43fd80` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x43fd80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x43fd80` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x43fd80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x43fd80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x43fd84` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 652 | `0x43fd84` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 653 | `0x43fd88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 654 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x43fd88` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x43fd88` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x43fd88` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x43fd88` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x43fd88` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x43fd8c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 672 | `0x43fd8c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 673 | `0x43fd90` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 674 | `0x43fd98` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 675 | `0x43fd98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 676 | `0x43fd9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 677 | `0x43fd9c` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(const, 0x0, 8), (const, 0x8391ac, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x43fd9c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000773, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x43fda4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x10000d40, 4)` | Floating-point subtraction |
| 680 | `0x43fda4` | **CAST** | `(unique, 0x10000d40, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 681 | `0x43fda8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 682 | `0x43fdac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x4479f99a, 4)` | Floating-point less-than |
| 683 | `0x43fdb0` | **CBRANCH** | `` | `(ram, 0x43fdf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 684 | `0x43fdb0` | **COPY** | `(unique, 0x10000cd4, 4)` | `(stack, 0xfffffffffffffcd8, 4)` | Direct copy/assignment of a value |
| 685 | `0x43fdb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 686 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x43fdb4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x43fdb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x43fdb4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x43fdb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x43fdb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x43fdb8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 704 | `0x43fdb8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 705 | `0x43fdbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 706 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x43fdbc` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x43fdbc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x43fdbc` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x43fdbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x43fdbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x61d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x43fdc0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 724 | `0x43fdc0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 725 | `0x43fdc4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 726 | `0x43fdcc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 727 | `0x43fdcc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 728 | `0x43fdd0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 729 | `0x43fdd0` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(const, 0x0, 8), (const, 0x8391ac, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x43fdd0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000077b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 731 | `0x43fde4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x10000d44, 4)` | Floating-point subtraction |
| 732 | `0x43fde4` | **CAST** | `(unique, 0x10000d44, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 733 | `0x43fdec` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 734 | `0x43fdf0` | **CALLOTHER** | `(unique, 0x10000bd0, 8)` | `(const, 0x10000000, 4), (const, 0xbf99cb6e0043fdf0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 735 | `0x43fdf0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000bd8, 8), (unique, 0x10000bd0,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 736 | `0x43fdf0` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(const, 0x0, 1), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(const, 0x0, 1), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(const, 0x0, 1), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(const, 0x0, 1), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(const, 0x0, 1), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(const, 0x0, 1), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(const, 0x0, 1), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(const, 0x0, 1), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(const, 0x0, 4), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(const, 0x0, 4), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x43fdf0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4), (const, 0x3dc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x43fdf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 749 | `0x43fdf8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000cd4, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (stack, 0xfffffffffffffd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x43fdf8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x43fdf8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x43fdf8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x43fdf8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x43fdf8` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x43fdf8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x43fdf8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x43fdf8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x43fdf8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x43fdfc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 785 | `0x43fdfc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 786 | `0x43fe00` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 787 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x43fe00` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x43fe00` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x43fe00` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x43fe00` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x43fe00` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x668, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x43fe04` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 805 | `0x43fe04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 806 | `0x43fe08` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 807 | `0x43fe10` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 808 | `0x43fe10` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 809 | `0x43fe14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 810 | `0x43fe14` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(const, 0x0, 8), (const, 0x83919c, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x43fe14` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000753, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x43fe18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x10000d48, 4)` | Floating-point subtraction |
| 813 | `0x43fe18` | **CAST** | `(unique, 0x10000d48, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 814 | `0x43fe1c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 815 | `0x43fe20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 816 | `0x43fe24` | **CBRANCH** | `` | `(ram, 0x43fe6c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 817 | `0x43fe28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 818 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x43fe28` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x43fe28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x43fe28` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x43fe28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x43fe28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x43fe2c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 836 | `0x43fe2c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 837 | `0x43fe30` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 838 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x43fe30` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x43fe30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x43fe30` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x43fe30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x43fe30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x43fe34` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 856 | `0x43fe34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 857 | `0x43fe38` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 858 | `0x43fe44` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 859 | `0x43fe44` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 860 | `0x43fe4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 861 | `0x43fe4c` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(const, 0x0, 8), (const, 0x83919c, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x43fe4c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000075b, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x43fe5c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x10000d4c, 4)` | Floating-point subtraction |
| 864 | `0x43fe5c` | **CAST** | `(unique, 0x10000d4c, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 865 | `0x43fe60` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 866 | `0x43fe64` | **CALLOTHER** | `(unique, 0x10000be0, 8)` | `(const, 0x10000000, 4), (const, 0x60e971900043fe64, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 867 | `0x43fe64` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000be8, 8), (unique, 0x10000be0,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 868 | `0x43fe64` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x43fe64` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(const, 0x0, 1), (const, 0x3ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x43fe64` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(const, 0x0, 1), (const, 0x3ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x43fe64` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(const, 0x0, 1), (const, 0x3ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x43fe64` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(const, 0x0, 1), (const, 0x3ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x43fe64` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(const, 0x0, 1), (const, 0x3ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x43fe64` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(const, 0x0, 1), (const, 0x3ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x43fe64` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(const, 0x0, 4), (const, 0x3ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x43fe64` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4), (const, 0x3ddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x43fe6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 878 | `0x43fe6c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (stack, 0xfffffffffffffd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x43fe6c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x43fe6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x43fe6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x43fe6c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x43fe6c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x43fe6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x43fe6c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x43fe6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x43fe6c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x43fe70` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 914 | `0x43fe70` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 915 | `0x43fe74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 916 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x43fe74` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x43fe74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x43fe74` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x43fe74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x43fe74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x43fe78` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 934 | `0x43fe78` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 935 | `0x43fe7c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 936 | `0x43fe84` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 937 | `0x43fe84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 938 | `0x43fe88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 939 | `0x43fe88` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(const, 0x0, 8), (const, 0x8391a4, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x43fe88` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000763, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 941 | `0x43fe8c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x10000d50, 4)` | Floating-point subtraction |
| 942 | `0x43fe8c` | **CAST** | `(unique, 0x10000d50, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 943 | `0x43fe90` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 944 | `0x43fe94` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 945 | `0x43fe98` | **CBRANCH** | `` | `(ram, 0x43fee0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 946 | `0x43fe9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 947 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x43fe9c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x43fe9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x43fe9c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x43fe9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x43fe9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x733, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x43fea0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 965 | `0x43fea0` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 966 | `0x43fea4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 967 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x43fea4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x43fea4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x43fea4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x43fea4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x43fea4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x43fea8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 985 | `0x43fea8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 986 | `0x43feac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 987 | `0x43feb8` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3ff33333, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 988 | `0x43feb8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x5a00, 1)` | Zero-extend integer to a larger bit-width |
| 989 | `0x43fec0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 990 | `0x43fec0` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(const, 0x0, 8), (const, 0x8391a4, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x43fec0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000076b, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 992 | `0x43fed0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (unique, 0x10000d54, 4)` | Floating-point subtraction |
| 993 | `0x43fed0` | **CAST** | `(unique, 0x10000d54, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 994 | `0x43fed4` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 995 | `0x43fed8` | **CALLOTHER** | `(unique, 0x10000bf0, 8)` | `(const, 0x10000000, 4), (const, 0x2ce2e1330043fed8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 996 | `0x43fed8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000bf8, 8), (unique, 0x10000bf0,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 997 | `0x43fed8` | **PTRSUB** | `(unique, 0x10000bf8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x43fed8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(const, 0x0, 1), (const, 0x3df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x43fed8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(const, 0x0, 1), (const, 0x3df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x43fed8` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(const, 0x0, 1), (const, 0x3df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x43fed8` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(const, 0x0, 1), (const, 0x3df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x43fed8` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(const, 0x0, 1), (const, 0x3df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x43fed8` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(const, 0x0, 4), (const, 0x3df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x43fed8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4), (const, 0x3df8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x43fee0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1006 | `0x43fee0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (stack, 0xfffffffffffffd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x43fee0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x43fee0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x43fee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x43fee0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x43fee0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x43fee0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x43fee0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x43fee0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x43fee0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x43fee4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1042 | `0x43fee4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1043 | `0x43fee8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1044 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x43fee8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x43fee8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x43fee8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x43fee8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x43fee8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x43fef0` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1062 | `0x43fef0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1063 | `0x43fef4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1064 | `0x43ff00` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1065 | `0x43ff00` | **CBRANCH** | `` | `(ram, 0x43ff04, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x43ff00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41e80000, 4)` | Direct copy/assignment of a value |
| 1067 | `0x43ff00` | **COPY** | `(unique, 0x10000cc4, 4)` | `(stack, 0xfffffffffffffce8, 4)` | Direct copy/assignment of a value |
| 1068 | `0x43ff04` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1069 | `0x43ff04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000cc4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x43ff08` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1071 | `0x43ff0c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1072 | `0x43ff10` | **CBRANCH** | `` | `(ram, 0x43ff5c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1073 | `0x43ff14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1074 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x43ff14` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x43ff14` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x43ff14` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x43ff14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x43ff14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x43ff18` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1092 | `0x43ff18` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1093 | `0x43ff1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1094 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x43ff1c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x43ff1c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x43ff1c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x43ff1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x43ff1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x43ff2c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1112 | `0x43ff2c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1113 | `0x43ff30` | **CALLOTHER** | `(unique, 0x10000c00, 8)` | `(const, 0x10000000, 4), (const, 0xa1bb987f0043ff30, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1114 | `0x43ff30` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000c10, 8), (unique, 0x10000c00,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1115 | `0x43ff30` | **PTRSUB** | `(unique, 0x10000c08, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x43ff30` | **PTRADD** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000c08, 8), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1117 | `0x43ff30` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(const, 0x0, 4), (const, 0x3e09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x43ff3c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1119 | `0x43ff4c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1120 | `0x43ff4c` | **CBRANCH** | `` | `(ram, 0x43ff50, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1121 | `0x43ff4c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41e80000, 4)` | Direct copy/assignment of a value |
| 1122 | `0x43ff4c` | **COPY** | `(unique, 0x10000cc0, 4)` | `(stack, 0xfffffffffffffce8, 4)` | Direct copy/assignment of a value |
| 1123 | `0x43ff50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1124 | `0x43ff50` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000cc0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x43ff54` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1126 | `0x43ff58` | **CALLOTHER** | `(unique, 0x10000c18, 8)` | `(const, 0x10000000, 4), (const, 0xcef6ded10043ff58, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1127 | `0x43ff58` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000c20, 8), (unique, 0x10000c18,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1128 | `0x43ff58` | **PTRSUB** | `(unique, 0x10000c20, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x43ff58` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(const, 0x0, 1), (const, 0x3e15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x43ff58` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(const, 0x0, 1), (const, 0x3e15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x43ff58` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(const, 0x0, 1), (const, 0x3e15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x43ff58` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(const, 0x0, 1), (const, 0x3e15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x43ff58` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4), (const, 0x3e15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x43ff5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1135 | `0x43ff5c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (stack, 0xfffffffffffffd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1148 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1154 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1156 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1160 | `0x43ff5c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1162 | `0x43ff5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x43ff5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x43ff5c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x43ff5c` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x43ff5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x43ff5c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x43ff5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x43ff5c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x43ff60` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1171 | `0x43ff60` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1172 | `0x43ff64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1173 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x43ff64` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x43ff64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x43ff64` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x43ff64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x43ff64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x82e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x43ff6c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1191 | `0x43ff6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1192 | `0x43ff70` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1193 | `0x43ff7c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1194 | `0x43ff7c` | **CBRANCH** | `` | `(ram, 0x43ff80, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1195 | `0x43ff7c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41c00000, 4)` | Direct copy/assignment of a value |
| 1196 | `0x43ff7c` | **COPY** | `(unique, 0x10000cbc, 4)` | `(stack, 0xfffffffffffffce4, 4)` | Direct copy/assignment of a value |
| 1197 | `0x43ff80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1198 | `0x43ff80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000cbc, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x43ff84` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1200 | `0x43ff88` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1201 | `0x43ff8c` | **CBRANCH** | `` | `(ram, 0x43ffd8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1202 | `0x43ff90` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1203 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x43ff90` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x43ff90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x43ff90` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x43ff90` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x43ff90` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x879, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x43ff94` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1221 | `0x43ff94` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1222 | `0x43ff98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1223 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x43ff98` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x43ff98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x43ff98` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x43ff98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x43ff98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x881, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x43ffa4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1241 | `0x43ffa4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1242 | `0x43ffb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1243 | `0x43ffc4` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1244 | `0x43ffc4` | **CBRANCH** | `` | `(ram, 0x43ffc8, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x43ffc4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41c00000, 4)` | Direct copy/assignment of a value |
| 1246 | `0x43ffc4` | **COPY** | `(unique, 0x10000cb8, 4)` | `(stack, 0xfffffffffffffce4, 4)` | Direct copy/assignment of a value |
| 1247 | `0x43ffc8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1248 | `0x43ffc8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000cb8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x43ffcc` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1250 | `0x43ffd0` | **CALLOTHER** | `(unique, 0x10000c28, 8)` | `(const, 0x10000000, 4), (const, 0xcf07106e0043ffd0, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1251 | `0x43ffd0` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000c30, 8), (unique, 0x10000c28,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1252 | `0x43ffd0` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x43ffd0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(const, 0x0, 1), (const, 0x3e2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x43ffd0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(const, 0x0, 1), (const, 0x3e2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x43ffd0` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(const, 0x0, 1), (const, 0x3e2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x43ffd0` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(const, 0x0, 1), (const, 0x3e2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x43ffd0` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(const, 0x0, 1), (const, 0x3e2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x43ffd0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(const, 0x0, 4), (const, 0x3e2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x43ffd0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4), (const, 0x3e2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x43ffd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1261 | `0x43ffd8` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (stack, 0xfffffffffffffd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x43ffd8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x43ffd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x43ffd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x43ffd8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x43ffd8` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x43ffd8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x43ffd8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x43ffd8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x43ffd8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x43ffdc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1297 | `0x43ffdc` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1298 | `0x43ffe0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1299 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x43ffe0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x43ffe0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x43ffe0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x43ffe0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x43ffe0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x43ffe8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1317 | `0x43ffe8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1318 | `0x43ffec` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1319 | `0x43fff8` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1320 | `0x43fff8` | **CBRANCH** | `` | `(ram, 0x43fffc, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1321 | `0x43fff8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 1322 | `0x43fff8` | **COPY** | `(unique, 0x10000cb4, 4)` | `(stack, 0xfffffffffffffce0, 4)` | Direct copy/assignment of a value |
| 1323 | `0x43fffc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1324 | `0x43fffc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000cb4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x440000` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1326 | `0x440004` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1327 | `0x440008` | **CBRANCH** | `` | `(ram, 0x440054, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1328 | `0x44000c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1329 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x44000c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x44000c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x44000c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x44000c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x44000c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x923, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x440010` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1347 | `0x440010` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1348 | `0x440014` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1349 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x440014` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x440014` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x440014` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x440014` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x440014` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x440024` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1367 | `0x440024` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1368 | `0x440028` | **CALLOTHER** | `(unique, 0x10000c38, 8)` | `(const, 0x10000000, 4), (const, 0x3e8034a600440028, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1369 | `0x440028` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000c48, 8), (unique, 0x10000c38,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1370 | `0x440028` | **PTRSUB** | `(unique, 0x10000c40, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x440028` | **PTRADD** | `(unique, 0x10000c48, 8)` | `(unique, 0x10000c40, 8), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 1372 | `0x440028` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(const, 0x0, 4), (const, 0x3e3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x440034` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1374 | `0x440044` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1375 | `0x440044` | **CBRANCH** | `` | `(ram, 0x440048, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1376 | `0x440044` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41880000, 4)` | Direct copy/assignment of a value |
| 1377 | `0x440044` | **COPY** | `(unique, 0x10000cb0, 4)` | `(stack, 0xfffffffffffffce0, 4)` | Direct copy/assignment of a value |
| 1378 | `0x440048` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1379 | `0x440048` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000cb0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x44004c` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1381 | `0x440050` | **CALLOTHER** | `(unique, 0x10000c50, 8)` | `(const, 0x10000000, 4), (const, 0xa1a9c6400440050, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1382 | `0x440050` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000c58, 8), (unique, 0x10000c50,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1383 | `0x440050` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x440050` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(const, 0x0, 1), (const, 0x3e48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x440050` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(const, 0x0, 1), (const, 0x3e48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x440050` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(const, 0x0, 1), (const, 0x3e48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x440050` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(const, 0x0, 1), (const, 0x3e48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x440050` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4), (const, 0x3e48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x440054` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1390 | `0x440054` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (stack, 0xfffffffffffffd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x440054` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x440054` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x440054` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x440054` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x440054` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x440054` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x440054` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x440054` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x440054` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x440054` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x440058` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1426 | `0x440058` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1427 | `0x44005c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1428 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x44005c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x44005c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x44005c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x44005c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x44005c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x982, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x440064` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1446 | `0x440064` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1447 | `0x440068` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1448 | `0x440074` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1449 | `0x440074` | **CBRANCH** | `` | `(ram, 0x440078, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1450 | `0x440074` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 1451 | `0x440074` | **COPY** | `(unique, 0x10000cac, 4)` | `(stack, 0xfffffffffffffcdc, 4)` | Direct copy/assignment of a value |
| 1452 | `0x440078` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1453 | `0x440078` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000cac, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x44007c` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1455 | `0x440080` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1456 | `0x440084` | **CBRANCH** | `` | `(ram, 0x4400d0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1457 | `0x440088` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1458 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x440088` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x440088` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x440088` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x440088` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x440088` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x44008c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1476 | `0x44008c` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1477 | `0x440090` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1478 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x440090` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x440090` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x440090` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x440090` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x440090` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x44009c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1496 | `0x44009c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1497 | `0x4400a8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1498 | `0x4400bc` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1499 | `0x4400bc` | **CBRANCH** | `` | `(ram, 0x4400c0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1500 | `0x4400bc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41600000, 4)` | Direct copy/assignment of a value |
| 1501 | `0x4400bc` | **COPY** | `(unique, 0x10000ca8, 4)` | `(stack, 0xfffffffffffffcdc, 4)` | Direct copy/assignment of a value |
| 1502 | `0x4400c0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1503 | `0x4400c0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ca8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x4400c4` | **FLOAT_ABS** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1505 | `0x4400c8` | **CALLOTHER** | `(unique, 0x10000c60, 8)` | `(const, 0x10000000, 4), (const, 0xc3b94e89004400c8, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1506 | `0x4400c8` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000c68, 8), (unique, 0x10000c60,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1507 | `0x4400c8` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x4400c8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(const, 0x0, 1), (const, 0x3e5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4400c8` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(const, 0x0, 1), (const, 0x3e5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4400c8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(const, 0x0, 1), (const, 0x3e5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4400c8` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(const, 0x0, 1), (const, 0x3e5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4400c8` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(const, 0x0, 1), (const, 0x3e5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4400c8` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(const, 0x0, 1), (const, 0x3e5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4400c8` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(const, 0x0, 4), (const, 0x3e5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4400c8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4), (const, 0x3e5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4400d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1517 | `0x4400d0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (stack, 0xfffffffffffffd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x4400d0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1544 | `0x4400d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4400d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1546 | `0x4400d0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4400d0` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x4400d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x4400d0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x4400d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4400d0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x4400d4` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1553 | `0x4400d4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1554 | `0x4400d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1555 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4400d8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4400d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4400d8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4400d8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4400d8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4400dc` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1573 | `0x4400dc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1574 | `0x4400e0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1575 | `0x4400f0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1576 | `0x4400f0` | **CBRANCH** | `` | `(ram, 0x4400f4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1577 | `0x4400f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41380000, 4)` | Direct copy/assignment of a value |
| 1578 | `0x4400f0` | **COPY** | `(unique, 0x10000ca4, 4)` | `(stack, 0xfffffffffffffcd4, 4)` | Direct copy/assignment of a value |
| 1579 | `0x4400f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51e0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1580 | `0x4400f4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000ca4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x4400f8` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1582 | `0x4400fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 1583 | `0x440100` | **CBRANCH** | `` | `(ram, 0x440128, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1584 | `0x440104` | **CALL** | `` | `(ram, 0x32f290, 8)` | Direct function call |
| 1585 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x440104` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x440104` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x440104` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x440104` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x440104` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x440108` | **CALL** | `` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1603 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x440108` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x440108` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x440108` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x440108` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x440108` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x440120` | **CALLOTHER** | `(unique, 0x10000c70, 8)` | `(const, 0x10000000, 4), (const, 0x4bb270ad00440120, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1621 | `0x440120` | **CALLOTHER** | `` | `(const, 0x10000004, 4), (unique, 0x10000c78, 8), (unique, 0x10000c70,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1622 | `0x440120` | **PTRSUB** | `(unique, 0x10000c78, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x440120` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(const, 0x0, 1), (const, 0x3e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x440120` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(const, 0x0, 1), (const, 0x3e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x440120` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(const, 0x0, 1), (const, 0x3e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x440120` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(const, 0x0, 1), (const, 0x3e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x440120` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(const, 0x0, 1), (const, 0x3e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x440120` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(const, 0x0, 1), (const, 0x3e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x440120` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(const, 0x0, 1), (const, 0x3e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x440120` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(const, 0x0, 4), (const, 0x3e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x440120` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(const, 0x0, 4), (const, 0x3e77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x440128` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1633 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (stack, 0xfffffffffffffd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x440128` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x440128` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x440128` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x440128` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x440128` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x440128` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x440128` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(unique, 0x1000090b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x440128` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x10000a76, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x440128` | **INT_ADD** | `(unique, 0x10000d60, 8)` | `(unique, 0x10000d58, 8), (register, 0x40b8, 8)` | Integer addition |
| 1654 | `0x440128` | **CAST** | `(unique, 0x10000d58, 8)` | `(unique, 0x10000b68, 8)` | Type cast without changing bit representation |
| 1655 | `0x440128` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d60, 8)` | Type cast without changing bit representation |
| 1656 | `0x44012c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1657 | `0x44012c` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x44012c` | **PTRSUB** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000923, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x44012c` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x10000a8e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x44012c` | **INT_ADD** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d68, 8), (register, 0x40b8, 8)` | Integer addition |
| 1661 | `0x44012c` | **CAST** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000b80, 8)` | Type cast without changing bit representation |
| 1662 | `0x44012c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d70, 8)` | Type cast without changing bit representation |
| 1663 | `0x440138` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1664 | `0x440144` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1665 | `0x440148` | **INT2FLOAT** | `(register, 0x5120, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1666 | `0x44014c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 1667 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x44014c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x44014c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x44014c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x44014c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x44014c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x440150` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1685 | `0x440150` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1686 | `0x440154` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 1687 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x440154` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x440154` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x440154` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x440154` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x440154` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xac5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x440158` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1705 | `0x440158` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x440158` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(unique, 0x1000094b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x440158` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(unique, 0x10000aa6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x440158` | **INT_ADD** | `(unique, 0x10000d80, 8)` | `(unique, 0x10000d78, 8), (register, 0x40b8, 8)` | Integer addition |
| 1709 | `0x440158` | **CAST** | `(unique, 0x10000d78, 8)` | `(unique, 0x10000b98, 8)` | Type cast without changing bit representation |
| 1710 | `0x440158` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d80, 8)` | Type cast without changing bit representation |
| 1711 | `0x44015c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1712 | `0x44015c` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x44015c` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(unique, 0x10000963, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x44015c` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(unique, 0x10000abe, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x44015c` | **INT_ADD** | `(unique, 0x10000d90, 8)` | `(unique, 0x10000d88, 8), (register, 0x40b8, 8)` | Integer addition |
| 1716 | `0x44015c` | **CAST** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000bb0, 8)` | Type cast without changing bit representation |
| 1717 | `0x44015c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000d90, 8)` | Type cast without changing bit representation |
| 1718 | `0x440168` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 1719 | `0x440168` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 1720 | `0x44016c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1721 | `0x44016c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1722 | `0x44016c` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x44016c` | **PTRSUB** | `(unique, 0x10000ad6, 8)` | `(unique, 0x1000097b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x44016c` | **INT_ADD** | `(unique, 0x10000da0, 8)` | `(unique, 0x10000d98, 8), (register, 0x40b8, 8)` | Integer addition |
| 1725 | `0x44016c` | **CAST** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000ad6, 8)` | Type cast without changing bit representation |
| 1726 | `0x44016c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000da0, 8)` | Type cast without changing bit representation |
| 1727 | `0x440174` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point division |
| 1728 | `0x440178` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1729 | `0x44017c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 1730 | `0x440190` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (const, 0x3ff33333, 4)` | Floating-point less-than-or-equal |
| 1731 | `0x440190` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x41f00000, 4)` | Direct copy/assignment of a value |
| 1732 | `0x440190` | **CBRANCH** | `` | `(ram, 0x440194, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1733 | `0x440190` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1734 | `0x440194` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1735 | `0x440194` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x440198` | **LOAD** | `(register, 0x4028, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1737 | `0x440198` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(const, 0x0, 8), (const, 0x95e750, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x440198` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007ab, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1739 | `0x4401a0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1740 | `0x4401a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1741 | `0x4401a8` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 1742 | `0x4401ac` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1743 | `0x4401b0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point division |
| 1744 | `0x4401b4` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1745 | `0x4401b8` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1746 | `0x4401bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 1747 | `0x4401c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd30, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x4401c8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x23700, 8), (unique, 0x1000079b, 8), (r...` | Direct function call |
| 1749 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4401c8` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4401c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4401c8` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4401c8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x4401c8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4401c8` | **COPY** | `(unique, 0x1000079b, 8)` | `(const, 0x839360, 8)` | Direct copy/assignment of a value |
| 1767 | `0x4401cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x4401d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x23700, 8)` | Direct function call |
| 1769 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x4401d0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4401d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4401d0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4401d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4401d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4401d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd58, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x4401e0` | **CALL** | `` | `(ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 1788 | `0x4401e0` | **SUBPIECE** | `(register, 0x4010, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1789 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4401e0` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4401e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4401e0` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4401e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4401e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4401e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Integer addition |
| 1807 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (stack, 0xfffffffffffffd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x4401e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x4401e4` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x4401e4` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x4401e4` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x4401e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x390, 8)` | Integer inequality comparison (!=) |
| 1825 | `0x4401ec` | **CBRANCH** | `` | `(ram, 0x43fa04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1826 | `0x4401f4` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 1827 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4401f4` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4401f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4401f4` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4401f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4401f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x440200` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x100007a3, 8)` | Direct function call |
| 1845 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x440200` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x440200` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x440200` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x440200` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x440200` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x440200` | **COPY** | `(unique, 0x100007a3, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1863 | `0x440210` | **CALL** | `` | `(ram, 0x325630, 8), (unique, 0x1000078b, 8), (const, 0x0, 1)` | Direct function call |
| 1864 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x440210` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x440210` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x440210` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x440210` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x440210` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x440210` | **COPY** | `(unique, 0x1000078b, 8)` | `(const, 0x839245, 8)` | Direct copy/assignment of a value |
| 1882 | `0x440220` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1883 | `0x440220` | **CBRANCH** | `` | `(ram, 0x440228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1884 | `0x440224` | **CALL** | `` | `(ram, 0x320ae0, 8)` | Direct function call |
| 1885 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x440224` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x440224` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x440224` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x440224` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x440224` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xba2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (stack, 0xfffffffffffffd20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (stack, 0xfffffffffffffd28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1912 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1913 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x440228` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x440228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x440228` | **MULTIEQUAL** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (ram, 0x9d2010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x440228` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x440228` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x44022c` | **INT_ADD** | `(unique, 0x10000da8, 8)` | `(unique, 0x10000237, 8), (const, 0x28, 8)` | Integer addition |
| 1920 | `0x44022c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1921 | `0x44022c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000da8, 8)` | Type cast without changing bit representation |
| 1922 | `0x440234` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff58, 8)` | Integer equality comparison (==) |
| 1923 | `0x440238` | **CBRANCH** | `` | `(ram, 0x44026c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1924 | `0x440268` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1925 | `0x440268` | **COPY** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8)` | Direct copy/assignment of a value |
| 1926 | `0x440268` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1927 | `0x440268` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |
| 1928 | `0x44026c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1929 | `0x44026c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1930 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd20, 8)` | `(stack, 0xfffffffffffffd20, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd28, 8)` | `(stack, 0xfffffffffffffd28, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd30, 4)` | `(stack, 0xfffffffffffffd30, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd34, 1)` | `(stack, 0xfffffffffffffd34, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd35, 1)` | `(stack, 0xfffffffffffffd35, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd36, 1)` | `(stack, 0xfffffffffffffd36, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd37, 1)` | `(stack, 0xfffffffffffffd37, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd38, 4)` | `(stack, 0xfffffffffffffd38, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd3c, 1)` | `(stack, 0xfffffffffffffd3c, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd3d, 1)` | `(stack, 0xfffffffffffffd3d, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd3e, 1)` | `(stack, 0xfffffffffffffd3e, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd3f, 1)` | `(stack, 0xfffffffffffffd3f, 1), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x44026c` | **INDIRECT** | `(stack, 0xfffffffffffffd40, 4)` | `(stack, 0xfffffffffffffd40, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x44026c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x44026c` | **INDIRECT** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x44026c` | **COPY** | `(ram, 0x9d2010, 8)` | `(ram, 0x9d2010, 8)` | Direct copy/assignment of a value |
| 1946 | `0x44026c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x44026c` | **COPY** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4)` | Direct copy/assignment of a value |
| 1948 | `0x44026c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x44026c` | **COPY** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_ABS | Floating-point absolute value |
| TRUNC | P-code operation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar9 | (unique, 0x10000c84, 4) | ? | — | 1216 | 16003 | 14787 |
| fVar9 | (unique, 0x10000ccc, 4) | ? | — | 5639 | 16021 | 10382 |
| fVar9 | (unique, 0x10000cd0, 4) | ? | — | 5639 | 16022 | 10383 |
| fVar9 | (register, 0x5000, 4) | ? | — | 472 | 5639 | 5167 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12662 | 15770 | 3108 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12662 | 12663 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12663 | 12664 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12654 | 12665 | 11 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12665 | 12666 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12652 | 12667 | 15 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12667 | 12668 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12668 | 12669 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12669 | 12670 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12655 | 12671 | 16 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12671 | 12672 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12653 | 12673 | 20 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12673 | 12674 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12674 | 12719 | 45 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12675 | 12676 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12676 | 12677 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12677 | 12678 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12678 | 12727 | 49 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12679 | 12680 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12680 | 12727 | 47 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12681 | 12682 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12681 | 12727 | 46 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12682 | 12726 | 44 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12683 | 12684 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12684 | 12726 | 42 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12685 | 12686 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12685 | 12726 | 41 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12686 | 12725 | 39 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12687 | 12688 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12688 | 12725 | 37 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12689 | 12690 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12689 | 12725 | 36 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12690 | 12724 | 34 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12691 | 12692 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12692 | 12724 | 32 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12693 | 12694 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12693 | 12724 | 31 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12694 | 12723 | 29 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12695 | 12696 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12696 | 12723 | 27 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12697 | 12698 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12697 | 12723 | 26 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12698 | 12722 | 24 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12699 | 12700 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12700 | 12722 | 22 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12701 | 12702 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12701 | 12722 | 21 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12702 | 12721 | 19 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12703 | 12704 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12704 | 12721 | 17 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12705 | 12706 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12705 | 12721 | 16 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12706 | 12720 | 14 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12707 | 12708 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12708 | 12720 | 12 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12709 | 12720 | 11 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12709 | 12710 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12710 | 12711 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12711 | 12712 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12712 | 12713 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12713 | 12719 | 6 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12714 | 12719 | 5 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12714 | 12715 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12715 | 12716 | 1 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12716 | 12728 | 12 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12717 | 12728 | 11 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12718 | 12728 | 10 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | ? | — | 12718 | 12718 | 0 |
| fVar8 | (unique, 0x10000c94, 4) | ? | — | 1205 | 16007 | 14802 |
| fVar8 | (register, 0x5000, 4) | ? | — | 405 | 410 | 5 |
| fVar11 | (unique, 0x10000c88, 4) | ? | — | 1339 | 16004 | 14665 |
| fVar11 | (register, 0x5000, 4) | ? | — | 836 | 841 | 5 |
| fVar10 | (unique, 0x10000cc8, 4) | ? | — | 5635 | 16020 | 10385 |
| fVar10 | (register, 0x5000, 4) | ? | — | 1262 | 5635 | 4373 |
| fVar10 | (register, 0x5000, 4) | ? | — | 824 | 5635 | 4811 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1081 | 5632 | 4551 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1070 | 5632 | 4562 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1339 | 5631 | 4292 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1086 | 5631 | 4545 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1138 | 5631 | 4493 |
| fVar13 | (register, 0x5020, 4) | ? | — | 5632 | 10639 | 5007 |
| fVar12 | (register, 0x5000, 4) | ? | — | 903 | 5634 | 4731 |
| fVar12 | (register, 0x5000, 4) | ? | — | 898 | 5634 | 4736 |
| fVar12 | (register, 0x5180, 4) | ? | — | 5634 | 16020 | 10386 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 1289 | 10602 | 9313 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 920 | 10602 | 9682 |
| fVar12 | (register, 0x51c0, 4) | ? | — | 954 | 10602 | 9648 |
| local_a8 | (register, 0x4040, 8) | ? | — | 64 | 13694 | 13630 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13694 | 13695 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13695 | 13696 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13696 | 13697 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13697 | 13698 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13698 | 13699 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13699 | 13767 | 68 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13700 | 13767 | 67 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13700 | 13701 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13701 | 13702 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13702 | 13703 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13703 | 13704 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13704 | 13705 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13705 | 13706 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13706 | 13707 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13707 | 13708 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13708 | 13709 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13709 | 13710 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13710 | 13711 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13711 | 13712 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13712 | 13757 | 45 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13713 | 13714 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13714 | 13715 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13715 | 13716 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13716 | 13765 | 49 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13717 | 13718 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13718 | 13765 | 47 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13719 | 13720 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13719 | 13765 | 46 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13720 | 13764 | 44 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13721 | 13722 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13722 | 13764 | 42 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13723 | 13724 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13723 | 13764 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13724 | 13763 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13725 | 13726 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13726 | 13763 | 37 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13727 | 13728 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13727 | 13763 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13728 | 13762 | 34 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13729 | 13730 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13730 | 13762 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13731 | 13732 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13731 | 13762 | 31 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13732 | 13761 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13733 | 13734 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13734 | 13761 | 27 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13735 | 13736 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13735 | 13761 | 26 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13736 | 13760 | 24 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13737 | 13738 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13738 | 13760 | 22 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13739 | 13740 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13739 | 13760 | 21 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13740 | 13759 | 19 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13741 | 13742 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13742 | 13759 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13743 | 13744 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13743 | 13759 | 16 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13744 | 13758 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13745 | 13746 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13746 | 13758 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13747 | 13758 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13747 | 13748 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13748 | 13749 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13749 | 13750 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13750 | 13751 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13751 | 13757 | 6 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13752 | 13767 | 15 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13752 | 13753 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13753 | 13754 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13754 | 13766 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13755 | 13766 | 11 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 2989 | 13766 | 10777 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13756 | 13756 | 0 |
| fVar15 | (unique, 0x10000c9c, 4) | ? | — | 737 | 16009 | 15272 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1444 | 5629 | 4185 |
| fVar15 | (register, 0x5000, 4) | ? | — | 1438 | 5629 | 4191 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2847 | 5609 | 2762 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2836 | 5609 | 2773 |
| fVar15 | (register, 0x5000, 4) | ? | — | 2842 | 5609 | 2767 |
| fVar15 | (register, 0x5020, 4) | ? | — | 5629 | 10740 | 5111 |
| fVar15 | (register, 0x51e0, 4) | ? | — | 1474 | 2654 | 1180 |
| fVar14 | (unique, 0x10000c8c, 4) | ? | — | 976 | 16005 | 15029 |
| fVar14 | (unique, 0x10000ca8, 4) | ? | — | 5613 | 16012 | 10399 |
| fVar14 | (unique, 0x10000cb0, 4) | ? | — | 5616 | 16014 | 10398 |
| fVar14 | (unique, 0x10000cb8, 4) | ? | — | 5619 | 16016 | 10397 |
| fVar14 | (unique, 0x10000cc0, 4) | ? | — | 5622 | 16018 | 10396 |
| fVar14 | (unique, 0x10000cd4, 4) | ? | — | 10809 | 16023 | 5214 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1355 | 1366 | 11 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2073 | 5622 | 3549 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2068 | 5622 | 3554 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2240 | 5619 | 3379 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2235 | 5619 | 3384 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2413 | 5616 | 3203 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2408 | 5616 | 3208 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2580 | 5613 | 3033 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2575 | 5613 | 3038 |
| fVar14 | (register, 0x5000, 4) | ? | — | 2701 | 2725 | 24 |
| fVar14 | (register, 0x5140, 4) | ? | — | 10777 | 11110 | 333 |
| fVar14 | (register, 0x5140, 4) | ? | — | 10776 | 11062 | 286 |
| fVar14 | (register, 0x5140, 4) | ? | — | 10775 | 11011 | 236 |
| fVar14 | (register, 0x5140, 4) | ? | — | 10774 | 10961 | 187 |
| fVar14 | (register, 0x5140, 4) | ? | — | 10773 | 10910 | 137 |
| fVar14 | (register, 0x5140, 4) | ? | — | 10772 | 10863 | 91 |
| fVar14 | (register, 0x5140, 4) | ? | — | 10772 | 10823 | 51 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1763 | 10772 | 9009 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1905 | 10773 | 8868 |
| fVar14 | (register, 0x5140, 4) | ? | — | 2078 | 10774 | 8696 |
| fVar14 | (register, 0x5140, 4) | ? | — | 2245 | 10775 | 8530 |
| fVar14 | (register, 0x5140, 4) | ? | — | 2418 | 10776 | 8358 |
| fVar14 | (register, 0x5140, 4) | ? | — | 2585 | 10777 | 8192 |
| fVar14 | (register, 0x5140, 4) | ? | — | 1622 | 10809 | 9187 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12880 | 12880 | 0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12880 | 12881 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12881 | 12882 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12882 | 12883 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12883 | 12884 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12884 | 12885 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12885 | 12953 | 68 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12886 | 12953 | 67 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12886 | 12887 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12887 | 12888 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12888 | 12889 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12889 | 12890 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12890 | 12891 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12891 | 12892 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12892 | 12893 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12893 | 12894 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12894 | 12895 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12895 | 12896 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12896 | 12897 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12897 | 12898 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12898 | 12943 | 45 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12899 | 12900 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12900 | 12900 | 0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12901 | 15788 | 2887 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12901 | 12902 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12902 | 12951 | 49 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12903 | 12904 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12904 | 12904 | 0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12951 | 15823 | 2872 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12905 | 12906 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12905 | 12951 | 46 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12906 | 12950 | 44 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12907 | 12908 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12908 | 12908 | 0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12950 | 15848 | 2898 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12909 | 12910 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12909 | 12950 | 41 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12910 | 12949 | 39 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12911 | 12912 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12912 | 12912 | 0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12949 | 15872 | 2923 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12913 | 12914 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12913 | 12949 | 36 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12914 | 12948 | 34 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12915 | 12916 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12916 | 12916 | 0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12948 | 15899 | 2951 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12917 | 12918 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12917 | 12948 | 31 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12918 | 12947 | 29 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12919 | 12920 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12920 | 12920 | 0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12947 | 15923 | 2976 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12921 | 12922 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12921 | 12947 | 26 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12922 | 12946 | 24 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12923 | 12924 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12924 | 12924 | 0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12946 | 15950 | 3004 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12925 | 12926 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12925 | 12946 | 21 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12926 | 12945 | 19 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12927 | 12928 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12928 | 12928 | 0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12945 | 15975 | 3030 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12929 | 12930 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12929 | 12945 | 16 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12930 | 12944 | 14 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12931 | 12932 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12932 | 12932 | 0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12944 | 16001 | 3057 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12933 | 12944 | 11 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12933 | 12934 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12934 | 12935 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12935 | 12936 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12936 | 12937 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12937 | 12943 | 6 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12938 | 12953 | 15 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12938 | 12939 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12939 | 12940 | 1 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12940 | 12952 | 12 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12941 | 12952 | 11 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12942 | 12952 | 10 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | ? | — | 12942 | 12942 | 0 |
| fVar17 | (unique, 0x10000c98, 4) | ? | — | 1328 | 16008 | 14680 |
| fVar17 | (register, 0x5120, 4) | ? | — | 831 | 903 | 72 |
| fVar16 | (register, 0x5100, 4) | ? | — | 306 | 395 | 89 |
| fVar16 | (register, 0x5120, 4) | ? | — | 2743 | 2847 | 104 |
| fVar19 | (unique, 0x10000c90, 4) | ? | — | 1289 | 16006 | 14717 |
| fVar19 | (register, 0x5000, 4) | ? | — | 643 | 5637 | 4994 |
| fVar19 | (register, 0x5000, 4) | ? | — | 638 | 5637 | 4999 |
| fVar19 | (register, 0x5020, 4) | ? | — | 5637 | 10505 | 4868 |
| fVar19 | (register, 0x5160, 4) | ? | — | 400 | 472 | 72 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1151 | 10679 | 9528 |
| fVar18 | (register, 0x5120, 4) | ? | — | 998 | 1081 | 83 |
| fVar21 | (register, 0x5180, 4) | ? | — | 971 | 1323 | 352 |
| fVar20 | (unique, 0x10000ca0, 4) | ? | — | 1272 | 16010 | 14738 |
| fVar20 | (register, 0x5180, 4) | ? | — | 562 | 643 | 81 |
| fVar22 | (register, 0x51a0, 4) | ? | — | 557 | 1194 | 637 |
| this | (register, 0x4000, 8) | ? | — | 15642 | 15693 | 51 |
| local_32c | (stack, 0xfffffffffffffcd4, 4) | ? | — | 245 | 16011 | 15766 |
| local_320 | (stack, 0xfffffffffffffce0, 4) | ? | — | 199 | 16015 | 15816 |
| local_31c | (stack, 0xfffffffffffffce4, 4) | ? | — | 188 | 16017 | 15829 |
| local_328 | (stack, 0xfffffffffffffcd8, 4) | ? | — | 161 | 16023 | 15862 |
| local_324 | (stack, 0xfffffffffffffcdc, 4) | ? | — | 228 | 16013 | 15785 |
| local_318 | (stack, 0xfffffffffffffce8, 4) | ? | — | 177 | 16019 | 15842 |
| RVar2 | (unique, 0x10000c80, 4) | ? | — | 1257 | 16002 | 14745 |
| lVar1 | (unique, 0x10000237, 8) | ? | — | 63 | 3268 | 3205 |
| local_308 | (register, 0x5000, 4) | ? | — | 709 | 11984 | 11275 |
| local_308 | (register, 0x5040, 4) | ? | — | 663 | 11984 | 11321 |
| local_308 | (stack, 0xfffffffffffffcf8, 4) | ? | — | 1216 | 11984 | 10768 |
| uVar4 | (register, 0x4000, 4) | ? | — | 322 | 329 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 424 | 425 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 581 | 588 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 753 | 766 | 13 |
| uVar4 | (register, 0x4000, 4) | ? | — | 855 | 856 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1019 | 1026 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1393 | 1394 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1490 | 1491 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1565 | 1566 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1640 | 1641 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1709 | 1710 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1782 | 1783 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1851 | 1852 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 1924 | 1931 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2007 | 2018 | 11 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2094 | 2101 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2177 | 2185 | 8 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2264 | 2271 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2347 | 2358 | 11 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2434 | 2441 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2517 | 2525 | 8 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2604 | 2605 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 2757 | 2777 | 20 |
| uVar3 | (register, 0x4000, 4) | ? | — | 314 | 315 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 416 | 417 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 573 | 574 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 745 | 746 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 847 | 848 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1011 | 1012 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1382 | 1386 | 4 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1482 | 1483 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1557 | 1558 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1632 | 1633 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1701 | 1702 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1774 | 1775 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1843 | 1844 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1916 | 1917 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 1999 | 2000 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 2086 | 2087 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 2169 | 2170 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 2256 | 2257 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 2339 | 2340 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 2426 | 2427 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 2509 | 2510 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 2596 | 2597 | 1 |
| uVar3 | (register, 0x4000, 4) | ? | — | 2749 | 2750 | 1 |
| sVar5 | (register, 0x4000, 8) | ? | — | 110 | 4683 | 4573 |
| sVar5 | (register, 0x4000, 8) | ? | — | 2914 | 4685 | 1771 |
| id | (register, 0x4000, 8) | ? | — | 82 | 2947 | 2865 |
| fVar7 | (unique, 0x10000ca4, 4) | ? | — | 5611 | 16011 | 10400 |
| fVar7 | (unique, 0x10000cac, 4) | ? | — | 5614 | 16013 | 10399 |
| fVar7 | (unique, 0x10000cb4, 4) | ? | — | 5617 | 16015 | 10398 |
| fVar7 | (unique, 0x10000cbc, 4) | ? | — | 5620 | 16017 | 10397 |
| fVar7 | (unique, 0x10000cc4, 4) | ? | — | 5623 | 16019 | 10396 |
| fVar7 | (register, 0x5000, 4) | ? | — | 395 | 5640 | 5245 |
| fVar7 | (register, 0x5000, 4) | ? | — | 390 | 5640 | 5250 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1974 | 5623 | 3649 |
| fVar7 | (register, 0x5000, 4) | ? | — | 1969 | 5623 | 3654 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2144 | 5620 | 3476 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2139 | 5620 | 3481 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2314 | 5617 | 3303 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2309 | 5617 | 3308 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2484 | 5614 | 3130 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2479 | 5614 | 3135 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2654 | 5611 | 2957 |
| fVar7 | (register, 0x5000, 4) | ? | — | 2649 | 5611 | 2962 |
| fVar7 | (register, 0x5020, 4) | ? | — | 2707 | 2725 | 18 |
| fVar7 | (register, 0x5120, 4) | ? | — | 1376 | 1444 | 68 |
| fVar7 | (register, 0x51e0, 4) | ? | — | 5640 | 10104 | 4464 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 2929 | 5530 | 2601 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 2929 | 15769 | 12840 |
| lVar6 | (register, 0x40b8, 8) | ? | — | 197 | 5530 | 5333 |
| local_2f4 | (register, 0x5000, 4) | ? | — | 526 | 12355 | 11829 |
| local_2f4 | (register, 0x5060, 4) | ? | — | 492 | 12355 | 11863 |
| local_2f4 | (stack, 0xfffffffffffffd0c, 4) | ? | — | 976 | 12355 | 11379 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAdjustableHUD * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5000, 4) | 0x43fa9c | FLOAT_SUB@0x43fa9c |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | 0x43fdf8 | INDIRECT@0x43fdf8 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | 0x43fe6c | INDIRECT@0x43fe6c |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | 0x43fee0 | INDIRECT@0x43fee0 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | 0x43ff5c | INDIRECT@0x43ff5c |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | 0x43ffd8 | INDIRECT@0x43ffd8 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | 0x440054 | INDIRECT@0x440054 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | 0x4400d0 | INDIRECT@0x4400d0 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | 0x440128 | INDIRECT@0x44014c |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | 0x4401e4 | INDIRECT@0x4401f4 |
| local_2e0 | (stack, 0xfffffffffffffd20, 8) | 0x440228 | INDIRECT@0x44026c |
| fVar10 | (register, 0x5000, 4) | 0x43fbac | FLOAT_SUB@0x43fcd4 |
| fVar13 | (register, 0x5000, 4) | 0x43fc58 | FLOAT_SUB@0x43fc5c |
| fVar13 | (register, 0x5000, 4) | 0x43fc88 | FLOAT_MULT@0x43fd0c |
| fVar12 | (register, 0x5000, 4) | 0x43fbe0 | FLOAT_SUB@0x43fbe0 |
| fVar12 | (register, 0x51c0, 4) | 0x43fc08 | FLOAT_MULT@0x43fce8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43fa04 | INDIRECT@0x43fa20 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43fdf8 | INDIRECT@0x43fdf8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43fe6c | INDIRECT@0x43fe6c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43fee0 | INDIRECT@0x43fee0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43ff5c | INDIRECT@0x43ff5c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x43ffd8 | INDIRECT@0x43ffd8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x440054 | INDIRECT@0x440054 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4400d0 | INDIRECT@0x4400d0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x440128 | INDIRECT@0x44014c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x4401e4 | MULTIEQUAL@0x43fa04, INDIRECT@0x4401f4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x440228 | INT_EQUAL@0x440234, INDIRECT@0x44026c |
| fVar15 | (register, 0x5000, 4) | 0x43fd54 | FLOAT_SUB@0x43fd58 |
| fVar15 | (register, 0x5000, 4) | 0x440194 | FLOAT_SUB@0x440194 |
| fVar14 | (register, 0x5000, 4) | 0x43ff50 | FLOAT_SUB@0x43ff50 |
| fVar14 | (register, 0x5000, 4) | 0x43ffc8 | FLOAT_SUB@0x43ffc8 |
| fVar14 | (register, 0x5000, 4) | 0x440048 | FLOAT_SUB@0x440048 |
| fVar14 | (register, 0x5000, 4) | 0x4400c0 | FLOAT_SUB@0x4400c0 |
| fVar14 | (register, 0x5140, 4) | 0x4400d0 | FLOAT_LESS@0x4400fc |
| fVar14 | (register, 0x5140, 4) | 0x440054 | FLOAT_LESS@0x440080, MULTIEQUAL@0x4400d0 |
| fVar14 | (register, 0x5140, 4) | 0x43ffd8 | FLOAT_LESS@0x440004, MULTIEQUAL@0x440054 |
| fVar14 | (register, 0x5140, 4) | 0x43ff5c | FLOAT_LESS@0x43ff88, MULTIEQUAL@0x43ffd8 |
| fVar14 | (register, 0x5140, 4) | 0x43fee0 | FLOAT_LESS@0x43ff0c, MULTIEQUAL@0x43ff5c |
| fVar14 | (register, 0x5140, 4) | 0x43fe6c | FLOAT_LESS@0x43fe94, MULTIEQUAL@0x43fee0 |
| fVar14 | (register, 0x5140, 4) | 0x43fdf8 | FLOAT_LESS@0x43fe20, MULTIEQUAL@0x43fe6c |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x43fa04 | INDIRECT@0x43fa20 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x43fdf8 | INDIRECT@0x43fdf8 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x43fe6c | INDIRECT@0x43fe6c |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x43fee0 | INDIRECT@0x43fee0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x43ff5c | INDIRECT@0x43ff5c |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x43ffd8 | INDIRECT@0x43ffd8 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x440054 | INDIRECT@0x440054 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x4400d0 | INDIRECT@0x4400d0 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x440128 | INDIRECT@0x44014c |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x4401e4 | MULTIEQUAL@0x43fa04, INDIRECT@0x4401f4 |
| local_2d0 | (stack, 0xfffffffffffffd30, 4) | 0x440228 | INDIRECT@0x44026c |
| fVar19 | (register, 0x5000, 4) | 0x43fb1c | FLOAT_SUB@0x43fb1c |
| local_308 | (stack, 0xfffffffffffffcf8, 4) | 0x43fb60 | FLOAT_MULT@0x43fcb4 |
| fVar7 | (register, 0x5000, 4) | 0x43fa68 | FLOAT_SUB@0x43fa68 |
| fVar7 | (register, 0x5000, 4) | 0x43ff04 | FLOAT_SUB@0x43ff04 |
| fVar7 | (register, 0x5000, 4) | 0x43ff80 | FLOAT_SUB@0x43ff80 |
| fVar7 | (register, 0x5000, 4) | 0x43fffc | FLOAT_SUB@0x43fffc |
| fVar7 | (register, 0x5000, 4) | 0x440078 | FLOAT_SUB@0x440078 |
| fVar7 | (register, 0x5000, 4) | 0x4400f4 | FLOAT_SUB@0x4400f4 |
| lVar6 | (register, 0x40b8, 8) | 0x43fa04 | INT_ADD@0x43fa0c, INT_ADD@0x43fc8c, INT_ADD@0x43fca0, INT_ADD@0x43fce4, INT_ADD@0x43fcf... |
| local_2f4 | (stack, 0xfffffffffffffd0c, 4) | 0x43fad4 | FLOAT_MULT@0x43fc10 |

### SSA Def-Use Graph

Nodes: 390 | Edges: 864

## Decompiler AST

Nodes: 3971 | Edges: 3970

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43f8dc | — |
| block_1 | BlockNode | B1 | 0x43fa04 | — |
| block_2 | BlockNode | B2 | 0x43fa64 | — |
| block_3 | BlockNode | B3 | 0x43fa68 | — |
| block_4 | BlockNode | B4 | 0x43fa98 | — |
| block_5 | BlockNode | B5 | 0x43fa9c | — |
| block_6 | BlockNode | B6 | 0x43fab0 | — |
| block_7 | BlockNode | B7 | 0x43fad4 | — |
| block_8 | BlockNode | B8 | 0x43fb18 | — |
| block_9 | BlockNode | B9 | 0x43fb1c | — |
| block_10 | BlockNode | B10 | 0x43fb38 | — |
| block_11 | BlockNode | B11 | 0x43fb60 | — |
| block_12 | BlockNode | B12 | 0x43fba8 | — |
| block_13 | BlockNode | B13 | 0x43fbac | — |
| block_14 | BlockNode | B14 | 0x43fbdc | — |
| block_15 | BlockNode | B15 | 0x43fbe0 | — |
| block_16 | BlockNode | B16 | 0x43fbf0 | — |
| block_17 | BlockNode | B17 | 0x43fc08 | — |
| block_18 | BlockNode | B18 | 0x43fc54 | — |
| block_19 | BlockNode | B19 | 0x43fc58 | — |
| block_20 | BlockNode | B20 | 0x43fc6c | — |
| block_21 | BlockNode | B21 | 0x43fc88 | — |
| block_22 | BlockNode | B22 | 0x43fc98 | — |
| block_23 | BlockNode | B23 | 0x43fcc0 | — |
| block_24 | BlockNode | B24 | 0x43fcf4 | — |
| block_25 | BlockNode | B25 | 0x43fd18 | — |
| block_26 | BlockNode | B26 | 0x43fd50 | — |
| block_27 | BlockNode | B27 | 0x43fd54 | — |
| block_28 | BlockNode | B28 | 0x43fdb4 | — |
| block_29 | BlockNode | B29 | 0x43fdf8 | — |
| block_30 | BlockNode | B30 | 0x43fe28 | — |
| block_31 | BlockNode | B31 | 0x43fe6c | — |
| block_32 | BlockNode | B32 | 0x43fe9c | — |
| block_33 | BlockNode | B33 | 0x43fee0 | — |
| block_34 | BlockNode | B34 | 0x43ff00 | — |
| block_35 | BlockNode | B35 | 0x43ff04 | — |
| block_36 | BlockNode | B36 | 0x43ff14 | — |
| block_37 | BlockNode | B37 | 0x43ff4c | — |
| block_38 | BlockNode | B38 | 0x43ff50 | — |
| block_39 | BlockNode | B39 | 0x43ff5c | — |
| block_40 | BlockNode | B40 | 0x43ff7c | — |
| block_41 | BlockNode | B41 | 0x43ff80 | — |
| block_42 | BlockNode | B42 | 0x43ff90 | — |
| block_43 | BlockNode | B43 | 0x43ffc4 | — |
| block_44 | BlockNode | B44 | 0x43ffc8 | — |
| block_45 | BlockNode | B45 | 0x43ffd8 | — |
| block_46 | BlockNode | B46 | 0x43fff8 | — |
| block_47 | BlockNode | B47 | 0x43fffc | — |
| block_48 | BlockNode | B48 | 0x44000c | — |
| block_49 | BlockNode | B49 | 0x440044 | — |
| block_50 | BlockNode | B50 | 0x440048 | — |
| block_51 | BlockNode | B51 | 0x440054 | — |
| block_52 | BlockNode | B52 | 0x440074 | — |
| block_53 | BlockNode | B53 | 0x440078 | — |
| block_54 | BlockNode | B54 | 0x440088 | — |
| block_55 | BlockNode | B55 | 0x4400bc | — |
| block_56 | BlockNode | B56 | 0x4400c0 | — |
| block_57 | BlockNode | B57 | 0x4400d0 | — |
| block_58 | BlockNode | B58 | 0x4400f0 | — |
| block_59 | BlockNode | B59 | 0x4400f4 | — |
| block_60 | BlockNode | B60 | 0x440104 | — |
| block_61 | BlockNode | B61 | 0x440128 | — |
| block_62 | BlockNode | B62 | 0x440190 | — |
| block_63 | BlockNode | B63 | 0x440194 | — |
| block_64 | BlockNode | B64 | 0x4401e4 | — |
| block_65 | BlockNode | B65 | 0x4401f0 | — |
| block_66 | BlockNode | B66 | 0x440224 | — |
| block_67 | BlockNode | B67 | 0x440228 | — |
| block_68 | BlockNode | B68 | 0x44026c | — |
| block_69 | BlockNode | B69 | 0x44023c | — |
| stmt_0 | StmtNode | call | 0x43f90c | 0 |
| expr_1 | ExprNode | (unique, 0x10000237, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x43f914 | 1 |
| expr_3 | ExprNode | (unique, 0x10000cd8, 8) (unique, 0x10000237, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x43f914 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x43f914 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cd8, 8) | — | — |
| stmt_8 | StmtNode | call | 0x43f920 | 4 |
| expr_9 | ExprNode | None (ram, 0x328ac0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x43f920 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x46, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x43f920 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffd34, 1) (stack, 0xfffffffffffffd34, 1), (const, 0x46, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x43f920 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffd35, 1) (stack, 0xfffffffffffffd35, 1), (const, 0x46, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x43f920 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffd36, 1) (stack, 0xfffffffffffffd36, 1), (const, 0x46, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x43f920 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffd37, 1) (stack, 0xfffffffffffffd37, 1), (const, 0x46, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x43f920 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x46, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x43f920 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffd3c, 1) (stack, 0xfffffffffffffd3c, 1), (const, 0x46, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x43f920 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffd3d, 1) (stack, 0xfffffffffffffd3d, 1), (const, 0x46, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x43f920 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffd3e, 1) (stack, 0xfffffffffffffd3e, 1), (const, 0x46, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x43f920 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffd3f, 1) (stack, 0xfffffffffffffd3f, 1), (const, 0x46, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x43f920 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x46, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x43f920 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff58, 8) (register, 0x4040, 8), (const, 0x46, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x43f920 | 17 |
| expr_35 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x46, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x43f920 | 18 |
| expr_37 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x46, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x43f920 | 19 |
| expr_39 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x46, 4) | — | — |
| stmt_40 | StmtNode | call | 0x43f924 | 20 |
| expr_41 | ExprNode | None (ram, 0x31d710, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x43f924 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x48, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x43f924 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffd34, 1) (stack, 0xfffffffffffffd34, 1), (const, 0x48, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x43f924 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffd35, 1) (stack, 0xfffffffffffffd35, 1), (const, 0x48, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x43f924 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffd36, 1) (stack, 0xfffffffffffffd36, 1), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x43f924 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffd37, 1) (stack, 0xfffffffffffffd37, 1), (const, 0x48, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x43f924 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x48, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x43f924 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffd3c, 1) (stack, 0xfffffffffffffd3c, 1), (const, 0x48, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x43f924 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffd3d, 1) (stack, 0xfffffffffffffd3d, 1), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x43f924 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffd3e, 1) (stack, 0xfffffffffffffd3e, 1), (const, 0x48, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x43f924 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffd3f, 1) (stack, 0xfffffffffffffd3f, 1), (const, 0x48, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x43f924 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x48, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x43f924 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x48, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x43f924 | 33 |
| expr_67 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x48, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x43f924 | 34 |
| expr_69 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x48, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x43f924 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x48, 4) | — | — |
| stmt_72 | StmtNode | call | 0x43f930 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x328fa0, 8), (unique, 0x10000783, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x43f930 | 37 |
| expr_75 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x52, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x43f930 | 38 |
| expr_77 | ExprNode | (stack, 0xfffffffffffffd34, 1) (stack, 0xfffffffffffffd34, 1), (const, 0x52, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x43f930 | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffd35, 1) (stack, 0xfffffffffffffd35, 1), (const, 0x52, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x43f930 | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffd36, 1) (stack, 0xfffffffffffffd36, 1), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x43f930 | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffd37, 1) (stack, 0xfffffffffffffd37, 1), (const, 0x52, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x43f930 | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x52, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x43f930 | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffd3c, 1) (stack, 0xfffffffffffffd3c, 1), (const, 0x52, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x43f930 | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffd3d, 1) (stack, 0xfffffffffffffd3d, 1), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x43f930 | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffd3e, 1) (stack, 0xfffffffffffffd3e, 1), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x43f930 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffd3f, 1) (stack, 0xfffffffffffffd3f, 1), (const, 0x52, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x43f930 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x52, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x43f930 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x52, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x43f930 | 49 |
| expr_99 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x52, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x43f930 | 50 |
| expr_101 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x52, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x43f930 | 51 |
| expr_103 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x52, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x43f930 | 52 |
| expr_105 | ExprNode | (unique, 0x10000783, 8) (const, 0x839245, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x43f940 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd58, 8) | — | — |
| stmt_108 | StmtNode | call | 0x43f948 | 54 |
| expr_109 | ExprNode | None (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x10000793, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x43f948 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x65, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x43f948 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffd34, 1) (stack, 0xfffffffffffffd34, 1), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x43f948 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffd35, 1) (stack, 0xfffffffffffffd35, 1), (const, 0x65, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x43f948 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffd36, 1) (stack, 0xfffffffffffffd36, 1), (const, 0x65, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x43f948 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffd37, 1) (stack, 0xfffffffffffffd37, 1), (const, 0x65, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x43f948 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x65, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x43f948 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffd3c, 1) (stack, 0xfffffffffffffd3c, 1), (const, 0x65, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x43f948 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffd3d, 1) (stack, 0xfffffffffffffd3d, 1), (const, 0x65, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x43f948 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffd3e, 1) (stack, 0xfffffffffffffd3e, 1), (const, 0x65, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x43f948 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffd3f, 1) (stack, 0xfffffffffffffd3f, 1), (const, 0x65, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x43f948 | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x65, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x43f948 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x65, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x43f948 | 67 |
| expr_135 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x65, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x43f948 | 68 |
| expr_137 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x65, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x43f948 | 69 |
| expr_139 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x65, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x43f948 | 70 |
| expr_141 | ExprNode | (unique, 0x10000793, 8) (const, 0x839254, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x43f94c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd58, 8) | — | — |
| stmt_144 | StmtNode | call | 0x43f950 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x23700, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x43f950 | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x6e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43f950 | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffd34, 1) (stack, 0xfffffffffffffd34, 1), (const, 0x6e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x43f950 | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffd35, 1) (stack, 0xfffffffffffffd35, 1), (const, 0x6e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x43f950 | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffd36, 1) (stack, 0xfffffffffffffd36, 1), (const, 0x6e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x43f950 | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffd37, 1) (stack, 0xfffffffffffffd37, 1), (const, 0x6e, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x43f950 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x6e, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x43f950 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffd3c, 1) (stack, 0xfffffffffffffd3c, 1), (const, 0x6e, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x43f950 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffd3d, 1) (stack, 0xfffffffffffffd3d, 1), (const, 0x6e, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x43f950 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffd3e, 1) (stack, 0xfffffffffffffd3e, 1), (const, 0x6e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x43f950 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffd3f, 1) (stack, 0xfffffffffffffd3f, 1), (const, 0x6e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x43f950 | 83 |
| expr_167 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x6e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x43f950 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x6e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x43f950 | 85 |
| expr_171 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x6e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x43f950 | 86 |
| expr_173 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x6e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x43f950 | 87 |
| expr_175 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x6e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x43f958 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd58, 8) | — | — |
| stmt_178 | StmtNode | call | 0x43f960 | 89 |
| expr_179 | ExprNode | None (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_180 | StmtNode | assignment | 0x43f960 | 90 |
| expr_181 | ExprNode | (register, 0x4010, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x43f960 | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x79, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x43f960 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffd34, 1) (stack, 0xfffffffffffffd34, 1), (const, 0x79, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x43f960 | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffd35, 1) (stack, 0xfffffffffffffd35, 1), (const, 0x79, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x43f960 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffd36, 1) (stack, 0xfffffffffffffd36, 1), (const, 0x79, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x43f960 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffd37, 1) (stack, 0xfffffffffffffd37, 1), (const, 0x79, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x43f960 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x79, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x43f960 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffd3c, 1) (stack, 0xfffffffffffffd3c, 1), (const, 0x79, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x43f960 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffd3d, 1) (stack, 0xfffffffffffffd3d, 1), (const, 0x79, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x43f960 | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffd3e, 1) (stack, 0xfffffffffffffd3e, 1), (const, 0x79, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x43f960 | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffd3f, 1) (stack, 0xfffffffffffffd3f, 1), (const, 0x79, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x43f960 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x79, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x43f960 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x79, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x43f960 | 103 |
| expr_207 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x79, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x43f960 | 104 |
| expr_209 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x79, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x43f960 | 105 |
| expr_211 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x79, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x43f9a0 | 106 |
| expr_213 | ExprNode | (stack, 0xfffffffffffffcd8, 4) (const, 0x4479f99a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x43f9b4 | 107 |
| expr_215 | ExprNode | (stack, 0xfffffffffffffce8, 4) (const, 0x41c53334, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x43f9c8 | 108 |
| expr_217 | ExprNode | (stack, 0xfffffffffffffce4, 4) (const, 0x41a33334, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x43f9d8 | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x43f9dc | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffce0, 4) (const, 0x41673334, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x43f9f0 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffcdc, 4) (const, 0x413e6667, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x43fa00 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffcd4, 4) (const, 0x411c6667, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x43fa04 | 113 |
| expr_227 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x43fa04 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x43fa04 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffd34, 1) (stack, 0xfffffffffffffd34, 1), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x43fa04 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffd35, 1) (stack, 0xfffffffffffffd35, 1), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x43fa04 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffd36, 1) (stack, 0xfffffffffffffd36, 1), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x43fa04 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffd37, 1) (stack, 0xfffffffffffffd37, 1), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x43fa04 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x43fa04 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffd3c, 1) (stack, 0xfffffffffffffd3c, 1), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x43fa04 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffd3d, 1) (stack, 0xfffffffffffffd3d, 1), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x43fa04 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffd3e, 1) (stack, 0xfffffffffffffd3e, 1), (stack, 0xffff... | — | — |
| stmt_246 | StmtNode | assignment | 0x43fa04 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffd3f, 1) (stack, 0xfffffffffffffd3f, 1), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x43fa04 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x43fa04 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x43fa04 | 126 |
| expr_253 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x43fa04 | 127 |
| expr_255 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x43fa04 | 128 |
| expr_257 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x43fa04 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffd20, 8) (stack, 0xfffffffffffffd24, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x43fa04 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffd20, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x43fa04 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffd24, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x43fa04 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd2c, 4), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x43fa04 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffd28, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x43fa04 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffd2c, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | load | 0x43fa0c | 135 |
| expr_271 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x43fa0c | 136 |
| expr_273 | ExprNode | (unique, 0x100007e3, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x43fa0c | 137 |
| expr_275 | ExprNode | (unique, 0x100009be, 8) (unique, 0x100007e3, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x43fa0c | 138 |
| expr_277 | ExprNode | (unique, 0x10000ce8, 8) (unique, 0x10000ce0, 8), (register, 0x40b8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x43fa0c | 139 |
| expr_279 | ExprNode | (unique, 0x10000ce0, 8) (unique, 0x100009be, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x43fa0c | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000ce8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x43fa10 | 141 |
| expr_283 | ExprNode | (unique, 0x100009ce, 8) (register, 0x8, 8), (const, 0xfffffffffffffd20, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x43fa10 | 142 |
| expr_285 | ExprNode | (unique, 0x100007f3, 8) (unique, 0x100009ce, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_286 | StmtNode | assignment | 0x43fa14 | 143 |
| expr_287 | ExprNode | (unique, 0x100009de, 8) (register, 0x8, 8), (const, 0xfffffffffffffd20, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x43fa14 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009de, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x43fa18 | 145 |
| expr_291 | ExprNode | (unique, 0x1000080b, 8) (register, 0x8, 8), (const, 0xfffffffffffffd20, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x43fa18 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000080b, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x43fa1c | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd20, 8) | — | — |
| stmt_296 | StmtNode | call | 0x43fa20 | 148 |
| expr_297 | ExprNode | None (ram, 0x31a250, 8), (unique, 0x48f00, 4), (unique, 0x100007f3, 8), (uniq... | — | — |
| stmt_298 | StmtNode | assignment | 0x43fa20 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffd20, 8) (stack, 0xfffffffffffffd20, 8), (const, 0x125, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x43fa20 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0x125, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x43fa20 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x125, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x43fa20 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffd34, 1) (stack, 0xfffffffffffffd34, 1), (const, 0x125, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x43fa20 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffd35, 1) (stack, 0xfffffffffffffd35, 1), (const, 0x125, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x43fa20 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffd36, 1) (stack, 0xfffffffffffffd36, 1), (const, 0x125, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x43fa20 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffd37, 1) (stack, 0xfffffffffffffd37, 1), (const, 0x125, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x43fa20 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x125, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x43fa20 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffd3c, 1) (stack, 0xfffffffffffffd3c, 1), (const, 0x125, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x43fa20 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffd3d, 1) (stack, 0xfffffffffffffd3d, 1), (const, 0x125, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x43fa20 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffd3e, 1) (stack, 0xfffffffffffffd3e, 1), (const, 0x125, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x43fa20 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffd3f, 1) (stack, 0xfffffffffffffd3f, 1), (const, 0x125, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x43fa20 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x125, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x43fa20 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x125, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x43fa20 | 163 |
| expr_327 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x125, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x43fa20 | 164 |
| expr_329 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x125, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x43fa20 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x125, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x43fa28 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffd2c, 4) (stack, 0xfffffffffffffd28, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x43fa28 | 167 |
| expr_335 | ExprNode | (unique, 0x10000c9c, 4) (stack, 0xfffffffffffffd2c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x43fa2c | 168 |
| expr_337 | ExprNode | (register, 0x5100, 4) (ram, 0xd9b328, 4) | — | — |
| stmt_338 | StmtNode | call | 0x43fa34 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x43fa34 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffd20, 8) (stack, 0xfffffffffffffd20, 8), (const, 0x13a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x43fa34 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0x13a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x43fa34 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x13a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x43fa34 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffd34, 1) (stack, 0xfffffffffffffd34, 1), (const, 0x13a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x43fa34 | 174 |
| expr_349 | ExprNode | (stack, 0xfffffffffffffd35, 1) (stack, 0xfffffffffffffd35, 1), (const, 0x13a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x43fa34 | 175 |
| expr_351 | ExprNode | (stack, 0xfffffffffffffd36, 1) (stack, 0xfffffffffffffd36, 1), (const, 0x13a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x43fa34 | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffd37, 1) (stack, 0xfffffffffffffd37, 1), (const, 0x13a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x43fa34 | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x13a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x43fa34 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffd3c, 1) (stack, 0xfffffffffffffd3c, 1), (const, 0x13a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x43fa34 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffd3d, 1) (stack, 0xfffffffffffffd3d, 1), (const, 0x13a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x43fa34 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffd3e, 1) (stack, 0xfffffffffffffd3e, 1), (const, 0x13a, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x43fa34 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffd3f, 1) (stack, 0xfffffffffffffd3f, 1), (const, 0x13a, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x43fa34 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x13a, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x43fa34 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x13a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x43fa34 | 184 |
| expr_369 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x13a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x43fa34 | 185 |
| expr_371 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x13a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x43fa34 | 186 |
| expr_373 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x13a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x43fa38 | 187 |
| expr_375 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x43fa38 | 188 |
| expr_377 | ExprNode | (register, 0x5160, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_378 | StmtNode | call | 0x43fa3c | 189 |
| expr_379 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x43fa3c | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffd20, 8) (stack, 0xfffffffffffffd20, 8), (const, 0x142, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x43fa3c | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffd28, 8) (stack, 0xfffffffffffffd28, 8), (const, 0x142, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x43fa3c | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffd30, 4) (stack, 0xfffffffffffffd30, 4), (const, 0x142, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x43fa3c | 193 |
| expr_387 | ExprNode | (stack, 0xfffffffffffffd34, 1) (stack, 0xfffffffffffffd34, 1), (const, 0x142, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x43fa3c | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffd35, 1) (stack, 0xfffffffffffffd35, 1), (const, 0x142, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x43fa3c | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffd36, 1) (stack, 0xfffffffffffffd36, 1), (const, 0x142, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x43fa3c | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffd37, 1) (stack, 0xfffffffffffffd37, 1), (const, 0x142, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x43fa3c | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffd38, 4) (stack, 0xfffffffffffffd38, 4), (const, 0x142, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x43fa3c | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffd3c, 1) (stack, 0xfffffffffffffd3c, 1), (const, 0x142, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x43fa3c | 199 |
| expr_399 | ExprNode | (stack, 0xfffffffffffffd3d, 1) (stack, 0xfffffffffffffd3d, 1), (const, 0x142, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x43fa3c | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffd3e, 1) (stack, 0xfffffffffffffd3e, 1), (const, 0x142, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x43fa3c | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffd3f, 1) (stack, 0xfffffffffffffd3f, 1), (const, 0x142, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x43fa3c | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffd40, 4) (stack, 0xfffffffffffffd40, 4), (const, 0x142, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x43fa3c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x142, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x43fa3c | 204 |
| expr_409 | ExprNode | (ram, 0x9d2010, 8) (ram, 0x9d2010, 8), (const, 0x142, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x43fa3c | 205 |
| expr_411 | ExprNode | (ram, 0xd9b328, 4) (ram, 0xd9b328, 4), (const, 0x142, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x43fa3c | 206 |
| expr_413 | ExprNode | (ram, 0xd9b32c, 4) (ram, 0xd9b32c, 4), (const, 0x142, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x43fa40 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffd24, 4) (stack, 0xfffffffffffffd20, 8), (const, 0x4, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x43fa40 | 208 |
| expr_417 | ExprNode | (unique, 0x10000c8c, 4) (stack, 0xfffffffffffffd24, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x43fa44 | 209 |
| expr_419 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x43fa44 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x43fa48 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x43fa5c | 212 |
| expr_425 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x43fa64 | 213 |
| expr_427 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (const, 0x3ff33333, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x43fa64 | 214 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x43f90c | (unique, 0x10000237, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000237, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x43f914 | (unique, 0x10000cd8, 8) = (unique, 0x10000237, 8) + (const, 0x28, 8) | (unique, 0x10000cd8, 8) | (unique, 0x10000237, 8), (const, 0x28, 8) | exact |
| 2 | 0x43f914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x43f914 | (unique, 0xc200, 8) = cast((unique, 0x10000cd8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cd8, 8) | inferred |
| 4 | 0x43f920 | (ram, 0x328ac0, 8)() |  | (ram, 0x328ac0, 8) | inferred |
| 5 | 0x43f920 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x46, 4) | inferred |
| 6 | 0x43f920 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x46, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x46, 4) | inferred |
| 7 | 0x43f920 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x46, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x46, 4) | inferred |
| 8 | 0x43f920 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x46, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x46, 4) | inferred |
| 9 | 0x43f920 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x46, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x46, 4) | inferred |
| 10 | 0x43f920 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x46, 4) | inferred |
| 11 | 0x43f920 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x46, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x46, 4) | inferred |
| 12 | 0x43f920 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x46, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x46, 4) | inferred |
| 13 | 0x43f920 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x46, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x46, 4) | inferred |
| 14 | 0x43f920 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x46, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x46, 4) | inferred |
| 15 | 0x43f920 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x46, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x46, 4) | inferred |
| 16 | 0x43f920 | (stack, 0xffffffffffffff58, 8) = indirect((register, 0x4040, 8), (const, 0x46, 4)) | (stack, 0xffffffffffffff58, 8) | (register, 0x4040, 8), (const, 0x46, 4) | inferred |
| 17 | 0x43f920 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x46, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x46, 4) | inferred |
| 18 | 0x43f920 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x46, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x46, 4) | inferred |
| 19 | 0x43f920 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x46, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x46, 4) | inferred |
| 20 | 0x43f924 | (ram, 0x31d710, 8)() |  | (ram, 0x31d710, 8) | inferred |
| 21 | 0x43f924 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x48, 4) | inferred |
| 22 | 0x43f924 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x48, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x48, 4) | inferred |
| 23 | 0x43f924 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x48, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x48, 4) | inferred |
| 24 | 0x43f924 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x48, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x48, 4) | inferred |
| 25 | 0x43f924 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x48, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x48, 4) | inferred |
| 26 | 0x43f924 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x48, 4) | inferred |
| 27 | 0x43f924 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x48, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x48, 4) | inferred |
| 28 | 0x43f924 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x48, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x48, 4) | inferred |
| 29 | 0x43f924 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x48, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x48, 4) | inferred |
| 30 | 0x43f924 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x48, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x48, 4) | inferred |
| 31 | 0x43f924 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x48, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x48, 4) | inferred |
| 32 | 0x43f924 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x48, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x48, 4) | inferred |
| 33 | 0x43f924 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x48, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x48, 4) | inferred |
| 34 | 0x43f924 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x48, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x48, 4) | inferred |
| 35 | 0x43f924 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x48, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x48, 4) | inferred |
| 36 | 0x43f930 | (register, 0x4000, 8) = (ram, 0x328fa0, 8)((unique, 0x10000783, 8)) | (register, 0x4000, 8) | (ram, 0x328fa0, 8), (unique, 0x10000783, 8) | inferred |
| 37 | 0x43f930 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x52, 4) | inferred |
| 38 | 0x43f930 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x52, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x52, 4) | inferred |
| 39 | 0x43f930 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x52, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x52, 4) | inferred |
| 40 | 0x43f930 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x52, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x52, 4) | inferred |
| 41 | 0x43f930 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x52, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x52, 4) | inferred |
| 42 | 0x43f930 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x52, 4) | inferred |
| 43 | 0x43f930 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x52, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x52, 4) | inferred |
| 44 | 0x43f930 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x52, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x52, 4) | inferred |
| 45 | 0x43f930 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x52, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x52, 4) | inferred |
| 46 | 0x43f930 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x52, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x52, 4) | inferred |
| 47 | 0x43f930 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x52, 4) | inferred |
| 48 | 0x43f930 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x52, 4) | inferred |
| 49 | 0x43f930 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x52, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x52, 4) | inferred |
| 50 | 0x43f930 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x52, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x52, 4) | inferred |
| 51 | 0x43f930 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x52, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x52, 4) | inferred |
| 52 | 0x43f930 | (unique, 0x10000783, 8) = copy((const, 0x839245, 8)) | (unique, 0x10000783, 8) | (const, 0x839245, 8) | inferred |
| 53 | 0x43f940 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd58, 8) | inferred |
| 54 | 0x43f948 | (ram, 0x31bd80, 8)((unique, 0x23700, 8), (unique, 0x10000793, 8), (const, 0x9b, 8)) |  | (ram, 0x31bd80, 8), (unique, 0x23700, 8), (unique, 0x10000793, 8), ... | inferred |
| 55 | 0x43f948 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x65, 4) | inferred |
| 56 | 0x43f948 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x65, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x65, 4) | inferred |
| 57 | 0x43f948 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x65, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x65, 4) | inferred |
| 58 | 0x43f948 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x65, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x65, 4) | inferred |
| 59 | 0x43f948 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x65, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x65, 4) | inferred |
| 60 | 0x43f948 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x65, 4) | inferred |
| 61 | 0x43f948 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x65, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x65, 4) | inferred |
| 62 | 0x43f948 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x65, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x65, 4) | inferred |
| 63 | 0x43f948 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x65, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x65, 4) | inferred |
| 64 | 0x43f948 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x65, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x65, 4) | inferred |
| 65 | 0x43f948 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x65, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x65, 4) | inferred |
| 66 | 0x43f948 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x65, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x65, 4) | inferred |
| 67 | 0x43f948 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x65, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x65, 4) | inferred |
| 68 | 0x43f948 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x65, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x65, 4) | inferred |
| 69 | 0x43f948 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x65, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x65, 4) | inferred |
| 70 | 0x43f948 | (unique, 0x10000793, 8) = copy((const, 0x839254, 8)) | (unique, 0x10000793, 8) | (const, 0x839254, 8) | inferred |
| 71 | 0x43f94c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd58, 8) | inferred |
| 72 | 0x43f950 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x23700, 8) | inferred |
| 73 | 0x43f950 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x6e, 4) | inferred |
| 74 | 0x43f950 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x6e, 4) | inferred |
| 75 | 0x43f950 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x6e, 4) | inferred |
| 76 | 0x43f950 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x6e, 4) | inferred |
| 77 | 0x43f950 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x6e, 4) | inferred |
| 78 | 0x43f950 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x6e, 4) | inferred |
| 79 | 0x43f950 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x6e, 4) | inferred |
| 80 | 0x43f950 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x6e, 4) | inferred |
| 81 | 0x43f950 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x6e, 4) | inferred |
| 82 | 0x43f950 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x6e, 4) | inferred |
| 83 | 0x43f950 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x6e, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x6e, 4) | inferred |
| 84 | 0x43f950 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x6e, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x6e, 4) | inferred |
| 85 | 0x43f950 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x6e, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x6e, 4) | inferred |
| 86 | 0x43f950 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x6e, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x6e, 4) | inferred |
| 87 | 0x43f950 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x6e, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x6e, 4) | inferred |
| 88 | 0x43f958 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd58, 8) | inferred |
| 89 | 0x43f960 | (ram, 0x31d510, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x4010, 4)) |  | (ram, 0x31d510, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 90 | 0x43f960 | (register, 0x4010, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4010, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 91 | 0x43f960 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x79, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x79, 4) | inferred |
| 92 | 0x43f960 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x79, 4) | inferred |
| 93 | 0x43f960 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x79, 4) | inferred |
| 94 | 0x43f960 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x79, 4) | inferred |
| 95 | 0x43f960 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x79, 4) | inferred |
| 96 | 0x43f960 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x79, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x79, 4) | inferred |
| 97 | 0x43f960 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x79, 4) | inferred |
| 98 | 0x43f960 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x79, 4) | inferred |
| 99 | 0x43f960 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x79, 4) | inferred |
| 100 | 0x43f960 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x79, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x79, 4) | inferred |
| 101 | 0x43f960 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x79, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x79, 4) | inferred |
| 102 | 0x43f960 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x79, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x79, 4) | inferred |
| 103 | 0x43f960 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x79, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x79, 4) | inferred |
| 104 | 0x43f960 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x79, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x79, 4) | inferred |
| 105 | 0x43f960 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x79, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x79, 4) | inferred |
| 106 | 0x43f9a0 | (stack, 0xfffffffffffffcd8, 4) = copy((const, 0x4479f99a, 4)) | (stack, 0xfffffffffffffcd8, 4) | (const, 0x4479f99a, 4) | inferred |
| 107 | 0x43f9b4 | (stack, 0xfffffffffffffce8, 4) = copy((const, 0x41c53334, 4)) | (stack, 0xfffffffffffffce8, 4) | (const, 0x41c53334, 4) | inferred |
| 108 | 0x43f9c8 | (stack, 0xfffffffffffffce4, 4) = copy((const, 0x41a33334, 4)) | (stack, 0xfffffffffffffce4, 4) | (const, 0x41a33334, 4) | inferred |
| 109 | 0x43f9d8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 110 | 0x43f9dc | (stack, 0xfffffffffffffce0, 4) = copy((const, 0x41673334, 4)) | (stack, 0xfffffffffffffce0, 4) | (const, 0x41673334, 4) | inferred |
| 111 | 0x43f9f0 | (stack, 0xfffffffffffffcdc, 4) = copy((const, 0x413e6667, 4)) | (stack, 0xfffffffffffffcdc, 4) | (const, 0x413e6667, 4) | inferred |
| 112 | 0x43fa00 | (stack, 0xfffffffffffffcd4, 4) = copy((const, 0x411c6667, 4)) | (stack, 0xfffffffffffffcd4, 4) | (const, 0x411c6667, 4) | inferred |
| 113 | 0x43fa04 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 114 | 0x43fa04 | (stack, 0xfffffffffffffd30, 4) = phi((stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (stack, 0xfffffffffffffd30, 4) | inferred |
| 115 | 0x43fa04 | (stack, 0xfffffffffffffd34, 1) = phi((stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (stack, 0xfffffffffffffd34, 1) | inferred |
| 116 | 0x43fa04 | (stack, 0xfffffffffffffd35, 1) = phi((stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (stack, 0xfffffffffffffd35, 1) | inferred |
| 117 | 0x43fa04 | (stack, 0xfffffffffffffd36, 1) = phi((stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (stack, 0xfffffffffffffd36, 1) | inferred |
| 118 | 0x43fa04 | (stack, 0xfffffffffffffd37, 1) = phi((stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (stack, 0xfffffffffffffd37, 1) | inferred |
| 119 | 0x43fa04 | (stack, 0xfffffffffffffd38, 4) = phi((stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (stack, 0xfffffffffffffd38, 4) | inferred |
| 120 | 0x43fa04 | (stack, 0xfffffffffffffd3c, 1) = phi((stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (stack, 0xfffffffffffffd3c, 1) | inferred |
| 121 | 0x43fa04 | (stack, 0xfffffffffffffd3d, 1) = phi((stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (stack, 0xfffffffffffffd3d, 1) | inferred |
| 122 | 0x43fa04 | (stack, 0xfffffffffffffd3e, 1) = phi((stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (stack, 0xfffffffffffffd3e, 1) | inferred |
| 123 | 0x43fa04 | (stack, 0xfffffffffffffd3f, 1) = phi((stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (stack, 0xfffffffffffffd3f, 1) | inferred |
| 124 | 0x43fa04 | (stack, 0xfffffffffffffd40, 4) = phi((stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (stack, 0xfffffffffffffd40, 4) | inferred |
| 125 | 0x43fa04 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 126 | 0x43fa04 | (ram, 0x9d2010, 8) = phi((ram, 0x9d2010, 8), (ram, 0x9d2010, 8)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (ram, 0x9d2010, 8) | inferred |
| 127 | 0x43fa04 | (ram, 0xd9b328, 4) = phi((ram, 0xd9b328, 4), (ram, 0xd9b328, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (ram, 0xd9b328, 4) | inferred |
| 128 | 0x43fa04 | (ram, 0xd9b32c, 4) = phi((ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4) | inferred |
| 129 | 0x43fa04 | (stack, 0xfffffffffffffd20, 8) = piece((stack, 0xfffffffffffffd24, 4), (stack, 0xfffffffffffffd20, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd24, 4), (stack, 0xfffffffffffffd20, 4) | inferred |
| 130 | 0x43fa04 | (stack, 0xfffffffffffffd20, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd20, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x43fa04 | (stack, 0xfffffffffffffd24, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd24, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x43fa04 | (stack, 0xfffffffffffffd28, 8) = piece((stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd28, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd2c, 4), (stack, 0xfffffffffffffd28, 4) | inferred |
| 133 | 0x43fa04 | (stack, 0xfffffffffffffd28, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd28, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x43fa04 | (stack, 0xfffffffffffffd2c, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffd2c, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x43fa0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x43fa0c | (unique, 0x100007e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100007e3, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 137 | 0x43fa0c | (unique, 0x100009be, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x4, 8)) | (unique, 0x100009be, 8) | (unique, 0x100007e3, 8), (const, 0x4, 8) | inferred |
| 138 | 0x43fa0c | (unique, 0x10000ce8, 8) = (unique, 0x10000ce0, 8) + (register, 0x40b8, 8) | (unique, 0x10000ce8, 8) | (unique, 0x10000ce0, 8), (register, 0x40b8, 8) | exact |
| 139 | 0x43fa0c | (unique, 0x10000ce0, 8) = cast((unique, 0x100009be, 8)) | (unique, 0x10000ce0, 8) | (unique, 0x100009be, 8) | inferred |
| 140 | 0x43fa0c | (unique, 0xc000, 8) = cast((unique, 0x10000ce8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ce8, 8) | inferred |
| 141 | 0x43fa10 | (unique, 0x100009ce, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd20, 8)) | (unique, 0x100009ce, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd20, 8) | inferred |
| 142 | 0x43fa10 | (unique, 0x100007f3, 8) = ptradd((unique, 0x100009ce, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100007f3, 8) | (unique, 0x100009ce, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 143 | 0x43fa14 | (unique, 0x100009de, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd20, 8)) | (unique, 0x100009de, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd20, 8) | inferred |
| 144 | 0x43fa14 | (unique, 0x23700, 8) = ptradd((unique, 0x100009de, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100009de, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 145 | 0x43fa18 | (unique, 0x1000080b, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd20, 8)) | (unique, 0x1000080b, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd20, 8) | inferred |
| 146 | 0x43fa18 | (unique, 0x23700, 8) = ptradd((unique, 0x1000080b, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000080b, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 147 | 0x43fa1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd20, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd20, 8) | inferred |
| 148 | 0x43fa20 | (ram, 0x31a250, 8)((unique, 0x48f00, 4), (unique, 0x100007f3, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x31a250, 8), (unique, 0x48f00, 4), (unique, 0x100007f3, 8), ... | inferred |
| 149 | 0x43fa20 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x125, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x125, 4) | inferred |
| 150 | 0x43fa20 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x125, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x125, 4) | inferred |
| 151 | 0x43fa20 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x125, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x125, 4) | inferred |
| 152 | 0x43fa20 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x125, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x125, 4) | inferred |
| 153 | 0x43fa20 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x125, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x125, 4) | inferred |
| 154 | 0x43fa20 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x125, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x125, 4) | inferred |
| 155 | 0x43fa20 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x125, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x125, 4) | inferred |
| 156 | 0x43fa20 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x125, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x125, 4) | inferred |
| 157 | 0x43fa20 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x125, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x125, 4) | inferred |
| 158 | 0x43fa20 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x125, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x125, 4) | inferred |
| 159 | 0x43fa20 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x125, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x125, 4) | inferred |
| 160 | 0x43fa20 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x125, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x125, 4) | inferred |
| 161 | 0x43fa20 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x125, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x125, 4) | inferred |
| 162 | 0x43fa20 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x125, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x125, 4) | inferred |
| 163 | 0x43fa20 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x125, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x125, 4) | inferred |
| 164 | 0x43fa20 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x125, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x125, 4) | inferred |
| 165 | 0x43fa20 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x125, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x125, 4) | inferred |
| 166 | 0x43fa28 | (stack, 0xfffffffffffffd2c, 4) = subpiece((stack, 0xfffffffffffffd28, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffd2c, 4) | (stack, 0xfffffffffffffd28, 8), (const, 0x4, 8) | inferred |
| 167 | 0x43fa28 | (unique, 0x10000c9c, 4) = copy((stack, 0xfffffffffffffd2c, 4)) | (unique, 0x10000c9c, 4) | (stack, 0xfffffffffffffd2c, 4) | inferred |
| 168 | 0x43fa2c | (register, 0x5100, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5100, 4) | (ram, 0xd9b328, 4) | inferred |
| 169 | 0x43fa34 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 170 | 0x43fa34 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x13a, 4) | inferred |
| 171 | 0x43fa34 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x13a, 4) | inferred |
| 172 | 0x43fa34 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x13a, 4) | inferred |
| 173 | 0x43fa34 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x13a, 4) | inferred |
| 174 | 0x43fa34 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x13a, 4) | inferred |
| 175 | 0x43fa34 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x13a, 4) | inferred |
| 176 | 0x43fa34 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x13a, 4) | inferred |
| 177 | 0x43fa34 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x13a, 4) | inferred |
| 178 | 0x43fa34 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x13a, 4) | inferred |
| 179 | 0x43fa34 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x13a, 4) | inferred |
| 180 | 0x43fa34 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x13a, 4) | inferred |
| 181 | 0x43fa34 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x13a, 4) | inferred |
| 182 | 0x43fa34 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x13a, 4) | inferred |
| 183 | 0x43fa34 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x13a, 4) | inferred |
| 184 | 0x43fa34 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x13a, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x13a, 4) | inferred |
| 185 | 0x43fa34 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x13a, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x13a, 4) | inferred |
| 186 | 0x43fa34 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x13a, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x13a, 4) | inferred |
| 187 | 0x43fa38 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 188 | 0x43fa38 | (register, 0x5160, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5160, 4) | (unique, 0x2b9700, 8) | inferred |
| 189 | 0x43fa3c | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 190 | 0x43fa3c | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x142, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x142, 4) | inferred |
| 191 | 0x43fa3c | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x142, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x142, 4) | inferred |
| 192 | 0x43fa3c | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x142, 4) | inferred |
| 193 | 0x43fa3c | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x142, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x142, 4) | inferred |
| 194 | 0x43fa3c | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x142, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x142, 4) | inferred |
| 195 | 0x43fa3c | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x142, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x142, 4) | inferred |
| 196 | 0x43fa3c | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x142, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x142, 4) | inferred |
| 197 | 0x43fa3c | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x142, 4) | inferred |
| 198 | 0x43fa3c | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x142, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x142, 4) | inferred |
| 199 | 0x43fa3c | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x142, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x142, 4) | inferred |
| 200 | 0x43fa3c | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x142, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x142, 4) | inferred |
| 201 | 0x43fa3c | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x142, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x142, 4) | inferred |
| 202 | 0x43fa3c | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x142, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x142, 4) | inferred |
| 203 | 0x43fa3c | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x142, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x142, 4) | inferred |
| 204 | 0x43fa3c | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x142, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x142, 4) | inferred |
| 205 | 0x43fa3c | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x142, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x142, 4) | inferred |
| 206 | 0x43fa3c | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x142, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x142, 4) | inferred |
| 207 | 0x43fa40 | (stack, 0xfffffffffffffd24, 4) = subpiece((stack, 0xfffffffffffffd20, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffd24, 4) | (stack, 0xfffffffffffffd20, 8), (const, 0x4, 8) | inferred |
| 208 | 0x43fa40 | (unique, 0x10000c8c, 4) = copy((stack, 0xfffffffffffffd24, 4)) | (unique, 0x10000c8c, 4) | (stack, 0xfffffffffffffd24, 4) | inferred |
| 209 | 0x43fa44 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 210 | 0x43fa44 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 211 | 0x43fa48 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 212 | 0x43fa5c | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x43fa64 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 214 | 0x43fa64 | if ((unique, 0x4100, 1)) goto (ram, 0x43fa68, 1) |  | (ram, 0x43fa68, 1), (unique, 0x4100, 1) | inferred |
| 215 | 0x43fa64 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 216 | 0x43fa64 | (register, 0x51e0, 4) = copy((const, 0x41f00000, 4)) | (register, 0x51e0, 4) | (const, 0x41f00000, 4) | inferred |
| 217 | 0x43fa68 | (register, 0x5100, 4) = float_sub((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x43fa68 | (register, 0x5000, 4) = phi((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x43fa6c | (register, 0x5160, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5160, 4) | (ram, 0xd9b328, 4) | inferred |
| 220 | 0x43fa70 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 221 | 0x43fa74 | (register, 0x5180, 4) = float_div((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 222 | 0x43fa78 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 223 | 0x43fa78 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x1a0, 4) | inferred |
| 224 | 0x43fa78 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x1a0, 4) | inferred |
| 225 | 0x43fa78 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x1a0, 4) | inferred |
| 226 | 0x43fa78 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x1a0, 4) | inferred |
| 227 | 0x43fa78 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x1a0, 4) | inferred |
| 228 | 0x43fa78 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x1a0, 4) | inferred |
| 229 | 0x43fa78 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x1a0, 4) | inferred |
| 230 | 0x43fa78 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x1a0, 4) | inferred |
| 231 | 0x43fa78 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x1a0, 4) | inferred |
| 232 | 0x43fa78 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x1a0, 4) | inferred |
| 233 | 0x43fa78 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x1a0, 4) | inferred |
| 234 | 0x43fa78 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x1a0, 4) | inferred |
| 235 | 0x43fa78 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x1a0, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x1a0, 4) | inferred |
| 236 | 0x43fa78 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a0, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a0, 4) | inferred |
| 237 | 0x43fa78 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x1a0, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x1a0, 4) | inferred |
| 238 | 0x43fa78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a0, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a0, 4) | inferred |
| 239 | 0x43fa78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a0, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a0, 4) | inferred |
| 240 | 0x43fa7c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 241 | 0x43fa7c | (register, 0x51c0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x51c0, 4) | (unique, 0x2b9700, 8) | inferred |
| 242 | 0x43fa80 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 243 | 0x43fa80 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x1a8, 4) | inferred |
| 244 | 0x43fa80 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x1a8, 4) | inferred |
| 245 | 0x43fa80 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x1a8, 4) | inferred |
| 246 | 0x43fa80 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x1a8, 4) | inferred |
| 247 | 0x43fa80 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x1a8, 4) | inferred |
| 248 | 0x43fa80 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x1a8, 4) | inferred |
| 249 | 0x43fa80 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x1a8, 4) | inferred |
| 250 | 0x43fa80 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x1a8, 4) | inferred |
| 251 | 0x43fa80 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x1a8, 4) | inferred |
| 252 | 0x43fa80 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x1a8, 4) | inferred |
| 253 | 0x43fa80 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x1a8, 4) | inferred |
| 254 | 0x43fa80 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x1a8, 4) | inferred |
| 255 | 0x43fa80 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x1a8, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x1a8, 4) | inferred |
| 256 | 0x43fa80 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x1a8, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x1a8, 4) | inferred |
| 257 | 0x43fa80 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x1a8, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x1a8, 4) | inferred |
| 258 | 0x43fa80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x1a8, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x1a8, 4) | inferred |
| 259 | 0x43fa80 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x1a8, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x1a8, 4) | inferred |
| 260 | 0x43fa84 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 261 | 0x43fa84 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 262 | 0x43fa88 | (register, 0x5000, 4) = float_div((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 263 | 0x43fa98 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 264 | 0x43fa98 | (register, 0x5000, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5000, 4) | (const, 0x41f00000, 4) | inferred |
| 265 | 0x43fa98 | if ((unique, 0x4100, 1)) goto (ram, 0x43fa9c, 1) |  | (ram, 0x43fa9c, 1), (unique, 0x4100, 1) | inferred |
| 266 | 0x43fa98 | (unique, 0x10000ccc, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000ccc, 4) | (register, 0x5000, 4) | inferred |
| 267 | 0x43fa98 | (unique, 0x10000cd0, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000cd0, 4) | (register, 0x5120, 4) | inferred |
| 268 | 0x43fa9c | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x43fa9c | (register, 0x5000, 4) = phi((unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4)) | (register, 0x5000, 4) | (unique, 0x10000ccc, 4), (unique, 0x10000cd0, 4) | inferred |
| 270 | 0x43faa8 | (register, 0x5060, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 271 | 0x43faac | (unique, 0x2b00, 1) = float_less((const, 0x3fe66666, 4), (register, 0x5180, 4)) | (unique, 0x2b00, 1) | (const, 0x3fe66666, 4), (register, 0x5180, 4) | inferred |
| 272 | 0x43faac | if ((unique, 0x2b00, 1)) goto (ram, 0x43fad0, 1) |  | (ram, 0x43fad0, 1), (unique, 0x2b00, 1) | inferred |
| 273 | 0x43fab4 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 274 | 0x43fab8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 275 | 0x43fabc | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 276 | 0x43fac4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 277 | 0x43facc | branch((ram, 0x43fad4, 1)) |  | (ram, 0x43fad4, 1) | inferred |
| 278 | 0x43fad4 | (stack, 0xfffffffffffffd0c, 4) = phi((register, 0x5000, 4), (register, 0x5060, 4)) | (stack, 0xfffffffffffffd0c, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 279 | 0x43fad8 | (register, 0x51c0, 4) = float_div((register, 0x5100, 4), (const, 0x44200000, 4)) | (register, 0x51c0, 4) | (register, 0x5100, 4), (const, 0x44200000, 4) | inferred |
| 280 | 0x43fadc | (stack, 0xfffffffffffffd28, 4) = subpiece((stack, 0xfffffffffffffd28, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd28, 4) | (stack, 0xfffffffffffffd28, 8), (const, 0x0, 8) | inferred |
| 281 | 0x43fadc | (unique, 0x10000c94, 4) = copy((stack, 0xfffffffffffffd28, 4)) | (unique, 0x10000c94, 4) | (stack, 0xfffffffffffffd28, 4) | inferred |
| 282 | 0x43fae0 | (stack, 0xfffffffffffffd20, 4) = subpiece((stack, 0xfffffffffffffd20, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd20, 4) | (stack, 0xfffffffffffffd20, 8), (const, 0x0, 8) | inferred |
| 283 | 0x43fae0 | (unique, 0x10000c84, 4) = copy((stack, 0xfffffffffffffd20, 4)) | (unique, 0x10000c84, 4) | (stack, 0xfffffffffffffd20, 4) | inferred |
| 284 | 0x43fae4 | (register, 0x51a0, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x51a0, 4) | (ram, 0xd9b32c, 4) | inferred |
| 285 | 0x43fae8 | (register, 0x5180, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5180, 4) | (ram, 0xd9b328, 4) | inferred |
| 286 | 0x43faec | (register, 0x51e0, 4) = float_div((register, 0x5180, 4), (register, 0x51a0, 4)) | (register, 0x51e0, 4) | (register, 0x5180, 4), (register, 0x51a0, 4) | inferred |
| 287 | 0x43faf0 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 288 | 0x43faf0 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x23d, 4) | inferred |
| 289 | 0x43faf0 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x23d, 4) | inferred |
| 290 | 0x43faf0 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x23d, 4) | inferred |
| 291 | 0x43faf0 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x23d, 4) | inferred |
| 292 | 0x43faf0 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x23d, 4) | inferred |
| 293 | 0x43faf0 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x23d, 4) | inferred |
| 294 | 0x43faf0 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x23d, 4) | inferred |
| 295 | 0x43faf0 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x23d, 4) | inferred |
| 296 | 0x43faf0 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x23d, 4) | inferred |
| 297 | 0x43faf0 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x23d, 4) | inferred |
| 298 | 0x43faf0 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x23d, 4) | inferred |
| 299 | 0x43faf0 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x23d, 4) | inferred |
| 300 | 0x43faf0 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x23d, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x23d, 4) | inferred |
| 301 | 0x43faf0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x23d, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x23d, 4) | inferred |
| 302 | 0x43faf0 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x23d, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x23d, 4) | inferred |
| 303 | 0x43faf0 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x23d, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x23d, 4) | inferred |
| 304 | 0x43faf0 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x23d, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x23d, 4) | inferred |
| 305 | 0x43faf4 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 306 | 0x43faf4 | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 307 | 0x43faf8 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 308 | 0x43faf8 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x245, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x245, 4) | inferred |
| 309 | 0x43faf8 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x245, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x245, 4) | inferred |
| 310 | 0x43faf8 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x245, 4) | inferred |
| 311 | 0x43faf8 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x245, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x245, 4) | inferred |
| 312 | 0x43faf8 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x245, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x245, 4) | inferred |
| 313 | 0x43faf8 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x245, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x245, 4) | inferred |
| 314 | 0x43faf8 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x245, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x245, 4) | inferred |
| 315 | 0x43faf8 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x245, 4) | inferred |
| 316 | 0x43faf8 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x245, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x245, 4) | inferred |
| 317 | 0x43faf8 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x245, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x245, 4) | inferred |
| 318 | 0x43faf8 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x245, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x245, 4) | inferred |
| 319 | 0x43faf8 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x245, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x245, 4) | inferred |
| 320 | 0x43faf8 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x245, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x245, 4) | inferred |
| 321 | 0x43faf8 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x245, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x245, 4) | inferred |
| 322 | 0x43faf8 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x245, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x245, 4) | inferred |
| 323 | 0x43faf8 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x245, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x245, 4) | inferred |
| 324 | 0x43faf8 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x245, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x245, 4) | inferred |
| 325 | 0x43faf8 | (unique, 0x10000c80, 4) = copy((ram, 0xd9b328, 4)) | (unique, 0x10000c80, 4) | (ram, 0xd9b328, 4) | inferred |
| 326 | 0x43fb00 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 327 | 0x43fb00 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 328 | 0x43fb04 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x43fb14 | (register, 0x5020, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5020, 4) | (const, 0x41f00000, 4) | inferred |
| 330 | 0x43fb18 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 331 | 0x43fb18 | if ((unique, 0x4100, 1)) goto (ram, 0x43fb1c, 1) |  | (ram, 0x43fb1c, 1), (unique, 0x4100, 1) | inferred |
| 332 | 0x43fb18 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 333 | 0x43fb1c | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 334 | 0x43fb1c | (register, 0x5000, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 335 | 0x43fb28 | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 336 | 0x43fb34 | (unique, 0x2b00, 1) = float_less((const, 0x3fe66666, 4), (register, 0x51e0, 4)) | (unique, 0x2b00, 1) | (const, 0x3fe66666, 4), (register, 0x51e0, 4) | inferred |
| 337 | 0x43fb34 | if ((unique, 0x2b00, 1)) goto (ram, 0x43fb5c, 1) |  | (ram, 0x43fb5c, 1), (unique, 0x2b00, 1) | inferred |
| 338 | 0x43fb40 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 339 | 0x43fb44 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 340 | 0x43fb48 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 341 | 0x43fb50 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 342 | 0x43fb58 | branch((ram, 0x43fb60, 1)) |  | (ram, 0x43fb60, 1) | inferred |
| 343 | 0x43fb60 | (stack, 0xfffffffffffffcf8, 4) = phi((register, 0x5000, 4), (register, 0x5040, 4)) | (stack, 0xfffffffffffffcf8, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 344 | 0x43fb60 | (stack, 0xfffffffffffffd2c, 4) = subpiece((stack, 0xfffffffffffffd28, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffd2c, 4) | (stack, 0xfffffffffffffd28, 8), (const, 0x4, 8) | inferred |
| 345 | 0x43fb60 | (unique, 0x10000ca0, 4) = copy((stack, 0xfffffffffffffd2c, 4)) | (unique, 0x10000ca0, 4) | (stack, 0xfffffffffffffd2c, 4) | inferred |
| 346 | 0x43fb70 | (register, 0x5160, 4) = float_mult((unique, 0x10000c9c, 4), (register, 0x51c0, 4)) | (register, 0x5160, 4) | (unique, 0x10000c9c, 4), (register, 0x51c0, 4) | inferred |
| 347 | 0x43fb78 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 348 | 0x43fb78 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x2e9, 4) | inferred |
| 349 | 0x43fb78 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x2e9, 4) | inferred |
| 350 | 0x43fb78 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x2e9, 4) | inferred |
| 351 | 0x43fb78 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x2e9, 4) | inferred |
| 352 | 0x43fb78 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x2e9, 4) | inferred |
| 353 | 0x43fb78 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x2e9, 4) | inferred |
| 354 | 0x43fb78 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x2e9, 4) | inferred |
| 355 | 0x43fb78 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x2e9, 4) | inferred |
| 356 | 0x43fb78 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x2e9, 4) | inferred |
| 357 | 0x43fb78 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x2e9, 4) | inferred |
| 358 | 0x43fb78 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x2e9, 4) | inferred |
| 359 | 0x43fb78 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x2e9, 4) | inferred |
| 360 | 0x43fb78 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x2e9, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x2e9, 4) | inferred |
| 361 | 0x43fb78 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2e9, 4) | inferred |
| 362 | 0x43fb78 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x2e9, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x2e9, 4) | inferred |
| 363 | 0x43fb78 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2e9, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2e9, 4) | inferred |
| 364 | 0x43fb78 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2e9, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2e9, 4) | inferred |
| 365 | 0x43fb7c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 366 | 0x43fb7c | (register, 0x5120, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5120, 4) | (unique, 0x2b9700, 8) | inferred |
| 367 | 0x43fb80 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 368 | 0x43fb80 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x2f1, 4) | inferred |
| 369 | 0x43fb80 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x2f1, 4) | inferred |
| 370 | 0x43fb80 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x2f1, 4) | inferred |
| 371 | 0x43fb80 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x2f1, 4) | inferred |
| 372 | 0x43fb80 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x2f1, 4) | inferred |
| 373 | 0x43fb80 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x2f1, 4) | inferred |
| 374 | 0x43fb80 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x2f1, 4) | inferred |
| 375 | 0x43fb80 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x2f1, 4) | inferred |
| 376 | 0x43fb80 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x2f1, 4) | inferred |
| 377 | 0x43fb80 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x2f1, 4) | inferred |
| 378 | 0x43fb80 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x2f1, 4) | inferred |
| 379 | 0x43fb80 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x2f1, 4) | inferred |
| 380 | 0x43fb80 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x2f1, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x2f1, 4) | inferred |
| 381 | 0x43fb80 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2f1, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2f1, 4) | inferred |
| 382 | 0x43fb80 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x2f1, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x2f1, 4) | inferred |
| 383 | 0x43fb80 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x2f1, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x2f1, 4) | inferred |
| 384 | 0x43fb80 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x2f1, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x2f1, 4) | inferred |
| 385 | 0x43fb84 | (stack, 0xfffffffffffffd24, 4) = subpiece((stack, 0xfffffffffffffd20, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffd24, 4) | (stack, 0xfffffffffffffd20, 8), (const, 0x4, 8) | inferred |
| 386 | 0x43fb84 | (unique, 0x10000c90, 4) = copy((stack, 0xfffffffffffffd24, 4)) | (unique, 0x10000c90, 4) | (stack, 0xfffffffffffffd24, 4) | inferred |
| 387 | 0x43fb8c | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 388 | 0x43fb8c | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 389 | 0x43fb90 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 390 | 0x43fba4 | (register, 0x5180, 4) = copy((const, 0x41f00000, 4)) | (register, 0x5180, 4) | (const, 0x41f00000, 4) | inferred |
| 391 | 0x43fba8 | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 392 | 0x43fba8 | if ((unique, 0x4100, 1)) goto (ram, 0x43fbac, 1) |  | (ram, 0x43fbac, 1), (unique, 0x4100, 1) | inferred |
| 393 | 0x43fba8 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 394 | 0x43fba8 | (unique, 0x10000cc8, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000cc8, 4) | (register, 0x5180, 4) | inferred |
| 395 | 0x43fbac | (register, 0x5000, 4) = phi((unique, 0x10000cc8, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000cc8, 4), (register, 0x5000, 4) | inferred |
| 396 | 0x43fbb0 | (register, 0x5120, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5120, 4) | (ram, 0xd9b328, 4) | inferred |
| 397 | 0x43fbb4 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 398 | 0x43fbb8 | (register, 0x51c0, 4) = float_div((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 399 | 0x43fbbc | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 400 | 0x43fbbc | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x34f, 4) | inferred |
| 401 | 0x43fbbc | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x34f, 4) | inferred |
| 402 | 0x43fbbc | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x34f, 4) | inferred |
| 403 | 0x43fbbc | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x34f, 4) | inferred |
| 404 | 0x43fbbc | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x34f, 4) | inferred |
| 405 | 0x43fbbc | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x34f, 4) | inferred |
| 406 | 0x43fbbc | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x34f, 4) | inferred |
| 407 | 0x43fbbc | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x34f, 4) | inferred |
| 408 | 0x43fbbc | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x34f, 4) | inferred |
| 409 | 0x43fbbc | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x34f, 4) | inferred |
| 410 | 0x43fbbc | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x34f, 4) | inferred |
| 411 | 0x43fbbc | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x34f, 4) | inferred |
| 412 | 0x43fbbc | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x34f, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x34f, 4) | inferred |
| 413 | 0x43fbbc | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x34f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x34f, 4) | inferred |
| 414 | 0x43fbbc | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x34f, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x34f, 4) | inferred |
| 415 | 0x43fbbc | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x34f, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x34f, 4) | inferred |
| 416 | 0x43fbbc | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x34f, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x34f, 4) | inferred |
| 417 | 0x43fbc0 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 418 | 0x43fbc0 | (register, 0x51e0, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x51e0, 4) | (unique, 0x2b9700, 8) | inferred |
| 419 | 0x43fbc4 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 420 | 0x43fbc4 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x357, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x357, 4) | inferred |
| 421 | 0x43fbc4 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x357, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x357, 4) | inferred |
| 422 | 0x43fbc4 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x357, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x357, 4) | inferred |
| 423 | 0x43fbc4 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x357, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x357, 4) | inferred |
| 424 | 0x43fbc4 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x357, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x357, 4) | inferred |
| 425 | 0x43fbc4 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x357, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x357, 4) | inferred |
| 426 | 0x43fbc4 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x357, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x357, 4) | inferred |
| 427 | 0x43fbc4 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x357, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x357, 4) | inferred |
| 428 | 0x43fbc4 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x357, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x357, 4) | inferred |
| 429 | 0x43fbc4 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x357, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x357, 4) | inferred |
| 430 | 0x43fbc4 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x357, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x357, 4) | inferred |
| 431 | 0x43fbc4 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x357, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x357, 4) | inferred |
| 432 | 0x43fbc4 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x357, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x357, 4) | inferred |
| 433 | 0x43fbc4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x357, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x357, 4) | inferred |
| 434 | 0x43fbc4 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x357, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x357, 4) | inferred |
| 435 | 0x43fbc4 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x357, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x357, 4) | inferred |
| 436 | 0x43fbc4 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x357, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x357, 4) | inferred |
| 437 | 0x43fbc8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 438 | 0x43fbc8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 439 | 0x43fbcc | (register, 0x5000, 4) = float_div((register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51e0, 4), (register, 0x5000, 4) | inferred |
| 440 | 0x43fbdc | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ff33333, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (const, 0x3ff33333, 4) | inferred |
| 441 | 0x43fbdc | if ((unique, 0x4100, 1)) goto (ram, 0x43fbe0, 1) |  | (ram, 0x43fbe0, 1), (unique, 0x4100, 1) | inferred |
| 442 | 0x43fbdc | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 443 | 0x43fbe0 | (register, 0x5000, 4) = float_sub((register, 0x5120, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 444 | 0x43fbe0 | (register, 0x5000, 4) = phi((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 445 | 0x43fbe8 | (register, 0x51c0, 4) = float_div((register, 0x5000, 4), (const, 0x44200000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (const, 0x44200000, 4) | inferred |
| 446 | 0x43fbec | (unique, 0x2b00, 1) = float_less((const, 0x3fe66666, 4), (register, 0x51c0, 4)) | (unique, 0x2b00, 1) | (const, 0x3fe66666, 4), (register, 0x51c0, 4) | inferred |
| 447 | 0x43fbec | if ((unique, 0x2b00, 1)) goto (ram, 0x43fc08, 1) |  | (ram, 0x43fc08, 1), (unique, 0x2b00, 1) | inferred |
| 448 | 0x43fbf4 | (register, 0x5000, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5000, 4) | (ram, 0xd9b32c, 4) | inferred |
| 449 | 0x43fbf8 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x43e00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x43e00000, 4) | inferred |
| 450 | 0x43fbfc | (register, 0x5000, 4) = float_add((register, 0x51c0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5000, 4) | inferred |
| 451 | 0x43fc04 | (register, 0x51c0, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 452 | 0x43fc08 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 453 | 0x43fc0c | (register, 0x5180, 4) = int2float((ram, 0xd9b32c, 4)) | (register, 0x5180, 4) | (ram, 0xd9b32c, 4) | inferred |
| 454 | 0x43fc10 | (unique, 0x190f00, 4) = float_mult((stack, 0xfffffffffffffd0c, 4), (unique, 0x10000c8c, 4)) | (unique, 0x190f00, 4) | (stack, 0xfffffffffffffd0c, 4), (unique, 0x10000c8c, 4) | inferred |
| 455 | 0x43fc10 | (register, 0x51e0, 4) = float_sub((register, 0x5160, 4), (unique, 0x190f00, 4)) | (register, 0x51e0, 4) | (register, 0x5160, 4), (unique, 0x190f00, 4) | inferred |
| 456 | 0x43fc14 | (stack, 0xfffffffffffffd28, 4) = subpiece((stack, 0xfffffffffffffd28, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd28, 4) | (stack, 0xfffffffffffffd28, 8), (const, 0x0, 8) | inferred |
| 457 | 0x43fc14 | (unique, 0x10000c98, 4) = copy((stack, 0xfffffffffffffd28, 4)) | (unique, 0x10000c98, 4) | (stack, 0xfffffffffffffd28, 4) | inferred |
| 458 | 0x43fc20 | (stack, 0xfffffffffffffd20, 4) = subpiece((stack, 0xfffffffffffffd20, 8), (const, 0x0, 8)) | (stack, 0xfffffffffffffd20, 4) | (stack, 0xfffffffffffffd20, 8), (const, 0x0, 8) | inferred |
| 459 | 0x43fc20 | (unique, 0x10000c88, 4) = copy((stack, 0xfffffffffffffd20, 4)) | (unique, 0x10000c88, 4) | (stack, 0xfffffffffffffd20, 4) | inferred |
| 460 | 0x43fc24 | (register, 0x5120, 4) = int2float((ram, 0xd9b328, 4)) | (register, 0x5120, 4) | (ram, 0xd9b328, 4) | inferred |
| 461 | 0x43fc28 | (register, 0x5160, 4) = float_div((register, 0x5120, 4), (register, 0x5180, 4)) | (register, 0x5160, 4) | (register, 0x5120, 4), (register, 0x5180, 4) | inferred |
| 462 | 0x43fc30 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 463 | 0x43fc30 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x3f3, 4) | inferred |
| 464 | 0x43fc30 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x3f3, 4) | inferred |
| 465 | 0x43fc30 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x3f3, 4) | inferred |
| 466 | 0x43fc30 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x3f3, 4) | inferred |
| 467 | 0x43fc30 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x3f3, 4) | inferred |
| 468 | 0x43fc30 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x3f3, 4) | inferred |
| 469 | 0x43fc30 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x3f3, 4) | inferred |
| 470 | 0x43fc30 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x3f3, 4) | inferred |
| 471 | 0x43fc30 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x3f3, 4) | inferred |
| 472 | 0x43fc30 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x3f3, 4) | inferred |
| 473 | 0x43fc30 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x3f3, 4) | inferred |
| 474 | 0x43fc30 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x3f3, 4) | inferred |
| 475 | 0x43fc30 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x3f3, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x3f3, 4) | inferred |
| 476 | 0x43fc30 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3f3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3f3, 4) | inferred |
| 477 | 0x43fc30 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x3f3, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x3f3, 4) | inferred |
| 478 | 0x43fc30 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3f3, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3f3, 4) | inferred |
| 479 | 0x43fc30 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3f3, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3f3, 4) | inferred |
| 480 | 0x43fc34 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 481 | 0x43fc34 | (register, 0x5100, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5100, 4) | (unique, 0x2b9700, 8) | inferred |
| 482 | 0x43fc38 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 483 | 0x43fc38 | (stack, 0xfffffffffffffd20, 8) = indirect((stack, 0xfffffffffffffd20, 8), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd20, 8) | (stack, 0xfffffffffffffd20, 8), (const, 0x3fb, 4) | inferred |
| 484 | 0x43fc38 | (stack, 0xfffffffffffffd28, 8) = indirect((stack, 0xfffffffffffffd28, 8), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd28, 8) | (stack, 0xfffffffffffffd28, 8), (const, 0x3fb, 4) | inferred |
| 485 | 0x43fc38 | (stack, 0xfffffffffffffd30, 4) = indirect((stack, 0xfffffffffffffd30, 4), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd30, 4) | (stack, 0xfffffffffffffd30, 4), (const, 0x3fb, 4) | inferred |
| 486 | 0x43fc38 | (stack, 0xfffffffffffffd34, 1) = indirect((stack, 0xfffffffffffffd34, 1), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd34, 1) | (stack, 0xfffffffffffffd34, 1), (const, 0x3fb, 4) | inferred |
| 487 | 0x43fc38 | (stack, 0xfffffffffffffd35, 1) = indirect((stack, 0xfffffffffffffd35, 1), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd35, 1) | (stack, 0xfffffffffffffd35, 1), (const, 0x3fb, 4) | inferred |
| 488 | 0x43fc38 | (stack, 0xfffffffffffffd36, 1) = indirect((stack, 0xfffffffffffffd36, 1), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd36, 1) | (stack, 0xfffffffffffffd36, 1), (const, 0x3fb, 4) | inferred |
| 489 | 0x43fc38 | (stack, 0xfffffffffffffd37, 1) = indirect((stack, 0xfffffffffffffd37, 1), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd37, 1) | (stack, 0xfffffffffffffd37, 1), (const, 0x3fb, 4) | inferred |
| 490 | 0x43fc38 | (stack, 0xfffffffffffffd38, 4) = indirect((stack, 0xfffffffffffffd38, 4), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd38, 4) | (stack, 0xfffffffffffffd38, 4), (const, 0x3fb, 4) | inferred |
| 491 | 0x43fc38 | (stack, 0xfffffffffffffd3c, 1) = indirect((stack, 0xfffffffffffffd3c, 1), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd3c, 1) | (stack, 0xfffffffffffffd3c, 1), (const, 0x3fb, 4) | inferred |
| 492 | 0x43fc38 | (stack, 0xfffffffffffffd3d, 1) = indirect((stack, 0xfffffffffffffd3d, 1), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd3d, 1) | (stack, 0xfffffffffffffd3d, 1), (const, 0x3fb, 4) | inferred |
| 493 | 0x43fc38 | (stack, 0xfffffffffffffd3e, 1) = indirect((stack, 0xfffffffffffffd3e, 1), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd3e, 1) | (stack, 0xfffffffffffffd3e, 1), (const, 0x3fb, 4) | inferred |
| 494 | 0x43fc38 | (stack, 0xfffffffffffffd3f, 1) = indirect((stack, 0xfffffffffffffd3f, 1), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd3f, 1) | (stack, 0xfffffffffffffd3f, 1), (const, 0x3fb, 4) | inferred |
| 495 | 0x43fc38 | (stack, 0xfffffffffffffd40, 4) = indirect((stack, 0xfffffffffffffd40, 4), (const, 0x3fb, 4)) | (stack, 0xfffffffffffffd40, 4) | (stack, 0xfffffffffffffd40, 4), (const, 0x3fb, 4) | inferred |
| 496 | 0x43fc38 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x3fb, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x3fb, 4) | inferred |
| 497 | 0x43fc38 | (ram, 0x9d2010, 8) = indirect((ram, 0x9d2010, 8), (const, 0x3fb, 4)) | (ram, 0x9d2010, 8) | (ram, 0x9d2010, 8), (const, 0x3fb, 4) | inferred |
| 498 | 0x43fc38 | (ram, 0xd9b328, 4) = indirect((ram, 0xd9b328, 4), (const, 0x3fb, 4)) | (ram, 0xd9b328, 4) | (ram, 0xd9b328, 4), (const, 0x3fb, 4) | inferred |
| 499 | 0x43fc38 | (ram, 0xd9b32c, 4) = indirect((ram, 0xd9b32c, 4), (const, 0x3fb, 4)) | (ram, 0xd9b32c, 4) | (ram, 0xd9b32c, 4), (const, 0x3fb, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -824 | local_338 | undefined8 | local | 0 | 0 | 0 |
| -812 | local_32c | undefined4 | local | 0 | 0 | 0 |
| -808 | local_328 | undefined4 | local | 0 | 0 | 0 |
| -804 | local_324 | undefined4 | local | 0 | 0 | 0 |
| -800 | local_320 | undefined4 | local | 0 | 0 | 0 |
| -796 | local_31c | undefined4 | local | 0 | 0 | 0 |
| -792 | local_318 | undefined4 | local | 0 | 0 | 0 |
| -788 | local_314 | undefined4 | local | 0 | 0 | 0 |
| -784 | local_310 | undefined4 | local | 0 | 0 | 0 |
| -780 | local_30c | undefined4 | local | 0 | 0 | 0 |
| -776 | local_308 | undefined4 | local | 0 | 0 | 0 |
| -772 | local_304 | undefined4 | local | 0 | 0 | 0 |
| -768 | local_300 | undefined4 | local | 0 | 0 | 0 |
| -764 | local_2fc | undefined4 | local | 0 | 0 | 0 |
| -760 | local_2f8 | undefined4 | local | 0 | 0 | 0 |
| -756 | local_2f4 | undefined4 | local | 0 | 0 | 0 |
| -752 | local_2f0 | undefined4 | local | 0 | 0 | 0 |
| -748 | local_2ec | undefined4 | local | 0 | 0 | 0 |
| -744 | local_2e8 | undefined4 | local | 0 | 0 | 0 |
| -740 | local_2e4 | undefined4 | local | 0 | 0 | 0 |
| -736 | local_2e0 | undefined8 | local | 0 | 0 | 0 |
| -728 | local_2d8 | undefined4 | local | 0 | 0 | 0 |
| -724 | local_2d4 | undefined4 | local | 0 | 0 | 0 |
| -720 | local_2d0 | undefined1[16] | local | 0 | 0 | 0 |
| -704 | local_2c0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 104

```mermaid
flowchart TD
    BB0["Block 0\n0x43f8dc\n0x43fa00"]
    BB1["Block 1\n0x43fa04\n0x43fa64"]
    BB2["Block 2\n0x43fa64\n0x43fa64"]
    BB3["Block 3\n0x43fa68\n0x43fa98"]
    BB4["Block 4\n0x43fa98\n0x43fa98"]
    BB5["Block 5\n0x43fa9c\n0x43faac"]
    BB6["Block 6\n0x43fab0\n0x43facc"]
    BB7["Block 7\n0x43fad4\n0x43fb18"]
    BB8["Block 8\n0x43fb18\n0x43fb18"]
    BB9["Block 9\n0x43fb1c\n0x43fb34"]
    BB10["Block 10\n0x43fb38\n0x43fb58"]
    BB11["Block 11\n0x43fb60\n0x43fba8"]
    BB12["Block 12\n0x43fba8\n0x43fba8"]
    BB13["Block 13\n0x43fbac\n0x43fbdc"]
    BB14["Block 14\n0x43fbdc\n0x43fbdc"]
    BB15["Block 15\n0x43fbe0\n0x43fbec"]
    BB16["Block 16\n0x43fbf0\n0x43fc04"]
    BB17["Block 17\n0x43fc08\n0x43fc54"]
    BB18["Block 18\n0x43fc54\n0x43fc54"]
    BB19["Block 19\n0x43fc58\n0x43fc68"]
    BB20["Block 20\n0x43fc6c\n0x43fc84"]
    BB21["Block 21\n0x43fc88\n0x43fc94"]
    BB22["Block 22\n0x43fc98\n0x43fcbc"]
    BB23["Block 23\n0x43fcc0\n0x43fcf0"]
    BB24["Block 24\n0x43fcf4\n0x43fd14"]
    BB25["Block 25\n0x43fd18\n0x43fd50"]
    BB26["Block 26\n0x43fd50\n0x43fd50"]
    BB27["Block 27\n0x43fd54\n0x43fdb0"]
    BB28["Block 28\n0x43fdb4\n0x43fdf4"]
    BB29["Block 29\n0x43fdf8\n0x43fe24"]
    BB30["Block 30\n0x43fe28\n0x43fe68"]
    BB31["Block 31\n0x43fe6c\n0x43fe98"]
    BB32["Block 32\n0x43fe9c\n0x43fedc"]
    BB33["Block 33\n0x43fee0\n0x43ff00"]
    BB34["Block 34\n0x43ff00\n0x43ff00"]
    BB35["Block 35\n0x43ff04\n0x43ff10"]
    BB36["Block 36\n0x43ff14\n0x43ff4c"]
    BB37["Block 37\n0x43ff4c\n0x43ff4c"]
    BB38["Block 38\n0x43ff50\n0x43ff58"]
    BB39["Block 39\n0x43ff5c\n0x43ff7c"]
    BB40["Block 40\n0x43ff7c\n0x43ff7c"]
    BB41["Block 41\n0x43ff80\n0x43ff8c"]
    BB42["Block 42\n0x43ff90\n0x43ffc4"]
    BB43["Block 43\n0x43ffc4\n0x43ffc4"]
    BB44["Block 44\n0x43ffc8\n0x43ffd4"]
    BB45["Block 45\n0x43ffd8\n0x43fff8"]
    BB46["Block 46\n0x43fff8\n0x43fff8"]
    BB47["Block 47\n0x43fffc\n0x440008"]
    BB48["Block 48\n0x44000c\n0x440044"]
    BB49["Block 49\n0x440044\n0x440044"]
    BB50["Block 50\n0x440048\n0x440050"]
    BB51["Block 51\n0x440054\n0x440074"]
    BB52["Block 52\n0x440074\n0x440074"]
    BB53["Block 53\n0x440078\n0x440084"]
    BB54["Block 54\n0x440088\n0x4400bc"]
    BB55["Block 55\n0x4400bc\n0x4400bc"]
    BB56["Block 56\n0x4400c0\n0x4400cc"]
    BB57["Block 57\n0x4400d0\n0x4400f0"]
    BB58["Block 58\n0x4400f0\n0x4400f0"]
    BB59["Block 59\n0x4400f4\n0x440100"]
    BB60["Block 60\n0x440104\n0x440124"]
    BB61["Block 61\n0x440128\n0x440190"]
    BB62["Block 62\n0x440190\n0x440190"]
    BB63["Block 63\n0x440194\n0x4401e0"]
    BB64["Block 64\n0x4401e4\n0x4401ec"]
    BB65["Block 65\n0x4401f0\n0x440220"]
    BB66["Block 66\n0x440224\n0x440224"]
    BB67["Block 67\n0x440228\n0x440238"]
    BB68["Block 68\n0x44026c\n0x44026c"]
    BB69["Block 69\n0x44023c\n0x440268"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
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
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB64
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB1
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43f8dc | 0x43fa00 | 0 | 1 |
| 1 | 0x43fa04 | 0x43fa64 | 2 | 2 |
| 2 | 0x43fa64 | 0x43fa64 | 1 | 1 |
| 3 | 0x43fa68 | 0x43fa98 | 2 | 2 |
| 4 | 0x43fa98 | 0x43fa98 | 1 | 1 |
| 5 | 0x43fa9c | 0x43faac | 2 | 2 |
| 6 | 0x43fab0 | 0x43facc | 1 | 1 |
| 7 | 0x43fad4 | 0x43fb18 | 2 | 2 |
| 8 | 0x43fb18 | 0x43fb18 | 1 | 1 |
| 9 | 0x43fb1c | 0x43fb34 | 2 | 2 |
| 10 | 0x43fb38 | 0x43fb58 | 1 | 1 |
| 11 | 0x43fb60 | 0x43fba8 | 2 | 2 |
| 12 | 0x43fba8 | 0x43fba8 | 1 | 1 |
| 13 | 0x43fbac | 0x43fbdc | 2 | 2 |
| 14 | 0x43fbdc | 0x43fbdc | 1 | 1 |
| 15 | 0x43fbe0 | 0x43fbec | 2 | 2 |
| 16 | 0x43fbf0 | 0x43fc04 | 1 | 1 |
| 17 | 0x43fc08 | 0x43fc54 | 2 | 2 |
| 18 | 0x43fc54 | 0x43fc54 | 1 | 1 |
| 19 | 0x43fc58 | 0x43fc68 | 2 | 2 |
| 20 | 0x43fc6c | 0x43fc84 | 1 | 1 |
| 21 | 0x43fc88 | 0x43fc94 | 2 | 2 |
| 22 | 0x43fc98 | 0x43fcbc | 1 | 2 |
| 23 | 0x43fcc0 | 0x43fcf0 | 1 | 2 |
| 24 | 0x43fcf4 | 0x43fd14 | 1 | 2 |
| 25 | 0x43fd18 | 0x43fd50 | 4 | 2 |
| 26 | 0x43fd50 | 0x43fd50 | 1 | 1 |
| 27 | 0x43fd54 | 0x43fdb0 | 2 | 2 |
| 28 | 0x43fdb4 | 0x43fdf4 | 1 | 1 |
| 29 | 0x43fdf8 | 0x43fe24 | 2 | 2 |
| 30 | 0x43fe28 | 0x43fe68 | 1 | 1 |
| 31 | 0x43fe6c | 0x43fe98 | 2 | 2 |
| 32 | 0x43fe9c | 0x43fedc | 1 | 1 |
| 33 | 0x43fee0 | 0x43ff00 | 2 | 2 |
| 34 | 0x43ff00 | 0x43ff00 | 1 | 1 |
| 35 | 0x43ff04 | 0x43ff10 | 2 | 2 |
| 36 | 0x43ff14 | 0x43ff4c | 1 | 2 |
| 37 | 0x43ff4c | 0x43ff4c | 1 | 1 |
| 38 | 0x43ff50 | 0x43ff58 | 2 | 1 |
| 39 | 0x43ff5c | 0x43ff7c | 2 | 2 |
| 40 | 0x43ff7c | 0x43ff7c | 1 | 1 |
| 41 | 0x43ff80 | 0x43ff8c | 2 | 2 |
| 42 | 0x43ff90 | 0x43ffc4 | 1 | 2 |
| 43 | 0x43ffc4 | 0x43ffc4 | 1 | 1 |
| 44 | 0x43ffc8 | 0x43ffd4 | 2 | 1 |
| 45 | 0x43ffd8 | 0x43fff8 | 2 | 2 |
| 46 | 0x43fff8 | 0x43fff8 | 1 | 1 |
| 47 | 0x43fffc | 0x440008 | 2 | 2 |
| 48 | 0x44000c | 0x440044 | 1 | 2 |
| 49 | 0x440044 | 0x440044 | 1 | 1 |
| 50 | 0x440048 | 0x440050 | 2 | 1 |
| 51 | 0x440054 | 0x440074 | 2 | 2 |
| 52 | 0x440074 | 0x440074 | 1 | 1 |
| 53 | 0x440078 | 0x440084 | 2 | 2 |
| 54 | 0x440088 | 0x4400bc | 1 | 2 |
| 55 | 0x4400bc | 0x4400bc | 1 | 1 |
| 56 | 0x4400c0 | 0x4400cc | 2 | 1 |
| 57 | 0x4400d0 | 0x4400f0 | 2 | 2 |
| 58 | 0x4400f0 | 0x4400f0 | 1 | 1 |
| 59 | 0x4400f4 | 0x440100 | 2 | 2 |
| 60 | 0x440104 | 0x440124 | 1 | 1 |
| 61 | 0x440128 | 0x440190 | 2 | 2 |
| 62 | 0x440190 | 0x440190 | 1 | 1 |
| 63 | 0x440194 | 0x4401e0 | 2 | 1 |
| 64 | 0x4401e4 | 0x4401ec | 2 | 2 |
| 65 | 0x4401f0 | 0x440220 | 1 | 2 |
| 66 | 0x440224 | 0x440224 | 1 | 1 |
| 67 | 0x440228 | 0x440238 | 2 | 2 |
| 68 | 0x44026c | 0x44026c | 1 | 0 |
| 69 | 0x44023c | 0x440268 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 39 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x43f8dc\n0x43fa03"]
    BB1["Block 1\n0x43fa04\n0x43faaf"]
    BB2["Block 2\n0x43fab0\n0x43facf"]
    BB3["Block 3\n0x43fad0\n0x43fad3"]
    BB4["Block 4\n0x43fad4\n0x43fb37"]
    BB5["Block 5\n0x43fb38\n0x43fb5b"]
    BB6["Block 6\n0x43fb5c\n0x43fb5f"]
    BB7["Block 7\n0x43fb60\n0x43fbef"]
    BB8["Block 8\n0x43fbf0\n0x43fc07"]
    BB9["Block 9\n0x43fc08\n0x43fc6b"]
    BB10["Block 10\n0x43fc6c\n0x43fc87"]
    BB11["Block 11\n0x43fc88\n0x43fc97"]
    BB12["Block 12\n0x43fc98\n0x43fcbf"]
    BB13["Block 13\n0x43fcc0\n0x43fcf3"]
    BB14["Block 14\n0x43fcf4\n0x43fd17"]
    BB15["Block 15\n0x43fd18\n0x43fdb3"]
    BB16["Block 16\n0x43fdb4\n0x43fdf7"]
    BB17["Block 17\n0x43fdf8\n0x43fe27"]
    BB18["Block 18\n0x43fe28\n0x43fe6b"]
    BB19["Block 19\n0x43fe6c\n0x43fe9b"]
    BB20["Block 20\n0x43fe9c\n0x43fedf"]
    BB21["Block 21\n0x43fee0\n0x43ff13"]
    BB22["Block 22\n0x43ff14\n0x43ff5b"]
    BB23["Block 23\n0x43ff5c\n0x43ff8f"]
    BB24["Block 24\n0x43ff90\n0x43ffd7"]
    BB25["Block 25\n0x43ffd8\n0x44000b"]
    BB26["Block 26\n0x44000c\n0x440053"]
    BB27["Block 27\n0x440054\n0x440087"]
    BB28["Block 28\n0x440088\n0x4400cf"]
    BB29["Block 29\n0x4400d0\n0x440103"]
    BB30["Block 30\n0x440104\n0x440127"]
    BB31["Block 31\n0x440128\n0x4401c7"]
    BB32["Block 32\n0x4401c8\n0x4401e3"]
    BB33["Block 33\n0x4401e4\n0x4401ef"]
    BB34["Block 34\n0x4401f0\n0x440223"]
    BB35["Block 35\n0x440224\n0x440227"]
    BB36["Block 36\n0x440228\n0x44023b"]
    BB37["Block 37\n0x44023c\n0x44026b"]
    BB38["Block 38\n0x44026c\n0x44026f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB33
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
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB1
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43f8dc | 0x43fa03 | 74 |
| 1 | 0x43fa04 | 0x43faaf | 43 |
| 2 | 0x43fab0 | 0x43facf | 8 |
| 3 | 0x43fad0 | 0x43fad3 | 1 |
| 4 | 0x43fad4 | 0x43fb37 | 25 |
| 5 | 0x43fb38 | 0x43fb5b | 9 |
| 6 | 0x43fb5c | 0x43fb5f | 1 |
| 7 | 0x43fb60 | 0x43fbef | 36 |
| 8 | 0x43fbf0 | 0x43fc07 | 6 |
| 9 | 0x43fc08 | 0x43fc6b | 25 |
| 10 | 0x43fc6c | 0x43fc87 | 7 |
| 11 | 0x43fc88 | 0x43fc97 | 4 |
| 12 | 0x43fc98 | 0x43fcbf | 10 |
| 13 | 0x43fcc0 | 0x43fcf3 | 13 |
| 14 | 0x43fcf4 | 0x43fd17 | 9 |
| 15 | 0x43fd18 | 0x43fdb3 | 39 |
| 16 | 0x43fdb4 | 0x43fdf7 | 17 |
| 17 | 0x43fdf8 | 0x43fe27 | 12 |
| 18 | 0x43fe28 | 0x43fe6b | 17 |
| 19 | 0x43fe6c | 0x43fe9b | 12 |
| 20 | 0x43fe9c | 0x43fedf | 17 |
| 21 | 0x43fee0 | 0x43ff13 | 13 |
| 22 | 0x43ff14 | 0x43ff5b | 18 |
| 23 | 0x43ff5c | 0x43ff8f | 13 |
| 24 | 0x43ff90 | 0x43ffd7 | 18 |
| 25 | 0x43ffd8 | 0x44000b | 13 |
| 26 | 0x44000c | 0x440053 | 18 |
| 27 | 0x440054 | 0x440087 | 13 |
| 28 | 0x440088 | 0x4400cf | 18 |
| 29 | 0x4400d0 | 0x440103 | 13 |
| 30 | 0x440104 | 0x440127 | 9 |
| 31 | 0x440128 | 0x4401c7 | 40 |
| 32 | 0x4401c8 | 0x4401e3 | 7 |
| 33 | 0x4401e4 | 0x4401ef | 3 |
| 34 | 0x4401f0 | 0x440223 | 13 |
| 35 | 0x440224 | 0x440227 | 1 |
| 36 | 0x440228 | 0x44023b | 5 |
| 37 | 0x44023c | 0x44026b | 12 |
| 38 | 0x44026c | 0x44026f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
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
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 35 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 41 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 48 | 50 |
| 47 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 53 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 21 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 67 | 69 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAdjustableHUD * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x328ac0, 8) |
| call_arg | callee: (ram, 0x31d710, 8) |
| call_arg | callee: (ram, 0x328fa0, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x31d510, 8) |
| call_arg | callee: (ram, 0x31a250, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (const, 0x10000000, 4) |
| call_arg | callee: (const, 0x10000004, 4) |

## Call Graph

```mermaid
flowchart LR
    SaveToDisk["SaveToDisk"]
    _CAdjustableHUD_caller["~CAdjustableHUD"]
    _CAdjustableHUD_caller --> SaveToDisk
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    LoadDefaultConfigFile_callee["LoadDefaultConfigFile"]
    SaveToDisk -->|"call"| LoadDefaultConfigFile_callee
    SetDirMyDocuments_callee["SetDirMyDocuments"]
    SaveToDisk -->|"call"| SetDirMyDocuments_callee
    OpenFileForWriting_callee["OpenFileForWriting"]
    SaveToDisk -->|"call"| OpenFileForWriting_callee
    memcpy_callee["memcpy"]
    SaveToDisk -->|"call"| memcpy_callee
    strlen_callee["strlen"]
    SaveToDisk -->|"call"| strlen_callee
    Write_callee["Write"]
    SaveToDisk -->|"call"| Write_callee
    GetWidgetPosition_callee["GetWidgetPosition"]
    SaveToDisk -->|"call"| GetWidgetPosition_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    None_callee[""]
    SaveToDisk -->|"call"| None_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    SaveToDisk -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    SaveToDisk -->|"call"| OS_ScreenGetWidth_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAdjustableHUD` | `CAdjustableHUD` | `0x43f790` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x43f90c` | No | No |  |
| `LoadDefaultConfigFile` | `CTouchInterface` | `0x328ac0` | `0x43f920` | No | Yes | LoadDefaultConfigFile |
| `SetDirMyDocuments` | `CFileMgr` | `0x31d710` | `0x43f924` | No | Yes | SetDirMyDocuments |
| `OpenFileForWriting` | `CFileMgr` | `0x328fa0` | `0x43f930` | No | Yes | OpenFileForWriting |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x43f948` | No | Yes | memcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x43f950` | No | Yes | strlen |
| `Write` | `CFileMgr` | `0x31d510` | `0x43f960` | No | Yes | Write |
| `GetWidgetPosition` | `CTouchInterface` | `0x31a250` | `0x43fa20` | No | Yes | GetWidgetPosition |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fa34` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fa3c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fa78` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fa80` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43faf0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43faf8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fb78` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fb80` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fbbc` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fbc4` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fc30` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fc38` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fd2c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fd38` | No | Yes | OS_ScreenGetHeight |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x43fd5c` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x43fd5c` | No | No |  |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fd80` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fd88` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fdb4` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fdbc` | No | Yes | OS_ScreenGetHeight |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x43fdf0` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x43fdf0` | No | No |  |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fdf8` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fe00` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fe28` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fe30` | No | Yes | OS_ScreenGetHeight |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x43fe64` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x43fe64` | No | No |  |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fe6c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fe74` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fe9c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fea4` | No | Yes | OS_ScreenGetHeight |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x43fed8` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x43fed8` | No | No |  |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43fee0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43fee8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43ff14` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43ff1c` | No | Yes | OS_ScreenGetHeight |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x43ff30` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x43ff30` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x43ff58` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x43ff58` | No | No |  |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43ff5c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43ff64` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43ff90` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43ff98` | No | Yes | OS_ScreenGetHeight |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x43ffd0` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x43ffd0` | No | No |  |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x43ffd8` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x43ffe0` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x44000c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440014` | No | Yes | OS_ScreenGetHeight |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x440028` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x440028` | No | No |  |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x440050` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x440050` | No | No |  |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440054` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x44005c` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440088` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440090` | No | Yes | OS_ScreenGetHeight |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x4400c8` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x4400c8` | No | No |  |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x4400d0` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x4400d8` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x440104` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440108` | No | Yes | OS_ScreenGetHeight |
| `(const, 0x10000000, 4)` | `—` | `(const, 0x10000000, 4)` | `0x440120` | No | No |  |
| `(const, 0x10000004, 4)` | `—` | `(const, 0x10000004, 4)` | `0x440120` | No | No |  |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x44014c` | No | Yes | OS_ScreenGetWidth |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x440154` | No | Yes | OS_ScreenGetHeight |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x4401c8` | No | Yes | sprintf |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x4401d0` | No | Yes | strlen |
| `Write` | `CFileMgr` | `0x31d510` | `0x4401e0` | No | Yes | Write |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x4401f4` | No | Yes | CloseFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x440200` | No | Yes | SetDir |
| `LoadFromFile` | `CTouchInterface` | `0x325630` | `0x440210` | No | Yes | LoadFromFile |
| `RepositionAdjustableWidgets` | `CTouchInterface` | `0x320ae0` | `0x440224` | No | Yes | RepositionAdjustableWidgets |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x44026c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e240` | — | — | INDIRECTION | No | Yes |
| `0x8a5b40` | — | — | DATA | No | Yes |
| `0x43f7a0` | CAdjustableHUD::~CAdjustableHUD | CAdjustableHUD | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CAdjustableHUD::SaveToDisk | CAdjustableHUD | WRITE | Yes | Yes |

## Class Context: `CAdjustableHUD`

```mermaid
classDiagram
    class CAdjustableHUD {
        int m_nAdjustmentMode
        CRect m_RectOnFoot
        CRect m_RectInCar
        CRect m_RectCancel
        CRect m_RectSave
        Toggle()
        Draw()
        Update()
        GetTopAreaHeight()
        Toggle()
    }
    note "No inheritance relations found"
```


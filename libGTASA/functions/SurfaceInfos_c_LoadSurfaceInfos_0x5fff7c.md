# Function: `LoadSurfaceInfos`

> **Qualified Name:** `SurfaceInfos_c::LoadSurfaceInfos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fff7c` |
| **Signature** | `void LoadSurfaceInfos(SurfaceInfos_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 387 |
| **Body Range** | `0x5fff7c` .. `0x600587` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:139
DWARF DIE: aa1c7b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadSurfaceInfos(SurfaceInfos_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fff7c
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: void LoadSurfaceInfos(SurfaceInfos_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetSurfaceIdFromName @ 0x6006f4 | SurfaceInfos_c
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 * TYPE: long | long
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ulong | ulong
 */

/* SurfaceTable.cpp:139
   DWARF DIE: aa1c7b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadSurfaceInfos(SurfaceInfos_c * this) */

void __thiscall SurfaceInfos_c::LoadSurfaceInfos(SurfaceInfos_c *this)

{
  long lVar1;
  uint uVar2;
  uint32 uVar3;
  int iVar4;
  int32 iVar5;
  u_native fid;
  char *param0;
  long lVar6;
  float *pfVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  uint local_190;
  int local_18c;
  int local_188;
  uint local_184;
  uint local_180;
  uint local_17c;
  uint local_178;
  uint local_174;
  uint local_170;
  uint local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  float local_140;
  float local_13c;
  char acStack_138 [32];
  char acStack_118 [32];
  char acStack_f8 [32];
  char acStack_d8 [32];
  char acStack_b8 [72];
  
                    /* Unresolved local var: int32 numSurfacesProcessed@[???]
                       Unresolved local var: u_native fileId@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  fid = CFileMgr::OpenFile("data\\surfinfo.dat","r");
  param0 = CFileLoader::LoadLine(fid);
  do {
    if (param0 == (char *)0x0) {
      iVar5 = CFileMgr::CloseFile(fid);
      if (*(long *)(lVar1 + 0x28) == lVar6) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(iVar5);
    }
    if ((*param0 != '#') && (*param0 != '\0')) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[64] surfaceName@[DW_OP_fbreg: -168]
                       Unresolved local var: char[32] adhesionGroup@[DW_OP_fbreg: -200]
                       Unresolved local var: char[32] skidmarkType@[DW_OP_fbreg: -232]
                       Unresolved local var: char[32] frictionEffect@[DW_OP_breg31(sp): +424]
                       Unresolved local var: char[32] bulletFx@[DW_OP_breg31(sp): +392]
                       Unresolved local var: int32 createsObjects@[???]
                       Unresolved local var: int32 canClimb@[???]
                       Unresolved local var: int32 createsWheelSpray@[???]
                       Unresolved local var: int32 createsPlants@[???]
                       Unresolved local var: int32 createsWheelDust@[???]
                       Unresolved local var: int32 createsWheelSand@[???]
                       Unresolved local var: int32 createsWheelGravel@[???]
                       Unresolved local var: int32 createsWheelMud@[???]
                       Unresolved local var: int32 makesCarClean@[???]
                       Unresolved local var: int32 createsWheelGrass@[???]
                       Unresolved local var: int32 producesFootDust@[???]
                       Unresolved local var: int32 makesCarDirty@[???]
                       Unresolved local var: int32 cantSprintOn@[???]
                       Unresolved local var: int32 leavesFootsteps@[???]
                       Unresolved local var: int32 flammability@[???]
                       Unresolved local var: int32 createsSparks@[???]
                       Unresolved local var: int32 isPavement@[???]
                       Unresolved local var: int32 roughness@[???]
                       Unresolved local var: int32 isStairs@[???]
                       Unresolved local var: int32 isSkateable@[???]
                       Unresolved local var: int32 isSteepSlope@[???]
                       Unresolved local var: int32 isGlass@[???]
                       Unresolved local var: int32 isShallowWater@[???]
                       Unresolved local var: int32 isBeach@[???]
                       Unresolved local var: int32 isSand@[???]
                       Unresolved local var: int32 isWater@[???]
                       Unresolved local var: int32 isSeeThrough@[???]
                       Unresolved local var: int32 isShootThrough@[???]
                       Unresolved local var: float wetMult@[???]
                       Unresolved local var: float typeGrip@[???]
                       Unresolved local var: int32 isSoftLanding@[???]
                       Unresolved local var: uint32 surfaceId@[???] */
      uVar2 = sscanf(param0,
                     "%s %s %f %f %s %s %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %s"
                     ,acStack_b8,acStack_d8,(double *)&local_13c,(double *)&local_140,acStack_f8,
                     acStack_118,(int *)&local_144,(int *)&local_148,(int *)&local_14c,
                     (int *)&local_150,(int *)&local_154,(int *)&local_158,(int *)&local_15c,
                     (int *)&local_160,(int *)&local_164,(int *)&local_168,(int *)&local_16c,
                     (int *)&local_170,(int *)&local_174,(int *)&local_178,(int *)&local_17c,
                     (int *)&local_180,(int *)&local_184,&local_188,&local_18c,(int *)&local_190,
                     (int *)&local_194,(int *)&local_198,(int *)&local_19c,(int *)&local_1a0,
                     (int *)&local_1a4,(int *)&local_1a8,(int *)&local_1ac,(int *)&local_1b0,
                     (int *)&local_1b4,acStack_138);
      uVar3 = GetSurfaceIdFromName((SurfaceInfos_c *)(ulong)uVar2,acStack_b8);
      uVar10 = (ulong)uVar3;
      iVar4 = strcmp(acStack_d8,"RUBBER");
      if (iVar4 == 0) {
        pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
        uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xfffffffffffffff8;
LAB_00600220:
        *(ulong *)((long)pfVar7 + 0x92) = uVar9;
      }
      else {
        iVar4 = strcmp(acStack_d8,"HARD");
        if (iVar4 == 0) {
          pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
          uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xfffffffffffffff8 | 1;
          goto LAB_00600220;
        }
        iVar4 = strcmp(acStack_d8,"ROAD");
        if (iVar4 == 0) {
          pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
          uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xfffffffffffffff8 | 2;
          goto LAB_00600220;
        }
        iVar4 = strcmp(acStack_d8,"LOOSE");
        if (iVar4 == 0) {
          pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
          uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xfffffffffffffff8 | 3;
          goto LAB_00600220;
        }
        iVar4 = strcmp(acStack_d8,"SAND");
        if (iVar4 == 0) {
          pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
          uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xfffffffffffffff8 | 4;
          goto LAB_00600220;
        }
        iVar4 = strcmp(acStack_d8,"WET");
        if (iVar4 == 0) {
          pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
          uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xfffffffffffffff8 | 5;
          goto LAB_00600220;
        }
      }
      this->m_surfaceInfos[uVar10].tyreGrip = (int8)(int)(local_13c * 10.0);
      this->m_surfaceInfos[uVar10].wetMult = (int8)(int)(local_140 * 100.0);
      iVar4 = strcmp(acStack_f8,"DEFAULT");
      if (iVar4 == 0) {
        pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
        uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xffffffffffffffe7;
LAB_006002b8:
        *(ulong *)((long)pfVar7 + 0x92) = uVar9;
      }
      else {
        iVar4 = strcmp(acStack_f8,"SANDY");
        if (iVar4 == 0) {
          pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
          uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xffffffffffffffe7 | 0x10;
          goto LAB_006002b8;
        }
        iVar4 = strcmp(acStack_f8,"MUDDY");
        if (iVar4 == 0) {
          pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
          uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xffffffffffffffe7 | 8;
          goto LAB_006002b8;
        }
      }
      iVar4 = strcmp(acStack_118,"NONE");
      if (iVar4 == 0) {
        pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
        uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xffffffffffffff1f;
LAB_006002fc:
        *(ulong *)((long)pfVar7 + 0x92) = uVar9;
      }
      else {
        iVar4 = strcmp(acStack_118,"SPARKS");
        if (iVar4 == 0) {
          pfVar7 = this->m_adhesiveLimitTable + uVar10 * 3;
          uVar9 = *(ulong *)((long)pfVar7 + 0x92) & 0xffffffffffffff1f | 0x20;
          goto LAB_006002fc;
        }
      }
      iVar4 = strcmp(acStack_138,"NONE");
      if (iVar4 == 0) {
        puVar8 = (ulong *)&this->m_surfaceInfos[uVar10].field_0x2;
        uVar10 = *puVar8 & 0xfffffffffffff8ff;
LAB_006003b8:
        *puVar8 = uVar10;
      }
      else {
        iVar4 = strcmp(acStack_138,"SPARKS");
        if (iVar4 == 0) {
          puVar8 = (ulong *)&this->m_surfaceInfos[uVar10].field_0x2;
          uVar10 = *puVar8 & 0xfffffffffffff8ff | 0x100;
          goto LAB_006003b8;
        }
        iVar4 = strcmp(acStack_138,"SAND");
        if (iVar4 == 0) {
          puVar8 = (ulong *)&this->m_surfaceInfos[uVar10].field_0x2;
          uVar10 = *puVar8 & 0xfffffffffffff8ff | 0x200;
          goto LAB_006003b8;
        }
        iVar4 = strcmp(acStack_138,"WOOD");
        if (iVar4 == 0) {
          puVar8 = (ulong *)&this->m_surfaceInfos[uVar10].field_0x2;
          uVar10 = *puVar8 & 0xfffffffffffff8ff | 0x300;
          goto LAB_006003b8;
        }
        iVar4 = strcmp(acStack_138,"DUST");
        puVar8 = (ulong *)&this->m_surfaceInfos[uVar10].field_0x2;
        uVar10 = *puVar8;
        if (iVar4 == 0) {
          uVar10 = uVar10 & 0xfffffffffffff8ff | 0x400;
          goto LAB_006003b8;
        }
      }
      *puVar8 = uVar10 & 0xfffffc0000000000 |
                (uVar10 & 0xffffffff800007ff | (ulong)((local_144 & 1) << 0xb) |
                 (ulong)((local_148 & 1) << 0xc) | (ulong)((local_14c & 1) << 0xd) |
                 (ulong)((local_150 & 1) << 0xe) | (ulong)((local_154 & 1) << 0xf) |
                 (ulong)((local_158 & 1) << 0x10) | (ulong)((local_15c & 1) << 0x11) |
                 (ulong)((local_160 & 1) << 0x12) | (ulong)((local_164 & 1) << 0x13) |
                 (ulong)((local_168 & 1) << 0x14) | (ulong)((local_16c & 1) << 0x15) |
                 (ulong)((local_170 & 1) << 0x16) | (ulong)((local_174 & 3) << 0x17) |
                 (ulong)((local_178 & 3) << 0x19) | (ulong)((local_17c & 1) << 0x1b) |
                 (ulong)((local_180 & 1) << 0x1c) | (ulong)((local_184 & 1) << 0x1d) |
                (ulong)(uint)(local_188 << 0x1e)) & 0x7fffffff | (ulong)(uint)(local_18c << 0x1f) |
                (ulong)(local_190 & 1) << 0x20 | (ulong)(local_194 & 1) << 0x21 |
                (ulong)(local_198 & 1) << 0x22 | (ulong)(local_19c & 1) << 0x23 |
                (ulong)(local_1a0 & 1) << 0x24 | (ulong)(local_1a4 & 1) << 0x25 |
                (ulong)(local_1a8 & 1) << 0x26 | (ulong)(local_1ac & 1) << 0x27 |
                (ulong)(local_1b0 & 1) << 0x28 | (ulong)(local_1b4 & 1) << 0x29;
    }
    param0 = CFileLoader::LoadLine(fid);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fffa0` | **CALLOTHER** | `(unique, 0x100002a6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5fffa4` | **INT_ADD** | `(unique, 0x100010e9, 8)` | `(unique, 0x100002a6, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5fffa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5fffa4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100010e9, 8)` | Type cast without changing bit representation |
| 4 | `0x5fffc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000b61, 8), (unique, 0x10000b59, 8)` | Direct function call |
| 5 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5fffc4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5fffc4` | **COPY** | `(unique, 0x10000b59, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 37 | `0x5fffc4` | **COPY** | `(unique, 0x10000b61, 8)` | `(const, 0x851ecc, 8)` | Direct copy/assignment of a value |
| 38 | `0x5fffcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5fffcc` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5fffd0` | **INT_EQUAL** | `(unique, 0x10000f41, 1)` | `(unique, 0x10000f42, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 71 | `0x5fffd0` | **CBRANCH** | `` | `(ram, 0x600548, 1), (unique, 0x10000f41, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f42, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f4a, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f4e, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f52, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f56, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f5a, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f5e, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f62, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f66, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f6a, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f6e, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f72, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f76, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f7a, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f7e, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f82, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f86, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f8a, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f8e, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f92, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f96, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f9a, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000f9e, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000fa2, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000fa6, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000faa, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000fae, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000fb2, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000fb6, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000fba, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000fbe, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x5fffd0` | **MULTIEQUAL** | `(unique, 0x10000fc2, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x60000c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x600014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe54, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x60001c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe50, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x600024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe5c, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x60002c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x600034` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe64, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x60003c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe60, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x600044` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe6c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x60004c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x600054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe74, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x60005c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe70, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x600064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe7c, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x60006c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x600074` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe84, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x60007c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe80, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x600084` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x60008c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe88, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x600094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x60009c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6000a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6000ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6000b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6000bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6000c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeac, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6000cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6000d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6000dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6000e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffebc, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6000ec` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6000f0` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6000f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6000f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6000fc` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x600100` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x600108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x600114` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (unique, 0x10000f42, 8), (unique, 0x10000b69, 8),...` | Direct function call |
| 140 | `0x600114` | **INT_ZEXT** | `(unique, 0x100011d9, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x10000f4a, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x10000f4e, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x10000f52, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000f56, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x10000f5a, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x10000f5e, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10000f62, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000f66, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x10000f6a, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000f6e, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x10000f72, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x10000f76, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x10000f7a, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10000f7e, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10000f82, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000f86, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x10000f8a, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10000f8e, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10000f92, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x10000f96, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x10000f9a, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x10000f9e, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10000fa2, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x10000fa6, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10000faa, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000fae, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x10000fb2, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000fb6, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x10000fba, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000fbe, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x600114` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10000fc2, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x600114` | **COPY** | `(unique, 0x10000b69, 8)` | `(const, 0x851ede, 8)` | Direct copy/assignment of a value |
| 173 | `0x600114` | **CAST** | `(unique, 0x100010f1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 174 | `0x600114` | **CAST** | `(unique, 0x100010f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 175 | `0x600114` | **CAST** | `(unique, 0x10001101, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 176 | `0x600114` | **CAST** | `(unique, 0x10001109, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 177 | `0x600114` | **CAST** | `(unique, 0x10001111, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 178 | `0x600114` | **CAST** | `(unique, 0x10001119, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 179 | `0x600114` | **CAST** | `(unique, 0x10001121, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 180 | `0x600114` | **CAST** | `(unique, 0x10001129, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 181 | `0x600114` | **CAST** | `(unique, 0x10001131, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x600114` | **CAST** | `(unique, 0x10001139, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 183 | `0x600114` | **CAST** | `(unique, 0x10001141, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 184 | `0x600114` | **CAST** | `(unique, 0x10001149, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 185 | `0x600114` | **CAST** | `(unique, 0x10001151, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 186 | `0x600114` | **CAST** | `(unique, 0x10001159, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 187 | `0x600114` | **CAST** | `(unique, 0x10001161, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 188 | `0x600114` | **CAST** | `(unique, 0x10001169, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 189 | `0x600114` | **CAST** | `(unique, 0x10001171, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 190 | `0x600114` | **CAST** | `(unique, 0x10001179, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 191 | `0x600114` | **CAST** | `(unique, 0x10001181, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x600114` | **CAST** | `(unique, 0x10001189, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 193 | `0x600114` | **CAST** | `(unique, 0x10001191, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 194 | `0x600114` | **CAST** | `(unique, 0x10001199, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 195 | `0x600114` | **CAST** | `(unique, 0x100011a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 196 | `0x600114` | **CAST** | `(unique, 0x100011a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 197 | `0x600114` | **CAST** | `(unique, 0x100011b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 198 | `0x600114` | **CAST** | `(unique, 0x100011b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 199 | `0x600114` | **CAST** | `(unique, 0x100011c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 200 | `0x600114` | **CAST** | `(unique, 0x100011c9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 201 | `0x600114` | **CAST** | `(unique, 0x100011d1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 202 | `0x600114` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100011d9, 8)` | Type cast without changing bit representation |
| 203 | `0x600118` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x60011c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6006f4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 205 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x60011c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x600120` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x600124` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x60012c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000b71, 8)` | Direct function call |
| 239 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x60012c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x60012c` | **COPY** | `(unique, 0x10000b71, 8)` | `(const, 0x851f4a, 8)` | Direct copy/assignment of a value |
| 271 | `0x600130` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 272 | `0x600130` | **CBRANCH** | `` | `(ram, 0x6001b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 273 | `0x600138` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x600140` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000b79, 8)` | Direct function call |
| 275 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x600140` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x600140` | **COPY** | `(unique, 0x10000b79, 8)` | `(const, 0x851f51, 8)` | Direct copy/assignment of a value |
| 307 | `0x600144` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 308 | `0x600144` | **CBRANCH** | `` | `(ram, 0x6001c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x60014c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x600154` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000b81, 8)` | Direct function call |
| 311 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x600154` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x600154` | **COPY** | `(unique, 0x10000b81, 8)` | `(const, 0x851f56, 8)` | Direct copy/assignment of a value |
| 343 | `0x600158` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 344 | `0x600158` | **CBRANCH** | `` | `(ram, 0x6001dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 345 | `0x600160` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x600168` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000b89, 8)` | Direct function call |
| 347 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x600168` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x600168` | **COPY** | `(unique, 0x10000b89, 8)` | `(const, 0x851f5b, 8)` | Direct copy/assignment of a value |
| 379 | `0x60016c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 380 | `0x60016c` | **CBRANCH** | `` | `(ram, 0x6001f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 381 | `0x600174` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x60017c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000be1, 8)` | Direct function call |
| 383 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x60017c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x60017c` | **COPY** | `(unique, 0x10000be1, 8)` | `(const, 0x8522c4, 8)` | Direct copy/assignment of a value |
| 415 | `0x600180` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 416 | `0x600180` | **CBRANCH** | `` | `(ram, 0x60020c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 417 | `0x600188` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x600190` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000bc1, 8)` | Direct function call |
| 419 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x600190` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x600190` | **COPY** | `(unique, 0x10000bc1, 8)` | `(const, 0x8520d7, 8)` | Direct copy/assignment of a value |
| 451 | `0x600198` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 452 | `0x600198` | **CBRANCH** | `` | `(ram, 0x600224, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 453 | `0x60019c` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x60019c` | **INT_MULT** | `(unique, 0x10000fc7, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 455 | `0x60019c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000d49, 8), (unique, 0x10000fc7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x6001a0` | **INT_ADD** | `(unique, 0x10001239, 8)` | `(unique, 0x10001231, 8), (const, 0x92, 8)` | Integer addition |
| 457 | `0x6001a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 458 | `0x6001a0` | **CAST** | `(unique, 0x10001231, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 459 | `0x6001a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001239, 8)` | Type cast without changing bit representation |
| 460 | `0x6001a8` | **INT_AND** | `(unique, 0x2b200, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 461 | `0x6001a8` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x2b200, 8), (const, 0x5, 8)` | Bitwise OR |
| 462 | `0x6001ac` | **BRANCH** | `` | `(ram, 0x600220, 1)` | Unconditional jump to target address |
| 463 | `0x6001b0` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6001b0` | **INT_MULT** | `(unique, 0x10000fd7, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 465 | `0x6001b0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000d59, 8), (unique, 0x10000fd7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x6001b4` | **INT_ADD** | `(unique, 0x100011e9, 8)` | `(unique, 0x100011e1, 8), (const, 0x92, 8)` | Integer addition |
| 467 | `0x6001b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 468 | `0x6001b4` | **CAST** | `(unique, 0x100011e1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 469 | `0x6001b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100011e9, 8)` | Type cast without changing bit representation |
| 470 | `0x6001bc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 471 | `0x6001c0` | **BRANCH** | `` | `(ram, 0x600220, 1)` | Unconditional jump to target address |
| 472 | `0x6001c4` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6001c4` | **INT_MULT** | `(unique, 0x10000fe7, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 474 | `0x6001c4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000d69, 8), (unique, 0x10000fe7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x6001c8` | **INT_ADD** | `(unique, 0x100011f9, 8)` | `(unique, 0x100011f1, 8), (const, 0x92, 8)` | Integer addition |
| 476 | `0x6001c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 477 | `0x6001c8` | **CAST** | `(unique, 0x100011f1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 478 | `0x6001c8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100011f9, 8)` | Type cast without changing bit representation |
| 479 | `0x6001d0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 480 | `0x6001d4` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Bitwise OR |
| 481 | `0x6001d8` | **BRANCH** | `` | `(ram, 0x600220, 1)` | Unconditional jump to target address |
| 482 | `0x6001dc` | **PTRSUB** | `(unique, 0x10000d79, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x6001dc` | **INT_MULT** | `(unique, 0x10000ff7, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 484 | `0x6001dc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000d79, 8), (unique, 0x10000ff7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x6001e0` | **INT_ADD** | `(unique, 0x10001209, 8)` | `(unique, 0x10001201, 8), (const, 0x92, 8)` | Integer addition |
| 486 | `0x6001e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 487 | `0x6001e0` | **CAST** | `(unique, 0x10001201, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 488 | `0x6001e0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001209, 8)` | Type cast without changing bit representation |
| 489 | `0x6001e8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 490 | `0x6001ec` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x2, 8)` | Bitwise OR |
| 491 | `0x6001f0` | **BRANCH** | `` | `(ram, 0x600220, 1)` | Unconditional jump to target address |
| 492 | `0x6001f4` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x6001f4` | **INT_MULT** | `(unique, 0x10001007, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 494 | `0x6001f4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000d89, 8), (unique, 0x10001007, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x6001f8` | **INT_ADD** | `(unique, 0x10001219, 8)` | `(unique, 0x10001211, 8), (const, 0x92, 8)` | Integer addition |
| 496 | `0x6001f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 497 | `0x6001f8` | **CAST** | `(unique, 0x10001211, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 498 | `0x6001f8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001219, 8)` | Type cast without changing bit representation |
| 499 | `0x600200` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 500 | `0x600204` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Bitwise OR |
| 501 | `0x600208` | **BRANCH** | `` | `(ram, 0x600220, 1)` | Unconditional jump to target address |
| 502 | `0x60020c` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x60020c` | **INT_MULT** | `(unique, 0x10001017, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 504 | `0x60020c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000d99, 8), (unique, 0x10001017, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x600210` | **INT_ADD** | `(unique, 0x10001229, 8)` | `(unique, 0x10001221, 8), (const, 0x92, 8)` | Integer addition |
| 506 | `0x600210` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 507 | `0x600210` | **CAST** | `(unique, 0x10001221, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 508 | `0x600210` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001229, 8)` | Type cast without changing bit representation |
| 509 | `0x600218` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)` | Bitwise AND |
| 510 | `0x60021c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Bitwise OR |
| 511 | `0x600220` | **INT_ADD** | `(unique, 0x10001249, 8)` | `(unique, 0x10001241, 8), (const, 0x92, 8)` | Integer addition |
| 512 | `0x600220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 513 | `0x600220` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x600220` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x600220` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x600220` | **CAST** | `(unique, 0x10001241, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 547 | `0x600220` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001249, 8)` | Type cast without changing bit representation |
| 548 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x600224` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x600230` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x600238` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 581 | `0x60023c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 582 | `0x600240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010e1, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 583 | `0x600240` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 584 | `0x600240` | **PTRSUB** | `(unique, 0x10000dd9, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x600240` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000dd9, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x600240` | **PTRSUB** | `(unique, 0x100010e1, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x600248` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 588 | `0x60024c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 589 | `0x600250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 590 | `0x600250` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 591 | `0x600250` | **PTRSUB** | `(unique, 0x10000df1, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x600250` | **PTRADD** | `(unique, 0x1000102f, 8)` | `(unique, 0x10000df1, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x600250` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000102f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x600254` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000b91, 8)` | Direct function call |
| 595 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x600254` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x600254` | **COPY** | `(unique, 0x10000b91, 8)` | `(const, 0x851f61, 8)` | Direct copy/assignment of a value |
| 627 | `0x600258` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 628 | `0x600258` | **CBRANCH** | `` | `(ram, 0x600298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 629 | `0x600260` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x600268` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000b99, 8)` | Direct function call |
| 631 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x600268` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x600268` | **COPY** | `(unique, 0x10000b99, 8)` | `(const, 0x851f69, 8)` | Direct copy/assignment of a value |
| 663 | `0x60026c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 664 | `0x60026c` | **CBRANCH** | `` | `(ram, 0x6002a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 665 | `0x600274` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x60027c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000ba1, 8)` | Direct function call |
| 667 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x60027c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x60027c` | **COPY** | `(unique, 0x10000ba1, 8)` | `(const, 0x851f6f, 8)` | Direct copy/assignment of a value |
| 699 | `0x600280` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 700 | `0x600280` | **CBRANCH** | `` | `(ram, 0x6002bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 701 | `0x600284` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x600284` | **INT_MULT** | `(unique, 0x1000103f, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 703 | `0x600284` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000e11, 8), (unique, 0x1000103f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x600288` | **INT_ADD** | `(unique, 0x10001279, 8)` | `(unique, 0x10001271, 8), (const, 0x92, 8)` | Integer addition |
| 705 | `0x600288` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 706 | `0x600288` | **CAST** | `(unique, 0x10001271, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 707 | `0x600288` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001279, 8)` | Type cast without changing bit representation |
| 708 | `0x60028c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe7, 8)` | Bitwise AND |
| 709 | `0x600290` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Bitwise OR |
| 710 | `0x600294` | **BRANCH** | `` | `(ram, 0x6002b8, 1)` | Unconditional jump to target address |
| 711 | `0x600298` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x600298` | **INT_MULT** | `(unique, 0x1000104f, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 713 | `0x600298` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000e21, 8), (unique, 0x1000104f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x60029c` | **INT_ADD** | `(unique, 0x10001259, 8)` | `(unique, 0x10001251, 8), (const, 0x92, 8)` | Integer addition |
| 715 | `0x60029c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 716 | `0x60029c` | **CAST** | `(unique, 0x10001251, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 717 | `0x60029c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001259, 8)` | Type cast without changing bit representation |
| 718 | `0x6002a0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe7, 8)` | Bitwise AND |
| 719 | `0x6002a4` | **BRANCH** | `` | `(ram, 0x6002b8, 1)` | Unconditional jump to target address |
| 720 | `0x6002a8` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6002a8` | **INT_MULT** | `(unique, 0x1000105f, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 722 | `0x6002a8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000e31, 8), (unique, 0x1000105f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x6002ac` | **INT_ADD** | `(unique, 0x10001269, 8)` | `(unique, 0x10001261, 8), (const, 0x92, 8)` | Integer addition |
| 724 | `0x6002ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 725 | `0x6002ac` | **CAST** | `(unique, 0x10001261, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 726 | `0x6002ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001269, 8)` | Type cast without changing bit representation |
| 727 | `0x6002b0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffe7, 8)` | Bitwise AND |
| 728 | `0x6002b4` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Bitwise OR |
| 729 | `0x6002b8` | **INT_ADD** | `(unique, 0x10001289, 8)` | `(unique, 0x10001281, 8), (const, 0x92, 8)` | Integer addition |
| 730 | `0x6002b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 731 | `0x6002b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x6002b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x6002b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x6002b8` | **CAST** | `(unique, 0x10001281, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 765 | `0x6002b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001289, 8)` | Type cast without changing bit representation |
| 766 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x6002bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x6002bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x6002c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000b41, 8)` | Direct function call |
| 799 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x6002c4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x6002c4` | **COPY** | `(unique, 0x10000b41, 8)` | `(const, 0x8340bb, 8)` | Direct copy/assignment of a value |
| 831 | `0x6002c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 832 | `0x6002c8` | **CBRANCH** | `` | `(ram, 0x6002f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 833 | `0x6002cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6002d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000ba9, 8)` | Direct function call |
| 835 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6002d4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6002d4` | **COPY** | `(unique, 0x10000ba9, 8)` | `(const, 0x851f75, 8)` | Direct copy/assignment of a value |
| 867 | `0x6002d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 868 | `0x6002d8` | **CBRANCH** | `` | `(ram, 0x600300, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 869 | `0x6002dc` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x6002dc` | **INT_MULT** | `(unique, 0x1000106f, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 871 | `0x6002dc` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000e51, 8), (unique, 0x1000106f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x6002e0` | **INT_ADD** | `(unique, 0x100012a9, 8)` | `(unique, 0x100012a1, 8), (const, 0x92, 8)` | Integer addition |
| 873 | `0x6002e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 874 | `0x6002e0` | **CAST** | `(unique, 0x100012a1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 875 | `0x6002e0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012a9, 8)` | Type cast without changing bit representation |
| 876 | `0x6002e4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffff1f, 8)` | Bitwise AND |
| 877 | `0x6002e8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Bitwise OR |
| 878 | `0x6002ec` | **BRANCH** | `` | `(ram, 0x6002fc, 1)` | Unconditional jump to target address |
| 879 | `0x6002f0` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x6002f0` | **INT_MULT** | `(unique, 0x1000107f, 8)` | `(register, 0x40d0, 8), (const, 0x3, 8)` | Integer multiplication |
| 881 | `0x6002f0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000e61, 8), (unique, 0x1000107f, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 882 | `0x6002f4` | **INT_ADD** | `(unique, 0x10001299, 8)` | `(unique, 0x10001291, 8), (const, 0x92, 8)` | Integer addition |
| 883 | `0x6002f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 884 | `0x6002f4` | **CAST** | `(unique, 0x10001291, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 885 | `0x6002f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001299, 8)` | Type cast without changing bit representation |
| 886 | `0x6002f8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffff1f, 8)` | Bitwise AND |
| 887 | `0x6002fc` | **INT_ADD** | `(unique, 0x100012b9, 8)` | `(unique, 0x100012b1, 8), (const, 0x92, 8)` | Integer addition |
| 888 | `0x6002fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4048, 8)` | Store value to memory address |
| 889 | `0x6002fc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x6002fc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x6002fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x6002fc` | **CAST** | `(unique, 0x100012b1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 923 | `0x6002fc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012b9, 8)` | Type cast without changing bit representation |
| 924 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x600300` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x600300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x600308` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000b51, 8)` | Direct function call |
| 957 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x600308` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x600308` | **COPY** | `(unique, 0x10000b51, 8)` | `(const, 0x8340bb, 8)` | Direct copy/assignment of a value |
| 989 | `0x60030c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 990 | `0x60030c` | **CBRANCH** | `` | `(ram, 0x600370, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 991 | `0x600310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x600318` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000bb1, 8)` | Direct function call |
| 993 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x600318` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x600318` | **COPY** | `(unique, 0x10000bb1, 8)` | `(const, 0x851f75, 8)` | Direct copy/assignment of a value |
| 1025 | `0x60031c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1026 | `0x60031c` | **CBRANCH** | `` | `(ram, 0x600380, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1027 | `0x600324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x60032c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000bf1, 8)` | Direct function call |
| 1029 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x60032c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x60032c` | **COPY** | `(unique, 0x10000bf1, 8)` | `(const, 0x8522c4, 8)` | Direct copy/assignment of a value |
| 1061 | `0x600330` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1062 | `0x600330` | **CBRANCH** | `` | `(ram, 0x600394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x600338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x600340` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000bd1, 8)` | Direct function call |
| 1065 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x600340` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x31e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x600340` | **COPY** | `(unique, 0x10000bd1, 8)` | `(const, 0x8522bd, 8)` | Direct copy/assignment of a value |
| 1097 | `0x600344` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1098 | `0x600344` | **CBRANCH** | `` | `(ram, 0x6003a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x60034c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x600354` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x23700, 8), (unique, 0x10000bb9, 8)` | Direct function call |
| 1101 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x600354` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x600354` | **COPY** | `(unique, 0x10000bb9, 8)` | `(const, 0x851f7c, 8)` | Direct copy/assignment of a value |
| 1133 | `0x60035c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1134 | `0x60035c` | **PTRSUB** | `(unique, 0x10000ea9, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x60035c` | **PTRADD** | `(unique, 0x1000108f, 8)` | `(unique, 0x10000ea9, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1136 | `0x60035c` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(unique, 0x1000108f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x60035c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100012e1, 8)` | Type cast without changing bit representation |
| 1138 | `0x600360` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1139 | `0x600360` | **CBRANCH** | `` | `(ram, 0x6003bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x600364` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffff8ff, 8)` | Bitwise AND |
| 1141 | `0x600368` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x400, 8)` | Bitwise OR |
| 1142 | `0x60036c` | **BRANCH** | `` | `(ram, 0x6003b8, 1)` | Unconditional jump to target address |
| 1143 | `0x600374` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1144 | `0x600374` | **PTRSUB** | `(unique, 0x10000ec9, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1145 | `0x600374` | **PTRADD** | `(unique, 0x1000109f, 8)` | `(unique, 0x10000ec9, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x600374` | **PTRSUB** | `(unique, 0x100012c1, 8)` | `(unique, 0x1000109f, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x600374` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100012c1, 8)` | Type cast without changing bit representation |
| 1148 | `0x600378` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffff8ff, 8)` | Bitwise AND |
| 1149 | `0x60037c` | **BRANCH** | `` | `(ram, 0x6003b8, 1)` | Unconditional jump to target address |
| 1150 | `0x600384` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1151 | `0x600384` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x600384` | **PTRADD** | `(unique, 0x100010af, 8)` | `(unique, 0x10000ee9, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1153 | `0x600384` | **PTRSUB** | `(unique, 0x100012c9, 8)` | `(unique, 0x100010af, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x600384` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100012c9, 8)` | Type cast without changing bit representation |
| 1155 | `0x600388` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffff8ff, 8)` | Bitwise AND |
| 1156 | `0x60038c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x100, 8)` | Bitwise OR |
| 1157 | `0x600390` | **BRANCH** | `` | `(ram, 0x6003b8, 1)` | Unconditional jump to target address |
| 1158 | `0x600398` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1159 | `0x600398` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x600398` | **PTRADD** | `(unique, 0x100010bf, 8)` | `(unique, 0x10000f09, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1161 | `0x600398` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(unique, 0x100010bf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x600398` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100012d1, 8)` | Type cast without changing bit representation |
| 1163 | `0x60039c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffff8ff, 8)` | Bitwise AND |
| 1164 | `0x6003a0` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x200, 8)` | Bitwise OR |
| 1165 | `0x6003a4` | **BRANCH** | `` | `(ram, 0x6003b8, 1)` | Unconditional jump to target address |
| 1166 | `0x6003ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1167 | `0x6003ac` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x6003ac` | **PTRADD** | `(unique, 0x100010cf, 8)` | `(unique, 0x10000f29, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x6003ac` | **PTRSUB** | `(unique, 0x100012d9, 8)` | `(unique, 0x100010cf, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x6003ac` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100012d9, 8)` | Type cast without changing bit representation |
| 1171 | `0x6003b0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffff8ff, 8)` | Bitwise AND |
| 1172 | `0x6003b4` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x300, 8)` | Bitwise OR |
| 1173 | `0x6003b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1174 | `0x6003b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x6003b8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x6003b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x6003bc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x6003bc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x6003bc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x6003cc` | **INT_AND** | `(register, 0x4088, 8)` | `(register, 0x4048, 8), (const, 0xffffffff800007ff, 8)` | Bitwise AND |
| 1241 | `0x6003d4` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100006be, 4), (const, 0xb, 4)` | Left bit shift |
| 1242 | `0x6003d4` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1243 | `0x6003d4` | **INT_AND** | `(unique, 0x100006be, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1, 4)` | Bitwise AND |
| 1244 | `0x6003dc` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4088, 8), (register, 0x4080, 8)` | Bitwise OR |
| 1245 | `0x6003e0` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100006c6, 4), (const, 0xc, 4)` | Left bit shift |
| 1246 | `0x6003e0` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1247 | `0x6003e0` | **INT_AND** | `(unique, 0x100006c6, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1, 4)` | Bitwise AND |
| 1248 | `0x6003e8` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4090, 8)` | Bitwise OR |
| 1249 | `0x6003ec` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100006ce, 4), (const, 0xd, 4)` | Left bit shift |
| 1250 | `0x6003ec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1251 | `0x6003ec` | **INT_AND** | `(unique, 0x100006ce, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x1, 4)` | Bitwise AND |
| 1252 | `0x6003f4` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4000, 8)` | Bitwise OR |
| 1253 | `0x6003f8` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100006d6, 4), (const, 0xe, 4)` | Left bit shift |
| 1254 | `0x6003f8` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1255 | `0x6003f8` | **INT_AND** | `(unique, 0x100006d6, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1, 4)` | Bitwise AND |
| 1256 | `0x600400` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4008, 8)` | Bitwise OR |
| 1257 | `0x600404` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100006de, 4), (const, 0xf, 4)` | Left bit shift |
| 1258 | `0x600404` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1259 | `0x600404` | **INT_AND** | `(unique, 0x100006de, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x1, 4)` | Bitwise AND |
| 1260 | `0x60040c` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4010, 8)` | Bitwise OR |
| 1261 | `0x600410` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100006e6, 4), (const, 0x10, 4)` | Left bit shift |
| 1262 | `0x600410` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1263 | `0x600410` | **INT_AND** | `(unique, 0x100006e6, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x1, 4)` | Bitwise AND |
| 1264 | `0x600418` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4018, 8)` | Bitwise OR |
| 1265 | `0x60041c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100006ee, 4), (const, 0x11, 4)` | Left bit shift |
| 1266 | `0x60041c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1267 | `0x60041c` | **INT_AND** | `(unique, 0x100006ee, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x1, 4)` | Bitwise AND |
| 1268 | `0x600424` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4020, 8)` | Bitwise OR |
| 1269 | `0x600428` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100006f6, 4), (const, 0x12, 4)` | Left bit shift |
| 1270 | `0x600428` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1271 | `0x600428` | **INT_AND** | `(unique, 0x100006f6, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x1, 4)` | Bitwise AND |
| 1272 | `0x600430` | **INT_OR** | `(register, 0x4080, 8)` | `(register, 0x4080, 8), (register, 0x4028, 8)` | Bitwise OR |
| 1273 | `0x600434` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x100006fe, 4), (const, 0x13, 4)` | Left bit shift |
| 1274 | `0x600434` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1275 | `0x600434` | **INT_AND** | `(unique, 0x100006fe, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x1, 4)` | Bitwise AND |
| 1276 | `0x60043c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4080, 8), (register, 0x4048, 8)` | Bitwise OR |
| 1277 | `0x600440` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000706, 4), (const, 0x14, 4)` | Left bit shift |
| 1278 | `0x600440` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1279 | `0x600440` | **INT_AND** | `(unique, 0x10000706, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1, 4)` | Bitwise AND |
| 1280 | `0x600448` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Bitwise OR |
| 1281 | `0x60044c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000070e, 4), (const, 0x15, 4)` | Left bit shift |
| 1282 | `0x60044c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1283 | `0x60044c` | **INT_AND** | `(unique, 0x1000070e, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x1, 4)` | Bitwise AND |
| 1284 | `0x600454` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Bitwise OR |
| 1285 | `0x600458` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000716, 4), (const, 0x16, 4)` | Left bit shift |
| 1286 | `0x600458` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1287 | `0x600458` | **INT_AND** | `(unique, 0x10000716, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x1, 4)` | Bitwise AND |
| 1288 | `0x600460` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4060, 8)` | Bitwise OR |
| 1289 | `0x600464` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000071e, 4), (const, 0x17, 4)` | Left bit shift |
| 1290 | `0x600464` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1291 | `0x600464` | **INT_AND** | `(unique, 0x1000071e, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x3, 4)` | Bitwise AND |
| 1292 | `0x60046c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8)` | Bitwise OR |
| 1293 | `0x600470` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000726, 4), (const, 0x19, 4)` | Left bit shift |
| 1294 | `0x600470` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1295 | `0x600470` | **INT_AND** | `(unique, 0x10000726, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x3, 4)` | Bitwise AND |
| 1296 | `0x600474` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4070, 8)` | Bitwise OR |
| 1297 | `0x600478` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000072e, 4), (const, 0x1b, 4)` | Left bit shift |
| 1298 | `0x600478` | **INT_ZEXT** | `(register, 0x4078, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1299 | `0x600478` | **INT_AND** | `(unique, 0x1000072e, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x1, 4)` | Bitwise AND |
| 1300 | `0x600480` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000736, 4), (const, 0x1c, 4)` | Left bit shift |
| 1301 | `0x600480` | **INT_ZEXT** | `(register, 0x4088, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1302 | `0x600480` | **INT_AND** | `(unique, 0x10000736, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1, 4)` | Bitwise AND |
| 1303 | `0x600484` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4078, 8)` | Bitwise OR |
| 1304 | `0x60048c` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000073e, 4), (const, 0x1d, 4)` | Left bit shift |
| 1305 | `0x60048c` | **INT_ZEXT** | `(register, 0x4090, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 1306 | `0x60048c` | **INT_AND** | `(unique, 0x1000073e, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x1, 4)` | Bitwise AND |
| 1307 | `0x600490` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4088, 8)` | Bitwise OR |
| 1308 | `0x600498` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x1e, 4)` | Left bit shift |
| 1309 | `0x600498` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x100012e9, 4)` | Zero-extend integer to a larger bit-width |
| 1310 | `0x600498` | **CAST** | `(unique, 0x100012e9, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 1311 | `0x60049c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4090, 8)` | Bitwise OR |
| 1312 | `0x6004a4` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Bitwise OR |
| 1313 | `0x6004ac` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x1f, 4)` | Left bit shift |
| 1314 | `0x6004ac` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100012ed, 4)` | Zero-extend integer to a larger bit-width |
| 1315 | `0x6004ac` | **CAST** | `(unique, 0x100012ed, 4)` | `(unique, 0x4fd00, 4)` | Type cast without changing bit representation |
| 1316 | `0x6004b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1, 4)` | Bitwise AND |
| 1317 | `0x6004b8` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1318 | `0x6004c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x1, 4)` | Bitwise AND |
| 1319 | `0x6004c4` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1320 | `0x6004c8` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4010, 8), (const, 0x20, 8)` | Left bit shift |
| 1321 | `0x6004c8` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000065a, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 1322 | `0x6004c8` | **INT_OR** | `(unique, 0x1000065a, 8)` | `(unique, 0x1000066a, 8), (register, 0x4008, 8)` | Bitwise OR |
| 1323 | `0x6004c8` | **INT_AND** | `(unique, 0x1000066a, 8)` | `(register, 0x4048, 8), (const, 0x7fffffff, 8)` | Bitwise AND |
| 1324 | `0x6004d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x1, 4)` | Bitwise AND |
| 1325 | `0x6004d0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1326 | `0x6004d4` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4018, 8), (const, 0x21, 8)` | Left bit shift |
| 1327 | `0x6004d4` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 1328 | `0x6004dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x1, 4)` | Bitwise AND |
| 1329 | `0x6004dc` | **INT_ZEXT** | `(register, 0x4028, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1330 | `0x6004e0` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4020, 8), (const, 0x22, 8)` | Left bit shift |
| 1331 | `0x6004e0` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x29900, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 1332 | `0x6004e0` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000b22, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 1333 | `0x6004e0` | **INT_AND** | `(unique, 0x10000b22, 8)` | `(register, 0x4048, 8), (const, 0xfffffc0000000000, 8)` | Bitwise AND |
| 1334 | `0x6004e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1, 4)` | Bitwise AND |
| 1335 | `0x6004e8` | **INT_ZEXT** | `(register, 0x4080, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1336 | `0x6004ec` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4028, 8), (const, 0x23, 4)` | Left bit shift |
| 1337 | `0x6004ec` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 1338 | `0x6004f4` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1, 4)` | Bitwise AND |
| 1339 | `0x6004f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1340 | `0x6004f8` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4080, 8), (const, 0x24, 4)` | Left bit shift |
| 1341 | `0x6004f8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 1342 | `0x6004fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1, 4)` | Bitwise AND |
| 1343 | `0x6004fc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1344 | `0x600500` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4050, 8), (const, 0x25, 4)` | Left bit shift |
| 1345 | `0x600500` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 1346 | `0x600504` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x1, 4)` | Bitwise AND |
| 1347 | `0x600504` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1348 | `0x600508` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4058, 8), (const, 0x26, 4)` | Left bit shift |
| 1349 | `0x600508` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 1350 | `0x60050c` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1, 4)` | Bitwise AND |
| 1351 | `0x60050c` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1352 | `0x600510` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x27, 4)` | Left bit shift |
| 1353 | `0x600510` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 1354 | `0x600514` | **INT_AND** | `(unique, 0x24300, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1, 4)` | Bitwise AND |
| 1355 | `0x600514` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1356 | `0x600518` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x28, 4)` | Left bit shift |
| 1357 | `0x600518` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 1358 | `0x60051c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4070, 8), (const, 0x29, 4)` | Left bit shift |
| 1359 | `0x60051c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 1360 | `0x600524` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1361 | `0x600528` | **BRANCH** | `` | `(ram, 0x60053c, 1)` | Unconditional jump to target address |
| 1362 | `0x60052c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f42, 8)` | Load value from memory address |
| 1363 | `0x60052c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x600530` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 1365 | `0x600534` | **CBRANCH** | `` | `(ram, 0x60053c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1366 | `0x600538` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1367 | `0x600538` | **CBRANCH** | `` | `(ram, 0x60000c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1368 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x10000f4a, 4), (unique, 0x10000f4a, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x10000f4e, 4), (unique, 0x10000f4e, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe54, 4)` | `(unique, 0x10000f52, 4), (unique, 0x10000f52, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10000f56, 4), (unique, 0x10000f56, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1372 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x10000f5a, 4), (unique, 0x10000f5a, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x10000f5e, 4), (unique, 0x10000f5e, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1374 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(unique, 0x10000f62, 4), (unique, 0x10000f62, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(unique, 0x10000f66, 4), (unique, 0x10000f66, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(unique, 0x10000f6a, 4), (unique, 0x10000f6a, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10000f6e, 4), (unique, 0x10000f6e, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(unique, 0x10000f72, 4), (unique, 0x10000f72, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(unique, 0x10000f76, 4), (unique, 0x10000f76, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(unique, 0x10000f7a, 4), (unique, 0x10000f7a, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x10000f7e, 4), (unique, 0x10000f7e, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(unique, 0x10000f82, 4), (unique, 0x10000f82, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(unique, 0x10000f86, 4), (unique, 0x10000f86, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(unique, 0x10000f8a, 4), (unique, 0x10000f8a, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(unique, 0x10000f8e, 4), (unique, 0x10000f8e, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10000f92, 4), (unique, 0x10000f92, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(unique, 0x10000f96, 4), (unique, 0x10000f96, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9c, 4)` | `(unique, 0x10000f9a, 4), (unique, 0x10000f9a, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(unique, 0x10000f9e, 4), (unique, 0x10000f9e, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(unique, 0x10000fa2, 4), (unique, 0x10000fa2, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(unique, 0x10000fa6, 4), (unique, 0x10000fa6, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeac, 4)` | `(unique, 0x10000faa, 4), (unique, 0x10000faa, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(unique, 0x10000fae, 4), (unique, 0x10000fae, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb4, 4)` | `(unique, 0x10000fb2, 4), (unique, 0x10000fb2, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000fb6, 4), (unique, 0x10000fb6, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1396 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x10000fba, 4), (unique, 0x10000fba, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000fbe, 4), (unique, 0x10000fbe, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1398 | `0x60053c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10000fc2, 4), (unique, 0x10000fc2, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x600540` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 1400 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe54, 4)` | `(stack, 0xfffffffffffffe54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 4)` | `(stack, 0xfffffffffffffe90, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 4)` | `(stack, 0xfffffffffffffe94, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffe9c, 4)` | `(stack, 0xfffffffffffffe9c, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffeac, 4)` | `(stack, 0xfffffffffffffeac, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffeb4, 4)` | `(stack, 0xfffffffffffffeb4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x600540` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x60054c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 1432 | `0x600550` | **INT_ADD** | `(unique, 0x100012f1, 8)` | `(unique, 0x100002a6, 8), (const, 0x28, 8)` | Integer addition |
| 1433 | `0x600550` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1434 | `0x600550` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012f1, 8)` | Type cast without changing bit representation |
| 1435 | `0x600558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 1436 | `0x60055c` | **CBRANCH** | `` | `(ram, 0x600584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1437 | `0x600580` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1438 | `0x600584` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 1439 | `0x600584` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_15c | (unique, 0x10000fa2, 4) | ? | — | 5280 | 6222 | 942 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5278 | 5278 | 0 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5278 | 5279 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5279 | 6222 | 943 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5280 | 5281 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5281 | 5282 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5282 | 5304 | 22 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5283 | 5304 | 21 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5284 | 5304 | 20 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5285 | 5304 | 19 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5286 | 5304 | 18 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5287 | 5304 | 17 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5303 | 5304 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5288 | 5303 | 15 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5288 | 5309 | 21 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5289 | 5309 | 20 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5290 | 5309 | 19 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5308 | 5309 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5291 | 5308 | 17 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5291 | 5307 | 16 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5292 | 5307 | 15 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5306 | 5307 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5293 | 5306 | 13 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5293 | 5302 | 9 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5294 | 5302 | 8 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5295 | 5302 | 7 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5296 | 5302 | 6 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5297 | 5302 | 5 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5301 | 5302 | 1 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 3329 | 5305 | 1976 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5298 | 5305 | 7 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | ? | — | 5298 | 6222 | 924 |
| local_158 | (unique, 0x10000fa6, 4) | ? | — | 5314 | 6223 | 909 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5312 | 5312 | 0 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5312 | 5313 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5313 | 6223 | 910 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5314 | 5315 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5315 | 5316 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5316 | 5338 | 22 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5317 | 5338 | 21 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5318 | 5338 | 20 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5319 | 5338 | 19 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5320 | 5338 | 18 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5321 | 5338 | 17 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5337 | 5338 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5322 | 5337 | 15 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5322 | 5343 | 21 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5323 | 5343 | 20 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5324 | 5343 | 19 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5342 | 5343 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5325 | 5342 | 17 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5325 | 5341 | 16 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5326 | 5341 | 15 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5340 | 5341 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5327 | 5340 | 13 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5327 | 5336 | 9 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5328 | 5336 | 8 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5329 | 5336 | 7 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5330 | 5336 | 6 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5331 | 5336 | 5 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5335 | 5336 | 1 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 3327 | 5339 | 2012 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5332 | 5339 | 7 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | ? | — | 5332 | 6223 | 891 |
| local_164 | (unique, 0x10000f9a, 4) | ? | — | 5212 | 6220 | 1008 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5210 | 5210 | 0 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5210 | 5211 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5211 | 6220 | 1009 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5212 | 5213 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5213 | 5214 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5214 | 5236 | 22 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5215 | 5236 | 21 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5216 | 5236 | 20 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5217 | 5236 | 19 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5218 | 5236 | 18 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5219 | 5236 | 17 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5235 | 5236 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5220 | 5235 | 15 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5220 | 5241 | 21 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5221 | 5241 | 20 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5222 | 5241 | 19 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5240 | 5241 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5223 | 5240 | 17 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5223 | 5239 | 16 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5224 | 5239 | 15 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5238 | 5239 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5225 | 5238 | 13 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5225 | 5234 | 9 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5226 | 5234 | 8 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5227 | 5234 | 7 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5228 | 5234 | 6 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5229 | 5234 | 5 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5233 | 5234 | 1 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 3333 | 5237 | 1904 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5230 | 5237 | 7 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | ? | — | 5230 | 6220 | 990 |
| local_160 | (unique, 0x10000f9e, 4) | ? | — | 5246 | 6221 | 975 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5244 | 5244 | 0 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5244 | 5245 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5245 | 6221 | 976 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5246 | 5247 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5247 | 5248 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5248 | 5270 | 22 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5249 | 5270 | 21 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5250 | 5270 | 20 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5251 | 5270 | 19 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5252 | 5270 | 18 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5253 | 5270 | 17 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5269 | 5270 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5254 | 5269 | 15 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5254 | 5275 | 21 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5255 | 5275 | 20 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5256 | 5275 | 19 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5274 | 5275 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5257 | 5274 | 17 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5257 | 5273 | 16 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5258 | 5273 | 15 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5272 | 5273 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5259 | 5272 | 13 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5259 | 5268 | 9 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5260 | 5268 | 8 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5261 | 5268 | 7 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5262 | 5268 | 6 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5263 | 5268 | 5 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5267 | 5268 | 1 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 3331 | 5271 | 1940 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5264 | 5271 | 7 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | ? | — | 5264 | 6221 | 957 |
| local_14c | (unique, 0x10000fb2, 4) | ? | — | 5416 | 6226 | 810 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5414 | 5414 | 0 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5414 | 5415 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5415 | 6226 | 811 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5416 | 5417 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5417 | 5418 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5418 | 5440 | 22 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5419 | 5440 | 21 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5420 | 5440 | 20 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5421 | 5440 | 19 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5422 | 5440 | 18 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5423 | 5440 | 17 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5439 | 5440 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5424 | 5439 | 15 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5424 | 5445 | 21 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5425 | 5445 | 20 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5426 | 5445 | 19 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5444 | 5445 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5427 | 5444 | 17 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5427 | 5443 | 16 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5428 | 5443 | 15 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5442 | 5443 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5429 | 5442 | 13 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5429 | 5438 | 9 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5430 | 5438 | 8 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5431 | 5438 | 7 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5432 | 5438 | 6 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5433 | 5438 | 5 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5437 | 5438 | 1 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 3321 | 5441 | 2120 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5434 | 5441 | 7 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | ? | — | 5434 | 6226 | 792 |
| local_148 | (unique, 0x10000fb6, 4) | ? | — | 5450 | 6227 | 777 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5448 | 5448 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5448 | 5449 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5449 | 6227 | 778 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5450 | 5451 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5451 | 5452 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5452 | 5474 | 22 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5453 | 5474 | 21 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5454 | 5474 | 20 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5455 | 5474 | 19 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5456 | 5474 | 18 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5457 | 5474 | 17 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5473 | 5474 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5458 | 5473 | 15 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5458 | 5479 | 21 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5459 | 5479 | 20 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5460 | 5479 | 19 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5478 | 5479 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5461 | 5478 | 17 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5461 | 5477 | 16 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5462 | 5477 | 15 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5476 | 5477 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5463 | 5476 | 13 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5463 | 5472 | 9 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5464 | 5472 | 8 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5465 | 5472 | 7 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5466 | 5472 | 6 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5467 | 5472 | 5 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5471 | 5472 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 3319 | 5475 | 2156 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5468 | 5475 | 7 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 5468 | 6227 | 759 |
| local_154 | (unique, 0x10000faa, 4) | ? | — | 5348 | 6224 | 876 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5346 | 5346 | 0 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5346 | 5347 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5347 | 6224 | 877 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5348 | 5349 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5349 | 5350 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5350 | 5372 | 22 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5351 | 5372 | 21 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5352 | 5372 | 20 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5353 | 5372 | 19 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5354 | 5372 | 18 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5355 | 5372 | 17 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5371 | 5372 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5356 | 5371 | 15 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5356 | 5377 | 21 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5357 | 5377 | 20 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5358 | 5377 | 19 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5376 | 5377 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5359 | 5376 | 17 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5359 | 5375 | 16 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5360 | 5375 | 15 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5374 | 5375 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5361 | 5374 | 13 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5361 | 5370 | 9 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5362 | 5370 | 8 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5363 | 5370 | 7 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5364 | 5370 | 6 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5365 | 5370 | 5 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5369 | 5370 | 1 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 3325 | 5373 | 2048 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5366 | 5373 | 7 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | ? | — | 5366 | 6224 | 858 |
| local_150 | (unique, 0x10000fae, 4) | ? | — | 5382 | 6225 | 843 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5380 | 5380 | 0 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5380 | 5381 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5381 | 6225 | 844 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5382 | 5383 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5383 | 5384 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5384 | 5406 | 22 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5385 | 5406 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5386 | 5406 | 20 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5387 | 5406 | 19 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5388 | 5406 | 18 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5389 | 5406 | 17 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5405 | 5406 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5390 | 5405 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5390 | 5411 | 21 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5391 | 5411 | 20 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5392 | 5411 | 19 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5410 | 5411 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5393 | 5410 | 17 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5393 | 5409 | 16 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5394 | 5409 | 15 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5408 | 5409 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5395 | 5408 | 13 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5395 | 5404 | 9 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5396 | 5404 | 8 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5397 | 5404 | 7 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5398 | 5404 | 6 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5399 | 5404 | 5 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5403 | 5404 | 1 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 3323 | 5407 | 2084 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5400 | 5407 | 7 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 5400 | 6225 | 825 |
| local_13c | (unique, 0x10000fc2, 4) | ? | — | 5552 | 6230 | 678 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5550 | 5550 | 0 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5550 | 5551 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5551 | 6230 | 679 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5552 | 5553 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5553 | 5554 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5554 | 5576 | 22 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5555 | 5576 | 21 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5556 | 5576 | 20 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5557 | 5576 | 19 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5558 | 5576 | 18 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5559 | 5576 | 17 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5575 | 5576 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 639 | 5575 | 4936 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5560 | 5581 | 21 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5561 | 5581 | 20 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5562 | 5581 | 19 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5580 | 5581 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5563 | 5580 | 17 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5563 | 5579 | 16 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5564 | 5579 | 15 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5578 | 5579 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5565 | 5578 | 13 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5565 | 5574 | 9 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5566 | 5574 | 8 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5567 | 5574 | 7 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5568 | 5574 | 6 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5569 | 5574 | 5 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5573 | 5574 | 1 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5573 | 5577 | 4 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5570 | 5577 | 7 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 5570 | 6230 | 660 |
| local_144 | (unique, 0x10000fba, 4) | ? | — | 5484 | 6228 | 744 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5482 | 5482 | 0 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5482 | 5483 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5483 | 6228 | 745 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5484 | 5485 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5485 | 5486 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5486 | 5508 | 22 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5487 | 5508 | 21 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5488 | 5508 | 20 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5489 | 5508 | 19 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5490 | 5508 | 18 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5491 | 5508 | 17 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5507 | 5508 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5492 | 5507 | 15 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5492 | 5513 | 21 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5493 | 5513 | 20 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5494 | 5513 | 19 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5512 | 5513 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5495 | 5512 | 17 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5495 | 5511 | 16 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5496 | 5511 | 15 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5510 | 5511 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5497 | 5510 | 13 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5497 | 5506 | 9 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5498 | 5506 | 8 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5499 | 5506 | 7 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5500 | 5506 | 6 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5501 | 5506 | 5 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5505 | 5506 | 1 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 3317 | 5509 | 2192 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5502 | 5509 | 7 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 5502 | 6228 | 726 |
| local_140 | (unique, 0x10000fbe, 4) | ? | — | 5518 | 6229 | 711 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5516 | 5516 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5516 | 5517 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5517 | 6229 | 712 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5518 | 5519 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5519 | 5520 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5520 | 5542 | 22 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5521 | 5542 | 21 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5522 | 5542 | 20 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5523 | 5542 | 19 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5524 | 5542 | 18 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5525 | 5542 | 17 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5541 | 5542 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 655 | 5541 | 4886 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5526 | 5547 | 21 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5527 | 5547 | 20 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5528 | 5547 | 19 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5546 | 5547 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5529 | 5546 | 17 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5529 | 5545 | 16 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5530 | 5545 | 15 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5544 | 5545 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5531 | 5544 | 13 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5531 | 5540 | 9 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5532 | 5540 | 8 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5533 | 5540 | 7 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5534 | 5540 | 6 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5535 | 5540 | 5 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5539 | 5540 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5539 | 5543 | 4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5536 | 5543 | 7 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 5536 | 6229 | 693 |
| this | (register, 0x4000, 8) | ? | — | 6135 | 6195 | 60 |
| lVar6 | (register, 0x4040, 8) | ? | — | 50 | 171 | 121 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2317 | 6313 | 3996 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2317 | 6311 | 3994 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2317 | 6309 | 3992 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2317 | 6307 | 3990 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2317 | 6305 | 3988 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2317 | 6303 | 3986 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2317 | 6301 | 3984 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2321 | 6321 | 4000 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2321 | 6319 | 3998 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2321 | 6317 | 3996 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2321 | 6315 | 3994 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2320 | 6327 | 4007 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2320 | 6325 | 4005 |
| pfVar7 | (register, 0x4040, 8) | ? | — | 2320 | 6323 | 4003 |
| fid | (register, 0x4000, 8) | ? | — | 78 | 162 | 84 |
| param0 | (unique, 0x10000f42, 8) | ? | — | 82 | 6199 | 6117 |
| param0 | (register, 0x4000, 8) | ? | — | 81 | 6199 | 6118 |
| param0 | (register, 0x4000, 8) | ? | — | 157 | 6199 | 6042 |
| iVar4 | (register, 0x4000, 4) | ? | — | 544 | 545 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 557 | 558 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 570 | 571 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 583 | 584 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 596 | 597 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 609 | 611 | 2 |
| iVar4 | (register, 0x4000, 4) | ? | — | 666 | 667 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 679 | 680 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 692 | 693 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 714 | 715 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 726 | 727 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 748 | 749 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 760 | 761 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 779 | 780 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 798 | 799 | 1 |
| iVar4 | (register, 0x4000, 4) | ? | — | 817 | 822 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 162 | 235 | 73 |
| uVar2 | (register, 0x4000, 4) | ? | — | 536 | 1962 | 1426 |
| uVar3 | (register, 0x4000, 4) | ? | — | 539 | 540 | 1 |
| local_1ac | (unique, 0x10000f52, 4) | ? | — | 4600 | 6202 | 1602 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4598 | 4598 | 0 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4598 | 4599 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4599 | 6202 | 1603 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4600 | 4601 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4601 | 4602 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4602 | 4624 | 22 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4603 | 4624 | 21 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4604 | 4624 | 20 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4605 | 4624 | 19 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4606 | 4624 | 18 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4607 | 4624 | 17 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4623 | 4624 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4608 | 4623 | 15 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4608 | 4629 | 21 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4609 | 4629 | 20 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4610 | 4629 | 19 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4628 | 4629 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4611 | 4628 | 17 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4611 | 4627 | 16 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4612 | 4627 | 15 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4626 | 4627 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4613 | 4626 | 13 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4613 | 4622 | 9 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4614 | 4622 | 8 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4615 | 4622 | 7 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4616 | 4622 | 6 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4617 | 4622 | 5 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4621 | 4622 | 1 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 1145 | 4625 | 3480 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4618 | 4625 | 7 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | ? | — | 4618 | 6202 | 1584 |
| uVar10 | (register, 0x4048, 8) | ? | — | 841 | 3474 | 2633 |
| uVar10 | (register, 0x4048, 8) | ? | — | 821 | 2351 | 1530 |
| uVar10 | (register, 0x4048, 8) | ? | — | 828 | 2351 | 1523 |
| uVar10 | (register, 0x4048, 8) | ? | — | 825 | 2350 | 1525 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1174 | 2350 | 1176 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1180 | 2350 | 1170 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1187 | 2350 | 1163 |
| uVar10 | (register, 0x4048, 8) | ? | — | 1193 | 2350 | 1157 |
| uVar10 | (register, 0x40d0, 8) | ? | — | 540 | 6265 | 5725 |
| local_1a8 | (unique, 0x10000f56, 4) | ? | — | 4634 | 6203 | 1569 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4632 | 4632 | 0 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4632 | 4633 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4633 | 6203 | 1570 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4634 | 4635 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4635 | 4636 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4636 | 4658 | 22 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4637 | 4658 | 21 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4638 | 4658 | 20 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4639 | 4658 | 19 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4640 | 4658 | 18 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4641 | 4658 | 17 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4657 | 4658 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4642 | 4657 | 15 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4642 | 4663 | 21 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4643 | 4663 | 20 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4644 | 4663 | 19 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4662 | 4663 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4645 | 4662 | 17 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4645 | 4661 | 16 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4646 | 4661 | 15 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4660 | 4661 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4647 | 4660 | 13 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4647 | 4656 | 9 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4648 | 4656 | 8 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4649 | 4656 | 7 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4650 | 4656 | 6 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4651 | 4656 | 5 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4655 | 4656 | 1 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 1141 | 4659 | 3518 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4652 | 4659 | 7 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | ? | — | 4652 | 6203 | 1551 |
| local_1b4 | (unique, 0x10000f4a, 4) | ? | — | 4532 | 6200 | 1668 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4530 | 4530 | 0 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4530 | 4531 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4531 | 6200 | 1669 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4532 | 4533 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4533 | 4534 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4534 | 4556 | 22 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4535 | 4556 | 21 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4536 | 4556 | 20 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4537 | 4556 | 19 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4538 | 4556 | 18 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4539 | 4556 | 17 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4555 | 4556 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4540 | 4555 | 15 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4540 | 4561 | 21 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4541 | 4561 | 20 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4542 | 4561 | 19 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4560 | 4561 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4543 | 4560 | 17 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4543 | 4559 | 16 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4544 | 4559 | 15 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4558 | 4559 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4545 | 4558 | 13 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4545 | 4554 | 9 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4546 | 4554 | 8 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4547 | 4554 | 7 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4548 | 4554 | 6 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4549 | 4554 | 5 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4553 | 4554 | 1 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 1153 | 4557 | 3404 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4550 | 4557 | 7 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | ? | — | 4550 | 6200 | 1650 |
| puVar8 | (register, 0x4040, 8) | ? | — | 1167 | 2316 | 1149 |
| puVar8 | (register, 0x4040, 8) | ? | — | 828 | 2316 | 1488 |
| puVar8 | (register, 0x4040, 8) | ? | — | 821 | 6333 | 5512 |
| puVar8 | (register, 0x4040, 8) | ? | — | 1172 | 6332 | 5160 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SurfaceInfos_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_15c | (unique, 0x10000fa2, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x600224 | INDIRECT@0x600254 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x600300 | INDIRECT@0x600308 |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x6003bc | INT_AND@0x60041c, MULTIEQUAL@0x60053c |
| local_15c | (stack, 0xfffffffffffffea4, 4) | 0x60053c | INDIRECT@0x600540 |
| local_158 | (unique, 0x10000fa6, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x600224 | INDIRECT@0x600254 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x600300 | INDIRECT@0x600308 |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x6003bc | INT_AND@0x600410, MULTIEQUAL@0x60053c |
| local_158 | (stack, 0xfffffffffffffea8, 4) | 0x60053c | INDIRECT@0x600540 |
| local_164 | (unique, 0x10000f9a, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x600224 | INDIRECT@0x600254 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x600300 | INDIRECT@0x600308 |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x6003bc | INT_AND@0x600434, MULTIEQUAL@0x60053c |
| local_164 | (stack, 0xfffffffffffffe9c, 4) | 0x60053c | INDIRECT@0x600540 |
| local_160 | (unique, 0x10000f9e, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x600224 | INDIRECT@0x600254 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x600300 | INDIRECT@0x600308 |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x6003bc | INT_AND@0x600428, MULTIEQUAL@0x60053c |
| local_160 | (stack, 0xfffffffffffffea0, 4) | 0x60053c | INDIRECT@0x600540 |
| local_14c | (unique, 0x10000fb2, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x600224 | INDIRECT@0x600254 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x600300 | INDIRECT@0x600308 |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x6003bc | INT_AND@0x6003ec, MULTIEQUAL@0x60053c |
| local_14c | (stack, 0xfffffffffffffeb4, 4) | 0x60053c | INDIRECT@0x600540 |
| local_148 | (unique, 0x10000fb6, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x600224 | INDIRECT@0x600254 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x600300 | INDIRECT@0x600308 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x6003bc | INT_AND@0x6003e0, MULTIEQUAL@0x60053c |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x60053c | INDIRECT@0x600540 |
| local_154 | (unique, 0x10000faa, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x600224 | INDIRECT@0x600254 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x600300 | INDIRECT@0x600308 |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x6003bc | INT_AND@0x600404, MULTIEQUAL@0x60053c |
| local_154 | (stack, 0xfffffffffffffeac, 4) | 0x60053c | INDIRECT@0x600540 |
| local_150 | (unique, 0x10000fae, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x600224 | INDIRECT@0x600254 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x600300 | INDIRECT@0x600308 |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x6003bc | INT_AND@0x6003f8, MULTIEQUAL@0x60053c |
| local_150 | (stack, 0xfffffffffffffeb0, 4) | 0x60053c | INDIRECT@0x600540 |
| local_13c | (unique, 0x10000fc2, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x600224 | FLOAT_MULT@0x600238, INDIRECT@0x600254 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x600300 | INDIRECT@0x600308 |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x6003bc | MULTIEQUAL@0x60053c |
| local_13c | (stack, 0xfffffffffffffec4, 4) | 0x60053c | INDIRECT@0x600540 |
| local_144 | (unique, 0x10000fba, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x600224 | INDIRECT@0x600254 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x600300 | INDIRECT@0x600308 |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x6003bc | INT_AND@0x6003d4, MULTIEQUAL@0x60053c |
| local_144 | (stack, 0xfffffffffffffebc, 4) | 0x60053c | INDIRECT@0x600540 |
| local_140 | (unique, 0x10000fbe, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x600224 | FLOAT_MULT@0x600248, INDIRECT@0x600254 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x600300 | INDIRECT@0x600308 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x6003bc | MULTIEQUAL@0x60053c |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x60053c | INDIRECT@0x600540 |
| pfVar7 | (register, 0x4040, 8) | 0x600220 | CAST@0x600220 |
| pfVar7 | (register, 0x4040, 8) | 0x6002b8 | CAST@0x6002b8 |
| pfVar7 | (register, 0x4040, 8) | 0x6002fc | CAST@0x6002fc |
| param0 | (unique, 0x10000f42, 8) | 0x5fffd0 | INT_EQUAL@0x5fffd0, LOAD@0x60052c, CALL@0x600114 |
| local_1ac | (unique, 0x10000f52, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x600224 | INDIRECT@0x600254 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x600300 | INDIRECT@0x600308 |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x6003bc | INT_AND@0x600504, MULTIEQUAL@0x60053c |
| local_1ac | (stack, 0xfffffffffffffe54, 4) | 0x60053c | INDIRECT@0x600540 |
| uVar10 | (register, 0x4048, 8) | 0x6003bc | INT_AND@0x6003cc, INT_AND@0x6004e0 |
| uVar10 | (register, 0x4048, 8) | 0x6003b8 | STORE@0x6003b8, MULTIEQUAL@0x6003bc |
| local_1a8 | (unique, 0x10000f56, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x600224 | INDIRECT@0x600254 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x600300 | INDIRECT@0x600308 |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x6003bc | INT_AND@0x6004fc, MULTIEQUAL@0x60053c |
| local_1a8 | (stack, 0xfffffffffffffe58, 4) | 0x60053c | INDIRECT@0x600540 |
| local_1b4 | (unique, 0x10000f4a, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x600224 | INDIRECT@0x600254 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x600300 | INDIRECT@0x600308 |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x6003bc | INT_AND@0x600514, MULTIEQUAL@0x60053c |
| local_1b4 | (stack, 0xfffffffffffffe4c, 4) | 0x60053c | INDIRECT@0x600540 |
| puVar8 | (register, 0x4040, 8) | 0x6003bc | STORE@0x600524 |
| puVar8 | (register, 0x4040, 8) | 0x6003b8 | STORE@0x6003b8, MULTIEQUAL@0x6003bc |
| local_1b0 | (unique, 0x10000f4e, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x600224 | INDIRECT@0x600254 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x600300 | INDIRECT@0x600308 |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x6003bc | INT_AND@0x60050c, MULTIEQUAL@0x60053c |
| local_1b0 | (stack, 0xfffffffffffffe50, 4) | 0x60053c | INDIRECT@0x600540 |
| uVar9 | (register, 0x4048, 8) | 0x600220 | STORE@0x600220 |
| uVar9 | (register, 0x4048, 8) | 0x6002b8 | STORE@0x6002b8 |
| uVar9 | (register, 0x4048, 8) | 0x6002fc | STORE@0x6002fc |
| local_19c | (unique, 0x10000f62, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x600224 | INDIRECT@0x600254 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x600300 | INDIRECT@0x600308 |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x6003bc | INT_AND@0x6004dc, MULTIEQUAL@0x60053c |
| local_19c | (stack, 0xfffffffffffffe64, 4) | 0x60053c | INDIRECT@0x600540 |
| local_198 | (unique, 0x10000f66, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x600224 | INDIRECT@0x600254 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x600300 | INDIRECT@0x600308 |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x6003bc | INT_AND@0x6004d0, MULTIEQUAL@0x60053c |
| local_198 | (stack, 0xfffffffffffffe68, 4) | 0x60053c | INDIRECT@0x600540 |
| local_1a4 | (unique, 0x10000f5a, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x600224 | INDIRECT@0x600254 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x600300 | INDIRECT@0x600308 |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x6003bc | INT_AND@0x6004f4, MULTIEQUAL@0x60053c |
| local_1a4 | (stack, 0xfffffffffffffe5c, 4) | 0x60053c | INDIRECT@0x600540 |
| local_1a0 | (unique, 0x10000f5e, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x600224 | INDIRECT@0x600254 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x600300 | INDIRECT@0x600308 |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x6003bc | INT_AND@0x6004e8, MULTIEQUAL@0x60053c |
| local_1a0 | (stack, 0xfffffffffffffe60, 4) | 0x60053c | INDIRECT@0x600540 |
| local_18c | (unique, 0x10000f72, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_18c | (stack, 0xfffffffffffffe74, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | 0x600224 | INDIRECT@0x600254 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_18c | (stack, 0xfffffffffffffe74, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | 0x600300 | INDIRECT@0x600308 |
| local_18c | (stack, 0xfffffffffffffe74, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_18c | (stack, 0xfffffffffffffe74, 4) | 0x6003bc | INT_LEFT@0x6004ac, MULTIEQUAL@0x60053c |
| local_18c | (stack, 0xfffffffffffffe74, 4) | 0x60053c | INDIRECT@0x600540 |
| local_188 | (unique, 0x10000f76, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x600224 | INDIRECT@0x600254 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x600300 | INDIRECT@0x600308 |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x6003bc | INT_LEFT@0x600498, MULTIEQUAL@0x60053c |
| local_188 | (stack, 0xfffffffffffffe78, 4) | 0x60053c | INDIRECT@0x600540 |
| local_194 | (unique, 0x10000f6a, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_194 | (stack, 0xfffffffffffffe6c, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_194 | (stack, 0xfffffffffffffe6c, 4) | 0x600224 | INDIRECT@0x600254 |
| local_194 | (stack, 0xfffffffffffffe6c, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_194 | (stack, 0xfffffffffffffe6c, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_194 | (stack, 0xfffffffffffffe6c, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_194 | (stack, 0xfffffffffffffe6c, 4) | 0x600300 | INDIRECT@0x600308 |
| local_194 | (stack, 0xfffffffffffffe6c, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_194 | (stack, 0xfffffffffffffe6c, 4) | 0x6003bc | INT_AND@0x6004c4, MULTIEQUAL@0x60053c |
| local_194 | (stack, 0xfffffffffffffe6c, 4) | 0x60053c | INDIRECT@0x600540 |
| local_190 | (unique, 0x10000f6e, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x600224 | INDIRECT@0x600254 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x600300 | INDIRECT@0x600308 |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x6003bc | INT_AND@0x6004b8, MULTIEQUAL@0x60053c |
| local_190 | (stack, 0xfffffffffffffe70, 4) | 0x60053c | INDIRECT@0x600540 |
| local_17c | (unique, 0x10000f82, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x600224 | INDIRECT@0x600254 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x600300 | INDIRECT@0x600308 |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x6003bc | INT_AND@0x600478, MULTIEQUAL@0x60053c |
| local_17c | (stack, 0xfffffffffffffe84, 4) | 0x60053c | INDIRECT@0x600540 |
| local_178 | (unique, 0x10000f86, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x600224 | INDIRECT@0x600254 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x600300 | INDIRECT@0x600308 |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x6003bc | INT_AND@0x600470, MULTIEQUAL@0x60053c |
| local_178 | (stack, 0xfffffffffffffe88, 4) | 0x60053c | INDIRECT@0x600540 |
| local_184 | (unique, 0x10000f7a, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_184 | (stack, 0xfffffffffffffe7c, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_184 | (stack, 0xfffffffffffffe7c, 4) | 0x600224 | INDIRECT@0x600254 |
| local_184 | (stack, 0xfffffffffffffe7c, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_184 | (stack, 0xfffffffffffffe7c, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_184 | (stack, 0xfffffffffffffe7c, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_184 | (stack, 0xfffffffffffffe7c, 4) | 0x600300 | INDIRECT@0x600308 |
| local_184 | (stack, 0xfffffffffffffe7c, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_184 | (stack, 0xfffffffffffffe7c, 4) | 0x6003bc | INT_AND@0x60048c, MULTIEQUAL@0x60053c |
| local_184 | (stack, 0xfffffffffffffe7c, 4) | 0x60053c | INDIRECT@0x600540 |
| local_180 | (unique, 0x10000f7e, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x600224 | INDIRECT@0x600254 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x600300 | INDIRECT@0x600308 |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x6003bc | INT_AND@0x600480, MULTIEQUAL@0x60053c |
| local_180 | (stack, 0xfffffffffffffe80, 4) | 0x60053c | INDIRECT@0x600540 |
| local_16c | (unique, 0x10000f92, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x600224 | INDIRECT@0x600254 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x600300 | INDIRECT@0x600308 |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x6003bc | INT_AND@0x60044c, MULTIEQUAL@0x60053c |
| local_16c | (stack, 0xfffffffffffffe94, 4) | 0x60053c | INDIRECT@0x600540 |
| local_168 | (unique, 0x10000f96, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x600224 | INDIRECT@0x600254 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x600300 | INDIRECT@0x600308 |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x6003bc | INT_AND@0x600440, MULTIEQUAL@0x60053c |
| local_168 | (stack, 0xfffffffffffffe98, 4) | 0x60053c | INDIRECT@0x600540 |
| local_174 | (unique, 0x10000f8a, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x600224 | INDIRECT@0x600254 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x600300 | INDIRECT@0x600308 |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x6003bc | INT_AND@0x600464, MULTIEQUAL@0x60053c |
| local_174 | (stack, 0xfffffffffffffe8c, 4) | 0x60053c | INDIRECT@0x600540 |
| local_170 | (unique, 0x10000f8e, 4) | 0x5fffd0 | INDIRECT@0x600114, MULTIEQUAL@0x60053c, MULTIEQUAL@0x60053c |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x600220 | MULTIEQUAL@0x600224 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x600224 | INDIRECT@0x600254 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x6002b8 | MULTIEQUAL@0x6002bc |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x6002bc | INDIRECT@0x6002c4 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x6002fc | MULTIEQUAL@0x600300 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x600300 | INDIRECT@0x600308 |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x6003b8 | MULTIEQUAL@0x6003bc |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x6003bc | INT_AND@0x600458, MULTIEQUAL@0x60053c |
| local_170 | (stack, 0xfffffffffffffe90, 4) | 0x60053c | INDIRECT@0x600540 |

### SSA Def-Use Graph

Nodes: 1062 | Edges: 2741

## Decompiler AST

Nodes: 2926 | Edges: 2925

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fff7c | — |
| block_1 | BlockNode | B1 | 0x5fffd0 | — |
| block_2 | BlockNode | B2 | 0x60052c | — |
| block_3 | BlockNode | B3 | 0x600538 | — |
| block_4 | BlockNode | B4 | 0x60000c | — |
| block_5 | BlockNode | B5 | 0x6001b0 | — |
| block_6 | BlockNode | B6 | 0x600134 | — |
| block_7 | BlockNode | B7 | 0x6001c4 | — |
| block_8 | BlockNode | B8 | 0x600148 | — |
| block_9 | BlockNode | B9 | 0x6001dc | — |
| block_10 | BlockNode | B10 | 0x60015c | — |
| block_11 | BlockNode | B11 | 0x6001f4 | — |
| block_12 | BlockNode | B12 | 0x600170 | — |
| block_13 | BlockNode | B13 | 0x60020c | — |
| block_14 | BlockNode | B14 | 0x600184 | — |
| block_15 | BlockNode | B15 | 0x60019c | — |
| block_16 | BlockNode | B16 | 0x600220 | — |
| block_17 | BlockNode | B17 | 0x600224 | — |
| block_18 | BlockNode | B18 | 0x600298 | — |
| block_19 | BlockNode | B19 | 0x60025c | — |
| block_20 | BlockNode | B20 | 0x6002a8 | — |
| block_21 | BlockNode | B21 | 0x600270 | — |
| block_22 | BlockNode | B22 | 0x600284 | — |
| block_23 | BlockNode | B23 | 0x6002b8 | — |
| block_24 | BlockNode | B24 | 0x6002bc | — |
| block_25 | BlockNode | B25 | 0x6002f0 | — |
| block_26 | BlockNode | B26 | 0x6002cc | — |
| block_27 | BlockNode | B27 | 0x6002dc | — |
| block_28 | BlockNode | B28 | 0x6002fc | — |
| block_29 | BlockNode | B29 | 0x600300 | — |
| block_30 | BlockNode | B30 | 0x600370 | — |
| block_31 | BlockNode | B31 | 0x600310 | — |
| block_32 | BlockNode | B32 | 0x600380 | — |
| block_33 | BlockNode | B33 | 0x600320 | — |
| block_34 | BlockNode | B34 | 0x600394 | — |
| block_35 | BlockNode | B35 | 0x600334 | — |
| block_36 | BlockNode | B36 | 0x6003a8 | — |
| block_37 | BlockNode | B37 | 0x600348 | — |
| block_38 | BlockNode | B38 | 0x600364 | — |
| block_39 | BlockNode | B39 | 0x6003b8 | — |
| block_40 | BlockNode | B40 | 0x6003bc | — |
| block_41 | BlockNode | B41 | 0x60053c | — |
| block_42 | BlockNode | B42 | 0x600548 | — |
| block_43 | BlockNode | B43 | 0x600584 | — |
| block_44 | BlockNode | B44 | 0x600560 | — |
| stmt_0 | StmtNode | call | 0x5fffa0 | 0 |
| expr_1 | ExprNode | (unique, 0x100002a6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fffa4 | 1 |
| expr_3 | ExprNode | (unique, 0x100010e9, 8) (unique, 0x100002a6, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5fffa4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fffa4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100010e9, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5fffc4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000b61, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x5fffc4 | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x4e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fffc4 | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x4e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fffc4 | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fffc4 | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fffc4 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fffc4 | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x4e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fffc4 | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x4e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fffc4 | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x4e, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fffc4 | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x4e, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fffc4 | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x4e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fffc4 | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x4e, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fffc4 | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x4e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fffc4 | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x4e, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5fffc4 | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fffc4 | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fffc4 | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5fffc4 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fffc4 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fffc4 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fffc4 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fffc4 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fffc4 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fffc4 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fffc4 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fffc4 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x4e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fffc4 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x4e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fffc4 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x4e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5fffc4 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fffc4 | 33 |
| expr_67 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5fffc4 | 34 |
| expr_69 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fffc4 | 35 |
| expr_71 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fffc4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000b59, 8) (const, 0x845fd1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fffc4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000b61, 8) (const, 0x851ecc, 8) | — | — |
| stmt_76 | StmtNode | call | 0x5fffcc | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5fffcc | 39 |
| expr_79 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fffcc | 40 |
| expr_81 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x51, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fffcc | 41 |
| expr_83 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fffcc | 42 |
| expr_85 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fffcc | 43 |
| expr_87 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x51, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fffcc | 44 |
| expr_89 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x51, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fffcc | 45 |
| expr_91 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x51, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fffcc | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x51, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5fffcc | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x51, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fffcc | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x51, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fffcc | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x51, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fffcc | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x51, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5fffcc | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x51, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5fffcc | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x51, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fffcc | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x51, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fffcc | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x51, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fffcc | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x51, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fffcc | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x51, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fffcc | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x51, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fffcc | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x51, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fffcc | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x51, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fffcc | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x51, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fffcc | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x51, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fffcc | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x51, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5fffcc | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffeac, 4) (stack, 0xfffffffffffffeac, 4), (const, 0x51, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fffcc | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (stack, 0xfffffffffffffeb0, 4), (const, 0x51, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fffcc | 65 |
| expr_131 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (stack, 0xfffffffffffffeb4, 4), (const, 0x51, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fffcc | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x51, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fffcc | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x51, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fffcc | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x51, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fffcc | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x51, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5fffd0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000f41, 1) (unique, 0x10000f42, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x5fffd0 | 71 |
| expr_143 | ExprNode | None (ram, 0x600548, 1), (unique, 0x10000f41, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fffd0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000f42, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fffd0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000f4a, 4) (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x5fffd0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000f4e, 4) (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x5fffd0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000f52, 4) (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x5fffd0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000f56, 4) (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x5fffd0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000f5a, 4) (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x5fffd0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000f5e, 4) (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x5fffd0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000f62, 4) (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x5fffd0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000f66, 4) (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x5fffd0 | 81 |
| expr_163 | ExprNode | (unique, 0x10000f6a, 4) (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x5fffd0 | 82 |
| expr_165 | ExprNode | (unique, 0x10000f6e, 4) (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x5fffd0 | 83 |
| expr_167 | ExprNode | (unique, 0x10000f72, 4) (stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x5fffd0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000f76, 4) (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x5fffd0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000f7a, 4) (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x5fffd0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000f7e, 4) (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x5fffd0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000f82, 4) (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x5fffd0 | 88 |
| expr_177 | ExprNode | (unique, 0x10000f86, 4) (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x5fffd0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000f8a, 4) (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x5fffd0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000f8e, 4) (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x5fffd0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000f92, 4) (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x5fffd0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000f96, 4) (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x5fffd0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000f9a, 4) (stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x5fffd0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000f9e, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x5fffd0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000fa2, 4) (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x5fffd0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000fa6, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x5fffd0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000faa, 4) (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x5fffd0 | 98 |
| expr_197 | ExprNode | (unique, 0x10000fae, 4) (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x5fffd0 | 99 |
| expr_199 | ExprNode | (unique, 0x10000fb2, 4) (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x5fffd0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000fb6, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x5fffd0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000fba, 4) (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x5fffd0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000fbe, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x5fffd0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000fc2, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x60000c | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe4c, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x600014 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe54, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x60001c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x600024 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe5c, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x60002c | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x600034 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe64, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x60003c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x600044 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe6c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x60004c | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x600054 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe74, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x60005c | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x600064 | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe7c, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x60006c | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x600074 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe84, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x60007c | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x600084 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe8c, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x60008c | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x600094 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x60009c | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6000a4 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe9c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6000ac | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6000b4 | 125 |
| expr_251 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6000bc | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6000c4 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeac, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6000cc | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6000d4 | 129 |
| expr_259 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6000dc | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6000e4 | 131 |
| expr_263 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffebc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6000ec | 132 |
| expr_265 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6000f0 | 133 |
| expr_267 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6000f4 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6000f8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6000fc | 136 |
| expr_273 | ExprNode | (register, 0x4030, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x600100 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x600108 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_278 | StmtNode | call | 0x600114 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 4) (ram, 0x31cbd0, 8), (unique, 0x10000f42, 8), (unique, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x600114 | 140 |
| expr_281 | ExprNode | (unique, 0x100011d9, 8) (register, 0x4000, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x600114 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (unique, 0x10000f4a, 4), (const, 0x218, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x600114 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffe50, 4) (unique, 0x10000f4e, 4), (const, 0x218, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x600114 | 143 |
| expr_287 | ExprNode | (stack, 0xfffffffffffffe54, 4) (unique, 0x10000f52, 4), (const, 0x218, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x600114 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffe58, 4) (unique, 0x10000f56, 4), (const, 0x218, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x600114 | 145 |
| expr_291 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (unique, 0x10000f5a, 4), (const, 0x218, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x600114 | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffe60, 4) (unique, 0x10000f5e, 4), (const, 0x218, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x600114 | 147 |
| expr_295 | ExprNode | (stack, 0xfffffffffffffe64, 4) (unique, 0x10000f62, 4), (const, 0x218, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x600114 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffe68, 4) (unique, 0x10000f66, 4), (const, 0x218, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x600114 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (unique, 0x10000f6a, 4), (const, 0x218, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x600114 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffe70, 4) (unique, 0x10000f6e, 4), (const, 0x218, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x600114 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffe74, 4) (unique, 0x10000f72, 4), (const, 0x218, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x600114 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffe78, 4) (unique, 0x10000f76, 4), (const, 0x218, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x600114 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (unique, 0x10000f7a, 4), (const, 0x218, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x600114 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffe80, 4) (unique, 0x10000f7e, 4), (const, 0x218, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x600114 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffe84, 4) (unique, 0x10000f82, 4), (const, 0x218, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x600114 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffe88, 4) (unique, 0x10000f86, 4), (const, 0x218, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x600114 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (unique, 0x10000f8a, 4), (const, 0x218, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x600114 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffe90, 4) (unique, 0x10000f8e, 4), (const, 0x218, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x600114 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffe94, 4) (unique, 0x10000f92, 4), (const, 0x218, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x600114 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffe98, 4) (unique, 0x10000f96, 4), (const, 0x218, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x600114 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (unique, 0x10000f9a, 4), (const, 0x218, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x600114 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffea0, 4) (unique, 0x10000f9e, 4), (const, 0x218, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x600114 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffea4, 4) (unique, 0x10000fa2, 4), (const, 0x218, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x600114 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffea8, 4) (unique, 0x10000fa6, 4), (const, 0x218, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x600114 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffeac, 4) (unique, 0x10000faa, 4), (const, 0x218, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x600114 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffeb0, 4) (unique, 0x10000fae, 4), (const, 0x218, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x600114 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffeb4, 4) (unique, 0x10000fb2, 4), (const, 0x218, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x600114 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (unique, 0x10000fb6, 4), (const, 0x218, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x600114 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffebc, 4) (unique, 0x10000fba, 4), (const, 0x218, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x600114 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffec0, 4) (unique, 0x10000fbe, 4), (const, 0x218, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x600114 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffec4, 4) (unique, 0x10000fc2, 4), (const, 0x218, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x600114 | 172 |
| expr_345 | ExprNode | (unique, 0x10000b69, 8) (const, 0x851ede, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x600114 | 173 |
| expr_347 | ExprNode | (unique, 0x100010f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x600114 | 174 |
| expr_349 | ExprNode | (unique, 0x100010f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x600114 | 175 |
| expr_351 | ExprNode | (unique, 0x10001101, 8) (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x600114 | 176 |
| expr_353 | ExprNode | (unique, 0x10001109, 8) (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x600114 | 177 |
| expr_355 | ExprNode | (unique, 0x10001111, 8) (unique, 0x23700, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x600114 | 178 |
| expr_357 | ExprNode | (unique, 0x10001119, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x600114 | 179 |
| expr_359 | ExprNode | (unique, 0x10001121, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x600114 | 180 |
| expr_361 | ExprNode | (unique, 0x10001129, 8) (unique, 0x23700, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x600114 | 181 |
| expr_363 | ExprNode | (unique, 0x10001131, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x600114 | 182 |
| expr_365 | ExprNode | (unique, 0x10001139, 8) (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x600114 | 183 |
| expr_367 | ExprNode | (unique, 0x10001141, 8) (unique, 0x23700, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x600114 | 184 |
| expr_369 | ExprNode | (unique, 0x10001149, 8) (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x600114 | 185 |
| expr_371 | ExprNode | (unique, 0x10001151, 8) (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x600114 | 186 |
| expr_373 | ExprNode | (unique, 0x10001159, 8) (unique, 0x23700, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x600114 | 187 |
| expr_375 | ExprNode | (unique, 0x10001161, 8) (unique, 0x23700, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x600114 | 188 |
| expr_377 | ExprNode | (unique, 0x10001169, 8) (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x600114 | 189 |
| expr_379 | ExprNode | (unique, 0x10001171, 8) (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x600114 | 190 |
| expr_381 | ExprNode | (unique, 0x10001179, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x600114 | 191 |
| expr_383 | ExprNode | (unique, 0x10001181, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x600114 | 192 |
| expr_385 | ExprNode | (unique, 0x10001189, 8) (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x600114 | 193 |
| expr_387 | ExprNode | (unique, 0x10001191, 8) (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x600114 | 194 |
| expr_389 | ExprNode | (unique, 0x10001199, 8) (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x600114 | 195 |
| expr_391 | ExprNode | (unique, 0x100011a1, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x600114 | 196 |
| expr_393 | ExprNode | (unique, 0x100011a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x600114 | 197 |
| expr_395 | ExprNode | (unique, 0x100011b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x600114 | 198 |
| expr_397 | ExprNode | (unique, 0x100011b9, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x600114 | 199 |
| expr_399 | ExprNode | (unique, 0x100011c1, 8) (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x600114 | 200 |
| expr_401 | ExprNode | (unique, 0x100011c9, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x600114 | 201 |
| expr_403 | ExprNode | (unique, 0x100011d1, 8) (unique, 0x23700, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x600114 | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (unique, 0x100011d9, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x600118 | 203 |
| expr_407 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_408 | StmtNode | call | 0x60011c | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (ram, 0x6006f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_410 | StmtNode | assignment | 0x60011c | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffe4c, 4) (stack, 0xfffffffffffffe4c, 4), (const, 0x21b, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x60011c | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffe50, 4) (stack, 0xfffffffffffffe50, 4), (const, 0x21b, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x60011c | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffe54, 4) (stack, 0xfffffffffffffe54, 4), (const, 0x21b, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x60011c | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffe58, 4) (stack, 0xfffffffffffffe58, 4), (const, 0x21b, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x60011c | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffe5c, 4) (stack, 0xfffffffffffffe5c, 4), (const, 0x21b, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x60011c | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffe60, 4) (stack, 0xfffffffffffffe60, 4), (const, 0x21b, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x60011c | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffe64, 4) (stack, 0xfffffffffffffe64, 4), (const, 0x21b, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x60011c | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffe68, 4) (stack, 0xfffffffffffffe68, 4), (const, 0x21b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x60011c | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffe6c, 4) (stack, 0xfffffffffffffe6c, 4), (const, 0x21b, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x60011c | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffe70, 4) (stack, 0xfffffffffffffe70, 4), (const, 0x21b, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x60011c | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffe74, 4) (stack, 0xfffffffffffffe74, 4), (const, 0x21b, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x60011c | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffe78, 4) (stack, 0xfffffffffffffe78, 4), (const, 0x21b, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x60011c | 217 |
| expr_435 | ExprNode | (stack, 0xfffffffffffffe7c, 4) (stack, 0xfffffffffffffe7c, 4), (const, 0x21b, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x60011c | 218 |
| expr_437 | ExprNode | (stack, 0xfffffffffffffe80, 4) (stack, 0xfffffffffffffe80, 4), (const, 0x21b, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x60011c | 219 |
| expr_439 | ExprNode | (stack, 0xfffffffffffffe84, 4) (stack, 0xfffffffffffffe84, 4), (const, 0x21b, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x60011c | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffe88, 4) (stack, 0xfffffffffffffe88, 4), (const, 0x21b, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x60011c | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffe8c, 4) (stack, 0xfffffffffffffe8c, 4), (const, 0x21b, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x60011c | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffe90, 4) (stack, 0xfffffffffffffe90, 4), (const, 0x21b, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x60011c | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffe94, 4) (stack, 0xfffffffffffffe94, 4), (const, 0x21b, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x60011c | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffe98, 4) (stack, 0xfffffffffffffe98, 4), (const, 0x21b, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x60011c | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffe9c, 4) (stack, 0xfffffffffffffe9c, 4), (const, 0x21b, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x60011c | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x21b, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fffa0 | (unique, 0x100002a6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100002a6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x5fffa4 | (unique, 0x100010e9, 8) = (unique, 0x100002a6, 8) + (const, 0x28, 8) | (unique, 0x100010e9, 8) | (unique, 0x100002a6, 8), (const, 0x28, 8) | exact |
| 2 | 0x5fffa4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5fffa4 | (unique, 0xc200, 8) = cast((unique, 0x100010e9, 8)) | (unique, 0xc200, 8) | (unique, 0x100010e9, 8) | inferred |
| 4 | 0x5fffc4 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000b61, 8), (unique, 0x10000b59, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000b61, 8), (unique, 0x10000b59, 8) | inferred |
| 5 | 0x5fffc4 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x4e, 4) | inferred |
| 6 | 0x5fffc4 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x4e, 4) | inferred |
| 7 | 0x5fffc4 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x4e, 4) | inferred |
| 8 | 0x5fffc4 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x4e, 4) | inferred |
| 9 | 0x5fffc4 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x4e, 4) | inferred |
| 10 | 0x5fffc4 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x4e, 4) | inferred |
| 11 | 0x5fffc4 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x4e, 4) | inferred |
| 12 | 0x5fffc4 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x4e, 4) | inferred |
| 13 | 0x5fffc4 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x4e, 4) | inferred |
| 14 | 0x5fffc4 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x4e, 4) | inferred |
| 15 | 0x5fffc4 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x4e, 4) | inferred |
| 16 | 0x5fffc4 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x4e, 4) | inferred |
| 17 | 0x5fffc4 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x4e, 4) | inferred |
| 18 | 0x5fffc4 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x4e, 4) | inferred |
| 19 | 0x5fffc4 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x4e, 4) | inferred |
| 20 | 0x5fffc4 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x5fffc4 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x5fffc4 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x4e, 4) | inferred |
| 23 | 0x5fffc4 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x4e, 4) | inferred |
| 24 | 0x5fffc4 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x4e, 4) | inferred |
| 25 | 0x5fffc4 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x4e, 4) | inferred |
| 26 | 0x5fffc4 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x4e, 4) | inferred |
| 27 | 0x5fffc4 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x4e, 4) | inferred |
| 28 | 0x5fffc4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x4e, 4) | inferred |
| 29 | 0x5fffc4 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x4e, 4) | inferred |
| 30 | 0x5fffc4 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x4e, 4) | inferred |
| 31 | 0x5fffc4 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x4e, 4) | inferred |
| 32 | 0x5fffc4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x4e, 4) | inferred |
| 33 | 0x5fffc4 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x4e, 4) | inferred |
| 34 | 0x5fffc4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x4e, 4) | inferred |
| 35 | 0x5fffc4 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x4e, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x4e, 4) | inferred |
| 36 | 0x5fffc4 | (unique, 0x10000b59, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x10000b59, 8) | (const, 0x845fd1, 8) | inferred |
| 37 | 0x5fffc4 | (unique, 0x10000b61, 8) = copy((const, 0x851ecc, 8)) | (unique, 0x10000b61, 8) | (const, 0x851ecc, 8) | inferred |
| 38 | 0x5fffcc | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x5fffcc | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x51, 4) | inferred |
| 40 | 0x5fffcc | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x51, 4) | inferred |
| 41 | 0x5fffcc | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x51, 4) | inferred |
| 42 | 0x5fffcc | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x51, 4) | inferred |
| 43 | 0x5fffcc | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x51, 4) | inferred |
| 44 | 0x5fffcc | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x51, 4) | inferred |
| 45 | 0x5fffcc | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x51, 4) | inferred |
| 46 | 0x5fffcc | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x51, 4) | inferred |
| 47 | 0x5fffcc | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x51, 4) | inferred |
| 48 | 0x5fffcc | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x51, 4) | inferred |
| 49 | 0x5fffcc | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x51, 4) | inferred |
| 50 | 0x5fffcc | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x51, 4) | inferred |
| 51 | 0x5fffcc | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x51, 4) | inferred |
| 52 | 0x5fffcc | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x51, 4) | inferred |
| 53 | 0x5fffcc | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x51, 4) | inferred |
| 54 | 0x5fffcc | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x51, 4) | inferred |
| 55 | 0x5fffcc | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x51, 4) | inferred |
| 56 | 0x5fffcc | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x51, 4) | inferred |
| 57 | 0x5fffcc | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x51, 4) | inferred |
| 58 | 0x5fffcc | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x51, 4) | inferred |
| 59 | 0x5fffcc | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x51, 4) | inferred |
| 60 | 0x5fffcc | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x51, 4) | inferred |
| 61 | 0x5fffcc | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x51, 4) | inferred |
| 62 | 0x5fffcc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x51, 4) | inferred |
| 63 | 0x5fffcc | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x51, 4) | inferred |
| 64 | 0x5fffcc | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x51, 4) | inferred |
| 65 | 0x5fffcc | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x51, 4) | inferred |
| 66 | 0x5fffcc | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x51, 4) | inferred |
| 67 | 0x5fffcc | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x51, 4) | inferred |
| 68 | 0x5fffcc | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x51, 4) | inferred |
| 69 | 0x5fffcc | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x51, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x51, 4) | inferred |
| 70 | 0x5fffd0 | (unique, 0x10000f41, 1) = int_equal((unique, 0x10000f42, 8), (const, 0x0, 8)) | (unique, 0x10000f41, 1) | (unique, 0x10000f42, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5fffd0 | if ((unique, 0x10000f41, 1)) goto (ram, 0x600548, 1) |  | (ram, 0x600548, 1), (unique, 0x10000f41, 1) | inferred |
| 72 | 0x5fffd0 | (unique, 0x10000f42, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000f42, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x5fffd0 | (unique, 0x10000f4a, 4) = phi((stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)) | (unique, 0x10000f4a, 4) | (stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4) | inferred |
| 74 | 0x5fffd0 | (unique, 0x10000f4e, 4) = phi((stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)) | (unique, 0x10000f4e, 4) | (stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4) | inferred |
| 75 | 0x5fffd0 | (unique, 0x10000f52, 4) = phi((stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4)) | (unique, 0x10000f52, 4) | (stack, 0xfffffffffffffe54, 4), (stack, 0xfffffffffffffe54, 4) | inferred |
| 76 | 0x5fffd0 | (unique, 0x10000f56, 4) = phi((stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)) | (unique, 0x10000f56, 4) | (stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4) | inferred |
| 77 | 0x5fffd0 | (unique, 0x10000f5a, 4) = phi((stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)) | (unique, 0x10000f5a, 4) | (stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4) | inferred |
| 78 | 0x5fffd0 | (unique, 0x10000f5e, 4) = phi((stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)) | (unique, 0x10000f5e, 4) | (stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4) | inferred |
| 79 | 0x5fffd0 | (unique, 0x10000f62, 4) = phi((stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4)) | (unique, 0x10000f62, 4) | (stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe64, 4) | inferred |
| 80 | 0x5fffd0 | (unique, 0x10000f66, 4) = phi((stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4)) | (unique, 0x10000f66, 4) | (stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe68, 4) | inferred |
| 81 | 0x5fffd0 | (unique, 0x10000f6a, 4) = phi((stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4)) | (unique, 0x10000f6a, 4) | (stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6c, 4) | inferred |
| 82 | 0x5fffd0 | (unique, 0x10000f6e, 4) = phi((stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)) | (unique, 0x10000f6e, 4) | (stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4) | inferred |
| 83 | 0x5fffd0 | (unique, 0x10000f72, 4) = phi((stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4)) | (unique, 0x10000f72, 4) | (stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe74, 4) | inferred |
| 84 | 0x5fffd0 | (unique, 0x10000f76, 4) = phi((stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4)) | (unique, 0x10000f76, 4) | (stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe78, 4) | inferred |
| 85 | 0x5fffd0 | (unique, 0x10000f7a, 4) = phi((stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4)) | (unique, 0x10000f7a, 4) | (stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7c, 4) | inferred |
| 86 | 0x5fffd0 | (unique, 0x10000f7e, 4) = phi((stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4)) | (unique, 0x10000f7e, 4) | (stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4) | inferred |
| 87 | 0x5fffd0 | (unique, 0x10000f82, 4) = phi((stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4)) | (unique, 0x10000f82, 4) | (stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe84, 4) | inferred |
| 88 | 0x5fffd0 | (unique, 0x10000f86, 4) = phi((stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4)) | (unique, 0x10000f86, 4) | (stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe88, 4) | inferred |
| 89 | 0x5fffd0 | (unique, 0x10000f8a, 4) = phi((stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)) | (unique, 0x10000f8a, 4) | (stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4) | inferred |
| 90 | 0x5fffd0 | (unique, 0x10000f8e, 4) = phi((stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4)) | (unique, 0x10000f8e, 4) | (stack, 0xfffffffffffffe90, 4), (stack, 0xfffffffffffffe90, 4) | inferred |
| 91 | 0x5fffd0 | (unique, 0x10000f92, 4) = phi((stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4)) | (unique, 0x10000f92, 4) | (stack, 0xfffffffffffffe94, 4), (stack, 0xfffffffffffffe94, 4) | inferred |
| 92 | 0x5fffd0 | (unique, 0x10000f96, 4) = phi((stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)) | (unique, 0x10000f96, 4) | (stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4) | inferred |
| 93 | 0x5fffd0 | (unique, 0x10000f9a, 4) = phi((stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4)) | (unique, 0x10000f9a, 4) | (stack, 0xfffffffffffffe9c, 4), (stack, 0xfffffffffffffe9c, 4) | inferred |
| 94 | 0x5fffd0 | (unique, 0x10000f9e, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (unique, 0x10000f9e, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 95 | 0x5fffd0 | (unique, 0x10000fa2, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (unique, 0x10000fa2, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 96 | 0x5fffd0 | (unique, 0x10000fa6, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (unique, 0x10000fa6, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 97 | 0x5fffd0 | (unique, 0x10000faa, 4) = phi((stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4)) | (unique, 0x10000faa, 4) | (stack, 0xfffffffffffffeac, 4), (stack, 0xfffffffffffffeac, 4) | inferred |
| 98 | 0x5fffd0 | (unique, 0x10000fae, 4) = phi((stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)) | (unique, 0x10000fae, 4) | (stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4) | inferred |
| 99 | 0x5fffd0 | (unique, 0x10000fb2, 4) = phi((stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4)) | (unique, 0x10000fb2, 4) | (stack, 0xfffffffffffffeb4, 4), (stack, 0xfffffffffffffeb4, 4) | inferred |
| 100 | 0x5fffd0 | (unique, 0x10000fb6, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (unique, 0x10000fb6, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 101 | 0x5fffd0 | (unique, 0x10000fba, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (unique, 0x10000fba, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4) | inferred |
| 102 | 0x5fffd0 | (unique, 0x10000fbe, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (unique, 0x10000fbe, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 103 | 0x5fffd0 | (unique, 0x10000fc2, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (unique, 0x10000fc2, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 104 | 0x60000c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe4c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe4c, 8) | inferred |
| 105 | 0x600014 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe54, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe54, 8) | inferred |
| 106 | 0x60001c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe50, 8) | inferred |
| 107 | 0x600024 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe5c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe5c, 8) | inferred |
| 108 | 0x60002c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe58, 8) | inferred |
| 109 | 0x600034 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe64, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe64, 8) | inferred |
| 110 | 0x60003c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe60, 8) | inferred |
| 111 | 0x600044 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe6c, 8) | inferred |
| 112 | 0x60004c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe68, 8) | inferred |
| 113 | 0x600054 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe74, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe74, 8) | inferred |
| 114 | 0x60005c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe70, 8) | inferred |
| 115 | 0x600064 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe7c, 8) | inferred |
| 116 | 0x60006c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe78, 8) | inferred |
| 117 | 0x600074 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe84, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe84, 8) | inferred |
| 118 | 0x60007c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe80, 8) | inferred |
| 119 | 0x600084 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe8c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe8c, 8) | inferred |
| 120 | 0x60008c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe88, 8) | inferred |
| 121 | 0x600094 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 122 | 0x60009c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 123 | 0x6000a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe9c, 8) | inferred |
| 124 | 0x6000ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 125 | 0x6000b4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea4, 8) | inferred |
| 126 | 0x6000bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea0, 8) | inferred |
| 127 | 0x6000c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeac, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeac, 8) | inferred |
| 128 | 0x6000cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffea8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffea8, 8) | inferred |
| 129 | 0x6000d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb4, 8) | inferred |
| 130 | 0x6000dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb0, 8) | inferred |
| 131 | 0x6000e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffebc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffebc, 8) | inferred |
| 132 | 0x6000ec | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 133 | 0x6000f0 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 134 | 0x6000f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 135 | 0x6000f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 136 | 0x6000fc | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 137 | 0x600100 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 138 | 0x600108 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 139 | 0x600114 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((unique, 0x10000f42, 8), (unique, 0x10000b69, 8), (register, 0x4010, 8), (register, 0x4018, 8), (unique, 0x100010f1, 8), (unique, 0x100010f9, 8), (register, 0x4030, 8), (unique, 0x23700, 8), (unique, 0x10001101, 8), (unique, 0x10001109, 8), (unique, 0x10001111, 8), (unique, 0x10001119, 8), (unique, 0x10001121, 8), (unique, 0x10001129, 8), (unique, 0x10001131, 8), (unique, 0x10001139, 8), (unique, 0x10001141, 8), (unique, 0x10001149, 8), (unique, 0x10001151, 8), (unique, 0x10001159, 8), (unique, 0x10001161, 8), (unique, 0x10001169, 8), (unique, 0x10001171, 8), (unique, 0x10001179, 8), (unique, 0x10001181, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x10001189, 8), (unique, 0x10001191, 8), (unique, 0x10001199, 8), (unique, 0x100011a1, 8), (unique, 0x100011a9, 8), (unique, 0x100011b1, 8), (unique, 0x100011b9, 8), (unique, 0x100011c1, 8), (unique, 0x100011c9, 8), (unique, 0x100011d1, 8), (register, 0x40d0, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (unique, 0x10000f42, 8), (unique, 0x10000b69, 8... | inferred |
| 140 | 0x600114 | (unique, 0x100011d9, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100011d9, 8) | (register, 0x4000, 4) | inferred |
| 141 | 0x600114 | (stack, 0xfffffffffffffe4c, 4) = indirect((unique, 0x10000f4a, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe4c, 4) | (unique, 0x10000f4a, 4), (const, 0x218, 4) | inferred |
| 142 | 0x600114 | (stack, 0xfffffffffffffe50, 4) = indirect((unique, 0x10000f4e, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe50, 4) | (unique, 0x10000f4e, 4), (const, 0x218, 4) | inferred |
| 143 | 0x600114 | (stack, 0xfffffffffffffe54, 4) = indirect((unique, 0x10000f52, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe54, 4) | (unique, 0x10000f52, 4), (const, 0x218, 4) | inferred |
| 144 | 0x600114 | (stack, 0xfffffffffffffe58, 4) = indirect((unique, 0x10000f56, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe58, 4) | (unique, 0x10000f56, 4), (const, 0x218, 4) | inferred |
| 145 | 0x600114 | (stack, 0xfffffffffffffe5c, 4) = indirect((unique, 0x10000f5a, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe5c, 4) | (unique, 0x10000f5a, 4), (const, 0x218, 4) | inferred |
| 146 | 0x600114 | (stack, 0xfffffffffffffe60, 4) = indirect((unique, 0x10000f5e, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe60, 4) | (unique, 0x10000f5e, 4), (const, 0x218, 4) | inferred |
| 147 | 0x600114 | (stack, 0xfffffffffffffe64, 4) = indirect((unique, 0x10000f62, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe64, 4) | (unique, 0x10000f62, 4), (const, 0x218, 4) | inferred |
| 148 | 0x600114 | (stack, 0xfffffffffffffe68, 4) = indirect((unique, 0x10000f66, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe68, 4) | (unique, 0x10000f66, 4), (const, 0x218, 4) | inferred |
| 149 | 0x600114 | (stack, 0xfffffffffffffe6c, 4) = indirect((unique, 0x10000f6a, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe6c, 4) | (unique, 0x10000f6a, 4), (const, 0x218, 4) | inferred |
| 150 | 0x600114 | (stack, 0xfffffffffffffe70, 4) = indirect((unique, 0x10000f6e, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe70, 4) | (unique, 0x10000f6e, 4), (const, 0x218, 4) | inferred |
| 151 | 0x600114 | (stack, 0xfffffffffffffe74, 4) = indirect((unique, 0x10000f72, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe74, 4) | (unique, 0x10000f72, 4), (const, 0x218, 4) | inferred |
| 152 | 0x600114 | (stack, 0xfffffffffffffe78, 4) = indirect((unique, 0x10000f76, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe78, 4) | (unique, 0x10000f76, 4), (const, 0x218, 4) | inferred |
| 153 | 0x600114 | (stack, 0xfffffffffffffe7c, 4) = indirect((unique, 0x10000f7a, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe7c, 4) | (unique, 0x10000f7a, 4), (const, 0x218, 4) | inferred |
| 154 | 0x600114 | (stack, 0xfffffffffffffe80, 4) = indirect((unique, 0x10000f7e, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe80, 4) | (unique, 0x10000f7e, 4), (const, 0x218, 4) | inferred |
| 155 | 0x600114 | (stack, 0xfffffffffffffe84, 4) = indirect((unique, 0x10000f82, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe84, 4) | (unique, 0x10000f82, 4), (const, 0x218, 4) | inferred |
| 156 | 0x600114 | (stack, 0xfffffffffffffe88, 4) = indirect((unique, 0x10000f86, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe88, 4) | (unique, 0x10000f86, 4), (const, 0x218, 4) | inferred |
| 157 | 0x600114 | (stack, 0xfffffffffffffe8c, 4) = indirect((unique, 0x10000f8a, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe8c, 4) | (unique, 0x10000f8a, 4), (const, 0x218, 4) | inferred |
| 158 | 0x600114 | (stack, 0xfffffffffffffe90, 4) = indirect((unique, 0x10000f8e, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe90, 4) | (unique, 0x10000f8e, 4), (const, 0x218, 4) | inferred |
| 159 | 0x600114 | (stack, 0xfffffffffffffe94, 4) = indirect((unique, 0x10000f92, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe94, 4) | (unique, 0x10000f92, 4), (const, 0x218, 4) | inferred |
| 160 | 0x600114 | (stack, 0xfffffffffffffe98, 4) = indirect((unique, 0x10000f96, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe98, 4) | (unique, 0x10000f96, 4), (const, 0x218, 4) | inferred |
| 161 | 0x600114 | (stack, 0xfffffffffffffe9c, 4) = indirect((unique, 0x10000f9a, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffe9c, 4) | (unique, 0x10000f9a, 4), (const, 0x218, 4) | inferred |
| 162 | 0x600114 | (stack, 0xfffffffffffffea0, 4) = indirect((unique, 0x10000f9e, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffea0, 4) | (unique, 0x10000f9e, 4), (const, 0x218, 4) | inferred |
| 163 | 0x600114 | (stack, 0xfffffffffffffea4, 4) = indirect((unique, 0x10000fa2, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffea4, 4) | (unique, 0x10000fa2, 4), (const, 0x218, 4) | inferred |
| 164 | 0x600114 | (stack, 0xfffffffffffffea8, 4) = indirect((unique, 0x10000fa6, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffea8, 4) | (unique, 0x10000fa6, 4), (const, 0x218, 4) | inferred |
| 165 | 0x600114 | (stack, 0xfffffffffffffeac, 4) = indirect((unique, 0x10000faa, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffeac, 4) | (unique, 0x10000faa, 4), (const, 0x218, 4) | inferred |
| 166 | 0x600114 | (stack, 0xfffffffffffffeb0, 4) = indirect((unique, 0x10000fae, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffeb0, 4) | (unique, 0x10000fae, 4), (const, 0x218, 4) | inferred |
| 167 | 0x600114 | (stack, 0xfffffffffffffeb4, 4) = indirect((unique, 0x10000fb2, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffeb4, 4) | (unique, 0x10000fb2, 4), (const, 0x218, 4) | inferred |
| 168 | 0x600114 | (stack, 0xfffffffffffffeb8, 4) = indirect((unique, 0x10000fb6, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffeb8, 4) | (unique, 0x10000fb6, 4), (const, 0x218, 4) | inferred |
| 169 | 0x600114 | (stack, 0xfffffffffffffebc, 4) = indirect((unique, 0x10000fba, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffebc, 4) | (unique, 0x10000fba, 4), (const, 0x218, 4) | inferred |
| 170 | 0x600114 | (stack, 0xfffffffffffffec0, 4) = indirect((unique, 0x10000fbe, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffec0, 4) | (unique, 0x10000fbe, 4), (const, 0x218, 4) | inferred |
| 171 | 0x600114 | (stack, 0xfffffffffffffec4, 4) = indirect((unique, 0x10000fc2, 4), (const, 0x218, 4)) | (stack, 0xfffffffffffffec4, 4) | (unique, 0x10000fc2, 4), (const, 0x218, 4) | inferred |
| 172 | 0x600114 | (unique, 0x10000b69, 8) = copy((const, 0x851ede, 8)) | (unique, 0x10000b69, 8) | (const, 0x851ede, 8) | inferred |
| 173 | 0x600114 | (unique, 0x100010f1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010f1, 8) | (unique, 0x23700, 8) | inferred |
| 174 | 0x600114 | (unique, 0x100010f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100010f9, 8) | (unique, 0x23700, 8) | inferred |
| 175 | 0x600114 | (unique, 0x10001101, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001101, 8) | (unique, 0x23700, 8) | inferred |
| 176 | 0x600114 | (unique, 0x10001109, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001109, 8) | (unique, 0x23700, 8) | inferred |
| 177 | 0x600114 | (unique, 0x10001111, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001111, 8) | (unique, 0x23700, 8) | inferred |
| 178 | 0x600114 | (unique, 0x10001119, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001119, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x600114 | (unique, 0x10001121, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001121, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x600114 | (unique, 0x10001129, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001129, 8) | (unique, 0x23700, 8) | inferred |
| 181 | 0x600114 | (unique, 0x10001131, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001131, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x600114 | (unique, 0x10001139, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001139, 8) | (unique, 0x23700, 8) | inferred |
| 183 | 0x600114 | (unique, 0x10001141, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001141, 8) | (unique, 0x23700, 8) | inferred |
| 184 | 0x600114 | (unique, 0x10001149, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001149, 8) | (unique, 0x23700, 8) | inferred |
| 185 | 0x600114 | (unique, 0x10001151, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001151, 8) | (unique, 0x23700, 8) | inferred |
| 186 | 0x600114 | (unique, 0x10001159, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001159, 8) | (unique, 0x23700, 8) | inferred |
| 187 | 0x600114 | (unique, 0x10001161, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001161, 8) | (unique, 0x23700, 8) | inferred |
| 188 | 0x600114 | (unique, 0x10001169, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001169, 8) | (unique, 0x23700, 8) | inferred |
| 189 | 0x600114 | (unique, 0x10001171, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001171, 8) | (unique, 0x23700, 8) | inferred |
| 190 | 0x600114 | (unique, 0x10001179, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001179, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x600114 | (unique, 0x10001181, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001181, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x600114 | (unique, 0x10001189, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001189, 8) | (unique, 0x23700, 8) | inferred |
| 193 | 0x600114 | (unique, 0x10001191, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001191, 8) | (unique, 0x23700, 8) | inferred |
| 194 | 0x600114 | (unique, 0x10001199, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001199, 8) | (unique, 0x23700, 8) | inferred |
| 195 | 0x600114 | (unique, 0x100011a1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011a1, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x600114 | (unique, 0x100011a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011a9, 8) | (unique, 0x23700, 8) | inferred |
| 197 | 0x600114 | (unique, 0x100011b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011b1, 8) | (unique, 0x23700, 8) | inferred |
| 198 | 0x600114 | (unique, 0x100011b9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011b9, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x600114 | (unique, 0x100011c1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011c1, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x600114 | (unique, 0x100011c9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011c9, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x600114 | (unique, 0x100011d1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011d1, 8) | (unique, 0x23700, 8) | inferred |
| 202 | 0x600114 | (register, 0x4000, 8) = cast((unique, 0x100011d9, 8)) | (register, 0x4000, 8) | (unique, 0x100011d9, 8) | inferred |
| 203 | 0x600118 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 204 | 0x60011c | (register, 0x4000, 4) = (ram, 0x6006f4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x6006f4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 205 | 0x60011c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x21b, 4) | inferred |
| 206 | 0x60011c | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x21b, 4) | inferred |
| 207 | 0x60011c | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x21b, 4) | inferred |
| 208 | 0x60011c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x21b, 4) | inferred |
| 209 | 0x60011c | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x21b, 4) | inferred |
| 210 | 0x60011c | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x21b, 4) | inferred |
| 211 | 0x60011c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x21b, 4) | inferred |
| 212 | 0x60011c | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x21b, 4) | inferred |
| 213 | 0x60011c | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x21b, 4) | inferred |
| 214 | 0x60011c | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x21b, 4) | inferred |
| 215 | 0x60011c | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x21b, 4) | inferred |
| 216 | 0x60011c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x21b, 4) | inferred |
| 217 | 0x60011c | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x21b, 4) | inferred |
| 218 | 0x60011c | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x21b, 4) | inferred |
| 219 | 0x60011c | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x21b, 4) | inferred |
| 220 | 0x60011c | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x21b, 4) | inferred |
| 221 | 0x60011c | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x21b, 4) | inferred |
| 222 | 0x60011c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x21b, 4) | inferred |
| 223 | 0x60011c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x21b, 4) | inferred |
| 224 | 0x60011c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x21b, 4) | inferred |
| 225 | 0x60011c | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x21b, 4) | inferred |
| 226 | 0x60011c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x21b, 4) | inferred |
| 227 | 0x60011c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x21b, 4) | inferred |
| 228 | 0x60011c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x21b, 4) | inferred |
| 229 | 0x60011c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x21b, 4) | inferred |
| 230 | 0x60011c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x21b, 4) | inferred |
| 231 | 0x60011c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x21b, 4) | inferred |
| 232 | 0x60011c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x21b, 4) | inferred |
| 233 | 0x60011c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x21b, 4) | inferred |
| 234 | 0x60011c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x21b, 4) | inferred |
| 235 | 0x60011c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x21b, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x21b, 4) | inferred |
| 236 | 0x600120 | (register, 0x40d0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40d0, 8) | (register, 0x4000, 4) | inferred |
| 237 | 0x600124 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 238 | 0x60012c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000b71, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000b71, 8) | inferred |
| 239 | 0x60012c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x220, 4) | inferred |
| 240 | 0x60012c | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x220, 4) | inferred |
| 241 | 0x60012c | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x220, 4) | inferred |
| 242 | 0x60012c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x220, 4) | inferred |
| 243 | 0x60012c | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x220, 4) | inferred |
| 244 | 0x60012c | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x220, 4) | inferred |
| 245 | 0x60012c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x220, 4) | inferred |
| 246 | 0x60012c | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x220, 4) | inferred |
| 247 | 0x60012c | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x220, 4) | inferred |
| 248 | 0x60012c | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x220, 4) | inferred |
| 249 | 0x60012c | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x220, 4) | inferred |
| 250 | 0x60012c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x220, 4) | inferred |
| 251 | 0x60012c | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x220, 4) | inferred |
| 252 | 0x60012c | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x220, 4) | inferred |
| 253 | 0x60012c | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x220, 4) | inferred |
| 254 | 0x60012c | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x220, 4) | inferred |
| 255 | 0x60012c | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x220, 4) | inferred |
| 256 | 0x60012c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x220, 4) | inferred |
| 257 | 0x60012c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x220, 4) | inferred |
| 258 | 0x60012c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x220, 4) | inferred |
| 259 | 0x60012c | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x220, 4) | inferred |
| 260 | 0x60012c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x220, 4) | inferred |
| 261 | 0x60012c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x220, 4) | inferred |
| 262 | 0x60012c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x220, 4) | inferred |
| 263 | 0x60012c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x220, 4) | inferred |
| 264 | 0x60012c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x220, 4) | inferred |
| 265 | 0x60012c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x220, 4) | inferred |
| 266 | 0x60012c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x220, 4) | inferred |
| 267 | 0x60012c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x220, 4) | inferred |
| 268 | 0x60012c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x220, 4) | inferred |
| 269 | 0x60012c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x220, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x220, 4) | inferred |
| 270 | 0x60012c | (unique, 0x10000b71, 8) = copy((const, 0x851f4a, 8)) | (unique, 0x10000b71, 8) | (const, 0x851f4a, 8) | inferred |
| 271 | 0x600130 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 272 | 0x600130 | if ((unique, 0x31500, 1)) goto (ram, 0x6001b0, 1) |  | (ram, 0x6001b0, 1), (unique, 0x31500, 1) | inferred |
| 273 | 0x600138 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 274 | 0x600140 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000b79, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000b79, 8) | inferred |
| 275 | 0x600140 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x22d, 4) | inferred |
| 276 | 0x600140 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x22d, 4) | inferred |
| 277 | 0x600140 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x22d, 4) | inferred |
| 278 | 0x600140 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x22d, 4) | inferred |
| 279 | 0x600140 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x22d, 4) | inferred |
| 280 | 0x600140 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x22d, 4) | inferred |
| 281 | 0x600140 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x22d, 4) | inferred |
| 282 | 0x600140 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x22d, 4) | inferred |
| 283 | 0x600140 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x22d, 4) | inferred |
| 284 | 0x600140 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x22d, 4) | inferred |
| 285 | 0x600140 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x22d, 4) | inferred |
| 286 | 0x600140 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x22d, 4) | inferred |
| 287 | 0x600140 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x22d, 4) | inferred |
| 288 | 0x600140 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x22d, 4) | inferred |
| 289 | 0x600140 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x22d, 4) | inferred |
| 290 | 0x600140 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x22d, 4) | inferred |
| 291 | 0x600140 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x22d, 4) | inferred |
| 292 | 0x600140 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x22d, 4) | inferred |
| 293 | 0x600140 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x22d, 4) | inferred |
| 294 | 0x600140 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x22d, 4) | inferred |
| 295 | 0x600140 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x22d, 4) | inferred |
| 296 | 0x600140 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x22d, 4) | inferred |
| 297 | 0x600140 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x22d, 4) | inferred |
| 298 | 0x600140 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x22d, 4) | inferred |
| 299 | 0x600140 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x22d, 4) | inferred |
| 300 | 0x600140 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x22d, 4) | inferred |
| 301 | 0x600140 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x22d, 4) | inferred |
| 302 | 0x600140 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x22d, 4) | inferred |
| 303 | 0x600140 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x22d, 4) | inferred |
| 304 | 0x600140 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x22d, 4) | inferred |
| 305 | 0x600140 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x22d, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x22d, 4) | inferred |
| 306 | 0x600140 | (unique, 0x10000b79, 8) = copy((const, 0x851f51, 8)) | (unique, 0x10000b79, 8) | (const, 0x851f51, 8) | inferred |
| 307 | 0x600144 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 308 | 0x600144 | if ((unique, 0x31500, 1)) goto (ram, 0x6001c4, 1) |  | (ram, 0x6001c4, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x60014c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 310 | 0x600154 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000b81, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000b81, 8) | inferred |
| 311 | 0x600154 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x23a, 4) | inferred |
| 312 | 0x600154 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x23a, 4) | inferred |
| 313 | 0x600154 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x23a, 4) | inferred |
| 314 | 0x600154 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x23a, 4) | inferred |
| 315 | 0x600154 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x23a, 4) | inferred |
| 316 | 0x600154 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x23a, 4) | inferred |
| 317 | 0x600154 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x23a, 4) | inferred |
| 318 | 0x600154 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x23a, 4) | inferred |
| 319 | 0x600154 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x23a, 4) | inferred |
| 320 | 0x600154 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x23a, 4) | inferred |
| 321 | 0x600154 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x23a, 4) | inferred |
| 322 | 0x600154 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x23a, 4) | inferred |
| 323 | 0x600154 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x23a, 4) | inferred |
| 324 | 0x600154 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x23a, 4) | inferred |
| 325 | 0x600154 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x23a, 4) | inferred |
| 326 | 0x600154 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x23a, 4) | inferred |
| 327 | 0x600154 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x23a, 4) | inferred |
| 328 | 0x600154 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x23a, 4) | inferred |
| 329 | 0x600154 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x23a, 4) | inferred |
| 330 | 0x600154 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x23a, 4) | inferred |
| 331 | 0x600154 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x23a, 4) | inferred |
| 332 | 0x600154 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x23a, 4) | inferred |
| 333 | 0x600154 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x23a, 4) | inferred |
| 334 | 0x600154 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x23a, 4) | inferred |
| 335 | 0x600154 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x23a, 4) | inferred |
| 336 | 0x600154 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x23a, 4) | inferred |
| 337 | 0x600154 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x23a, 4) | inferred |
| 338 | 0x600154 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x23a, 4) | inferred |
| 339 | 0x600154 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x23a, 4) | inferred |
| 340 | 0x600154 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x23a, 4) | inferred |
| 341 | 0x600154 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x23a, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x23a, 4) | inferred |
| 342 | 0x600154 | (unique, 0x10000b81, 8) = copy((const, 0x851f56, 8)) | (unique, 0x10000b81, 8) | (const, 0x851f56, 8) | inferred |
| 343 | 0x600158 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 344 | 0x600158 | if ((unique, 0x31500, 1)) goto (ram, 0x6001dc, 1) |  | (ram, 0x6001dc, 1), (unique, 0x31500, 1) | inferred |
| 345 | 0x600160 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 346 | 0x600168 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000b89, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000b89, 8) | inferred |
| 347 | 0x600168 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x247, 4) | inferred |
| 348 | 0x600168 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x247, 4) | inferred |
| 349 | 0x600168 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x247, 4) | inferred |
| 350 | 0x600168 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x247, 4) | inferred |
| 351 | 0x600168 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x247, 4) | inferred |
| 352 | 0x600168 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x247, 4) | inferred |
| 353 | 0x600168 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x247, 4) | inferred |
| 354 | 0x600168 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x247, 4) | inferred |
| 355 | 0x600168 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x247, 4) | inferred |
| 356 | 0x600168 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x247, 4) | inferred |
| 357 | 0x600168 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x247, 4) | inferred |
| 358 | 0x600168 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x247, 4) | inferred |
| 359 | 0x600168 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x247, 4) | inferred |
| 360 | 0x600168 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x247, 4) | inferred |
| 361 | 0x600168 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x247, 4) | inferred |
| 362 | 0x600168 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x247, 4) | inferred |
| 363 | 0x600168 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x247, 4) | inferred |
| 364 | 0x600168 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x247, 4) | inferred |
| 365 | 0x600168 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x247, 4) | inferred |
| 366 | 0x600168 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x247, 4) | inferred |
| 367 | 0x600168 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x247, 4) | inferred |
| 368 | 0x600168 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x247, 4) | inferred |
| 369 | 0x600168 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x247, 4) | inferred |
| 370 | 0x600168 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x247, 4) | inferred |
| 371 | 0x600168 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x247, 4) | inferred |
| 372 | 0x600168 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x247, 4) | inferred |
| 373 | 0x600168 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x247, 4) | inferred |
| 374 | 0x600168 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x247, 4) | inferred |
| 375 | 0x600168 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x247, 4) | inferred |
| 376 | 0x600168 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x247, 4) | inferred |
| 377 | 0x600168 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x247, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x247, 4) | inferred |
| 378 | 0x600168 | (unique, 0x10000b89, 8) = copy((const, 0x851f5b, 8)) | (unique, 0x10000b89, 8) | (const, 0x851f5b, 8) | inferred |
| 379 | 0x60016c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 380 | 0x60016c | if ((unique, 0x31500, 1)) goto (ram, 0x6001f4, 1) |  | (ram, 0x6001f4, 1), (unique, 0x31500, 1) | inferred |
| 381 | 0x600174 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 382 | 0x60017c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000be1, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000be1, 8) | inferred |
| 383 | 0x60017c | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x254, 4) | inferred |
| 384 | 0x60017c | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x254, 4) | inferred |
| 385 | 0x60017c | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x254, 4) | inferred |
| 386 | 0x60017c | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x254, 4) | inferred |
| 387 | 0x60017c | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x254, 4) | inferred |
| 388 | 0x60017c | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x254, 4) | inferred |
| 389 | 0x60017c | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x254, 4) | inferred |
| 390 | 0x60017c | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x254, 4) | inferred |
| 391 | 0x60017c | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x254, 4) | inferred |
| 392 | 0x60017c | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x254, 4) | inferred |
| 393 | 0x60017c | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x254, 4) | inferred |
| 394 | 0x60017c | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x254, 4) | inferred |
| 395 | 0x60017c | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x254, 4) | inferred |
| 396 | 0x60017c | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x254, 4) | inferred |
| 397 | 0x60017c | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x254, 4) | inferred |
| 398 | 0x60017c | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x254, 4) | inferred |
| 399 | 0x60017c | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x254, 4) | inferred |
| 400 | 0x60017c | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x254, 4) | inferred |
| 401 | 0x60017c | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x254, 4) | inferred |
| 402 | 0x60017c | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x254, 4) | inferred |
| 403 | 0x60017c | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x254, 4) | inferred |
| 404 | 0x60017c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x254, 4) | inferred |
| 405 | 0x60017c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x254, 4) | inferred |
| 406 | 0x60017c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x254, 4) | inferred |
| 407 | 0x60017c | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x254, 4) | inferred |
| 408 | 0x60017c | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x254, 4) | inferred |
| 409 | 0x60017c | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x254, 4) | inferred |
| 410 | 0x60017c | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x254, 4) | inferred |
| 411 | 0x60017c | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x254, 4) | inferred |
| 412 | 0x60017c | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x254, 4) | inferred |
| 413 | 0x60017c | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x254, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x254, 4) | inferred |
| 414 | 0x60017c | (unique, 0x10000be1, 8) = copy((const, 0x8522c4, 8)) | (unique, 0x10000be1, 8) | (const, 0x8522c4, 8) | inferred |
| 415 | 0x600180 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 416 | 0x600180 | if ((unique, 0x31500, 1)) goto (ram, 0x60020c, 1) |  | (ram, 0x60020c, 1), (unique, 0x31500, 1) | inferred |
| 417 | 0x600188 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 418 | 0x600190 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000bc1, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000bc1, 8) | inferred |
| 419 | 0x600190 | (stack, 0xfffffffffffffe4c, 4) = indirect((stack, 0xfffffffffffffe4c, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe4c, 4) | (stack, 0xfffffffffffffe4c, 4), (const, 0x261, 4) | inferred |
| 420 | 0x600190 | (stack, 0xfffffffffffffe50, 4) = indirect((stack, 0xfffffffffffffe50, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe50, 4) | (stack, 0xfffffffffffffe50, 4), (const, 0x261, 4) | inferred |
| 421 | 0x600190 | (stack, 0xfffffffffffffe54, 4) = indirect((stack, 0xfffffffffffffe54, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe54, 4) | (stack, 0xfffffffffffffe54, 4), (const, 0x261, 4) | inferred |
| 422 | 0x600190 | (stack, 0xfffffffffffffe58, 4) = indirect((stack, 0xfffffffffffffe58, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe58, 4) | (stack, 0xfffffffffffffe58, 4), (const, 0x261, 4) | inferred |
| 423 | 0x600190 | (stack, 0xfffffffffffffe5c, 4) = indirect((stack, 0xfffffffffffffe5c, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe5c, 4) | (stack, 0xfffffffffffffe5c, 4), (const, 0x261, 4) | inferred |
| 424 | 0x600190 | (stack, 0xfffffffffffffe60, 4) = indirect((stack, 0xfffffffffffffe60, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe60, 4) | (stack, 0xfffffffffffffe60, 4), (const, 0x261, 4) | inferred |
| 425 | 0x600190 | (stack, 0xfffffffffffffe64, 4) = indirect((stack, 0xfffffffffffffe64, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe64, 4) | (stack, 0xfffffffffffffe64, 4), (const, 0x261, 4) | inferred |
| 426 | 0x600190 | (stack, 0xfffffffffffffe68, 4) = indirect((stack, 0xfffffffffffffe68, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe68, 4) | (stack, 0xfffffffffffffe68, 4), (const, 0x261, 4) | inferred |
| 427 | 0x600190 | (stack, 0xfffffffffffffe6c, 4) = indirect((stack, 0xfffffffffffffe6c, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe6c, 4) | (stack, 0xfffffffffffffe6c, 4), (const, 0x261, 4) | inferred |
| 428 | 0x600190 | (stack, 0xfffffffffffffe70, 4) = indirect((stack, 0xfffffffffffffe70, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe70, 4) | (stack, 0xfffffffffffffe70, 4), (const, 0x261, 4) | inferred |
| 429 | 0x600190 | (stack, 0xfffffffffffffe74, 4) = indirect((stack, 0xfffffffffffffe74, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe74, 4) | (stack, 0xfffffffffffffe74, 4), (const, 0x261, 4) | inferred |
| 430 | 0x600190 | (stack, 0xfffffffffffffe78, 4) = indirect((stack, 0xfffffffffffffe78, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe78, 4) | (stack, 0xfffffffffffffe78, 4), (const, 0x261, 4) | inferred |
| 431 | 0x600190 | (stack, 0xfffffffffffffe7c, 4) = indirect((stack, 0xfffffffffffffe7c, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe7c, 4) | (stack, 0xfffffffffffffe7c, 4), (const, 0x261, 4) | inferred |
| 432 | 0x600190 | (stack, 0xfffffffffffffe80, 4) = indirect((stack, 0xfffffffffffffe80, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe80, 4) | (stack, 0xfffffffffffffe80, 4), (const, 0x261, 4) | inferred |
| 433 | 0x600190 | (stack, 0xfffffffffffffe84, 4) = indirect((stack, 0xfffffffffffffe84, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe84, 4) | (stack, 0xfffffffffffffe84, 4), (const, 0x261, 4) | inferred |
| 434 | 0x600190 | (stack, 0xfffffffffffffe88, 4) = indirect((stack, 0xfffffffffffffe88, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe88, 4) | (stack, 0xfffffffffffffe88, 4), (const, 0x261, 4) | inferred |
| 435 | 0x600190 | (stack, 0xfffffffffffffe8c, 4) = indirect((stack, 0xfffffffffffffe8c, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe8c, 4) | (stack, 0xfffffffffffffe8c, 4), (const, 0x261, 4) | inferred |
| 436 | 0x600190 | (stack, 0xfffffffffffffe90, 4) = indirect((stack, 0xfffffffffffffe90, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe90, 4) | (stack, 0xfffffffffffffe90, 4), (const, 0x261, 4) | inferred |
| 437 | 0x600190 | (stack, 0xfffffffffffffe94, 4) = indirect((stack, 0xfffffffffffffe94, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe94, 4) | (stack, 0xfffffffffffffe94, 4), (const, 0x261, 4) | inferred |
| 438 | 0x600190 | (stack, 0xfffffffffffffe98, 4) = indirect((stack, 0xfffffffffffffe98, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe98, 4) | (stack, 0xfffffffffffffe98, 4), (const, 0x261, 4) | inferred |
| 439 | 0x600190 | (stack, 0xfffffffffffffe9c, 4) = indirect((stack, 0xfffffffffffffe9c, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffe9c, 4) | (stack, 0xfffffffffffffe9c, 4), (const, 0x261, 4) | inferred |
| 440 | 0x600190 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x261, 4) | inferred |
| 441 | 0x600190 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x261, 4) | inferred |
| 442 | 0x600190 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x261, 4) | inferred |
| 443 | 0x600190 | (stack, 0xfffffffffffffeac, 4) = indirect((stack, 0xfffffffffffffeac, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffeac, 4) | (stack, 0xfffffffffffffeac, 4), (const, 0x261, 4) | inferred |
| 444 | 0x600190 | (stack, 0xfffffffffffffeb0, 4) = indirect((stack, 0xfffffffffffffeb0, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffeb0, 4) | (stack, 0xfffffffffffffeb0, 4), (const, 0x261, 4) | inferred |
| 445 | 0x600190 | (stack, 0xfffffffffffffeb4, 4) = indirect((stack, 0xfffffffffffffeb4, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffeb4, 4) | (stack, 0xfffffffffffffeb4, 4), (const, 0x261, 4) | inferred |
| 446 | 0x600190 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x261, 4) | inferred |
| 447 | 0x600190 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x261, 4) | inferred |
| 448 | 0x600190 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x261, 4) | inferred |
| 449 | 0x600190 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x261, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x261, 4) | inferred |
| 450 | 0x600190 | (unique, 0x10000bc1, 8) = copy((const, 0x8520d7, 8)) | (unique, 0x10000bc1, 8) | (const, 0x8520d7, 8) | inferred |
| 451 | 0x600198 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 452 | 0x600198 | if ((unique, 0x31300, 1)) goto (ram, 0x600224, 1) |  | (ram, 0x600224, 1), (unique, 0x31300, 1) | inferred |
| 453 | 0x60019c | (unique, 0x10000d49, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d49, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 454 | 0x60019c | (unique, 0x10000fc7, 8) = int_mult((register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x10000fc7, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 455 | 0x60019c | (register, 0x4040, 8) = ptradd((unique, 0x10000d49, 8), (unique, 0x10000fc7, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000d49, 8), (unique, 0x10000fc7, 8), (const, 0x4, 8) | inferred |
| 456 | 0x6001a0 | (unique, 0x10001239, 8) = (unique, 0x10001231, 8) + (const, 0x92, 8) | (unique, 0x10001239, 8) | (unique, 0x10001231, 8), (const, 0x92, 8) | exact |
| 457 | 0x6001a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 458 | 0x6001a0 | (unique, 0x10001231, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001231, 8) | (register, 0x4040, 8) | inferred |
| 459 | 0x6001a0 | (unique, 0xcb00, 8) = cast((unique, 0x10001239, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001239, 8) | inferred |
| 460 | 0x6001a8 | (unique, 0x2b200, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)) | (unique, 0x2b200, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 461 | 0x6001a8 | (register, 0x4048, 8) = int_or((unique, 0x2b200, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (unique, 0x2b200, 8), (const, 0x5, 8) | inferred |
| 462 | 0x6001ac | branch((ram, 0x600220, 1)) |  | (ram, 0x600220, 1) | inferred |
| 463 | 0x6001b0 | (unique, 0x10000d59, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d59, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6001b0 | (unique, 0x10000fd7, 8) = int_mult((register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x10000fd7, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 465 | 0x6001b0 | (register, 0x4040, 8) = ptradd((unique, 0x10000d59, 8), (unique, 0x10000fd7, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000d59, 8), (unique, 0x10000fd7, 8), (const, 0x4, 8) | inferred |
| 466 | 0x6001b4 | (unique, 0x100011e9, 8) = (unique, 0x100011e1, 8) + (const, 0x92, 8) | (unique, 0x100011e9, 8) | (unique, 0x100011e1, 8), (const, 0x92, 8) | exact |
| 467 | 0x6001b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 468 | 0x6001b4 | (unique, 0x100011e1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100011e1, 8) | (register, 0x4040, 8) | inferred |
| 469 | 0x6001b4 | (unique, 0xcb00, 8) = cast((unique, 0x100011e9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100011e9, 8) | inferred |
| 470 | 0x6001bc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 471 | 0x6001c0 | branch((ram, 0x600220, 1)) |  | (ram, 0x600220, 1) | inferred |
| 472 | 0x6001c4 | (unique, 0x10000d69, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d69, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 473 | 0x6001c4 | (unique, 0x10000fe7, 8) = int_mult((register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x10000fe7, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 474 | 0x6001c4 | (register, 0x4040, 8) = ptradd((unique, 0x10000d69, 8), (unique, 0x10000fe7, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000d69, 8), (unique, 0x10000fe7, 8), (const, 0x4, 8) | inferred |
| 475 | 0x6001c8 | (unique, 0x100011f9, 8) = (unique, 0x100011f1, 8) + (const, 0x92, 8) | (unique, 0x100011f9, 8) | (unique, 0x100011f1, 8), (const, 0x92, 8) | exact |
| 476 | 0x6001c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 477 | 0x6001c8 | (unique, 0x100011f1, 8) = cast((register, 0x4040, 8)) | (unique, 0x100011f1, 8) | (register, 0x4040, 8) | inferred |
| 478 | 0x6001c8 | (unique, 0xcb00, 8) = cast((unique, 0x100011f9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100011f9, 8) | inferred |
| 479 | 0x6001d0 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 480 | 0x6001d4 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 481 | 0x6001d8 | branch((ram, 0x600220, 1)) |  | (ram, 0x600220, 1) | inferred |
| 482 | 0x6001dc | (unique, 0x10000d79, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d79, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 483 | 0x6001dc | (unique, 0x10000ff7, 8) = int_mult((register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x10000ff7, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 484 | 0x6001dc | (register, 0x4040, 8) = ptradd((unique, 0x10000d79, 8), (unique, 0x10000ff7, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000d79, 8), (unique, 0x10000ff7, 8), (const, 0x4, 8) | inferred |
| 485 | 0x6001e0 | (unique, 0x10001209, 8) = (unique, 0x10001201, 8) + (const, 0x92, 8) | (unique, 0x10001209, 8) | (unique, 0x10001201, 8), (const, 0x92, 8) | exact |
| 486 | 0x6001e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 487 | 0x6001e0 | (unique, 0x10001201, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001201, 8) | (register, 0x4040, 8) | inferred |
| 488 | 0x6001e0 | (unique, 0xcb00, 8) = cast((unique, 0x10001209, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001209, 8) | inferred |
| 489 | 0x6001e8 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | inferred |
| 490 | 0x6001ec | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x2, 8) | inferred |
| 491 | 0x6001f0 | branch((ram, 0x600220, 1)) |  | (ram, 0x600220, 1) | inferred |
| 492 | 0x6001f4 | (unique, 0x10000d89, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000d89, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x6001f4 | (unique, 0x10001007, 8) = int_mult((register, 0x40d0, 8), (const, 0x3, 8)) | (unique, 0x10001007, 8) | (register, 0x40d0, 8), (const, 0x3, 8) | inferred |
| 494 | 0x6001f4 | (register, 0x4040, 8) = ptradd((unique, 0x10000d89, 8), (unique, 0x10001007, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000d89, 8), (unique, 0x10001007, 8), (const, 0x4, 8) | inferred |
| 495 | 0x6001f8 | (unique, 0x10001219, 8) = (unique, 0x10001211, 8) + (const, 0x92, 8) | (unique, 0x10001219, 8) | (unique, 0x10001211, 8), (const, 0x92, 8) | exact |
| 496 | 0x6001f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 497 | 0x6001f8 | (unique, 0x10001211, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001211, 8) | (register, 0x4040, 8) | inferred |
| 498 | 0x6001f8 | (unique, 0xcb00, 8) = cast((unique, 0x10001219, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001219, 8) | inferred |
| 499 | 0x600200 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffffffff8, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -704 | local_2c0 | undefined8 | local | 0 | 0 | 0 |
| -696 | local_2b8 | undefined8 | local | 0 | 0 | 0 |
| -688 | local_2b0 | undefined8 | local | 0 | 0 | 0 |
| -680 | local_2a8 | undefined8 | local | 0 | 0 | 0 |
| -672 | local_2a0 | undefined8 | local | 0 | 0 | 0 |
| -664 | local_298 | undefined8 | local | 0 | 0 | 0 |
| -656 | local_290 | undefined8 | local | 0 | 0 | 0 |
| -648 | local_288 | undefined8 | local | 0 | 0 | 0 |
| -640 | local_280 | undefined8 | local | 0 | 0 | 0 |
| -632 | local_278 | undefined8 | local | 0 | 0 | 0 |
| -624 | local_270 | undefined8 | local | 0 | 0 | 0 |
| -616 | local_268 | undefined8 | local | 0 | 0 | 0 |
| -608 | local_260 | undefined8 | local | 0 | 0 | 0 |
| -600 | local_258 | undefined8 | local | 0 | 0 | 0 |
| -592 | local_250 | undefined8 | local | 0 | 0 | 0 |
| -584 | local_248 | undefined8 | local | 0 | 0 | 0 |
| -576 | local_240 | undefined8 | local | 0 | 0 | 0 |
| -568 | local_238 | undefined8 | local | 0 | 0 | 0 |
| -560 | local_230 | undefined8 | local | 0 | 0 | 0 |
| -552 | local_228 | undefined8 | local | 0 | 0 | 0 |
| -544 | local_220 | undefined8 | local | 0 | 0 | 0 |
| -536 | local_218 | undefined8 | local | 0 | 0 | 0 |
| -528 | local_210 | undefined8 | local | 0 | 0 | 0 |
| -520 | local_208 | undefined8 | local | 0 | 0 | 0 |
| -512 | local_200 | undefined8 | local | 0 | 0 | 0 |
| -504 | local_1f8 | undefined8 | local | 0 | 0 | 0 |
| -496 | local_1f0 | undefined8 | local | 0 | 0 | 0 |
| -488 | local_1e8 | undefined8 | local | 0 | 0 | 0 |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -436 | local_1b4 | undefined4 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined4 | local | 0 | 0 | 0 |
| -428 | local_1ac | undefined4 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined4 | local | 0 | 0 | 0 |
| -420 | local_1a4 | undefined4 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined4 | local | 0 | 0 | 0 |
| -412 | local_19c | undefined4 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined4 | local | 0 | 0 | 0 |
| -404 | local_194 | undefined4 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined4 | local | 0 | 0 | 0 |
| -396 | local_18c | undefined4 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined4 | local | 0 | 0 | 0 |
| -388 | local_184 | undefined4 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined4 | local | 0 | 0 | 0 |
| -380 | local_17c | undefined4 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined4 | local | 0 | 0 | 0 |
| -372 | local_174 | undefined4 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined4 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined4 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -356 | local_164 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -348 | local_15c | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -340 | local_154 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -324 | local_144 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -316 | local_13c | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x5fff7c\n0x5fffd0"]
    BB1["Block 1\n0x5fffd0\n0x5fffd0"]
    BB2["Block 2\n0x60052c\n0x600534"]
    BB3["Block 3\n0x600538\n0x600538"]
    BB4["Block 4\n0x60000c\n0x600130"]
    BB5["Block 5\n0x6001b0\n0x6001c0"]
    BB6["Block 6\n0x600134\n0x600144"]
    BB7["Block 7\n0x6001c4\n0x6001d8"]
    BB8["Block 8\n0x600148\n0x600158"]
    BB9["Block 9\n0x6001dc\n0x6001f0"]
    BB10["Block 10\n0x60015c\n0x60016c"]
    BB11["Block 11\n0x6001f4\n0x600208"]
    BB12["Block 12\n0x600170\n0x600180"]
    BB13["Block 13\n0x60020c\n0x60021c"]
    BB14["Block 14\n0x600184\n0x600198"]
    BB15["Block 15\n0x60019c\n0x6001ac"]
    BB16["Block 16\n0x600220\n0x600220"]
    BB17["Block 17\n0x600224\n0x600258"]
    BB18["Block 18\n0x600298\n0x6002a4"]
    BB19["Block 19\n0x60025c\n0x60026c"]
    BB20["Block 20\n0x6002a8\n0x6002b4"]
    BB21["Block 21\n0x600270\n0x600280"]
    BB22["Block 22\n0x600284\n0x600294"]
    BB23["Block 23\n0x6002b8\n0x6002b8"]
    BB24["Block 24\n0x6002bc\n0x6002c8"]
    BB25["Block 25\n0x6002f0\n0x6002f8"]
    BB26["Block 26\n0x6002cc\n0x6002d8"]
    BB27["Block 27\n0x6002dc\n0x6002ec"]
    BB28["Block 28\n0x6002fc\n0x6002fc"]
    BB29["Block 29\n0x600300\n0x60030c"]
    BB30["Block 30\n0x600370\n0x60037c"]
    BB31["Block 31\n0x600310\n0x60031c"]
    BB32["Block 32\n0x600380\n0x600390"]
    BB33["Block 33\n0x600320\n0x600330"]
    BB34["Block 34\n0x600394\n0x6003a4"]
    BB35["Block 35\n0x600334\n0x600344"]
    BB36["Block 36\n0x6003a8\n0x6003b4"]
    BB37["Block 37\n0x600348\n0x600360"]
    BB38["Block 38\n0x600364\n0x60036c"]
    BB39["Block 39\n0x6003b8\n0x6003b8"]
    BB40["Block 40\n0x6003bc\n0x600528"]
    BB41["Block 41\n0x60053c\n0x600544"]
    BB42["Block 42\n0x600548\n0x60055c"]
    BB43["Block 43\n0x600584\n0x600584"]
    BB44["Block 44\n0x600560\n0x600580"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB42
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB41
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB23
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB28
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB39
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB39
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB39
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB39
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB1
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fff7c | 0x5fffd0 | 0 | 1 |
| 1 | 0x5fffd0 | 0x5fffd0 | 2 | 2 |
| 2 | 0x60052c | 0x600534 | 1 | 2 |
| 3 | 0x600538 | 0x600538 | 1 | 2 |
| 4 | 0x60000c | 0x600130 | 1 | 2 |
| 5 | 0x6001b0 | 0x6001c0 | 1 | 1 |
| 6 | 0x600134 | 0x600144 | 1 | 2 |
| 7 | 0x6001c4 | 0x6001d8 | 1 | 1 |
| 8 | 0x600148 | 0x600158 | 1 | 2 |
| 9 | 0x6001dc | 0x6001f0 | 1 | 1 |
| 10 | 0x60015c | 0x60016c | 1 | 2 |
| 11 | 0x6001f4 | 0x600208 | 1 | 1 |
| 12 | 0x600170 | 0x600180 | 1 | 2 |
| 13 | 0x60020c | 0x60021c | 1 | 1 |
| 14 | 0x600184 | 0x600198 | 1 | 2 |
| 15 | 0x60019c | 0x6001ac | 1 | 1 |
| 16 | 0x600220 | 0x600220 | 6 | 1 |
| 17 | 0x600224 | 0x600258 | 2 | 2 |
| 18 | 0x600298 | 0x6002a4 | 1 | 1 |
| 19 | 0x60025c | 0x60026c | 1 | 2 |
| 20 | 0x6002a8 | 0x6002b4 | 1 | 1 |
| 21 | 0x600270 | 0x600280 | 1 | 2 |
| 22 | 0x600284 | 0x600294 | 1 | 1 |
| 23 | 0x6002b8 | 0x6002b8 | 3 | 1 |
| 24 | 0x6002bc | 0x6002c8 | 2 | 2 |
| 25 | 0x6002f0 | 0x6002f8 | 1 | 1 |
| 26 | 0x6002cc | 0x6002d8 | 1 | 2 |
| 27 | 0x6002dc | 0x6002ec | 1 | 1 |
| 28 | 0x6002fc | 0x6002fc | 2 | 1 |
| 29 | 0x600300 | 0x60030c | 2 | 2 |
| 30 | 0x600370 | 0x60037c | 1 | 1 |
| 31 | 0x600310 | 0x60031c | 1 | 2 |
| 32 | 0x600380 | 0x600390 | 1 | 1 |
| 33 | 0x600320 | 0x600330 | 1 | 2 |
| 34 | 0x600394 | 0x6003a4 | 1 | 1 |
| 35 | 0x600334 | 0x600344 | 1 | 2 |
| 36 | 0x6003a8 | 0x6003b4 | 1 | 1 |
| 37 | 0x600348 | 0x600360 | 1 | 2 |
| 38 | 0x600364 | 0x60036c | 1 | 1 |
| 39 | 0x6003b8 | 0x6003b8 | 5 | 1 |
| 40 | 0x6003bc | 0x600528 | 2 | 1 |
| 41 | 0x60053c | 0x600544 | 3 | 1 |
| 42 | 0x600548 | 0x60055c | 1 | 2 |
| 43 | 0x600584 | 0x600584 | 1 | 0 |
| 44 | 0x600560 | 0x600580 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 46 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x5fff7c\n0x5fffd3"]
    BB1["Block 1\n0x5fffd4\n0x60000b"]
    BB2["Block 2\n0x60000c\n0x600113"]
    BB3["Block 3\n0x600114\n0x600133"]
    BB4["Block 4\n0x600134\n0x600147"]
    BB5["Block 5\n0x600148\n0x60015b"]
    BB6["Block 6\n0x60015c\n0x60016f"]
    BB7["Block 7\n0x600170\n0x600183"]
    BB8["Block 8\n0x600184\n0x60019b"]
    BB9["Block 9\n0x60019c\n0x6001af"]
    BB10["Block 10\n0x6001b0\n0x6001c3"]
    BB11["Block 11\n0x6001c4\n0x6001db"]
    BB12["Block 12\n0x6001dc\n0x6001f3"]
    BB13["Block 13\n0x6001f4\n0x60020b"]
    BB14["Block 14\n0x60020c\n0x60021f"]
    BB15["Block 15\n0x600220\n0x600223"]
    BB16["Block 16\n0x600224\n0x60025b"]
    BB17["Block 17\n0x60025c\n0x60026f"]
    BB18["Block 18\n0x600270\n0x600283"]
    BB19["Block 19\n0x600284\n0x600297"]
    BB20["Block 20\n0x600298\n0x6002a7"]
    BB21["Block 21\n0x6002a8\n0x6002b7"]
    BB22["Block 22\n0x6002b8\n0x6002bb"]
    BB23["Block 23\n0x6002bc\n0x6002cb"]
    BB24["Block 24\n0x6002cc\n0x6002db"]
    BB25["Block 25\n0x6002dc\n0x6002ef"]
    BB26["Block 26\n0x6002f0\n0x6002fb"]
    BB27["Block 27\n0x6002fc\n0x6002ff"]
    BB28["Block 28\n0x600300\n0x60030f"]
    BB29["Block 29\n0x600310\n0x60031f"]
    BB30["Block 30\n0x600320\n0x600333"]
    BB31["Block 31\n0x600334\n0x600347"]
    BB32["Block 32\n0x600348\n0x600363"]
    BB33["Block 33\n0x600364\n0x60036f"]
    BB34["Block 34\n0x600370\n0x60037f"]
    BB35["Block 35\n0x600380\n0x600393"]
    BB36["Block 36\n0x600394\n0x6003a7"]
    BB37["Block 37\n0x6003a8\n0x6003b7"]
    BB38["Block 38\n0x6003b8\n0x6003bb"]
    BB39["Block 39\n0x6003bc\n0x60052b"]
    BB40["Block 40\n0x60052c\n0x600537"]
    BB41["Block 41\n0x600538\n0x60053b"]
    BB42["Block 42\n0x60053c\n0x600547"]
    BB43["Block 43\n0x600548\n0x60055f"]
    BB44["Block 44\n0x600560\n0x600583"]
    BB45["Block 45\n0x600584\n0x600587"]
    BB0 -->|"CONDITIONAL JUMP"| BB43
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB40
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB15
    BB10 -->|"UNCONDITIONAL JUMP"| BB15
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB27
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB34
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB36
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB39
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"UNCONDITIONAL JUMP"| BB38
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB42
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB2
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB40
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fff7c | 0x5fffd3 | 22 |
| 1 | 0x5fffd4 | 0x60000b | 14 |
| 2 | 0x60000c | 0x600113 | 66 |
| 3 | 0x600114 | 0x600133 | 8 |
| 4 | 0x600134 | 0x600147 | 5 |
| 5 | 0x600148 | 0x60015b | 5 |
| 6 | 0x60015c | 0x60016f | 5 |
| 7 | 0x600170 | 0x600183 | 5 |
| 8 | 0x600184 | 0x60019b | 6 |
| 9 | 0x60019c | 0x6001af | 5 |
| 10 | 0x6001b0 | 0x6001c3 | 5 |
| 11 | 0x6001c4 | 0x6001db | 6 |
| 12 | 0x6001dc | 0x6001f3 | 6 |
| 13 | 0x6001f4 | 0x60020b | 6 |
| 14 | 0x60020c | 0x60021f | 5 |
| 15 | 0x600220 | 0x600223 | 1 |
| 16 | 0x600224 | 0x60025b | 14 |
| 17 | 0x60025c | 0x60026f | 5 |
| 18 | 0x600270 | 0x600283 | 5 |
| 19 | 0x600284 | 0x600297 | 5 |
| 20 | 0x600298 | 0x6002a7 | 4 |
| 21 | 0x6002a8 | 0x6002b7 | 4 |
| 22 | 0x6002b8 | 0x6002bb | 1 |
| 23 | 0x6002bc | 0x6002cb | 4 |
| 24 | 0x6002cc | 0x6002db | 4 |
| 25 | 0x6002dc | 0x6002ef | 5 |
| 26 | 0x6002f0 | 0x6002fb | 3 |
| 27 | 0x6002fc | 0x6002ff | 1 |
| 28 | 0x600300 | 0x60030f | 4 |
| 29 | 0x600310 | 0x60031f | 4 |
| 30 | 0x600320 | 0x600333 | 5 |
| 31 | 0x600334 | 0x600347 | 5 |
| 32 | 0x600348 | 0x600363 | 7 |
| 33 | 0x600364 | 0x60036f | 3 |
| 34 | 0x600370 | 0x60037f | 4 |
| 35 | 0x600380 | 0x600393 | 5 |
| 36 | 0x600394 | 0x6003a7 | 5 |
| 37 | 0x6003a8 | 0x6003b7 | 4 |
| 38 | 0x6003b8 | 0x6003bb | 1 |
| 39 | 0x6003bc | 0x60052b | 92 |
| 40 | 0x60052c | 0x600537 | 3 |
| 41 | 0x600538 | 0x60053b | 1 |
| 42 | 0x60053c | 0x600547 | 3 |
| 43 | 0x600548 | 0x60055f | 6 |
| 44 | 0x600560 | 0x600583 | 9 |
| 45 | 0x600584 | 0x600587 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 4 | 16 |
| 4 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 17 | 23 |
| 17 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 24 | 28 |
| 24 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 29 | 39 |
| 29 | 40 |
| 2 | 41 |
| 1 | 42 |
| 42 | 43 |
| 42 | 44 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x6006f4, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100010e1, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadSurfaceInfos["LoadSurfaceInfos"]
    Init_caller["Init"]
    Init_caller --> LoadSurfaceInfos
    None_callee[""]
    LoadSurfaceInfos -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadSurfaceInfos -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadSurfaceInfos -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadSurfaceInfos -->|"call"| sscanf_callee
    GetSurfaceIdFromName_callee["GetSurfaceIdFromName"]
    LoadSurfaceInfos -->|"call"| GetSurfaceIdFromName_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    LoadSurfaceInfos -->|"call"| strcmp_callee
    LoadLine_callee["LoadLine"]
    LoadSurfaceInfos -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadSurfaceInfos -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadSurfaceInfos -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `SurfaceInfos_c` | `0x5ffd78` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x5fffa0` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x5fffc4` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x5fffcc` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x600114` | No | Yes | sscanf |
| `GetSurfaceIdFromName` | `SurfaceInfos_c` | `0x6006f4` | `0x60011c` | No | No |  |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60012c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600140` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600154` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600168` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60017c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600190` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600254` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600268` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60027c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6002c4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x6002d4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600308` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600318` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x60032c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600340` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x600354` | No | Yes | strcmp |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x600540` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x60054c` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x600584` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879788` | — | — | INDIRECTION | No | Yes |
| `0x8d40a8` | — | — | DATA | No | Yes |
| `0x5ffda4` | SurfaceInfos_c::Init | SurfaceInfos_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | WRITE | Yes | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```


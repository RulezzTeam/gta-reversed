# Function: `LoadDataFile`

> **Qualified Name:** `ProcObjectMan_c::LoadDataFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64049c` |
| **Signature** | `void LoadDataFile(ProcObjectMan_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `ProcObjectMan_c` |
| **Class** | `ProcObjectMan_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 132 |
| **Body Range** | `0x64049c` .. `0x6406ab` |

## Function Metadata

**Comment:**

ProcObjects.cpp:941
DWARF DIE: bb80b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadDataFile(ProcObjectMan_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64049c
 * Qualified namespace: ProcObjectMan_c
 * Class / struct (namespace): ProcObjectMan_c
 * Signature: void LoadDataFile(ProcObjectMan_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: GetSurfaceIdFromName @ 0x32d310 | SurfaceInfos_c
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: undefined4 | undefined4
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: char * | char
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 * TYPE: ProcObjectMan_c * | ProcObjectMan_c
 */

/* ProcObjects.cpp:941
   DWARF DIE: bb80b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadDataFile(ProcObjectMan_c * this) */

void __thiscall ProcObjectMan_c::LoadDataFile(ProcObjectMan_c *this)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  float fVar13;
  uint32 uVar14;
  int32 iVar15;
  u_native fid;
  char *param0;
  CBaseModelInfo *pCVar16;
  float fVar17;
  uint local_148;
  int iStack_144;
  float local_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  int local_128;
  int iStack_124;
  uint local_120;
  float fStack_11c;
  char acStack_118 [64];
  char acStack_d8 [64];
  long local_98;
  
                    /* Unresolved local var: u_native fileId@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  fid = CFileMgr::OpenFile("data\\procobj.dat","r");
  param0 = CFileLoader::LoadLine(fid);
  while (param0 != (char *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: char[64] surfaceName@[DW_OP_fbreg: -200]
                       Unresolved local var: char[64] objName@[DW_OP_breg31(sp): +152]
                       Unresolved local var: int32 useGrid@[???]
                       Unresolved local var: float zOffMax@[???]
                       Unresolved local var: int32 alignObj@[???]
                       Unresolved local var: float maxScaleZ@[???]
                       Unresolved local var: float zOffMin@[???]
                       Unresolved local var: float maxScale@[???]
                       Unresolved local var: float minScaleZ@[???]
                       Unresolved local var: int32 maxRot@[???]
                       Unresolved local var: int32 minRot@[???]
                       Unresolved local var: float minDist@[???]
                       Unresolved local var: float spacing@[???]
                       Unresolved local var: float minScale@[???] */
    if ((*param0 != '\0') && (*param0 != '#')) {
      sscanf(param0,"%s %s %f %f %d %d %f %f %f %f %f %f %d %d",acStack_d8,acStack_118,
             (double *)&fStack_11c,(double *)&local_120,&iStack_124,&local_128,(double *)&fStack_12c
             ,(double *)&local_130,(double *)&fStack_134,(double *)&local_138,(double *)&fStack_13c,
             (double *)&local_140,&iStack_144,(int *)&local_148);
      fVar13 = fStack_11c;
      uVar12 = local_120;
      iVar11 = iStack_124;
      iVar10 = local_128;
      fVar9 = fStack_12c;
      fVar8 = local_130;
      fVar7 = fStack_134;
      fVar6 = local_138;
      fVar17 = fStack_13c;
      fVar5 = local_140;
      iVar4 = iStack_144;
      uVar3 = local_148;
      iVar1 = this->m_numProcSurfaceInfos;
                    /* Begin: inline bool8 Init(ProcSurfaceInfo_c * this, char * surfaceName, char *
                       objName, float spacing, float minDist, int32 minRot, int32 maxRot, float
                       minScale, float maxScale, float minScaleZ, float maxScaleZ, float zOffMin,
                       float zOffMax, bool8 alignObj, bool8 useGrid) */
      uVar14 = SurfaceInfos_c::GetSurfaceIdFromName(&g_surfaceInfos,acStack_d8);
      this->m_procSurfaceInfos[iVar1].m_surfaceId = (uint8)uVar14;
      pCVar16 = CModelInfo::GetModelInfo(acStack_118,&this->m_procSurfaceInfos[iVar1].m_modelIndex);
      if (pCVar16 != (CBaseModelInfo *)0x0) {
        this->m_procSurfaceInfos[iVar1].m_spacing = fVar13;
        this->m_procSurfaceInfos[iVar1].m_density = 1.0 / (fVar13 * fVar13);
        this->m_procSurfaceInfos[iVar1].m_minScale = fVar9;
        this->m_procSurfaceInfos[iVar1].m_maxScale = fVar8;
        this->m_procSurfaceInfos[iVar1].m_minScaleZ = fVar7;
        this->m_procSurfaceInfos[iVar1].m_maxScaleZ = fVar6;
        this->m_procSurfaceInfos[iVar1].m_zOffMin = fVar17;
        fVar17 = (float)NEON_fminnm(uVar12,0x42a00000);
        this->m_procSurfaceInfos[iVar1].m_zOffMax = fVar5;
        this->m_procSurfaceInfos[iVar1].m_minDistSq = fVar17 * fVar17;
        this->m_procSurfaceInfos[iVar1].m_minRot = ((float)iVar11 / 180.0) * 3.1415927;
        this->m_procSurfaceInfos[iVar1].m_alignObj = (bool8)iVar4;
        this->m_procSurfaceInfos[iVar1].m_maxRot = ((float)iVar10 / 180.0) * 3.1415927;
        this->m_procSurfaceInfos[iVar1].m_useGrid = (float)(uVar3 & 0xff);
      }
      this->m_numProcSurfaceInfos = this->m_numProcSurfaceInfos + 1;
    }
    param0 = CFileLoader::LoadLine(fid);
  }
  iVar15 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar15);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6404c8` | **CALLOTHER** | `(unique, 0x100000bf, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x6404d0` | **INT_ADD** | `(unique, 0x10000563, 8)` | `(unique, 0x100000bf, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x6404d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6404d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000563, 8)` | Type cast without changing bit representation |
| 4 | `0x6404ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x100000f8, 8), (unique, 0x100000f0, 8)` | Direct function call |
| 5 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6404ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6404ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4040, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6404ec` | **COPY** | `(unique, 0x100000f0, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 19 | `0x6404ec` | **COPY** | `(unique, 0x100000f8, 8)` | `(const, 0x854c87, 8)` | Direct copy/assignment of a value |
| 20 | `0x6404f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6404f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6404f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6404f8` | **INT_NOTEQUAL** | `(unique, 0x10000400, 1)` | `(unique, 0x10000401, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x6404f8` | **CBRANCH** | `` | `(ram, 0x640660, 1), (unique, 0x10000400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000409, 4)` | `(stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x1000040d, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000411, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000415, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000419, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x1000041d, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000421, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000425, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000429, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x1000042d, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000431, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000435, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6404f8` | **MULTIEQUAL** | `(unique, 0x10000439, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x64051c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 51 | `0x640520` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x640520` | **CBRANCH** | `` | `(ram, 0x640654, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x640524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 54 | `0x640528` | **CBRANCH** | `` | `(ram, 0x640654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x64052c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffebc, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x640534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x64053c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x640544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x64054c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffecc, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x640554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffec8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x64055c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x640564` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x640568` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x64056c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x640570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x640574` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffedc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x640578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x640580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x64058c` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x10000401, 8), (unique, 0x10000100, 8),...` | Direct function call |
| 70 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000409, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x1000040d, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000411, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10000415, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000419, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x1000041d, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000421, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000425, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000429, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x1000042d, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000431, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x64058c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000435, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x64058c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000439, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x64058c` | **COPY** | `(unique, 0x10000100, 8)` | `(const, 0x854c98, 8)` | Direct copy/assignment of a value |
| 84 | `0x64058c` | **COPY** | `(unique, 0x10000533, 4)` | `(stack, 0xfffffffffffffeb8, 4)` | Direct copy/assignment of a value |
| 85 | `0x64058c` | **COPY** | `(unique, 0x10000537, 4)` | `(stack, 0xfffffffffffffebc, 4)` | Direct copy/assignment of a value |
| 86 | `0x64058c` | **COPY** | `(unique, 0x1000053b, 4)` | `(stack, 0xfffffffffffffec0, 4)` | Direct copy/assignment of a value |
| 87 | `0x64058c` | **COPY** | `(unique, 0x1000053f, 4)` | `(stack, 0xfffffffffffffec4, 4)` | Direct copy/assignment of a value |
| 88 | `0x64058c` | **COPY** | `(unique, 0x10000543, 4)` | `(stack, 0xfffffffffffffec8, 4)` | Direct copy/assignment of a value |
| 89 | `0x64058c` | **COPY** | `(unique, 0x10000547, 4)` | `(stack, 0xfffffffffffffecc, 4)` | Direct copy/assignment of a value |
| 90 | `0x64058c` | **COPY** | `(unique, 0x1000054b, 4)` | `(stack, 0xfffffffffffffed0, 4)` | Direct copy/assignment of a value |
| 91 | `0x64058c` | **COPY** | `(unique, 0x1000054f, 4)` | `(stack, 0xfffffffffffffed4, 4)` | Direct copy/assignment of a value |
| 92 | `0x64058c` | **COPY** | `(unique, 0x10000553, 4)` | `(stack, 0xfffffffffffffed8, 4)` | Direct copy/assignment of a value |
| 93 | `0x64058c` | **COPY** | `(unique, 0x10000557, 4)` | `(stack, 0xfffffffffffffedc, 4)` | Direct copy/assignment of a value |
| 94 | `0x64058c` | **COPY** | `(unique, 0x1000055b, 4)` | `(stack, 0xfffffffffffffee0, 4)` | Direct copy/assignment of a value |
| 95 | `0x64058c` | **COPY** | `(unique, 0x1000055f, 4)` | `(stack, 0xfffffffffffffee4, 4)` | Direct copy/assignment of a value |
| 96 | `0x64058c` | **CAST** | `(unique, 0x1000056b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 97 | `0x64058c` | **CAST** | `(unique, 0x10000573, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x64058c` | **CAST** | `(unique, 0x1000057b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x64058c` | **CAST** | `(unique, 0x10000583, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 100 | `0x64058c` | **CAST** | `(unique, 0x1000058b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 101 | `0x64058c` | **CAST** | `(unique, 0x10000593, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 102 | `0x64058c` | **CAST** | `(unique, 0x1000059b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 103 | `0x64058c` | **CAST** | `(unique, 0x100005a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x64058c` | **CAST** | `(unique, 0x100005ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 105 | `0x640594` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x640594` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 110 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 111 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 113 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 114 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 116 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 119 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 120 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 121 | `0x640594` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 122 | `0x6405bc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6405c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d310, 8), (unique, 0x10000108, 8), (register, 0x4008, 8)` | Direct function call |
| 124 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6405c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6405c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6405c0` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6405cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 139 | `0x6405cc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x6405cc` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6405cc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001b8, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6405cc` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6405d0` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6405d0` | **PTRADD** | `(unique, 0x1000044a, 8)` | `(unique, 0x100001d0, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x6405d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000044a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6405d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6405d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 148 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6405d8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6405d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6405dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x6405dc` | **CBRANCH** | `` | `(ram, 0x640644, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6405e4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x1000055f, 4), (unique, 0x1000055f, 4)` | Floating-point multiplication |
| 164 | `0x6405ec` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 165 | `0x6405f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000055f, 4)` | Store value to memory address |
| 166 | `0x6405f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 167 | `0x6405f0` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6405f0` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6405f0` | **PTRADD** | `(unique, 0x1000045a, 8)` | `(unique, 0x100002c0, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x6405f0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000045a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6405f0` | **PTRADD** | `(unique, 0x1000046a, 8)` | `(unique, 0x100002d8, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6405f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000046a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6405f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000054f, 4)` | Store value to memory address |
| 174 | `0x6405f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000054b, 4)` | Store value to memory address |
| 175 | `0x6405f4` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6405f4` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6405f4` | **PTRADD** | `(unique, 0x1000047a, 8)` | `(unique, 0x100002f0, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6405f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000047a, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6405f4` | **PTRADD** | `(unique, 0x1000048a, 8)` | `(unique, 0x10000308, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x6405f4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000048a, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6405f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000547, 4)` | Store value to memory address |
| 182 | `0x6405f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000543, 4)` | Store value to memory address |
| 183 | `0x6405f8` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6405f8` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6405f8` | **PTRADD** | `(unique, 0x1000049a, 8)` | `(unique, 0x10000320, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6405f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000049a, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6405f8` | **PTRADD** | `(unique, 0x100004aa, 8)` | `(unique, 0x10000338, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6405f8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100004aa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6405fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000053f, 4)` | Store value to memory address |
| 190 | `0x6405fc` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6405fc` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000350, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x6405fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ba, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x640604` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x10000557, 4)` | P-code operation |
| 194 | `0x640608` | **CALLOTHER** | `(unique, 0x100005b3, 4)` | `(const, 0xa9, 4), (unique, 0x1000055b, 4), (const, 0x42a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 195 | `0x640608` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100005b3, 4)` | Type cast without changing bit representation |
| 196 | `0x64060c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000553, 4)` | P-code operation |
| 197 | `0x640610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000053b, 4)` | Store value to memory address |
| 198 | `0x640610` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x640610` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000368, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x640610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004ca, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x640618` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x43340000, 4)` | Floating-point division |
| 202 | `0x64061c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10000533, 4), (const, 0xff, 4)` | Bitwise AND |
| 203 | `0x640620` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 204 | `0x640624` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x43340000, 4)` | Floating-point division |
| 205 | `0x640628` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 206 | `0x64062c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 207 | `0x64062c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 208 | `0x64062c` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x64062c` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x64062c` | **PTRADD** | `(unique, 0x100004da, 8)` | `(unique, 0x10000380, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x64062c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004da, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x64062c` | **PTRADD** | `(unique, 0x100004ea, 8)` | `(unique, 0x10000398, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x64062c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004ea, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x640630` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 215 | `0x640630` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 216 | `0x640634` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 217 | `0x640638` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 218 | `0x640638` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000537, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 219 | `0x640638` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x640638` | **PTRADD** | `(unique, 0x100004fa, 8)` | `(unique, 0x100003b0, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x640638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fa, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x64063c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 223 | `0x64063c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x64063c` | **PTRADD** | `(unique, 0x1000050a, 8)` | `(unique, 0x100003c8, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x64063c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x640640` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 227 | `0x640640` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x640640` | **PTRADD** | `(unique, 0x1000051a, 8)` | `(unique, 0x100003e0, 8), (register, 0x40a8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x640640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x640644` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x640644` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x640648` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 233 | `0x64064c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 234 | `0x64064c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb8, 4)` | `(unique, 0x10000409, 4), (unique, 0x10000409, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(unique, 0x1000040d, 4), (unique, 0x1000040d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x10000411, 4), (unique, 0x10000411, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(unique, 0x10000415, 4), (unique, 0x10000415, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x10000419, 4), (unique, 0x10000419, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(unique, 0x1000041d, 4), (unique, 0x1000041d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(unique, 0x10000421, 4), (unique, 0x10000421, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x10000425, 4), (unique, 0x10000425, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x10000429, 4), (unique, 0x10000429, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(unique, 0x1000042d, 4), (unique, 0x1000042d, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x10000431, 4), (unique, 0x10000431, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x640654` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x10000435, 4), (unique, 0x10000435, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x640654` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000439, 8), (unique, 0x10000439, 8), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x640658` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 249 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x640658` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x640658` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x640664` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 263 | `0x640664` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10000439, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x64066c` | **INT_ADD** | `(unique, 0x100005b7, 8)` | `(unique, 0x100000bf, 8), (const, 0x28, 8)` | Integer addition |
| 265 | `0x64066c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x64066c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100005b7, 8)` | Type cast without changing bit representation |
| 267 | `0x640674` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff68, 8)` | Integer equality comparison (==) |
| 268 | `0x640678` | **CBRANCH** | `` | `(ram, 0x6406a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x6406a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 270 | `0x6406a8` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 271 | `0x6406a8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 272 | `0x6406a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_120 | (unique, 0x10000431, 4) | ? | — | 1680 | 2026 | 346 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1678 | 1678 | 0 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1678 | 1679 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1679 | 2026 | 347 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1680 | 2086 | 406 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1681 | 1682 | 1 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1682 | 1686 | 4 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1683 | 1686 | 3 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1683 | 2026 | 343 |
| local_98 | (unique, 0x10000439, 8) | ? | — | 1702 | 2028 | 326 |
| local_98 | (register, 0x4040, 8) | ? | — | 60 | 1700 | 1640 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1700 | 1701 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1701 | 2028 | 327 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1702 | 1703 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1703 | 1704 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1704 | 1708 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1705 | 1708 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1705 | 2028 | 323 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 465 | 1707 | 1242 |
| local_98 | (stack, 0xffffffffffffff68, 8) | ? | — | 1707 | 1707 | 0 |
| local_130 | (unique, 0x10000421, 4) | ? | — | 1636 | 2022 | 386 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1634 | 1634 | 0 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1634 | 1635 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1635 | 2022 | 387 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1636 | 2082 | 446 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1637 | 1638 | 1 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1638 | 1642 | 4 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1639 | 1642 | 3 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1639 | 2022 | 383 |
| local_128 | (unique, 0x10000429, 4) | ? | — | 1658 | 2024 | 366 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1656 | 1656 | 0 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1656 | 1657 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1657 | 2024 | 367 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1658 | 2084 | 426 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1659 | 1660 | 1 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1660 | 1664 | 4 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1661 | 1664 | 3 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | ? | — | 1661 | 2024 | 363 |
| iVar15 | (register, 0x4000, 4) | ? | — | 454 | 548 | 94 |
| uVar14 | (register, 0x4000, 4) | ? | — | 314 | 674 | 360 |
| param0 | (unique, 0x10000401, 8) | ? | — | 86 | 2015 | 1929 |
| param0 | (register, 0x4000, 8) | ? | — | 85 | 2015 | 1930 |
| param0 | (register, 0x4000, 8) | ? | — | 449 | 2015 | 1566 |
| fid | (register, 0x4000, 8) | ? | — | 82 | 454 | 372 |
| fVar17 | (unique, 0x1000053f, 4) | ? | — | 369 | 2079 | 1710 |
| fVar17 | (register, 0x5000, 4) | ? | — | 396 | 2098 | 1702 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 336 | 337 | 1 |
| fVar7 | (unique, 0x10000547, 4) | ? | — | 365 | 2081 | 1716 |
| fVar6 | (unique, 0x10000543, 4) | ? | — | 367 | 2080 | 1713 |
| fVar9 | (unique, 0x1000054f, 4) | ? | — | 359 | 2083 | 1724 |
| fVar8 | (unique, 0x1000054b, 4) | ? | — | 361 | 2082 | 1721 |
| iVar11 | (unique, 0x10000557, 4) | ? | — | 373 | 2085 | 1712 |
| iVar10 | (unique, 0x10000553, 4) | ? | — | 379 | 2084 | 1705 |
| fVar13 | (unique, 0x1000055f, 4) | ? | — | 340 | 2087 | 1747 |
| uVar12 | (unique, 0x1000055b, 4) | ? | — | 378 | 2086 | 1708 |
| iVar1 | (unique, 0x4cd00, 4) | ? | — | 259 | 2075 | 1816 |
| uVar3 | (unique, 0x10000533, 4) | ? | — | 394 | 2076 | 1682 |
| lVar2 | (unique, 0x100000bf, 8) | ? | — | 59 | 584 | 525 |
| fVar5 | (unique, 0x1000053b, 4) | ? | — | 385 | 2078 | 1693 |
| iVar4 | (unique, 0x10000537, 4) | ? | — | 675 | 2077 | 1402 |
| fStack_134 | (unique, 0x1000041d, 4) | ? | — | 1625 | 2021 | 396 |
| fStack_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 1623 | 1623 | 0 |
| fStack_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 1623 | 1624 | 1 |
| fStack_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 1624 | 2021 | 397 |
| fStack_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 1625 | 2081 | 456 |
| fStack_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 1626 | 1627 | 1 |
| fStack_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 1627 | 1631 | 4 |
| fStack_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 1628 | 1631 | 3 |
| fStack_134 | (stack, 0xfffffffffffffecc, 4) | ? | — | 1628 | 2021 | 393 |
| fStack_12c | (unique, 0x10000425, 4) | ? | — | 1647 | 2023 | 376 |
| fStack_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 1645 | 1645 | 0 |
| fStack_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 1645 | 1646 | 1 |
| fStack_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 1646 | 2023 | 377 |
| fStack_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 1647 | 2083 | 436 |
| fStack_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 1648 | 1649 | 1 |
| fStack_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 1649 | 1653 | 4 |
| fStack_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 1650 | 1653 | 3 |
| fStack_12c | (stack, 0xfffffffffffffed4, 4) | ? | — | 1650 | 2023 | 373 |
| iStack_124 | (unique, 0x1000042d, 4) | ? | — | 1669 | 2025 | 356 |
| iStack_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1667 | 1667 | 0 |
| iStack_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1667 | 1668 | 1 |
| iStack_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1668 | 2025 | 357 |
| iStack_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1669 | 2085 | 416 |
| iStack_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1670 | 1671 | 1 |
| iStack_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1671 | 1675 | 4 |
| iStack_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1672 | 1675 | 3 |
| iStack_124 | (stack, 0xfffffffffffffedc, 4) | ? | — | 1672 | 2025 | 353 |
| fStack_11c | (unique, 0x10000435, 4) | ? | — | 1691 | 2027 | 336 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 1689 | 1689 | 0 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 1689 | 1690 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 1690 | 2027 | 337 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 1691 | 2087 | 396 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 1692 | 1693 | 1 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 1693 | 1697 | 4 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 1694 | 1697 | 3 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | ? | — | 1694 | 2027 | 333 |
| iStack_144 | (unique, 0x1000040d, 4) | ? | — | 1581 | 2017 | 436 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1579 | 1579 | 0 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1579 | 1580 | 1 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1580 | 2017 | 437 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1581 | 2077 | 496 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1582 | 1583 | 1 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1583 | 1587 | 4 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1584 | 1587 | 3 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | ? | — | 1584 | 2017 | 433 |
| fStack_13c | (unique, 0x10000415, 4) | ? | — | 1603 | 2019 | 416 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1601 | 1601 | 0 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1601 | 1602 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1602 | 2019 | 417 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1603 | 2079 | 476 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1604 | 1605 | 1 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1605 | 1609 | 4 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1606 | 1609 | 3 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | ? | — | 1606 | 2019 | 413 |
| this | (register, 0x4000, 8) | ? | — | 1934 | 2013 | 79 |
| local_140 | (unique, 0x10000411, 4) | ? | — | 1592 | 2018 | 426 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1590 | 1590 | 0 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1590 | 1591 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1591 | 2018 | 427 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1592 | 2078 | 486 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1593 | 1594 | 1 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1594 | 1598 | 4 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1595 | 1598 | 3 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1595 | 2018 | 423 |
| local_138 | (unique, 0x10000419, 4) | ? | — | 1614 | 2020 | 406 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 1612 | 1612 | 0 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 1612 | 1613 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 1613 | 2020 | 407 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 1614 | 2080 | 466 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 1615 | 1616 | 1 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 1616 | 1620 | 4 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 1617 | 1620 | 3 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | ? | — | 1617 | 2020 | 403 |
| local_148 | (unique, 0x10000409, 4) | ? | — | 1570 | 2016 | 446 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1568 | 1568 | 0 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1568 | 1569 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1569 | 2016 | 447 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1570 | 2076 | 506 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1571 | 1572 | 1 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1572 | 1576 | 4 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1573 | 1576 | 3 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | ? | — | 1573 | 2016 | 443 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ProcObjectMan_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_120 | (unique, 0x10000431, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| local_120 | (stack, 0xfffffffffffffee0, 4) | 0x640654 | INDIRECT@0x640658 |
| local_98 | (unique, 0x10000439, 8) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654, INDIRECT@0x640664 |
| local_98 | (stack, 0xffffffffffffff68, 8) | 0x640654 | INDIRECT@0x640658 |
| local_130 | (unique, 0x10000421, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| local_130 | (stack, 0xfffffffffffffed0, 4) | 0x640654 | INDIRECT@0x640658 |
| local_128 | (unique, 0x10000429, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| local_128 | (stack, 0xfffffffffffffed8, 4) | 0x640654 | INDIRECT@0x640658 |
| param0 | (unique, 0x10000401, 8) | 0x6404f8 | INT_NOTEQUAL@0x6404f8, LOAD@0x64051c, CALL@0x64058c |
| fStack_134 | (unique, 0x1000041d, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| fStack_134 | (stack, 0xfffffffffffffecc, 4) | 0x640654 | INDIRECT@0x640658 |
| fStack_12c | (unique, 0x10000425, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| fStack_12c | (stack, 0xfffffffffffffed4, 4) | 0x640654 | INDIRECT@0x640658 |
| iStack_124 | (unique, 0x1000042d, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| iStack_124 | (stack, 0xfffffffffffffedc, 4) | 0x640654 | INDIRECT@0x640658 |
| fStack_11c | (unique, 0x10000435, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| fStack_11c | (stack, 0xfffffffffffffee4, 4) | 0x640654 | INDIRECT@0x640658 |
| iStack_144 | (unique, 0x1000040d, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| iStack_144 | (stack, 0xfffffffffffffebc, 4) | 0x640654 | INDIRECT@0x640658 |
| fStack_13c | (unique, 0x10000415, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| fStack_13c | (stack, 0xfffffffffffffec4, 4) | 0x640654 | INDIRECT@0x640658 |
| local_140 | (unique, 0x10000411, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| local_140 | (stack, 0xfffffffffffffec0, 4) | 0x640654 | INDIRECT@0x640658 |
| local_138 | (unique, 0x10000419, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| local_138 | (stack, 0xfffffffffffffec8, 4) | 0x640654 | INDIRECT@0x640658 |
| local_148 | (unique, 0x10000409, 4) | 0x6404f8 | INDIRECT@0x64058c, MULTIEQUAL@0x640654, MULTIEQUAL@0x640654 |
| local_148 | (stack, 0xfffffffffffffeb8, 4) | 0x640654 | INDIRECT@0x640658 |

### SSA Def-Use Graph

Nodes: 142 | Edges: 349

## Decompiler AST

Nodes: 558 | Edges: 557

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64049c | — |
| block_1 | BlockNode | B1 | 0x6404f8 | — |
| block_2 | BlockNode | B2 | 0x64051c | — |
| block_3 | BlockNode | B3 | 0x640524 | — |
| block_4 | BlockNode | B4 | 0x64052c | — |
| block_5 | BlockNode | B5 | 0x6405e0 | — |
| block_6 | BlockNode | B6 | 0x640644 | — |
| block_7 | BlockNode | B7 | 0x640654 | — |
| block_8 | BlockNode | B8 | 0x640660 | — |
| block_9 | BlockNode | B9 | 0x6406a8 | — |
| block_10 | BlockNode | B10 | 0x64067c | — |
| stmt_0 | StmtNode | call | 0x6404c8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000bf, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x6404d0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000563, 8) (unique, 0x100000bf, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6404d0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6404d0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000563, 8) | — | — |
| stmt_8 | StmtNode | call | 0x6404ec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x100000f8, 8), (unique, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x6404ec | 5 |
| expr_11 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x52, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6404ec | 6 |
| expr_13 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x52, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6404ec | 7 |
| expr_15 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x52, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6404ec | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x52, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6404ec | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x52, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6404ec | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x52, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6404ec | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x52, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6404ec | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x52, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6404ec | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x52, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6404ec | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x52, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6404ec | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x52, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6404ec | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x52, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6404ec | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff68, 8) (register, 0x4040, 8), (const, 0x52, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6404ec | 18 |
| expr_37 | ExprNode | (unique, 0x100000f0, 8) (const, 0x845fd1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6404ec | 19 |
| expr_39 | ExprNode | (unique, 0x100000f8, 8) (const, 0x854c87, 8) | — | — |
| stmt_40 | StmtNode | call | 0x6404f4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6404f4 | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x55, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6404f4 | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x55, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6404f4 | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x55, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6404f4 | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x55, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6404f4 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x55, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6404f4 | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x55, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6404f4 | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x55, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6404f4 | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x55, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6404f4 | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x55, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6404f4 | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x55, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6404f4 | 31 |
| expr_63 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x55, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6404f4 | 32 |
| expr_65 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x55, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6404f4 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x55, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6404f8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000400, 1) (unique, 0x10000401, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x6404f8 | 35 |
| expr_71 | ExprNode | None (ram, 0x640660, 1), (unique, 0x10000400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6404f8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6404f8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000409, 4) (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x6404f8 | 38 |
| expr_77 | ExprNode | (unique, 0x1000040d, 4) (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x6404f8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000411, 4) (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_80 | StmtNode | assignment | 0x6404f8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000415, 4) (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_82 | StmtNode | assignment | 0x6404f8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000419, 4) (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_84 | StmtNode | assignment | 0x6404f8 | 42 |
| expr_85 | ExprNode | (unique, 0x1000041d, 4) (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_86 | StmtNode | assignment | 0x6404f8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000421, 4) (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_88 | StmtNode | assignment | 0x6404f8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000425, 4) (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x6404f8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000429, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffff... | — | — |
| stmt_92 | StmtNode | assignment | 0x6404f8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000042d, 4) (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6404f8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000431, 4) (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x6404f8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000435, 4) (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffff... | — | — |
| stmt_98 | StmtNode | assignment | 0x6404f8 | 49 |
| expr_99 | ExprNode | (unique, 0x10000439, 8) (stack, 0xffffffffffffff68, 8), (stack, 0xfffffffffff... | — | — |
| stmt_100 | StmtNode | load | 0x64051c | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000401, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x640520 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x640520 | 52 |
| expr_105 | ExprNode | None (ram, 0x640654, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x640524 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_108 | StmtNode | branch | 0x640528 | 54 |
| expr_109 | ExprNode | None (ram, 0x640654, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x64052c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffebc, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x640534 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x64053c | 57 |
| expr_115 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x640544 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x64054c | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffecc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x640554 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x64055c | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x640564 | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x640568 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x64056c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x640570 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x640574 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x640578 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x640580 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x64058c | 69 |
| expr_139 | ExprNode | None (ram, 0x31cbd0, 8), (unique, 0x10000401, 8), (unique, 0x10000100, 8), (r... | — | — |
| stmt_140 | StmtNode | assignment | 0x64058c | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (unique, 0x10000409, 4), (const, 0xf9, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x64058c | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffebc, 4) (unique, 0x1000040d, 4), (const, 0xf9, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x64058c | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffec0, 4) (unique, 0x10000411, 4), (const, 0xf9, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x64058c | 73 |
| expr_147 | ExprNode | (stack, 0xfffffffffffffec4, 4) (unique, 0x10000415, 4), (const, 0xf9, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64058c | 74 |
| expr_149 | ExprNode | (stack, 0xfffffffffffffec8, 4) (unique, 0x10000419, 4), (const, 0xf9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x64058c | 75 |
| expr_151 | ExprNode | (stack, 0xfffffffffffffecc, 4) (unique, 0x1000041d, 4), (const, 0xf9, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x64058c | 76 |
| expr_153 | ExprNode | (stack, 0xfffffffffffffed0, 4) (unique, 0x10000421, 4), (const, 0xf9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x64058c | 77 |
| expr_155 | ExprNode | (stack, 0xfffffffffffffed4, 4) (unique, 0x10000425, 4), (const, 0xf9, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x64058c | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffed8, 4) (unique, 0x10000429, 4), (const, 0xf9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x64058c | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffedc, 4) (unique, 0x1000042d, 4), (const, 0xf9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x64058c | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffee0, 4) (unique, 0x10000431, 4), (const, 0xf9, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x64058c | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffee4, 4) (unique, 0x10000435, 4), (const, 0xf9, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x64058c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff68, 8) (unique, 0x10000439, 8), (const, 0xf9, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x64058c | 83 |
| expr_167 | ExprNode | (unique, 0x10000100, 8) (const, 0x854c98, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x64058c | 84 |
| expr_169 | ExprNode | (unique, 0x10000533, 4) (stack, 0xfffffffffffffeb8, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x64058c | 85 |
| expr_171 | ExprNode | (unique, 0x10000537, 4) (stack, 0xfffffffffffffebc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x64058c | 86 |
| expr_173 | ExprNode | (unique, 0x1000053b, 4) (stack, 0xfffffffffffffec0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x64058c | 87 |
| expr_175 | ExprNode | (unique, 0x1000053f, 4) (stack, 0xfffffffffffffec4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x64058c | 88 |
| expr_177 | ExprNode | (unique, 0x10000543, 4) (stack, 0xfffffffffffffec8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x64058c | 89 |
| expr_179 | ExprNode | (unique, 0x10000547, 4) (stack, 0xfffffffffffffecc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x64058c | 90 |
| expr_181 | ExprNode | (unique, 0x1000054b, 4) (stack, 0xfffffffffffffed0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x64058c | 91 |
| expr_183 | ExprNode | (unique, 0x1000054f, 4) (stack, 0xfffffffffffffed4, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x64058c | 92 |
| expr_185 | ExprNode | (unique, 0x10000553, 4) (stack, 0xfffffffffffffed8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x64058c | 93 |
| expr_187 | ExprNode | (unique, 0x10000557, 4) (stack, 0xfffffffffffffedc, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x64058c | 94 |
| expr_189 | ExprNode | (unique, 0x1000055b, 4) (stack, 0xfffffffffffffee0, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x64058c | 95 |
| expr_191 | ExprNode | (unique, 0x1000055f, 4) (stack, 0xfffffffffffffee4, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x64058c | 96 |
| expr_193 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x64058c | 97 |
| expr_195 | ExprNode | (unique, 0x10000573, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x64058c | 98 |
| expr_197 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x64058c | 99 |
| expr_199 | ExprNode | (unique, 0x10000583, 8) (unique, 0x23700, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x64058c | 100 |
| expr_201 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x64058c | 101 |
| expr_203 | ExprNode | (unique, 0x10000593, 8) (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x64058c | 102 |
| expr_205 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x64058c | 103 |
| expr_207 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x64058c | 104 |
| expr_209 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | load | 0x640594 | 105 |
| expr_211 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x640594 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x640594 | 107 |
| expr_215 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x640594 | 108 |
| expr_217 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x640594 | 109 |
| expr_219 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x640594 | 110 |
| expr_221 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x640594 | 111 |
| expr_223 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x640594 | 112 |
| expr_225 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x640594 | 113 |
| expr_227 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x640594 | 114 |
| expr_229 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x640594 | 115 |
| expr_231 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x640594 | 116 |
| expr_233 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x640594 | 117 |
| expr_235 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x640594 | 118 |
| expr_237 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x640594 | 119 |
| expr_239 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x640594 | 120 |
| expr_241 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x640594 | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6405bc | 122 |
| expr_245 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_246 | StmtNode | call | 0x6405c0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 4) (ram, 0x32d310, 8), (unique, 0x10000108, 8), (register,... | — | — |
| stmt_248 | StmtNode | assignment | 0x6405c0 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x13a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6405c0 | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x13a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6405c0 | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x13a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6405c0 | 127 |
| expr_255 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x13a, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6405c0 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x13a, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6405c0 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x13a, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6405c0 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x13a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6405c0 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x13a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6405c0 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x13a, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6405c0 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x13a, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6405c0 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x13a, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6405c0 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x13a, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6405c0 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x13a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6405c0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000108, 8) (const, 0x0, 8), (const, 0xcd6b6c, 8) | — | — |
| stmt_276 | StmtNode | store | 0x6405cc | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x74700, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x6405cc | 139 |
| expr_279 | ExprNode | (unique, 0x74700, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6405cc | 140 |
| expr_281 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6405cc | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001b8, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x6405cc | 142 |
| expr_285 | ExprNode | (unique, 0x1000052b, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6405d0 | 143 |
| expr_287 | ExprNode | (unique, 0x100001d0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6405d0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x100001d0, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_290 | StmtNode | assignment | 0x6405d0 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000044a, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6405d4 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | — | — |
| stmt_294 | StmtNode | call | 0x6405d8 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23... | — | — |
| stmt_296 | StmtNode | assignment | 0x6405d8 | 148 |
| expr_297 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (stack, 0xfffffffffffffeb8, 4), (const, 0x150, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6405d8 | 149 |
| expr_299 | ExprNode | (stack, 0xfffffffffffffebc, 4) (stack, 0xfffffffffffffebc, 4), (const, 0x150, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6405d8 | 150 |
| expr_301 | ExprNode | (stack, 0xfffffffffffffec0, 4) (stack, 0xfffffffffffffec0, 4), (const, 0x150, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6405d8 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffec4, 4) (stack, 0xfffffffffffffec4, 4), (const, 0x150, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6405d8 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffec8, 4) (stack, 0xfffffffffffffec8, 4), (const, 0x150, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6405d8 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffecc, 4) (stack, 0xfffffffffffffecc, 4), (const, 0x150, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6405d8 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffed0, 4) (stack, 0xfffffffffffffed0, 4), (const, 0x150, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6405d8 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffed4, 4) (stack, 0xfffffffffffffed4, 4), (const, 0x150, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6405d8 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x150, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6405d8 | 157 |
| expr_315 | ExprNode | (stack, 0xfffffffffffffedc, 4) (stack, 0xfffffffffffffedc, 4), (const, 0x150, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6405d8 | 158 |
| expr_317 | ExprNode | (stack, 0xfffffffffffffee0, 4) (stack, 0xfffffffffffffee0, 4), (const, 0x150, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6405d8 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffee4, 4) (stack, 0xfffffffffffffee4, 4), (const, 0x150, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6405d8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff68, 8) (stack, 0xffffffffffffff68, 8), (const, 0x150, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6405dc | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x6405dc | 162 |
| expr_325 | ExprNode | None (ram, 0x640644, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x6405e4 | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (unique, 0x1000055f, 4), (unique, 0x1000055f, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6405ec | 164 |
| expr_329 | ExprNode | (register, 0x5020, 4) (const, 0x3f800000, 4), (register, 0x5020, 4) | — | — |
| stmt_330 | StmtNode | store | 0x6405f0 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000055f, 4) | — | — |
| stmt_332 | StmtNode | store | 0x6405f0 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6405f0 | 167 |
| expr_335 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6405f0 | 168 |
| expr_337 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6405f0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x100002c0, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_340 | StmtNode | assignment | 0x6405f0 | 170 |
| expr_341 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000045a, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6405f0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x100002d8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_344 | StmtNode | assignment | 0x6405f0 | 172 |
| expr_345 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000046a, 8), (const, 0xc, 8) | — | — |
| stmt_346 | StmtNode | store | 0x6405f4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000054f, 4) | — | — |
| stmt_348 | StmtNode | store | 0x6405f4 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000054b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6405f4 | 175 |
| expr_351 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6405f4 | 176 |
| expr_353 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6405f4 | 177 |
| expr_355 | ExprNode | (unique, 0x1000047a, 8) (unique, 0x100002f0, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_356 | StmtNode | assignment | 0x6405f4 | 178 |
| expr_357 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000047a, 8), (const, 0x1c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6405f4 | 179 |
| expr_359 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x10000308, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_360 | StmtNode | assignment | 0x6405f4 | 180 |
| expr_361 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000048a, 8), (const, 0x20, 8) | — | — |
| stmt_362 | StmtNode | store | 0x6405f8 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000547, 4) | — | — |
| stmt_364 | StmtNode | store | 0x6405f8 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000543, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6405f8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6405f8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6405f8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x10000320, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_372 | StmtNode | assignment | 0x6405f8 | 186 |
| expr_373 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000049a, 8), (const, 0x24, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6405f8 | 187 |
| expr_375 | ExprNode | (unique, 0x100004aa, 8) (unique, 0x10000338, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_376 | StmtNode | assignment | 0x6405f8 | 188 |
| expr_377 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100004aa, 8), (const, 0x28, 8) | — | — |
| stmt_378 | StmtNode | store | 0x6405fc | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000053f, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6405fc | 190 |
| expr_381 | ExprNode | (unique, 0x10000350, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6405fc | 191 |
| expr_383 | ExprNode | (unique, 0x100004ba, 8) (unique, 0x10000350, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_384 | StmtNode | assignment | 0x6405fc | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ba, 8), (const, 0x2c, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x640604 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (unique, 0x10000557, 4) | — | — |
| stmt_388 | StmtNode | call | 0x640608 | 194 |
| expr_389 | ExprNode | (unique, 0x100005b3, 4) (const, 0xa9, 4), (unique, 0x1000055b, 4), (const, 0x... | — | — |
| stmt_390 | StmtNode | assignment | 0x640608 | 195 |
| expr_391 | ExprNode | (register, 0x5000, 4) (unique, 0x100005b3, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x64060c | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (unique, 0x10000553, 4) | — | — |
| stmt_394 | StmtNode | store | 0x640610 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000053b, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x640610 | 198 |
| expr_397 | ExprNode | (unique, 0x10000368, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x640610 | 199 |
| expr_399 | ExprNode | (unique, 0x100004ca, 8) (unique, 0x10000368, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_400 | StmtNode | assignment | 0x640610 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004ca, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x640618 | 201 |
| expr_403 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x43340000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x64061c | 202 |
| expr_405 | ExprNode | (unique, 0x24300, 4) (unique, 0x10000533, 4), (const, 0xff, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x640620 | 203 |
| expr_407 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x640624 | 204 |
| expr_409 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x43340000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x640628 | 205 |
| expr_411 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_412 | StmtNode | store | 0x64062c | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_414 | StmtNode | store | 0x64062c | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x64062c | 208 |
| expr_417 | ExprNode | (unique, 0x10000380, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x64062c | 209 |
| expr_419 | ExprNode | (unique, 0x10000398, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x64062c | 210 |
| expr_421 | ExprNode | (unique, 0x100004da, 8) (unique, 0x10000380, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_422 | StmtNode | assignment | 0x64062c | 211 |
| expr_423 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004da, 8), (const, 0x10, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x64062c | 212 |
| expr_425 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x10000398, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_426 | StmtNode | assignment | 0x64062c | 213 |
| expr_427 | ExprNode | (unique, 0x282500, 8) (unique, 0x100004ea, 8), (const, 0x14, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x640630 | 214 |
| expr_429 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x24300, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x640630 | 215 |
| expr_431 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x640634 | 216 |
| expr_433 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_434 | StmtNode | store | 0x640638 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x640638 | 218 |
| expr_437 | ExprNode | (unique, 0x74700, 1) (unique, 0x10000537, 4), (const, 0x0, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x640638 | 219 |
| expr_439 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x640638 | 220 |
| expr_441 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x100003b0, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_442 | StmtNode | assignment | 0x640638 | 221 |
| expr_443 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004fa, 8), (const, 0x34, 8) | — | — |
| stmt_444 | StmtNode | store | 0x64063c | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x64063c | 223 |
| expr_447 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x64063c | 224 |
| expr_449 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x100003c8, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_450 | StmtNode | assignment | 0x64063c | 225 |
| expr_451 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050a, 8), (const, 0x18, 8) | — | — |
| stmt_452 | StmtNode | store | 0x640640 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x640640 | 227 |
| expr_455 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x640640 | 228 |
| expr_457 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100003e0, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_458 | StmtNode | assignment | 0x640640 | 229 |
| expr_459 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000051a, 8), (const, 0x38, 8) | — | — |
| stmt_460 | StmtNode | load | 0x640644 | 230 |
| expr_461 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x640644 | 231 |
| expr_463 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x640648 | 232 |
| expr_465 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_466 | StmtNode | store | 0x64064c | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x64064c | 234 |
| expr_469 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x640654 | 235 |
| expr_471 | ExprNode | (stack, 0xfffffffffffffeb8, 4) (unique, 0x10000409, 4), (unique, 0x10000409, ... | — | — |
| stmt_472 | StmtNode | assignment | 0x640654 | 236 |
| expr_473 | ExprNode | (stack, 0xfffffffffffffebc, 4) (unique, 0x1000040d, 4), (unique, 0x1000040d, ... | — | — |
| stmt_474 | StmtNode | assignment | 0x640654 | 237 |
| expr_475 | ExprNode | (stack, 0xfffffffffffffec0, 4) (unique, 0x10000411, 4), (unique, 0x10000411, ... | — | — |
| stmt_476 | StmtNode | assignment | 0x640654 | 238 |
| expr_477 | ExprNode | (stack, 0xfffffffffffffec4, 4) (unique, 0x10000415, 4), (unique, 0x10000415, ... | — | — |
| stmt_478 | StmtNode | assignment | 0x640654 | 239 |
| expr_479 | ExprNode | (stack, 0xfffffffffffffec8, 4) (unique, 0x10000419, 4), (unique, 0x10000419, ... | — | — |
| stmt_480 | StmtNode | assignment | 0x640654 | 240 |
| expr_481 | ExprNode | (stack, 0xfffffffffffffecc, 4) (unique, 0x1000041d, 4), (unique, 0x1000041d, ... | — | — |
| stmt_482 | StmtNode | assignment | 0x640654 | 241 |
| expr_483 | ExprNode | (stack, 0xfffffffffffffed0, 4) (unique, 0x10000421, 4), (unique, 0x10000421, ... | — | — |
| stmt_484 | StmtNode | assignment | 0x640654 | 242 |
| expr_485 | ExprNode | (stack, 0xfffffffffffffed4, 4) (unique, 0x10000425, 4), (unique, 0x10000425, ... | — | — |
| stmt_486 | StmtNode | assignment | 0x640654 | 243 |
| expr_487 | ExprNode | (stack, 0xfffffffffffffed8, 4) (unique, 0x10000429, 4), (unique, 0x10000429, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6404c8 | (unique, 0x100000bf, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000bf, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x6404d0 | (unique, 0x10000563, 8) = (unique, 0x100000bf, 8) + (const, 0x28, 8) | (unique, 0x10000563, 8) | (unique, 0x100000bf, 8), (const, 0x28, 8) | exact |
| 2 | 0x6404d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6404d0 | (unique, 0xc200, 8) = cast((unique, 0x10000563, 8)) | (unique, 0xc200, 8) | (unique, 0x10000563, 8) | inferred |
| 4 | 0x6404ec | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x100000f8, 8), (unique, 0x100000f0, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x100000f8, 8), (unique, 0x100000f0, 8) | inferred |
| 5 | 0x6404ec | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x52, 4) | inferred |
| 6 | 0x6404ec | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x52, 4) | inferred |
| 7 | 0x6404ec | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x52, 4) | inferred |
| 8 | 0x6404ec | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x52, 4) | inferred |
| 9 | 0x6404ec | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x52, 4) | inferred |
| 10 | 0x6404ec | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x52, 4) | inferred |
| 11 | 0x6404ec | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x52, 4) | inferred |
| 12 | 0x6404ec | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x52, 4) | inferred |
| 13 | 0x6404ec | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x52, 4) | inferred |
| 14 | 0x6404ec | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x52, 4) | inferred |
| 15 | 0x6404ec | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x52, 4) | inferred |
| 16 | 0x6404ec | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x52, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x52, 4) | inferred |
| 17 | 0x6404ec | (stack, 0xffffffffffffff68, 8) = indirect((register, 0x4040, 8), (const, 0x52, 4)) | (stack, 0xffffffffffffff68, 8) | (register, 0x4040, 8), (const, 0x52, 4) | inferred |
| 18 | 0x6404ec | (unique, 0x100000f0, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x100000f0, 8) | (const, 0x845fd1, 8) | inferred |
| 19 | 0x6404ec | (unique, 0x100000f8, 8) = copy((const, 0x854c87, 8)) | (unique, 0x100000f8, 8) | (const, 0x854c87, 8) | inferred |
| 20 | 0x6404f4 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x6404f4 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x55, 4) | inferred |
| 22 | 0x6404f4 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x55, 4) | inferred |
| 23 | 0x6404f4 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x55, 4) | inferred |
| 24 | 0x6404f4 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x55, 4) | inferred |
| 25 | 0x6404f4 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x55, 4) | inferred |
| 26 | 0x6404f4 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x55, 4) | inferred |
| 27 | 0x6404f4 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x55, 4) | inferred |
| 28 | 0x6404f4 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x55, 4) | inferred |
| 29 | 0x6404f4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x55, 4) | inferred |
| 30 | 0x6404f4 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x55, 4) | inferred |
| 31 | 0x6404f4 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x55, 4) | inferred |
| 32 | 0x6404f4 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x55, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x55, 4) | inferred |
| 33 | 0x6404f4 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x55, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x55, 4) | inferred |
| 34 | 0x6404f8 | (unique, 0x10000400, 1) = int_notequal((unique, 0x10000401, 8), (const, 0x0, 8)) | (unique, 0x10000400, 1) | (unique, 0x10000401, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6404f8 | if ((unique, 0x10000400, 1)) goto (ram, 0x640660, 1) |  | (ram, 0x640660, 1), (unique, 0x10000400, 1) | inferred |
| 36 | 0x6404f8 | (unique, 0x10000401, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x6404f8 | (unique, 0x10000409, 4) = phi((stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4)) | (unique, 0x10000409, 4) | (stack, 0xfffffffffffffeb8, 4), (stack, 0xfffffffffffffeb8, 4) | inferred |
| 38 | 0x6404f8 | (unique, 0x1000040d, 4) = phi((stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4)) | (unique, 0x1000040d, 4) | (stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffebc, 4) | inferred |
| 39 | 0x6404f8 | (unique, 0x10000411, 4) = phi((stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)) | (unique, 0x10000411, 4) | (stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4) | inferred |
| 40 | 0x6404f8 | (unique, 0x10000415, 4) = phi((stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4)) | (unique, 0x10000415, 4) | (stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec4, 4) | inferred |
| 41 | 0x6404f8 | (unique, 0x10000419, 4) = phi((stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4)) | (unique, 0x10000419, 4) | (stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec8, 4) | inferred |
| 42 | 0x6404f8 | (unique, 0x1000041d, 4) = phi((stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4)) | (unique, 0x1000041d, 4) | (stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffecc, 4) | inferred |
| 43 | 0x6404f8 | (unique, 0x10000421, 4) = phi((stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)) | (unique, 0x10000421, 4) | (stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4) | inferred |
| 44 | 0x6404f8 | (unique, 0x10000425, 4) = phi((stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4)) | (unique, 0x10000425, 4) | (stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed4, 4) | inferred |
| 45 | 0x6404f8 | (unique, 0x10000429, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (unique, 0x10000429, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 46 | 0x6404f8 | (unique, 0x1000042d, 4) = phi((stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4)) | (unique, 0x1000042d, 4) | (stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffedc, 4) | inferred |
| 47 | 0x6404f8 | (unique, 0x10000431, 4) = phi((stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)) | (unique, 0x10000431, 4) | (stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4) | inferred |
| 48 | 0x6404f8 | (unique, 0x10000435, 4) = phi((stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4)) | (unique, 0x10000435, 4) | (stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee4, 4) | inferred |
| 49 | 0x6404f8 | (unique, 0x10000439, 8) = phi((stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)) | (unique, 0x10000439, 8) | (stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 50 | 0x64051c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 51 | 0x640520 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 52 | 0x640520 | if ((unique, 0x31500, 1)) goto (ram, 0x640654, 1) |  | (ram, 0x640654, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x640524 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 54 | 0x640528 | if ((register, 0x108, 1)) goto (ram, 0x640654, 1) |  | (ram, 0x640654, 1), (register, 0x108, 1) | inferred |
| 55 | 0x64052c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffebc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffebc, 8) | inferred |
| 56 | 0x640534 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffeb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffeb8, 8) | inferred |
| 57 | 0x64053c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec4, 8) | inferred |
| 58 | 0x640544 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec0, 8) | inferred |
| 59 | 0x64054c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffecc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffecc, 8) | inferred |
| 60 | 0x640554 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffec8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffec8, 8) | inferred |
| 61 | 0x64055c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed4, 8) | inferred |
| 62 | 0x640564 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 63 | 0x640568 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 64 | 0x64056c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee4, 8) | inferred |
| 65 | 0x640570 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 66 | 0x640574 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffedc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffedc, 8) | inferred |
| 67 | 0x640578 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed8, 8) | inferred |
| 68 | 0x640580 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffed0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffed0, 8) | inferred |
| 69 | 0x64058c | (ram, 0x31cbd0, 8)((unique, 0x10000401, 8), (unique, 0x10000100, 8), (register, 0x4010, 8), (unique, 0x23700, 8), (unique, 0x1000056b, 8), (unique, 0x10000573, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x1000057b, 8), (unique, 0x10000583, 8), (unique, 0x1000058b, 8), (unique, 0x10000593, 8), (unique, 0x1000059b, 8), (unique, 0x100005a3, 8), (unique, 0x23700, 8), (unique, 0x100005ab, 8)) |  | (ram, 0x31cbd0, 8), (unique, 0x10000401, 8), (unique, 0x10000100, 8... | inferred |
| 70 | 0x64058c | (stack, 0xfffffffffffffeb8, 4) = indirect((unique, 0x10000409, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffeb8, 4) | (unique, 0x10000409, 4), (const, 0xf9, 4) | inferred |
| 71 | 0x64058c | (stack, 0xfffffffffffffebc, 4) = indirect((unique, 0x1000040d, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffebc, 4) | (unique, 0x1000040d, 4), (const, 0xf9, 4) | inferred |
| 72 | 0x64058c | (stack, 0xfffffffffffffec0, 4) = indirect((unique, 0x10000411, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffec0, 4) | (unique, 0x10000411, 4), (const, 0xf9, 4) | inferred |
| 73 | 0x64058c | (stack, 0xfffffffffffffec4, 4) = indirect((unique, 0x10000415, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffec4, 4) | (unique, 0x10000415, 4), (const, 0xf9, 4) | inferred |
| 74 | 0x64058c | (stack, 0xfffffffffffffec8, 4) = indirect((unique, 0x10000419, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffec8, 4) | (unique, 0x10000419, 4), (const, 0xf9, 4) | inferred |
| 75 | 0x64058c | (stack, 0xfffffffffffffecc, 4) = indirect((unique, 0x1000041d, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffecc, 4) | (unique, 0x1000041d, 4), (const, 0xf9, 4) | inferred |
| 76 | 0x64058c | (stack, 0xfffffffffffffed0, 4) = indirect((unique, 0x10000421, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffed0, 4) | (unique, 0x10000421, 4), (const, 0xf9, 4) | inferred |
| 77 | 0x64058c | (stack, 0xfffffffffffffed4, 4) = indirect((unique, 0x10000425, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffed4, 4) | (unique, 0x10000425, 4), (const, 0xf9, 4) | inferred |
| 78 | 0x64058c | (stack, 0xfffffffffffffed8, 4) = indirect((unique, 0x10000429, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffed8, 4) | (unique, 0x10000429, 4), (const, 0xf9, 4) | inferred |
| 79 | 0x64058c | (stack, 0xfffffffffffffedc, 4) = indirect((unique, 0x1000042d, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffedc, 4) | (unique, 0x1000042d, 4), (const, 0xf9, 4) | inferred |
| 80 | 0x64058c | (stack, 0xfffffffffffffee0, 4) = indirect((unique, 0x10000431, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffee0, 4) | (unique, 0x10000431, 4), (const, 0xf9, 4) | inferred |
| 81 | 0x64058c | (stack, 0xfffffffffffffee4, 4) = indirect((unique, 0x10000435, 4), (const, 0xf9, 4)) | (stack, 0xfffffffffffffee4, 4) | (unique, 0x10000435, 4), (const, 0xf9, 4) | inferred |
| 82 | 0x64058c | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x10000439, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10000439, 8), (const, 0xf9, 4) | inferred |
| 83 | 0x64058c | (unique, 0x10000100, 8) = copy((const, 0x854c98, 8)) | (unique, 0x10000100, 8) | (const, 0x854c98, 8) | inferred |
| 84 | 0x64058c | (unique, 0x10000533, 4) = copy((stack, 0xfffffffffffffeb8, 4)) | (unique, 0x10000533, 4) | (stack, 0xfffffffffffffeb8, 4) | inferred |
| 85 | 0x64058c | (unique, 0x10000537, 4) = copy((stack, 0xfffffffffffffebc, 4)) | (unique, 0x10000537, 4) | (stack, 0xfffffffffffffebc, 4) | inferred |
| 86 | 0x64058c | (unique, 0x1000053b, 4) = copy((stack, 0xfffffffffffffec0, 4)) | (unique, 0x1000053b, 4) | (stack, 0xfffffffffffffec0, 4) | inferred |
| 87 | 0x64058c | (unique, 0x1000053f, 4) = copy((stack, 0xfffffffffffffec4, 4)) | (unique, 0x1000053f, 4) | (stack, 0xfffffffffffffec4, 4) | inferred |
| 88 | 0x64058c | (unique, 0x10000543, 4) = copy((stack, 0xfffffffffffffec8, 4)) | (unique, 0x10000543, 4) | (stack, 0xfffffffffffffec8, 4) | inferred |
| 89 | 0x64058c | (unique, 0x10000547, 4) = copy((stack, 0xfffffffffffffecc, 4)) | (unique, 0x10000547, 4) | (stack, 0xfffffffffffffecc, 4) | inferred |
| 90 | 0x64058c | (unique, 0x1000054b, 4) = copy((stack, 0xfffffffffffffed0, 4)) | (unique, 0x1000054b, 4) | (stack, 0xfffffffffffffed0, 4) | inferred |
| 91 | 0x64058c | (unique, 0x1000054f, 4) = copy((stack, 0xfffffffffffffed4, 4)) | (unique, 0x1000054f, 4) | (stack, 0xfffffffffffffed4, 4) | inferred |
| 92 | 0x64058c | (unique, 0x10000553, 4) = copy((stack, 0xfffffffffffffed8, 4)) | (unique, 0x10000553, 4) | (stack, 0xfffffffffffffed8, 4) | inferred |
| 93 | 0x64058c | (unique, 0x10000557, 4) = copy((stack, 0xfffffffffffffedc, 4)) | (unique, 0x10000557, 4) | (stack, 0xfffffffffffffedc, 4) | inferred |
| 94 | 0x64058c | (unique, 0x1000055b, 4) = copy((stack, 0xfffffffffffffee0, 4)) | (unique, 0x1000055b, 4) | (stack, 0xfffffffffffffee0, 4) | inferred |
| 95 | 0x64058c | (unique, 0x1000055f, 4) = copy((stack, 0xfffffffffffffee4, 4)) | (unique, 0x1000055f, 4) | (stack, 0xfffffffffffffee4, 4) | inferred |
| 96 | 0x64058c | (unique, 0x1000056b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056b, 8) | (unique, 0x23700, 8) | inferred |
| 97 | 0x64058c | (unique, 0x10000573, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000573, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x64058c | (unique, 0x1000057b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000057b, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x64058c | (unique, 0x10000583, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000583, 8) | (unique, 0x23700, 8) | inferred |
| 100 | 0x64058c | (unique, 0x1000058b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000058b, 8) | (unique, 0x23700, 8) | inferred |
| 101 | 0x64058c | (unique, 0x10000593, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000593, 8) | (unique, 0x23700, 8) | inferred |
| 102 | 0x64058c | (unique, 0x1000059b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000059b, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x64058c | (unique, 0x100005a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a3, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x64058c | (unique, 0x100005ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ab, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x640594 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x640594 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 107 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 108 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 109 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 110 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 111 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 112 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 113 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 114 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 115 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 116 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 117 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 118 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 119 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 120 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 121 | 0x640594 | (register, 0x40a8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40a8, 8) | (unique, 0x4cd00, 4) | inferred |
| 122 | 0x6405bc | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 123 | 0x6405c0 | (register, 0x4000, 4) = (ram, 0x32d310, 8)((unique, 0x10000108, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x32d310, 8), (unique, 0x10000108, 8), (register, 0x4008, 8) | inferred |
| 124 | 0x6405c0 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x13a, 4) | inferred |
| 125 | 0x6405c0 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x13a, 4) | inferred |
| 126 | 0x6405c0 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x13a, 4) | inferred |
| 127 | 0x6405c0 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x13a, 4) | inferred |
| 128 | 0x6405c0 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x13a, 4) | inferred |
| 129 | 0x6405c0 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x13a, 4) | inferred |
| 130 | 0x6405c0 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x13a, 4) | inferred |
| 131 | 0x6405c0 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x13a, 4) | inferred |
| 132 | 0x6405c0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x13a, 4) | inferred |
| 133 | 0x6405c0 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x13a, 4) | inferred |
| 134 | 0x6405c0 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x13a, 4) | inferred |
| 135 | 0x6405c0 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x13a, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x13a, 4) | inferred |
| 136 | 0x6405c0 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x13a, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x13a, 4) | inferred |
| 137 | 0x6405c0 | (unique, 0x10000108, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000108, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 138 | 0x6405cc | *((unique, 0x1000052b, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0x1000052b, 8), (unique, 0x74700, 1) | exact |
| 139 | 0x6405cc | (unique, 0x74700, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 140 | 0x6405cc | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6405cc | (unique, 0xbc00, 8) = ptradd((unique, 0x100001b8, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001b8, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 142 | 0x6405cc | (unique, 0x1000052b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 143 | 0x6405d0 | (unique, 0x100001d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100001d0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 144 | 0x6405d0 | (unique, 0x1000044a, 8) = ptradd((unique, 0x100001d0, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x1000044a, 8) | (unique, 0x100001d0, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 145 | 0x6405d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x1000044a, 8), (const, 0x4, 8) | inferred |
| 146 | 0x6405d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee8, 8) | inferred |
| 147 | 0x6405d8 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 148 | 0x6405d8 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x150, 4) | inferred |
| 149 | 0x6405d8 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x150, 4) | inferred |
| 150 | 0x6405d8 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x150, 4) | inferred |
| 151 | 0x6405d8 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x150, 4) | inferred |
| 152 | 0x6405d8 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x150, 4) | inferred |
| 153 | 0x6405d8 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x150, 4) | inferred |
| 154 | 0x6405d8 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x150, 4) | inferred |
| 155 | 0x6405d8 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x150, 4) | inferred |
| 156 | 0x6405d8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x150, 4) | inferred |
| 157 | 0x6405d8 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x150, 4) | inferred |
| 158 | 0x6405d8 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x150, 4) | inferred |
| 159 | 0x6405d8 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x150, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x150, 4) | inferred |
| 160 | 0x6405d8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x150, 4) | inferred |
| 161 | 0x6405dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6405dc | if ((unique, 0x31600, 1)) goto (ram, 0x640644, 1) |  | (ram, 0x640644, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x6405e4 | (register, 0x5020, 4) = float_mult((unique, 0x1000055f, 4), (unique, 0x1000055f, 4)) | (register, 0x5020, 4) | (unique, 0x1000055f, 4), (unique, 0x1000055f, 4) | inferred |
| 164 | 0x6405ec | (register, 0x5020, 4) = float_div((const, 0x3f800000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0x3f800000, 4), (register, 0x5020, 4) | inferred |
| 165 | 0x6405f0 | *((unique, 0xef00, 8)) = (unique, 0x1000055f, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000055f, 4) | exact |
| 166 | 0x6405f0 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 167 | 0x6405f0 | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 168 | 0x6405f0 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 169 | 0x6405f0 | (unique, 0x1000045a, 8) = ptradd((unique, 0x100002c0, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x1000045a, 8) | (unique, 0x100002c0, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 170 | 0x6405f0 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000045a, 8), (const, 0x8, 8) | inferred |
| 171 | 0x6405f0 | (unique, 0x1000046a, 8) = ptradd((unique, 0x100002d8, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x1000046a, 8) | (unique, 0x100002d8, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 172 | 0x6405f0 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0xc, 8)) | (unique, 0x282500, 8) | (unique, 0x1000046a, 8), (const, 0xc, 8) | inferred |
| 173 | 0x6405f4 | *((unique, 0xef00, 8)) = (unique, 0x1000054f, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x1000054f, 4) | exact |
| 174 | 0x6405f4 | *((unique, 0x73e00, 8)) = (unique, 0x1000054b, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000054b, 4) | exact |
| 175 | 0x6405f4 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 176 | 0x6405f4 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 177 | 0x6405f4 | (unique, 0x1000047a, 8) = ptradd((unique, 0x100002f0, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x1000047a, 8) | (unique, 0x100002f0, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 178 | 0x6405f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (unique, 0x1000047a, 8), (const, 0x1c, 8) | inferred |
| 179 | 0x6405f4 | (unique, 0x1000048a, 8) = ptradd((unique, 0x10000308, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x1000048a, 8) | (unique, 0x10000308, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 180 | 0x6405f4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x20, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000048a, 8), (const, 0x20, 8) | inferred |
| 181 | 0x6405f8 | *((unique, 0xef00, 8)) = (unique, 0x10000547, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000547, 4) | exact |
| 182 | 0x6405f8 | *((unique, 0x73e00, 8)) = (unique, 0x10000543, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10000543, 4) | exact |
| 183 | 0x6405f8 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 184 | 0x6405f8 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 185 | 0x6405f8 | (unique, 0x1000049a, 8) = ptradd((unique, 0x10000320, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x1000049a, 8) | (unique, 0x10000320, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 186 | 0x6405f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (unique, 0x1000049a, 8), (const, 0x24, 8) | inferred |
| 187 | 0x6405f8 | (unique, 0x100004aa, 8) = ptradd((unique, 0x10000338, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x100004aa, 8) | (unique, 0x10000338, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 188 | 0x6405f8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (unique, 0x100004aa, 8), (const, 0x28, 8) | inferred |
| 189 | 0x6405fc | *((unique, 0xc000, 8)) = (unique, 0x1000053f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000053f, 4) | exact |
| 190 | 0x6405fc | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 191 | 0x6405fc | (unique, 0x100004ba, 8) = ptradd((unique, 0x10000350, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x100004ba, 8) | (unique, 0x10000350, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 192 | 0x6405fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ba, 8), (const, 0x2c, 8) | inferred |
| 193 | 0x640604 | (register, 0x5040, 4) = int2float((unique, 0x10000557, 4)) | (register, 0x5040, 4) | (unique, 0x10000557, 4) | inferred |
| 194 | 0x640608 | (unique, 0x100005b3, 4) = (const, 0xa9, 4)((unique, 0x1000055b, 4), (const, 0x42a00000, 4)) | (unique, 0x100005b3, 4) | (const, 0xa9, 4), (unique, 0x1000055b, 4), (const, 0x42a00000, 4) | inferred |
| 195 | 0x640608 | (register, 0x5000, 4) = cast((unique, 0x100005b3, 4)) | (register, 0x5000, 4) | (unique, 0x100005b3, 4) | inferred |
| 196 | 0x64060c | (register, 0x5020, 4) = int2float((unique, 0x10000553, 4)) | (register, 0x5020, 4) | (unique, 0x10000553, 4) | inferred |
| 197 | 0x640610 | *((unique, 0xc000, 8)) = (unique, 0x1000053b, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000053b, 4) | exact |
| 198 | 0x640610 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 199 | 0x640610 | (unique, 0x100004ca, 8) = ptradd((unique, 0x10000368, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x100004ca, 8) | (unique, 0x10000368, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 200 | 0x640610 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (unique, 0x100004ca, 8), (const, 0x30, 8) | inferred |
| 201 | 0x640618 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x43340000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x43340000, 4) | inferred |
| 202 | 0x64061c | (unique, 0x24300, 4) = int_and((unique, 0x10000533, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x10000533, 4), (const, 0xff, 4) | inferred |
| 203 | 0x640620 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 204 | 0x640624 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x43340000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x43340000, 4) | inferred |
| 205 | 0x640628 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x40490fdb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x40490fdb, 4) | inferred |
| 206 | 0x64062c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 207 | 0x64062c | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 208 | 0x64062c | (unique, 0x10000380, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000380, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 209 | 0x64062c | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 210 | 0x64062c | (unique, 0x100004da, 8) = ptradd((unique, 0x10000380, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x100004da, 8) | (unique, 0x10000380, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 211 | 0x64062c | (unique, 0xef00, 8) = ptrsub((unique, 0x100004da, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100004da, 8), (const, 0x10, 8) | inferred |
| 212 | 0x64062c | (unique, 0x100004ea, 8) = ptradd((unique, 0x10000398, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x100004ea, 8) | (unique, 0x10000398, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 213 | 0x64062c | (unique, 0x282500, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x14, 8)) | (unique, 0x282500, 8) | (unique, 0x100004ea, 8), (const, 0x14, 8) | inferred |
| 214 | 0x640630 | (unique, 0x2b9700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x2b9700, 8) | (unique, 0x24300, 4) | inferred |
| 215 | 0x640630 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 216 | 0x640634 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x40490fdb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x40490fdb, 4) | inferred |
| 217 | 0x640638 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 218 | 0x640638 | (unique, 0x74700, 1) = subpiece((unique, 0x10000537, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x10000537, 4), (const, 0x0, 4) | inferred |
| 219 | 0x640638 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 220 | 0x640638 | (unique, 0x100004fa, 8) = ptradd((unique, 0x100003b0, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x100004fa, 8) | (unique, 0x100003b0, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 221 | 0x640638 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fa, 8), (const, 0x34, 8) | inferred |
| 222 | 0x64063c | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 223 | 0x64063c | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 224 | 0x64063c | (unique, 0x1000050a, 8) = ptradd((unique, 0x100003c8, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x1000050a, 8) | (unique, 0x100003c8, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 225 | 0x64063c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050a, 8), (const, 0x18, 8) | inferred |
| 226 | 0x640640 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 227 | 0x640640 | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 228 | 0x640640 | (unique, 0x1000051a, 8) = ptradd((unique, 0x100003e0, 8), (register, 0x40a8, 8), (const, 0x58, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100003e0, 8), (register, 0x40a8, 8), (const, 0x58, 8) | inferred |
| 229 | 0x640640 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051a, 8), (const, 0x38, 8) | inferred |
| 230 | 0x640644 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x640644 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 232 | 0x640648 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 233 | 0x64064c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 234 | 0x64064c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 235 | 0x640654 | (stack, 0xfffffffffffffeb8, 4) = phi((unique, 0x10000409, 4), (unique, 0x10000409, 4), (stack, 0xfffffffffffffeb8, 4)) | (stack, 0xfffffffffffffeb8, 4) | (unique, 0x10000409, 4), (unique, 0x10000409, 4), (stack, 0xfffffff... | inferred |
| 236 | 0x640654 | (stack, 0xfffffffffffffebc, 4) = phi((unique, 0x1000040d, 4), (unique, 0x1000040d, 4), (stack, 0xfffffffffffffebc, 4)) | (stack, 0xfffffffffffffebc, 4) | (unique, 0x1000040d, 4), (unique, 0x1000040d, 4), (stack, 0xfffffff... | inferred |
| 237 | 0x640654 | (stack, 0xfffffffffffffec0, 4) = phi((unique, 0x10000411, 4), (unique, 0x10000411, 4), (stack, 0xfffffffffffffec0, 4)) | (stack, 0xfffffffffffffec0, 4) | (unique, 0x10000411, 4), (unique, 0x10000411, 4), (stack, 0xfffffff... | inferred |
| 238 | 0x640654 | (stack, 0xfffffffffffffec4, 4) = phi((unique, 0x10000415, 4), (unique, 0x10000415, 4), (stack, 0xfffffffffffffec4, 4)) | (stack, 0xfffffffffffffec4, 4) | (unique, 0x10000415, 4), (unique, 0x10000415, 4), (stack, 0xfffffff... | inferred |
| 239 | 0x640654 | (stack, 0xfffffffffffffec8, 4) = phi((unique, 0x10000419, 4), (unique, 0x10000419, 4), (stack, 0xfffffffffffffec8, 4)) | (stack, 0xfffffffffffffec8, 4) | (unique, 0x10000419, 4), (unique, 0x10000419, 4), (stack, 0xfffffff... | inferred |
| 240 | 0x640654 | (stack, 0xfffffffffffffecc, 4) = phi((unique, 0x1000041d, 4), (unique, 0x1000041d, 4), (stack, 0xfffffffffffffecc, 4)) | (stack, 0xfffffffffffffecc, 4) | (unique, 0x1000041d, 4), (unique, 0x1000041d, 4), (stack, 0xfffffff... | inferred |
| 241 | 0x640654 | (stack, 0xfffffffffffffed0, 4) = phi((unique, 0x10000421, 4), (unique, 0x10000421, 4), (stack, 0xfffffffffffffed0, 4)) | (stack, 0xfffffffffffffed0, 4) | (unique, 0x10000421, 4), (unique, 0x10000421, 4), (stack, 0xfffffff... | inferred |
| 242 | 0x640654 | (stack, 0xfffffffffffffed4, 4) = phi((unique, 0x10000425, 4), (unique, 0x10000425, 4), (stack, 0xfffffffffffffed4, 4)) | (stack, 0xfffffffffffffed4, 4) | (unique, 0x10000425, 4), (unique, 0x10000425, 4), (stack, 0xfffffff... | inferred |
| 243 | 0x640654 | (stack, 0xfffffffffffffed8, 4) = phi((unique, 0x10000429, 4), (unique, 0x10000429, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (unique, 0x10000429, 4), (unique, 0x10000429, 4), (stack, 0xfffffff... | inferred |
| 244 | 0x640654 | (stack, 0xfffffffffffffedc, 4) = phi((unique, 0x1000042d, 4), (unique, 0x1000042d, 4), (stack, 0xfffffffffffffedc, 4)) | (stack, 0xfffffffffffffedc, 4) | (unique, 0x1000042d, 4), (unique, 0x1000042d, 4), (stack, 0xfffffff... | inferred |
| 245 | 0x640654 | (stack, 0xfffffffffffffee0, 4) = phi((unique, 0x10000431, 4), (unique, 0x10000431, 4), (stack, 0xfffffffffffffee0, 4)) | (stack, 0xfffffffffffffee0, 4) | (unique, 0x10000431, 4), (unique, 0x10000431, 4), (stack, 0xfffffff... | inferred |
| 246 | 0x640654 | (stack, 0xfffffffffffffee4, 4) = phi((unique, 0x10000435, 4), (unique, 0x10000435, 4), (stack, 0xfffffffffffffee4, 4)) | (stack, 0xfffffffffffffee4, 4) | (unique, 0x10000435, 4), (unique, 0x10000435, 4), (stack, 0xfffffff... | inferred |
| 247 | 0x640654 | (stack, 0xffffffffffffff68, 8) = phi((unique, 0x10000439, 8), (unique, 0x10000439, 8), (stack, 0xffffffffffffff68, 8)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10000439, 8), (unique, 0x10000439, 8), (stack, 0xfffffff... | inferred |
| 248 | 0x640658 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 249 | 0x640658 | (stack, 0xfffffffffffffeb8, 4) = indirect((stack, 0xfffffffffffffeb8, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffeb8, 4) | (stack, 0xfffffffffffffeb8, 4), (const, 0x1c1, 4) | inferred |
| 250 | 0x640658 | (stack, 0xfffffffffffffebc, 4) = indirect((stack, 0xfffffffffffffebc, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffebc, 4) | (stack, 0xfffffffffffffebc, 4), (const, 0x1c1, 4) | inferred |
| 251 | 0x640658 | (stack, 0xfffffffffffffec0, 4) = indirect((stack, 0xfffffffffffffec0, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffec0, 4) | (stack, 0xfffffffffffffec0, 4), (const, 0x1c1, 4) | inferred |
| 252 | 0x640658 | (stack, 0xfffffffffffffec4, 4) = indirect((stack, 0xfffffffffffffec4, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffec4, 4) | (stack, 0xfffffffffffffec4, 4), (const, 0x1c1, 4) | inferred |
| 253 | 0x640658 | (stack, 0xfffffffffffffec8, 4) = indirect((stack, 0xfffffffffffffec8, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffec8, 4) | (stack, 0xfffffffffffffec8, 4), (const, 0x1c1, 4) | inferred |
| 254 | 0x640658 | (stack, 0xfffffffffffffecc, 4) = indirect((stack, 0xfffffffffffffecc, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffecc, 4) | (stack, 0xfffffffffffffecc, 4), (const, 0x1c1, 4) | inferred |
| 255 | 0x640658 | (stack, 0xfffffffffffffed0, 4) = indirect((stack, 0xfffffffffffffed0, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffed0, 4) | (stack, 0xfffffffffffffed0, 4), (const, 0x1c1, 4) | inferred |
| 256 | 0x640658 | (stack, 0xfffffffffffffed4, 4) = indirect((stack, 0xfffffffffffffed4, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffed4, 4) | (stack, 0xfffffffffffffed4, 4), (const, 0x1c1, 4) | inferred |
| 257 | 0x640658 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1c1, 4) | inferred |
| 258 | 0x640658 | (stack, 0xfffffffffffffedc, 4) = indirect((stack, 0xfffffffffffffedc, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffedc, 4) | (stack, 0xfffffffffffffedc, 4), (const, 0x1c1, 4) | inferred |
| 259 | 0x640658 | (stack, 0xfffffffffffffee0, 4) = indirect((stack, 0xfffffffffffffee0, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffee0, 4) | (stack, 0xfffffffffffffee0, 4), (const, 0x1c1, 4) | inferred |
| 260 | 0x640658 | (stack, 0xfffffffffffffee4, 4) = indirect((stack, 0xfffffffffffffee4, 4), (const, 0x1c1, 4)) | (stack, 0xfffffffffffffee4, 4) | (stack, 0xfffffffffffffee4, 4), (const, 0x1c1, 4) | inferred |
| 261 | 0x640658 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x1c1, 4) | inferred |
| 262 | 0x640664 | (register, 0x4000, 4) = (ram, 0x32f800, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32f800, 8), (register, 0x4000, 8) | inferred |
| 263 | 0x640664 | (stack, 0xffffffffffffff68, 8) = indirect((unique, 0x10000439, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff68, 8) | (unique, 0x10000439, 8), (const, 0x1c6, 4) | inferred |
| 264 | 0x64066c | (unique, 0x100005b7, 8) = (unique, 0x100000bf, 8) + (const, 0x28, 8) | (unique, 0x100005b7, 8) | (unique, 0x100000bf, 8), (const, 0x28, 8) | exact |
| 265 | 0x64066c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x64066c | (unique, 0xc200, 8) = cast((unique, 0x100005b7, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b7, 8) | inferred |
| 267 | 0x640674 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff68, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff68, 8) | inferred |
| 268 | 0x640678 | if ((register, 0x108, 1)) goto (ram, 0x6406a8, 1) |  | (ram, 0x6406a8, 1), (register, 0x108, 1) | inferred |
| 269 | 0x6406a4 | return  |  | (const, 0x0, 8) | inferred |
| 270 | 0x6406a8 | (ram, 0x323d00, 8)((register, 0x4000, 4)) |  | (ram, 0x323d00, 8), (register, 0x4000, 4) | inferred |
| 271 | 0x6406a8 | return  |  | (const, 0x1, 4) | inferred |
| 272 | 0x6406a8 | (stack, 0xffffffffffffff68, 8) = indirect((stack, 0xffffffffffffff68, 8), (const, 0x224, 4)) | (stack, 0xffffffffffffff68, 8) | (stack, 0xffffffffffffff68, 8), (const, 0x224, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -424 | local_1a8 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -392 | local_188 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -376 | local_178 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -332 | local_14c | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x64049c\n0x6404f8"]
    BB1["Block 1\n0x6404f8\n0x6404f8"]
    BB2["Block 2\n0x64051c\n0x640520"]
    BB3["Block 3\n0x640524\n0x640528"]
    BB4["Block 4\n0x64052c\n0x6405dc"]
    BB5["Block 5\n0x6405e0\n0x640640"]
    BB6["Block 6\n0x640644\n0x640650"]
    BB7["Block 7\n0x640654\n0x64065c"]
    BB8["Block 8\n0x640660\n0x640678"]
    BB9["Block 9\n0x6406a8\n0x6406a8"]
    BB10["Block 10\n0x64067c\n0x6406a4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64049c | 0x6404f8 | 0 | 1 |
| 1 | 0x6404f8 | 0x6404f8 | 2 | 2 |
| 2 | 0x64051c | 0x640520 | 1 | 2 |
| 3 | 0x640524 | 0x640528 | 1 | 2 |
| 4 | 0x64052c | 0x6405dc | 1 | 2 |
| 5 | 0x6405e0 | 0x640640 | 1 | 1 |
| 6 | 0x640644 | 0x640650 | 2 | 1 |
| 7 | 0x640654 | 0x64065c | 3 | 1 |
| 8 | 0x640660 | 0x640678 | 1 | 2 |
| 9 | 0x6406a8 | 0x6406a8 | 1 | 0 |
| 10 | 0x64067c | 0x6406a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x64049c\n0x6404fb"]
    BB1["Block 1\n0x6404fc\n0x64051b"]
    BB2["Block 2\n0x64051c\n0x640523"]
    BB3["Block 3\n0x640524\n0x64052b"]
    BB4["Block 4\n0x64052c\n0x64058b"]
    BB5["Block 5\n0x64058c\n0x6405df"]
    BB6["Block 6\n0x6405e0\n0x640643"]
    BB7["Block 7\n0x640644\n0x640653"]
    BB8["Block 8\n0x640654\n0x64065f"]
    BB9["Block 9\n0x640660\n0x64067b"]
    BB10["Block 10\n0x64067c\n0x6406a7"]
    BB11["Block 11\n0x6406a8\n0x6406ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64049c | 0x6404fb | 24 |
| 1 | 0x6404fc | 0x64051b | 8 |
| 2 | 0x64051c | 0x640523 | 2 |
| 3 | 0x640524 | 0x64052b | 2 |
| 4 | 0x64052c | 0x64058b | 24 |
| 5 | 0x64058c | 0x6405df | 21 |
| 6 | 0x6405e0 | 0x640643 | 25 |
| 7 | 0x640644 | 0x640653 | 4 |
| 8 | 0x640654 | 0x64065f | 3 |
| 9 | 0x640660 | 0x64067b | 7 |
| 10 | 0x64067c | 0x6406a7 | 11 |
| 11 | 0x6406a8 | 0x6406ab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 1 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ProcObjectMan_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x32d310, 8) |
| global_write | addr: (unique, 0x1000052b, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    LoadDataFile["LoadDataFile"]
    Init_caller["Init"]
    Init_caller --> LoadDataFile
    None_callee[""]
    LoadDataFile -->|"call"| None_callee
    OpenFile_callee["OpenFile"]
    LoadDataFile -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    LoadDataFile -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    LoadDataFile -->|"call"| sscanf_callee
    GetSurfaceIdFromName_callee["GetSurfaceIdFromName"]
    LoadDataFile -->|"call"| GetSurfaceIdFromName_callee
    GetModelInfo_callee["GetModelInfo"]
    LoadDataFile -->|"call"| GetModelInfo_callee
    None_callee[""]
    LoadDataFile -->|"call"| None_callee
    LoadLine_callee["LoadLine"]
    LoadDataFile -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    LoadDataFile -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadDataFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `ProcObjectMan_c` | `0x640438` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x6404c8` | No | No |  |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6404ec` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x6404f4` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x64058c` | No | Yes | sscanf |
| `GetSurfaceIdFromName` | `SurfaceInfos_c` | `0x32d310` | `0x6405c0` | No | Yes | GetSurfaceIdFromName |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x6405d8` | No | Yes | GetModelInfo |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x640608` | No | No |  |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x640658` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x640664` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x6406a8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87af08` | — | — | INDIRECTION | No | Yes |
| `0x8da778` | — | — | DATA | No | Yes |
| `0x640480` | ProcObjectMan_c::Init | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `ProcObjectMan_c`

```mermaid
classDiagram
    class ProcObjectMan_c {
        int32 m_numAllocatedMatrices
        int32 m_numProcSurfaceInfos
        ProcSurfaceInfo_c[128] m_procSurfaceInfos
        EntityItem_c[512] m_entityItems
        List_c m_entityPool
        Init()
        ProcessTriangleAdded()
        ProcessTriangleRemoved()
        Exit()
        Update()
    }
    note "No inheritance relations found"
```


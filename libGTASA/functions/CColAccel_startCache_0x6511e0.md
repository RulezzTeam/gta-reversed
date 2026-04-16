# Function: `startCache`

> **Qualified Name:** `CColAccel::startCache`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6511e0` |
| **Signature** | `void startCache(void)` |
| **Return Type** | `void` |
| **Namespace** | `CColAccel` |
| **Class** | `CColAccel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 207 |
| **Body Range** | `0x6511e0` .. `0x65151b` |

## Function Metadata

**Comment:**

ColAccel.cpp:42
DWARF DIE: bf837d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6511e0
 * Qualified namespace: CColAccel
 * Class / struct (namespace): CColAccel
 * Signature: void startCache(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: OS_FileRead @ 0x32dff0 | (global)
 * CALLEE: CBoundingBox @ 0x326580 | CBoundingBox
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: CColAccelItem * | CColAccelItem
 * TYPE: undefined1[16] | undefined1[16
 * TYPE: char * | char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* ColAccel.cpp:42
   DWARF DIE: bf837d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CColAccel::startCache(void)

{
  char *pcVar1;
  long lVar2;
  undefined1[16] auVar3 [16];
  undefined1[16] auVar4 [16];
  undefined1[16] auVar5 [16];
  undefined1[16] auVar6 [16];
  char *pcVar7;
  int32 iVar8;
  OSFile file;
  CColAccelItem *pCVar9;
  int numBytes;
  long lVar10;
  ulong uVar11;
  CColAccelItem *pCVar12;
  ulong uVar13;
  
                    /* Unresolved local var: u_native fd@[???]
                       Unresolved local var: int32 readSize@[???]
                       Unresolved local var: int32 inputSize@[???] */
                    /* Begin: inline CColModelPool * GetColModelPool(void) */
  m_iCachingColSize = CPools::ms_pColModelPool->m_nSize;
  m_iSectionSize = operator_new__(0x100);
  m_iplDefs = operator_new__(0x3400);
  lVar10 = -0x3400;
  do {
                    /* Begin: inline void IplDef(IplDef * this)
                       Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
    lVar2 = lVar10 + 0x68;
    pcVar1 = m_iplDefs[0x100].name + lVar10 + -0x10;
    pcVar7 = m_iplDefs[0x100].name + lVar10 + -8;
    pcVar7[0] = '\0';
    pcVar7[1] = '$';
    pcVar7[2] = 't';
    pcVar7[3] = -0x37;
    pcVar7[4] = '\0';
    pcVar7[5] = '$';
    pcVar7[6] = 't';
    pcVar7[7] = 'I';
    pcVar1[0] = '\0';
    pcVar1[1] = '$';
    pcVar1[2] = 't';
    pcVar1[3] = 'I';
    pcVar1[4] = '\0';
    pcVar1[5] = '$';
    pcVar1[6] = 't';
    pcVar1[7] = -0x37;
    pcVar1 = m_iplDefs[0x101].name + lVar10 + -0x10;
    pcVar7 = m_iplDefs[0x101].name + lVar10 + -8;
    pcVar7[0] = '\0';
    pcVar7[1] = '$';
    pcVar7[2] = 't';
    pcVar7[3] = -0x37;
    pcVar7[4] = '\0';
    pcVar7[5] = '$';
    pcVar7[6] = 't';
    pcVar7[7] = 'I';
    pcVar1[0] = '\0';
    pcVar1[1] = '$';
    pcVar1[2] = 't';
    pcVar1[3] = 'I';
    pcVar1[4] = '\0';
    pcVar1[5] = '$';
    pcVar1[6] = 't';
    pcVar1[7] = -0x37;
    lVar10 = lVar2;
  } while (lVar2 != 0);
  m_colBounds = operator_new__(0x1800);
  lVar10 = -0x1800;
  do {
                    /* Begin: inline void CColDefAccelItem(CColDefAccelItem * this)
                       Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
    lVar2 = lVar10 + 0x30;
    *(undefined8 *)((long)&m_colBounds[0x100].bb.right + lVar10) = 0x49742400c9742400;
    *(undefined8 *)((long)&m_colBounds[0x100].bb.left + lVar10) = 0xc974240049742400;
    *(undefined8 *)((long)&m_colBounds[0x101].bb.right + lVar10) = 0x49742400c9742400;
    *(undefined8 *)((long)&m_colBounds[0x101].bb.left + lVar10) = 0xc974240049742400;
    lVar10 = lVar2;
  } while (lVar2 != 0);
  file = (OSFile)CFileMgr::OpenFile(mp_cCacheName,"r");
  iVar8 = m_iCachingColSize;
  if ((file == (OSFile)0x0) || (bDontBuildPaths == false)) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = (long)m_iCachingColSize;
    uVar13 = (long)m_iCachingColSize * 0x30;
    uVar11 = uVar13;
    if (SUB168(auVar4 * ZEXT816(0x30),8) != 0) {
      uVar11 = 0xffffffffffffffff;
    }
    pCVar9 = operator_new__(uVar11);
    pCVar12 = pCVar9;
    if (iVar8 != 0) {
      do {
                    /* Begin: inline void CColAccelItem(CColAccelItem * this) */
        CBoundingBox::CBoundingBox(&pCVar12->m_bounds);
        uVar13 = uVar13 - 0x30;
        pCVar12 = pCVar12 + 1;
      } while (uVar13 != 0);
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = (long)m_iCachingIPLSize;
    uVar11 = (long)m_iCachingIPLSize * 0x14;
    if (SUB168(auVar5 * ZEXT816(0x14),8) != 0) {
      uVar11 = 0xffffffffffffffff;
    }
    mp_caccColItems = pCVar9;
    mp_caccIPLItems = operator_new__(uVar11);
    m_iNumIPLItems = 0;
    m_iCacheState = STATE_SAVING;
    if (file != (OSFile)0x0) {
      CFileMgr::CloseFile((u_native)file);
      return;
    }
  }
  else {
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
    OS_FileRead(file,&m_iNumColItems,4);
    iVar8 = m_iNumColItems;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = (long)m_iNumColItems;
    uVar13 = (long)m_iNumColItems * 0x30;
    uVar11 = uVar13;
    if (SUB168(auVar3 * ZEXT816(0x30),8) != 0) {
      uVar11 = 0xffffffffffffffff;
    }
    pCVar9 = operator_new__(uVar11);
    pCVar12 = pCVar9;
    if (iVar8 == 0) {
      numBytes = 0;
    }
    else {
      do {
                    /* Begin: inline void CColAccelItem(CColAccelItem * this) */
        CBoundingBox::CBoundingBox(&pCVar12->m_bounds);
        uVar13 = uVar13 - 0x30;
        pCVar12 = pCVar12 + 1;
      } while (uVar13 != 0);
      numBytes = m_iNumColItems * 0x30;
    }
    mp_caccColItems = pCVar9;
                    /* Begin: inline int32 ReadEndian<CColAccelItem>(u_native id, CColAccelItem *
                       pData, int32 count) */
    OS_FileRead(file,pCVar9,numBytes);
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
    OS_FileRead(file,&m_iNumSections,4);
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
    OS_FileRead(file,m_iSectionSize,m_iNumSections << 2);
                    /* Begin: inline int32 ReadEndian<IplDef>(u_native id, IplDef * pData, int32
                       count) */
    OS_FileRead(file,m_iplDefs,0x3400);
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
    OS_FileRead(file,&m_iNumColBounds,4);
                    /* Begin: inline int32 ReadEndian<CColDefAccelItem>(u_native id,
                       CColDefAccelItem * pData, int32 count) */
    OS_FileRead(file,m_colBounds,m_iNumColBounds * 0x18);
                    /* Begin: inline int32 ReadEndian<int>(u_native id, int * pData, int32 count) */
    OS_FileRead(file,&m_iNumIPLItems,4);
    iVar8 = m_iNumIPLItems;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (long)m_iNumIPLItems;
    uVar11 = (long)m_iNumIPLItems * 0x14;
    if (SUB168(auVar6 * ZEXT816(0x14),8) != 0) {
      uVar11 = 0xffffffffffffffff;
    }
    mp_caccIPLItems = operator_new__(uVar11);
                    /* Begin: inline int32 ReadEndian<CIplAccelItem>(u_native id, CIplAccelItem *
                       pData, int32 count) */
    OS_FileRead(file,mp_caccIPLItems,iVar8 * 0x14);
    m_iNumSections = 0;
    m_iNumIPLItems = 0;
    m_iNumColBounds = 0;
    CFileMgr::CloseFile((u_native)file);
    m_iCacheState = STATE_LOADING;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x651210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3be0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x65121c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x100, 8)` | Direct function call |
| 3 | `0x65121c` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65121c` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65121c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65121c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(unique, 0x48f00, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65121c` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x651230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x3400, 8)` | Direct function call |
| 19 | `0x651230` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x651230` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x651230` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x651230` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x651230` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x651230` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x651230` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x651230` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x651230` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x651230` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x651230` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x651230` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(register, 0x4000, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x651230` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x651230` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x651230` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65123c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffcc00, 8)` | Direct copy/assignment of a value |
| 35 | `0x651240` | **COPY** | `(unique, 0x1000044b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 36 | `0x651244` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000044b, 8), (unique, 0x10000453, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x651244` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x651244` | **MULTIEQUAL** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x651244` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x651244` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x651244` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x651244` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x651244` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x651244` | **MULTIEQUAL** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (ram, 0xd45b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x651244` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x651244` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x651244` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x651244` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x651244` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x651244` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x651248` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Integer addition |
| 52 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8), (const, 0x0, 1)` | Store value to memory address |
| 54 | `0x65124c` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65124c` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x65124c` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65124c` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65124c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65124c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x65124c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65124c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x65124c` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x65124c` | **INT_ADD** | `(unique, 0x100001af, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 83 | `0x65124c` | **PTRADD** | `(unique, 0x100001b7, 8)` | `(register, 0x4000, 8), (const, 0x100, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x65124c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001b7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x65124c` | **PTRADD** | `(unique, 0xc400, 8)` | `(unique, 0x100001bf, 8), (unique, 0x100001af, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x65124c` | **INT_ADD** | `(unique, 0x100001cf, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 87 | `0x65124c` | **PTRADD** | `(unique, 0x100001d7, 8)` | `(register, 0x4000, 8), (const, 0x100, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x65124c` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x100001d7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x65124c` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(unique, 0x100001df, 8), (unique, 0x100001cf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x65124c` | **PTRADD** | `(unique, 0x1000031f, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x65124c` | **PTRADD** | `(unique, 0x10000327, 8)` | `(unique, 0x100000cd, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x65124c` | **PTRADD** | `(unique, 0x1000032f, 8)` | `(unique, 0x100000cd, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x65124c` | **PTRADD** | `(unique, 0x10000337, 8)` | `(unique, 0x100000cd, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x65124c` | **PTRADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x100000cd, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x65124c` | **PTRADD** | `(unique, 0x10000347, 8)` | `(unique, 0x100000cd, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x65124c` | **PTRADD** | `(unique, 0x1000034f, 8)` | `(unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x65124c` | **PTRADD** | `(unique, 0x10000357, 8)` | `(unique, 0x100000cd, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000327, 8), (const, 0x24, 1)` | Store value to memory address |
| 99 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x74, 1)` | Store value to memory address |
| 100 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000337, 8), (const, 0xc9, 1)` | Store value to memory address |
| 101 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000347, 8), (const, 0x24, 1)` | Store value to memory address |
| 103 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8), (const, 0x74, 1)` | Store value to memory address |
| 104 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000357, 8), (const, 0x49, 1)` | Store value to memory address |
| 105 | `0x65124c` | **PTRADD** | `(unique, 0x1000035f, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x65124c` | **PTRADD** | `(unique, 0x10000367, 8)` | `(unique, 0xc400, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x65124c` | **PTRADD** | `(unique, 0x1000036f, 8)` | `(unique, 0xc400, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x65124c` | **PTRADD** | `(unique, 0x10000377, 8)` | `(unique, 0xc400, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x65124c` | **PTRADD** | `(unique, 0x1000037f, 8)` | `(unique, 0xc400, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x65124c` | **PTRADD** | `(unique, 0x10000387, 8)` | `(unique, 0xc400, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x65124c` | **PTRADD** | `(unique, 0x1000038f, 8)` | `(unique, 0xc400, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x65124c` | **PTRADD** | `(unique, 0x10000397, 8)` | `(unique, 0xc400, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000367, 8), (const, 0x24, 1)` | Store value to memory address |
| 114 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8), (const, 0x74, 1)` | Store value to memory address |
| 115 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0x49, 1)` | Store value to memory address |
| 116 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8), (const, 0x0, 1)` | Store value to memory address |
| 117 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0x24, 1)` | Store value to memory address |
| 118 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8), (const, 0x74, 1)` | Store value to memory address |
| 119 | `0x65124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000397, 8), (const, 0xc9, 1)` | Store value to memory address |
| 120 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 1)` | Store value to memory address |
| 121 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003df, 8), (const, 0x0, 1)` | Store value to memory address |
| 122 | `0x651250` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x651250` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x651250` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x651250` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x651250` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x651250` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x651250` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x651250` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x651250` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x651250` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x651250` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x651250` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x651250` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x651250` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x651250` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x651250` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x651250` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x651250` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x651250` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x651250` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x651250` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x651250` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x651250` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x651250` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x651250` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x651250` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x651250` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x651250` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x651250` | **INT_ADD** | `(unique, 0x100001ef, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff0, 8)` | Integer addition |
| 151 | `0x651250` | **PTRADD** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x101, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x651250` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x100001f7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x651250` | **PTRADD** | `(unique, 0x285300, 8)` | `(unique, 0x100001ff, 8), (unique, 0x100001ef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x651250` | **INT_ADD** | `(unique, 0x1000020f, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 155 | `0x651250` | **PTRADD** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x101, 8), (const, 0x34, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x651250` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x651250` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(unique, 0x1000021f, 8), (unique, 0x1000020f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x651250` | **PTRADD** | `(unique, 0x1000039f, 8)` | `(unique, 0x100000d5, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x651250` | **PTRADD** | `(unique, 0x100003a7, 8)` | `(unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x651250` | **PTRADD** | `(unique, 0x100003af, 8)` | `(unique, 0x100000d5, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x651250` | **PTRADD** | `(unique, 0x100003b7, 8)` | `(unique, 0x100000d5, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x651250` | **PTRADD** | `(unique, 0x100003bf, 8)` | `(unique, 0x100000d5, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x651250` | **PTRADD** | `(unique, 0x100003c7, 8)` | `(unique, 0x100000d5, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x651250` | **PTRADD** | `(unique, 0x100003cf, 8)` | `(unique, 0x100000d5, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x651250` | **PTRADD** | `(unique, 0x100003d7, 8)` | `(unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8), (const, 0x24, 1)` | Store value to memory address |
| 167 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003af, 8), (const, 0x74, 1)` | Store value to memory address |
| 168 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0xc9, 1)` | Store value to memory address |
| 169 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bf, 8), (const, 0x0, 1)` | Store value to memory address |
| 170 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8), (const, 0x24, 1)` | Store value to memory address |
| 171 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x74, 1)` | Store value to memory address |
| 172 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d7, 8), (const, 0x49, 1)` | Store value to memory address |
| 173 | `0x651250` | **PTRADD** | `(unique, 0x100003df, 8)` | `(unique, 0x285300, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x651250` | **PTRADD** | `(unique, 0x100003e7, 8)` | `(unique, 0x285300, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x651250` | **PTRADD** | `(unique, 0x100003ef, 8)` | `(unique, 0x285300, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x651250` | **PTRADD** | `(unique, 0x100003f7, 8)` | `(unique, 0x285300, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x651250` | **PTRADD** | `(unique, 0x100003ff, 8)` | `(unique, 0x285300, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x651250` | **PTRADD** | `(unique, 0x10000407, 8)` | `(unique, 0x285300, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x651250` | **PTRADD** | `(unique, 0x1000040f, 8)` | `(unique, 0x285300, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x651250` | **PTRADD** | `(unique, 0x10000417, 8)` | `(unique, 0x285300, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e7, 8), (const, 0x24, 1)` | Store value to memory address |
| 182 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0x74, 1)` | Store value to memory address |
| 183 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x49, 1)` | Store value to memory address |
| 184 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8), (const, 0x0, 1)` | Store value to memory address |
| 185 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000407, 8), (const, 0x24, 1)` | Store value to memory address |
| 186 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8), (const, 0x74, 1)` | Store value to memory address |
| 187 | `0x651250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000417, 8), (const, 0xc9, 1)` | Store value to memory address |
| 188 | `0x651254` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 189 | `0x651254` | **CBRANCH** | `` | `(ram, 0x651244, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 190 | `0x651254` | **COPY** | `(unique, 0x10000453, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 191 | `0x65126c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (const, 0x1800, 8)` | Direct function call |
| 192 | `0x65126c` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65126c` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x65126c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65126c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(register, 0x4000, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x65126c` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x651274` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xffffffffffffe800, 8)` | Direct copy/assignment of a value |
| 208 | `0x651278` | **COPY** | `(unique, 0x1000043b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 209 | `0x65127c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000043b, 8), (unique, 0x10000443, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x65127c` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x65127c` | **MULTIEQUAL** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (ram, 0xd45b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x65127c` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x651280` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 225 | `0x651284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x49742400c974240...` | Store value to memory address |
| 226 | `0x651284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0xc974240049742400, 8)` | Store value to memory address |
| 227 | `0x651284` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x651284` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x651284` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x651284` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x651284` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x651284` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x651284` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x651284` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x651284` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x651284` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x651284` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x651284` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x651284` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x651284` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x651284` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x651284` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x651284` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x651284` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x651284` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x651284` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x651284` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x651284` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x651284` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x651284` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x651284` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x651284` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x651284` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x651284` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x651284` | **PTRADD** | `(unique, 0x1000024f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x651284` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(unique, 0x1000024f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x651284` | **PTRADD** | `(unique, 0x1000026f, 8)` | `(register, 0x4000, 8), (const, 0x100, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x651284` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0x1000026f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x651284` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x651284` | **INT_ADD** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (register, 0x4040, 8)` | Integer addition |
| 261 | `0x651284` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x10000277, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x651284` | **INT_ADD** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000049b, 8), (register, 0x4040, 8)` | Integer addition |
| 263 | `0x651284` | **CAST** | `(unique, 0x1000048b, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 264 | `0x651284` | **CAST** | `(unique, 0xc400, 8)` | `(unique, 0x10000493, 8)` | Type cast without changing bit representation |
| 265 | `0x651284` | **CAST** | `(unique, 0x1000049b, 8)` | `(unique, 0x100002e7, 8)` | Type cast without changing bit representation |
| 266 | `0x651284` | **CAST** | `(unique, 0x100000e5, 8)` | `(unique, 0x100004a3, 8)` | Type cast without changing bit representation |
| 267 | `0x651288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x49742400c974240...` | Store value to memory address |
| 268 | `0x651288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0xc974240049742400, 8)` | Store value to memory address |
| 269 | `0x651288` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x651288` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x651288` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x651288` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x651288` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x651288` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x651288` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x651288` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x651288` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x651288` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x651288` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x651288` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x651288` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x651288` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x651288` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x651288` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x651288` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x651288` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x651288` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x651288` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x651288` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x651288` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x651288` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x651288` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x651288` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x651288` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x651288` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x651288` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x651288` | **PTRADD** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x101, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x651288` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x651288` | **PTRADD** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x101, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x651288` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x651288` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x651288` | **INT_ADD** | `(unique, 0x100004b3, 8)` | `(unique, 0x100004ab, 8), (register, 0x4040, 8)` | Integer addition |
| 303 | `0x651288` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(unique, 0x100002af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x651288` | **INT_ADD** | `(unique, 0x100004c3, 8)` | `(unique, 0x100004bb, 8), (register, 0x4040, 8)` | Integer addition |
| 305 | `0x651288` | **CAST** | `(unique, 0x100004ab, 8)` | `(unique, 0x100002f7, 8)` | Type cast without changing bit representation |
| 306 | `0x651288` | **CAST** | `(unique, 0x285300, 8)` | `(unique, 0x100004b3, 8)` | Type cast without changing bit representation |
| 307 | `0x651288` | **CAST** | `(unique, 0x100004bb, 8)` | `(unique, 0x1000030f, 8)` | Type cast without changing bit representation |
| 308 | `0x651288` | **CAST** | `(unique, 0x100000ed, 8)` | `(unique, 0x100004c3, 8)` | Type cast without changing bit representation |
| 309 | `0x65128c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 310 | `0x65128c` | **CBRANCH** | `` | `(ram, 0x65127c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 311 | `0x65128c` | **COPY** | `(unique, 0x10000443, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 312 | `0x6512b4` | **CALL** | `(unique, 0x100004cb, 8)` | `(ram, 0x32d730, 8), (ram, 0x98b7b0, 8), (unique, 0x1000015f, 8)` | Direct function call |
| 313 | `0x6512b4` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6512b4` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6512b4` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6512b4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(register, 0x4000, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6512b4` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6512b4` | **COPY** | `(unique, 0x1000015f, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 329 | `0x6512b4` | **COPY** | `(unique, 0x10000423, 4)` | `(ram, 0xd45b34, 4)` | Direct copy/assignment of a value |
| 330 | `0x6512b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100004cb, 8)` | Type cast without changing bit representation |
| 331 | `0x6512bc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 332 | `0x6512bc` | **CBRANCH** | `` | `(ram, 0x651338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 333 | `0x6512cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa8b668, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 334 | `0x6512cc` | **CBRANCH** | `` | `(ram, 0x651338, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 335 | `0x6512e4` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000167, 8), (...` | Direct function call |
| 336 | `0x6512e4` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6512e4` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6512e4` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6512e4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6512e4` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6512e4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(const, 0x0, 8), (const, 0xd45b30, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6512e4` | **COPY** | `(unique, 0x1000041f, 4)` | `(ram, 0xd45b30, 4)` | Direct copy/assignment of a value |
| 353 | `0x6512e8` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(ram, 0xd45b30, 4)` | Sign-extend integer to a larger bit-width |
| 354 | `0x6512f0` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 355 | `0x6512f0` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x30, 8)` | Zero-extend integer to a larger bit-width |
| 356 | `0x6512f0` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 357 | `0x6512f0` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 358 | `0x6512f0` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 359 | `0x6512f0` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 360 | `0x6512f8` | **INT_MULT** | `(register, 0x40d0, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Integer multiplication |
| 361 | `0x6512fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 362 | `0x651300` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x651300` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 364 | `0x651300` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(unique, 0x1000042b, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x651300` | **COPY** | `(unique, 0x1000042b, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 366 | `0x651304` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 367 | `0x651304` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x651304` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x651304` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x651304` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x651304` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x651304` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x651304` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x651304` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x651304` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x651304` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x651304` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x651304` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x651304` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x651304` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x651304` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x65130c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000041f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 383 | `0x65130c` | **CBRANCH** | `` | `(ram, 0x6513f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 384 | `0x65130c` | **COPY** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 385 | `0x651314` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x1000046b, 8), (unique, 0x10000473, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x651314` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x651314` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x651314` | **MULTIEQUAL** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x651314` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x651314` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (ram, 0xd45b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x651314` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x651318` | **CALL** | `` | `(ram, 0x326580, 8), (unique, 0x100004e3, 8)` | Direct function call |
| 403 | `0x651318` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x651318` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x651318` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x651318` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x651318` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x651318` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x651318` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x651318` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x651318` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x651318` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x651318` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x651318` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x651318` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x651318` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x651318` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x651318` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 419 | `0x65131c` | **INT_SUB** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x30, 8)` | Integer subtraction |
| 420 | `0x651320` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 421 | `0x651324` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 422 | `0x651324` | **CBRANCH** | `` | `(ram, 0x651314, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 423 | `0x651324` | **COPY** | `(unique, 0x1000046b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 424 | `0x651330` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xd45b30, 4), (const, 0x30, 4)` | Integer multiplication |
| 425 | `0x651334` | **BRANCH** | `` | `(ram, 0x6513fc, 1)` | Unconditional jump to target address |
| 426 | `0x651338` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0xd45b34, 4)` | Sign-extend integer to a larger bit-width |
| 427 | `0x651340` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 428 | `0x651340` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x30, 8)` | Zero-extend integer to a larger bit-width |
| 429 | `0x651340` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 430 | `0x651340` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 431 | `0x651340` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 432 | `0x651340` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 433 | `0x651348` | **INT_MULT** | `(register, 0x40b0, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Integer multiplication |
| 434 | `0x65134c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 435 | `0x651350` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 436 | `0x651350` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 437 | `0x651350` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(unique, 0x10000433, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x651350` | **COPY** | `(unique, 0x10000433, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 439 | `0x651354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 440 | `0x651354` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x651354` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x651354` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x651354` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x651354` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x651354` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x651354` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x651354` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x651354` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x651354` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x651354` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x651354` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x651354` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x651354` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x651354` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x65135c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000423, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 456 | `0x65135c` | **CBRANCH** | `` | `(ram, 0x651378, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 457 | `0x65135c` | **COPY** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 458 | `0x651364` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000045b, 8), (unique, 0x10000463, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x651364` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x651364` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x651364` | **MULTIEQUAL** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x651364` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x651364` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (ram, 0xd45b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x651364` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x651368` | **CALL** | `` | `(ram, 0x326580, 8), (unique, 0x100004d3, 8)` | Direct function call |
| 476 | `0x651368` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x651368` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x651368` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x651368` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x651368` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x651368` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x651368` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x651368` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x651368` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x651368` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x651368` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x651368` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x651368` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x651368` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x651368` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x651368` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 492 | `0x65136c` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Integer subtraction |
| 493 | `0x651370` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x651374` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 495 | `0x651374` | **CBRANCH** | `` | `(ram, 0x651364, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 496 | `0x651374` | **COPY** | `(unique, 0x1000045b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 497 | `0x651378` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x651378` | **MULTIEQUAL** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x651378` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x651378` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x651378` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x651378` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x651378` | **MULTIEQUAL** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (ram, 0xd45b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x651378` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x651378` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x651378` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x651378` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x651378` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x651378` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x651378` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x651388` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98b7b8, 4)` | Sign-extend integer to a larger bit-width |
| 512 | `0x651394` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 513 | `0x651394` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x14, 8)` | Zero-extend integer to a larger bit-width |
| 514 | `0x651394` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 515 | `0x651394` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 516 | `0x651394` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 517 | `0x651394` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 518 | `0x65139c` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer multiplication |
| 519 | `0x6513a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 520 | `0x6513a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 521 | `0x6513a4` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 522 | `0x6513a4` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4040, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x6513a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 524 | `0x6513a8` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x6513a8` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6513a8` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x6513a8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(unique, 0x1000047b, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x6513a8` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x6513a8` | **COPY** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 540 | `0x6513cc` | **COPY** | `(ram, 0xd45b40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 541 | `0x6513d0` | **COPY** | `(ram, 0xd45b20, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 542 | `0x6513d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 543 | `0x6513d4` | **CBRANCH** | `` | `(ram, 0x651500, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 544 | `0x6513f4` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x100004db, 8)` | Direct function call |
| 545 | `0x6513f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 546 | `0x6513f4` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x6513f4` | **COPY** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8)` | Direct copy/assignment of a value |
| 548 | `0x6513f4` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x6513f4` | **COPY** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4)` | Direct copy/assignment of a value |
| 550 | `0x6513f4` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x6513f4` | **COPY** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1)` | Direct copy/assignment of a value |
| 552 | `0x6513f4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x6513f4` | **COPY** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8)` | Direct copy/assignment of a value |
| 554 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x6513f4` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 556 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x6513f4` | **COPY** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8)` | Direct copy/assignment of a value |
| 558 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x6513f4` | **COPY** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4)` | Direct copy/assignment of a value |
| 560 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x6513f4` | **COPY** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4)` | Direct copy/assignment of a value |
| 562 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(register, 0x4000, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6513f4` | **COPY** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 564 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6513f4` | **COPY** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 566 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6513f4` | **COPY** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4)` | Direct copy/assignment of a value |
| 568 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x6513f4` | **COPY** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8)` | Direct copy/assignment of a value |
| 570 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x6513f4` | **COPY** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8)` | Direct copy/assignment of a value |
| 572 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x6513f4` | **COPY** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8)` | Direct copy/assignment of a value |
| 574 | `0x6513f4` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x6513f4` | **COPY** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4)` | Direct copy/assignment of a value |
| 576 | `0x6513f4` | **CAST** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 577 | `0x6513f8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 578 | `0x6513fc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x4fd00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (ram, 0xd45b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (ram, 0xd45b38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x6513fc` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x651410` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 594 | `0x651410` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x651410` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x651410` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x651410` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x651410` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x651410` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(unique, 0x10000483, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x651410` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x651410` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x651410` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x651410` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x651410` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x651410` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x651410` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x651410` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x651410` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x651410` | **COPY** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 610 | `0x651428` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000177, 8), (...` | Direct function call |
| 611 | `0x651428` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x651428` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x651428` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x651428` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x651428` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x651428` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x651428` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x651428` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x651428` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x651428` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x651428` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x651428` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x651428` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x651428` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x651428` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x651428` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(const, 0x0, 8), (const, 0xd45b44, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x651438` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(ram, 0xd45b44, 4), (const, 0x2, 4)` | Left bit shift |
| 628 | `0x65143c` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (ram, 0xd45b48, 8), (uniqu...` | Direct function call |
| 629 | `0x65143c` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x65143c` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x65143c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x65143c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x65143c` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x65144c` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (ram, 0xd45b50, 8), (const...` | Direct function call |
| 645 | `0x65144c` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x65144c` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x65144c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x65144c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x65144c` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x651464` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x1000017f, 8), (...` | Direct function call |
| 661 | `0x651464` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x651464` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x651464` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x651464` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x651464` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x651464` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x651464` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x651464` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x651464` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x651464` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x651464` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x651464` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x651464` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x651464` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x651464` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x651464` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(const, 0x0, 8), (const, 0xd45b60, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x651478` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(ram, 0xd45b60, 4), (const, 0x18, 4)` | Integer multiplication |
| 678 | `0x65147c` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (ram, 0xd45b58, 8), (uniqu...` | Direct function call |
| 679 | `0x65147c` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x65147c` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x65147c` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x65147c` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x65147c` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x651494` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8), (...` | Direct function call |
| 695 | `0x651494` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x651494` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x651494` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x651494` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x651494` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x651494` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x651494` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x651494` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x651494` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x651494` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x651494` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x651494` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x651494` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x651494` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x651494` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x651494` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0xd45b40, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x651494` | **COPY** | `(unique, 0x10000427, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 712 | `0x651498` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(ram, 0xd45b40, 4)` | Sign-extend integer to a larger bit-width |
| 713 | `0x6514a0` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 714 | `0x6514a0` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x14, 8)` | Zero-extend integer to a larger bit-width |
| 715 | `0x6514a0` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 716 | `0x6514a0` | **SUBPIECE** | `(register, 0x4040, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 717 | `0x6514a0` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 718 | `0x6514a0` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 719 | `0x6514a8` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Integer multiplication |
| 720 | `0x6514ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 721 | `0x6514b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 722 | `0x6514b0` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 723 | `0x6514b0` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(register, 0x4048, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x6514b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 725 | `0x6514b4` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x6514b4` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x6514b4` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x6514b4` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x6514b4` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6514c8` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000427, 4), (const, 0x14, 4)` | Integer multiplication |
| 741 | `0x6514d8` | **CALL** | `` | `(ram, 0x32dff0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 742 | `0x6514d8` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x6514d8` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x6514d8` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x6514d8` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(register, 0x4000, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6514d8` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x6514e0` | **COPY** | `(ram, 0xd45b44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 758 | `0x6514e4` | **COPY** | `(ram, 0xd45b40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 759 | `0x6514e8` | **COPY** | `(ram, 0xd45b60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 760 | `0x6514ec` | **CALL** | `` | `(ram, 0x32f800, 8), (unique, 0x100004eb, 8)` | Direct function call |
| 761 | `0x6514ec` | **INDIRECT** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6514ec` | **INDIRECT** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6514ec` | **INDIRECT** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6514ec` | **INDIRECT** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x6514ec` | **INDIRECT** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6514ec` | **CAST** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 777 | `0x6514fc` | **COPY** | `(ram, 0xd45b20, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 778 | `0x651500` | **MULTIEQUAL** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x651500` | **MULTIEQUAL** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x651500` | **MULTIEQUAL** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1), (ram, 0xa8b668, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x651500` | **MULTIEQUAL** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4), (ram, 0xd45b20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8), (ram, 0xd45b28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4), (ram, 0xd45b30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4), (ram, 0xd45b34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4), (ram, 0xd45b40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4), (ram, 0xd45b44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8), (ram, 0xd45b48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8), (ram, 0xd45b50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8), (ram, 0xd45b58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x651500` | **MULTIEQUAL** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4), (ram, 0xd45b60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x651518` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 794 | `0x651518` | **COPY** | `(ram, 0x98b7b0, 8)` | `(ram, 0x98b7b0, 8)` | Direct copy/assignment of a value |
| 795 | `0x651518` | **COPY** | `(ram, 0x98b7b8, 4)` | `(ram, 0x98b7b8, 4)` | Direct copy/assignment of a value |
| 796 | `0x651518` | **COPY** | `(ram, 0xa8b668, 1)` | `(ram, 0xa8b668, 1)` | Direct copy/assignment of a value |
| 797 | `0x651518` | **COPY** | `(ram, 0xcc3be0, 8)` | `(ram, 0xcc3be0, 8)` | Direct copy/assignment of a value |
| 798 | `0x651518` | **COPY** | `(ram, 0xd45b20, 4)` | `(ram, 0xd45b20, 4)` | Direct copy/assignment of a value |
| 799 | `0x651518` | **COPY** | `(ram, 0xd45b28, 8)` | `(ram, 0xd45b28, 8)` | Direct copy/assignment of a value |
| 800 | `0x651518` | **COPY** | `(ram, 0xd45b30, 4)` | `(ram, 0xd45b30, 4)` | Direct copy/assignment of a value |
| 801 | `0x651518` | **COPY** | `(ram, 0xd45b34, 4)` | `(ram, 0xd45b34, 4)` | Direct copy/assignment of a value |
| 802 | `0x651518` | **COPY** | `(ram, 0xd45b38, 8)` | `(ram, 0xd45b38, 8)` | Direct copy/assignment of a value |
| 803 | `0x651518` | **COPY** | `(ram, 0xd45b40, 4)` | `(ram, 0xd45b40, 4)` | Direct copy/assignment of a value |
| 804 | `0x651518` | **COPY** | `(ram, 0xd45b44, 4)` | `(ram, 0xd45b44, 4)` | Direct copy/assignment of a value |
| 805 | `0x651518` | **COPY** | `(ram, 0xd45b48, 8)` | `(ram, 0xd45b48, 8)` | Direct copy/assignment of a value |
| 806 | `0x651518` | **COPY** | `(ram, 0xd45b50, 8)` | `(ram, 0xd45b50, 8)` | Direct copy/assignment of a value |
| 807 | `0x651518` | **COPY** | `(ram, 0xd45b58, 8)` | `(ram, 0xd45b58, 8)` | Direct copy/assignment of a value |
| 808 | `0x651518` | **COPY** | `(ram, 0xd45b60, 4)` | `(ram, 0xd45b60, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| numBytes | (unique, 0x4fd00, 4) | ? | — | 234 | 1334 | 1100 |
| numBytes | (register, 0x4010, 4) | ? | — | 245 | 1334 | 1089 |
| numBytes | (register, 0x4010, 4) | ? | — | 1334 | 1335 | 1 |
| lVar10 | (unique, 0x1000043b, 8) | ? | — | 1114 | 2371 | 1257 |
| lVar10 | (unique, 0x10000443, 8) | ? | — | 1114 | 2372 | 1258 |
| lVar10 | (unique, 0x1000044b, 8) | ? | — | 1115 | 2373 | 1258 |
| lVar10 | (unique, 0x10000453, 8) | ? | — | 1115 | 2374 | 1259 |
| lVar10 | (register, 0x4040, 8) | ? | — | 79 | 2264 | 2185 |
| lVar10 | (register, 0x4040, 8) | ? | — | 118 | 2297 | 2179 |
| uVar11 | (unique, 0x3d000, 8) | ? | — | 454 | 702 | 248 |
| uVar11 | (unique, 0x3d000, 8) | ? | — | 451 | 702 | 251 |
| uVar11 | (unique, 0x3d000, 8) | ? | — | 514 | 700 | 186 |
| uVar11 | (unique, 0x3d000, 8) | ? | — | 511 | 700 | 189 |
| uVar11 | (unique, 0x3d000, 8) | ? | — | 205 | 701 | 496 |
| uVar11 | (unique, 0x3d000, 8) | ? | — | 202 | 701 | 499 |
| uVar11 | (unique, 0x3d000, 8) | ? | — | 338 | 698 | 360 |
| uVar11 | (unique, 0x3d000, 8) | ? | — | 335 | 698 | 363 |
| uVar11 | (unique, 0x1000042b, 8) | ? | — | 701 | 2369 | 1668 |
| uVar11 | (unique, 0x10000433, 8) | ? | — | 702 | 2370 | 1668 |
| uVar11 | (register, 0x4040, 8) | ? | — | 496 | 700 | 204 |
| uVar11 | (register, 0x4048, 8) | ? | — | 320 | 698 | 378 |
| pCVar12 | (unique, 0x1000045b, 8) | ? | — | 1203 | 2375 | 1172 |
| pCVar12 | (unique, 0x10000463, 8) | ? | — | 1203 | 2376 | 1173 |
| pCVar12 | (unique, 0x1000046b, 8) | ? | — | 1205 | 2377 | 1172 |
| pCVar12 | (unique, 0x10000473, 8) | ? | — | 1205 | 2378 | 1173 |
| pCVar12 | (register, 0x40a8, 8) | ? | — | 1203 | 2390 | 1187 |
| pCVar12 | (register, 0x40b0, 8) | ? | — | 1205 | 2392 | 1187 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 462 | 1209 | 747 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 462 | 1209 | 747 |
| uVar13 | (register, 0x40b0, 8) | ? | — | 436 | 2370 | 1934 |
| uVar13 | (register, 0x40d0, 8) | ? | — | 213 | 1215 | 1002 |
| uVar13 | (register, 0x40d0, 8) | ? | — | 213 | 1215 | 1002 |
| uVar13 | (register, 0x40d0, 8) | ? | — | 187 | 2369 | 2182 |
| auVar3 | (unique, 0x84a00, 16) | ? | — | 175 | 177 | 2 |
| auVar4 | (unique, 0x84a00, 16) | ? | — | 424 | 426 | 2 |
| auVar5 | (unique, 0x84a00, 16) | ? | — | 484 | 486 | 2 |
| auVar6 | (unique, 0x84a00, 16) | ? | — | 308 | 310 | 2 |
| pcVar7 | (unique, 0x100000cd, 8) | ? | — | 2259 | 2305 | 46 |
| pcVar7 | (unique, 0x100000d5, 8) | ? | — | 2267 | 2335 | 68 |
| iVar8 | (unique, 0x1000041f, 4) | ? | — | 207 | 2366 | 2159 |
| iVar8 | (unique, 0x10000423, 4) | ? | — | 456 | 2367 | 1911 |
| iVar8 | (unique, 0x10000427, 4) | ? | — | 351 | 2368 | 2017 |
| file | (register, 0x4000, 8) | ? | — | 151 | 2393 | 2242 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 454 | 2379 | 1925 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 205 | 2380 | 2175 |
| pcVar1 | (unique, 0xc400, 8) | ? | — | 2255 | 2320 | 65 |
| pcVar1 | (unique, 0x285300, 8) | ? | — | 2263 | 2350 | 87 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 79 | 2374 | 2295 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 118 | 2372 | 2254 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| numBytes | (register, 0x4010, 4) | 0x6513fc | CALL@0x651410 |
| lVar10 | (register, 0x4040, 8) | 0x651244 | INT_ADD@0x651248, INT_ADD@0x65124c, INT_ADD@0x65124c, INT_ADD@0x651250, INT_ADD@0x651250 |
| lVar10 | (register, 0x4040, 8) | 0x65127c | INT_ADD@0x651280, INT_ADD@0x651284, INT_ADD@0x651284, INT_ADD@0x651288, INT_ADD@0x651288 |
| uVar11 | (unique, 0x3d000, 8) | 0x651350 | CALL@0x651354 |
| uVar11 | (unique, 0x3d000, 8) | 0x6513a4 | CALL@0x6513a8 |
| uVar11 | (unique, 0x3d000, 8) | 0x651300 | CALL@0x651304 |
| uVar11 | (unique, 0x3d000, 8) | 0x6514b0 | CALL@0x6514b4 |
| pCVar12 | (register, 0x40a8, 8) | 0x651364 | PTRSUB@0x651368, PTRADD@0x651370 |
| pCVar12 | (register, 0x40b0, 8) | 0x651314 | PTRSUB@0x651318, PTRADD@0x651320 |
| uVar13 | (register, 0x40b0, 8) | 0x651364 | INT_SUB@0x65136c |
| uVar13 | (register, 0x40d0, 8) | 0x651314 | INT_SUB@0x65131c |

### SSA Def-Use Graph

Nodes: 49 | Edges: 157

## Decompiler AST

Nodes: 1643 | Edges: 1642

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6511e0 | — |
| block_1 | BlockNode | B1 | 0x651244 | — |
| block_2 | BlockNode | B2 | 0x651258 | — |
| block_3 | BlockNode | B3 | 0x65127c | — |
| block_4 | BlockNode | B4 | 0x651290 | — |
| block_5 | BlockNode | B5 | 0x6512c0 | — |
| block_6 | BlockNode | B6 | 0x651338 | — |
| block_7 | BlockNode | B7 | 0x651350 | — |
| block_8 | BlockNode | B8 | 0x651350 | — |
| block_9 | BlockNode | B9 | 0x651364 | — |
| block_10 | BlockNode | B10 | 0x651378 | — |
| block_11 | BlockNode | B11 | 0x6513a4 | — |
| block_12 | BlockNode | B12 | 0x6513a4 | — |
| block_13 | BlockNode | B13 | 0x6513d8 | — |
| block_14 | BlockNode | B14 | 0x6512d0 | — |
| block_15 | BlockNode | B15 | 0x651300 | — |
| block_16 | BlockNode | B16 | 0x651300 | — |
| block_17 | BlockNode | B17 | 0x6513f8 | — |
| block_18 | BlockNode | B18 | 0x651314 | — |
| block_19 | BlockNode | B19 | 0x651328 | — |
| block_20 | BlockNode | B20 | 0x6513fc | — |
| block_21 | BlockNode | B21 | 0x6514b0 | — |
| block_22 | BlockNode | B22 | 0x6514b0 | — |
| block_23 | BlockNode | B23 | 0x651500 | — |
| stmt_0 | StmtNode | load | 0x651210 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x651210 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3be0, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | call | 0x65121c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x100, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x65121c | 3 |
| expr_7 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65121c | 4 |
| expr_9 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65121c | 5 |
| expr_11 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65121c | 6 |
| expr_13 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65121c | 7 |
| expr_15 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65121c | 8 |
| expr_17 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65121c | 9 |
| expr_19 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65121c | 10 |
| expr_21 | ExprNode | (ram, 0xd45b34, 4) (unique, 0x48f00, 4), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65121c | 11 |
| expr_23 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65121c | 12 |
| expr_25 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65121c | 13 |
| expr_27 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65121c | 14 |
| expr_29 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65121c | 15 |
| expr_31 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65121c | 16 |
| expr_33 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65121c | 17 |
| expr_35 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | call | 0x651230 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x3400, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x651230 | 19 |
| expr_39 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x651230 | 20 |
| expr_41 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x651230 | 21 |
| expr_43 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x651230 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x651230 | 23 |
| expr_47 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x651230 | 24 |
| expr_49 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x651230 | 25 |
| expr_51 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x651230 | 26 |
| expr_53 | ExprNode | (ram, 0xd45b34, 4) (ram, 0xd45b34, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x651230 | 27 |
| expr_55 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x651230 | 28 |
| expr_57 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x651230 | 29 |
| expr_59 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x651230 | 30 |
| expr_61 | ExprNode | (ram, 0xd45b48, 8) (register, 0x4000, 8), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x651230 | 31 |
| expr_63 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x651230 | 32 |
| expr_65 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x651230 | 33 |
| expr_67 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65123c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffcc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x651240 | 35 |
| expr_71 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4040, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x651244 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x1000044b, 8), (unique, 0x10000453, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x651244 | 37 |
| expr_75 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x651244 | 38 |
| expr_77 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x651244 | 39 |
| expr_79 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x651244 | 40 |
| expr_81 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x651244 | 41 |
| expr_83 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x651244 | 42 |
| expr_85 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x651244 | 43 |
| expr_87 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x651244 | 44 |
| expr_89 | ExprNode | (ram, 0xd45b34, 4) (ram, 0xd45b34, 4), (ram, 0xd45b34, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x651244 | 45 |
| expr_91 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x651244 | 46 |
| expr_93 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x651244 | 47 |
| expr_95 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x651244 | 48 |
| expr_97 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x651244 | 49 |
| expr_99 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x651244 | 50 |
| expr_101 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x651248 | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_104 | StmtNode | store | 0x65124c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | store | 0x65124c | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000035f, 8), (const, 0x0, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x65124c | 54 |
| expr_109 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x279, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x65124c | 55 |
| expr_111 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x27a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x65124c | 56 |
| expr_113 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (const, 0x279, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65124c | 57 |
| expr_115 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (const, 0x27a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65124c | 58 |
| expr_117 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x279, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x65124c | 59 |
| expr_119 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x27a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x65124c | 60 |
| expr_121 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x279, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65124c | 61 |
| expr_123 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x27a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65124c | 62 |
| expr_125 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x279, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x65124c | 63 |
| expr_127 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x27a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x65124c | 64 |
| expr_129 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x279, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x65124c | 65 |
| expr_131 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x27a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65124c | 66 |
| expr_133 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x279, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65124c | 67 |
| expr_135 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x27a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65124c | 68 |
| expr_137 | ExprNode | (ram, 0xd45b34, 4) (ram, 0xd45b34, 4), (const, 0x279, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x65124c | 69 |
| expr_139 | ExprNode | (ram, 0xd45b34, 4) (ram, 0xd45b34, 4), (const, 0x27a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x65124c | 70 |
| expr_141 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x279, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x65124c | 71 |
| expr_143 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x27a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65124c | 72 |
| expr_145 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x279, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65124c | 73 |
| expr_147 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x27a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65124c | 74 |
| expr_149 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x279, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x65124c | 75 |
| expr_151 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x27a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x65124c | 76 |
| expr_153 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x279, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x65124c | 77 |
| expr_155 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x27a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65124c | 78 |
| expr_157 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x279, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65124c | 79 |
| expr_159 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x27a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x65124c | 80 |
| expr_161 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x279, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x65124c | 81 |
| expr_163 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x27a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65124c | 82 |
| expr_165 | ExprNode | (unique, 0x100001af, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x65124c | 83 |
| expr_167 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4000, 8), (const, 0x100, 8), (const, 0x3... | — | — |
| stmt_168 | StmtNode | assignment | 0x65124c | 84 |
| expr_169 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001b7, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x65124c | 85 |
| expr_171 | ExprNode | (unique, 0xc400, 8) (unique, 0x100001bf, 8), (unique, 0x100001af, 8), (const,... | — | — |
| stmt_172 | StmtNode | assignment | 0x65124c | 86 |
| expr_173 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x65124c | 87 |
| expr_175 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4000, 8), (const, 0x100, 8), (const, 0x3... | — | — |
| stmt_176 | StmtNode | assignment | 0x65124c | 88 |
| expr_177 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001d7, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x65124c | 89 |
| expr_179 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x100001df, 8), (unique, 0x100001cf, 8), (co... | — | — |
| stmt_180 | StmtNode | assignment | 0x65124c | 90 |
| expr_181 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x100000cd, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_182 | StmtNode | assignment | 0x65124c | 91 |
| expr_183 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100000cd, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_184 | StmtNode | assignment | 0x65124c | 92 |
| expr_185 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x100000cd, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_186 | StmtNode | assignment | 0x65124c | 93 |
| expr_187 | ExprNode | (unique, 0x10000337, 8) (unique, 0x100000cd, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | assignment | 0x65124c | 94 |
| expr_189 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x100000cd, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_190 | StmtNode | assignment | 0x65124c | 95 |
| expr_191 | ExprNode | (unique, 0x10000347, 8) (unique, 0x100000cd, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_192 | StmtNode | assignment | 0x65124c | 96 |
| expr_193 | ExprNode | (unique, 0x1000034f, 8) (unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_194 | StmtNode | assignment | 0x65124c | 97 |
| expr_195 | ExprNode | (unique, 0x10000357, 8) (unique, 0x100000cd, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_196 | StmtNode | store | 0x65124c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000327, 8), (const, 0x24, 1) | — | — |
| stmt_198 | StmtNode | store | 0x65124c | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x74, 1) | — | — |
| stmt_200 | StmtNode | store | 0x65124c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000337, 8), (const, 0xc9, 1) | — | — |
| stmt_202 | StmtNode | store | 0x65124c | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000033f, 8), (const, 0x0, 1) | — | — |
| stmt_204 | StmtNode | store | 0x65124c | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000347, 8), (const, 0x24, 1) | — | — |
| stmt_206 | StmtNode | store | 0x65124c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034f, 8), (const, 0x74, 1) | — | — |
| stmt_208 | StmtNode | store | 0x65124c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000357, 8), (const, 0x49, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x65124c | 105 |
| expr_211 | ExprNode | (unique, 0x1000035f, 8) (unique, 0xc400, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x65124c | 106 |
| expr_213 | ExprNode | (unique, 0x10000367, 8) (unique, 0xc400, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x65124c | 107 |
| expr_215 | ExprNode | (unique, 0x1000036f, 8) (unique, 0xc400, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x65124c | 108 |
| expr_217 | ExprNode | (unique, 0x10000377, 8) (unique, 0xc400, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x65124c | 109 |
| expr_219 | ExprNode | (unique, 0x1000037f, 8) (unique, 0xc400, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x65124c | 110 |
| expr_221 | ExprNode | (unique, 0x10000387, 8) (unique, 0xc400, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x65124c | 111 |
| expr_223 | ExprNode | (unique, 0x1000038f, 8) (unique, 0xc400, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x65124c | 112 |
| expr_225 | ExprNode | (unique, 0x10000397, 8) (unique, 0xc400, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | store | 0x65124c | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000367, 8), (const, 0x24, 1) | — | — |
| stmt_228 | StmtNode | store | 0x65124c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000036f, 8), (const, 0x74, 1) | — | — |
| stmt_230 | StmtNode | store | 0x65124c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0x49, 1) | — | — |
| stmt_232 | StmtNode | store | 0x65124c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000037f, 8), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | store | 0x65124c | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0x24, 1) | — | — |
| stmt_236 | StmtNode | store | 0x65124c | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038f, 8), (const, 0x74, 1) | — | — |
| stmt_238 | StmtNode | store | 0x65124c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000397, 8), (const, 0xc9, 1) | — | — |
| stmt_240 | StmtNode | store | 0x651250 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | store | 0x651250 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003df, 8), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x651250 | 122 |
| expr_245 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x27c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x651250 | 123 |
| expr_247 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x27d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x651250 | 124 |
| expr_249 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (const, 0x27c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x651250 | 125 |
| expr_251 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (const, 0x27d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x651250 | 126 |
| expr_253 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x27c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x651250 | 127 |
| expr_255 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x27d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x651250 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x27c, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x651250 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x27d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x651250 | 130 |
| expr_261 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x27c, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x651250 | 131 |
| expr_263 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x27d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x651250 | 132 |
| expr_265 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x27c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x651250 | 133 |
| expr_267 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x27d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x651250 | 134 |
| expr_269 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x27c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x651250 | 135 |
| expr_271 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x27d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x651250 | 136 |
| expr_273 | ExprNode | (ram, 0xd45b34, 4) (ram, 0xd45b34, 4), (const, 0x27c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x651250 | 137 |
| expr_275 | ExprNode | (ram, 0xd45b34, 4) (ram, 0xd45b34, 4), (const, 0x27d, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x651250 | 138 |
| expr_277 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x27c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x651250 | 139 |
| expr_279 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x27d, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x651250 | 140 |
| expr_281 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x27c, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x651250 | 141 |
| expr_283 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x27d, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x651250 | 142 |
| expr_285 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x27c, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x651250 | 143 |
| expr_287 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x27d, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x651250 | 144 |
| expr_289 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x27c, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x651250 | 145 |
| expr_291 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x27d, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x651250 | 146 |
| expr_293 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x27c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x651250 | 147 |
| expr_295 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x27d, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x651250 | 148 |
| expr_297 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x27c, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x651250 | 149 |
| expr_299 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x27d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x651250 | 150 |
| expr_301 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x651250 | 151 |
| expr_303 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x101, 8), (const, 0x3... | — | — |
| stmt_304 | StmtNode | assignment | 0x651250 | 152 |
| expr_305 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x100001f7, 8), (const, 0x10, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x651250 | 153 |
| expr_307 | ExprNode | (unique, 0x285300, 8) (unique, 0x100001ff, 8), (unique, 0x100001ef, 8), (cons... | — | — |
| stmt_308 | StmtNode | assignment | 0x651250 | 154 |
| expr_309 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x651250 | 155 |
| expr_311 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x101, 8), (const, 0x3... | — | — |
| stmt_312 | StmtNode | assignment | 0x651250 | 156 |
| expr_313 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x651250 | 157 |
| expr_315 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x1000021f, 8), (unique, 0x1000020f, 8), (co... | — | — |
| stmt_316 | StmtNode | assignment | 0x651250 | 158 |
| expr_317 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x100000d5, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_318 | StmtNode | assignment | 0x651250 | 159 |
| expr_319 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_320 | StmtNode | assignment | 0x651250 | 160 |
| expr_321 | ExprNode | (unique, 0x100003af, 8) (unique, 0x100000d5, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_322 | StmtNode | assignment | 0x651250 | 161 |
| expr_323 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100000d5, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_324 | StmtNode | assignment | 0x651250 | 162 |
| expr_325 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100000d5, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_326 | StmtNode | assignment | 0x651250 | 163 |
| expr_327 | ExprNode | (unique, 0x100003c7, 8) (unique, 0x100000d5, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_328 | StmtNode | assignment | 0x651250 | 164 |
| expr_329 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x100000d5, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_330 | StmtNode | assignment | 0x651250 | 165 |
| expr_331 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_332 | StmtNode | store | 0x651250 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a7, 8), (const, 0x24, 1) | — | — |
| stmt_334 | StmtNode | store | 0x651250 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003af, 8), (const, 0x74, 1) | — | — |
| stmt_336 | StmtNode | store | 0x651250 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0xc9, 1) | — | — |
| stmt_338 | StmtNode | store | 0x651250 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bf, 8), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | store | 0x651250 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c7, 8), (const, 0x24, 1) | — | — |
| stmt_342 | StmtNode | store | 0x651250 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x74, 1) | — | — |
| stmt_344 | StmtNode | store | 0x651250 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d7, 8), (const, 0x49, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x651250 | 173 |
| expr_347 | ExprNode | (unique, 0x100003df, 8) (unique, 0x285300, 8), (const, 0x0, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x651250 | 174 |
| expr_349 | ExprNode | (unique, 0x100003e7, 8) (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x651250 | 175 |
| expr_351 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x285300, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x651250 | 176 |
| expr_353 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x285300, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x651250 | 177 |
| expr_355 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x285300, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x651250 | 178 |
| expr_357 | ExprNode | (unique, 0x10000407, 8) (unique, 0x285300, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x651250 | 179 |
| expr_359 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x285300, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x651250 | 180 |
| expr_361 | ExprNode | (unique, 0x10000417, 8) (unique, 0x285300, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | store | 0x651250 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e7, 8), (const, 0x24, 1) | — | — |
| stmt_364 | StmtNode | store | 0x651250 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0x74, 1) | — | — |
| stmt_366 | StmtNode | store | 0x651250 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x49, 1) | — | — |
| stmt_368 | StmtNode | store | 0x651250 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ff, 8), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | store | 0x651250 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000407, 8), (const, 0x24, 1) | — | — |
| stmt_372 | StmtNode | store | 0x651250 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040f, 8), (const, 0x74, 1) | — | — |
| stmt_374 | StmtNode | store | 0x651250 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000417, 8), (const, 0xc9, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x651254 | 188 |
| expr_377 | ExprNode | (unique, 0x31400, 1) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x651254 | 189 |
| expr_379 | ExprNode | None (ram, 0x651244, 1), (unique, 0x31400, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x651254 | 190 |
| expr_381 | ExprNode | (unique, 0x10000453, 8) (unique, 0x23700, 8) | — | — |
| stmt_382 | StmtNode | call | 0x65126c | 191 |
| expr_383 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (const, 0x1800, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x65126c | 192 |
| expr_385 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x65, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x65126c | 193 |
| expr_387 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (const, 0x65, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x65126c | 194 |
| expr_389 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x65, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65126c | 195 |
| expr_391 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x65, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65126c | 196 |
| expr_393 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x65, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65126c | 197 |
| expr_395 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (const, 0x65, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x65126c | 198 |
| expr_397 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (const, 0x65, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x65126c | 199 |
| expr_399 | ExprNode | (ram, 0xd45b34, 4) (ram, 0xd45b34, 4), (const, 0x65, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x65126c | 200 |
| expr_401 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (const, 0x65, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x65126c | 201 |
| expr_403 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (const, 0x65, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x65126c | 202 |
| expr_405 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (const, 0x65, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x65126c | 203 |
| expr_407 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (const, 0x65, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x65126c | 204 |
| expr_409 | ExprNode | (ram, 0xd45b50, 8) (register, 0x4000, 8), (const, 0x65, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x65126c | 205 |
| expr_411 | ExprNode | (ram, 0xd45b58, 8) (ram, 0xd45b58, 8), (const, 0x65, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x65126c | 206 |
| expr_413 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (const, 0x65, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x651274 | 207 |
| expr_415 | ExprNode | (register, 0x4040, 8) (const, 0xffffffffffffe800, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x651278 | 208 |
| expr_417 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4040, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x65127c | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x65127c | 210 |
| expr_421 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x65127c | 211 |
| expr_423 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x65127c | 212 |
| expr_425 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x65127c | 213 |
| expr_427 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x65127c | 214 |
| expr_429 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x65127c | 215 |
| expr_431 | ExprNode | (ram, 0xd45b28, 8) (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x65127c | 216 |
| expr_433 | ExprNode | (ram, 0xd45b30, 4) (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x65127c | 217 |
| expr_435 | ExprNode | (ram, 0xd45b34, 4) (ram, 0xd45b34, 4), (ram, 0xd45b34, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x65127c | 218 |
| expr_437 | ExprNode | (ram, 0xd45b38, 8) (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x65127c | 219 |
| expr_439 | ExprNode | (ram, 0xd45b40, 4) (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65127c | 220 |
| expr_441 | ExprNode | (ram, 0xd45b44, 4) (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x65127c | 221 |
| expr_443 | ExprNode | (ram, 0xd45b48, 8) (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x65127c | 222 |
| expr_445 | ExprNode | (ram, 0xd45b50, 8) (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x65127c | 223 |
| expr_447 | ExprNode | (ram, 0xd45b60, 4) (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x651280 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_450 | StmtNode | store | 0x651284 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x49742400c9742400, 8) | — | — |
| stmt_452 | StmtNode | store | 0x651284 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0xc974240049742400, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x651284 | 227 |
| expr_455 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x282, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x651284 | 228 |
| expr_457 | ExprNode | (ram, 0x98b7b0, 8) (ram, 0x98b7b0, 8), (const, 0x283, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x651284 | 229 |
| expr_459 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (const, 0x282, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x651284 | 230 |
| expr_461 | ExprNode | (ram, 0x98b7b8, 4) (ram, 0x98b7b8, 4), (const, 0x283, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x651284 | 231 |
| expr_463 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x282, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x651284 | 232 |
| expr_465 | ExprNode | (ram, 0xa8b668, 1) (ram, 0xa8b668, 1), (const, 0x283, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x651284 | 233 |
| expr_467 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x282, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x651284 | 234 |
| expr_469 | ExprNode | (ram, 0xcc3be0, 8) (ram, 0xcc3be0, 8), (const, 0x283, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x651284 | 235 |
| expr_471 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x282, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x651284 | 236 |
| expr_473 | ExprNode | (ram, 0xd45b20, 4) (ram, 0xd45b20, 4), (const, 0x283, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x651284 | 237 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x651210 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3be0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3be0, 8), (const, 0x10, 8) | inferred |
| 2 | 0x65121c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x100, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x100, 8) | inferred |
| 3 | 0x65121c | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x35, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x35, 4) | inferred |
| 4 | 0x65121c | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x35, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x35, 4) | inferred |
| 5 | 0x65121c | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x35, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x35, 4) | inferred |
| 6 | 0x65121c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x35, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x35, 4) | inferred |
| 7 | 0x65121c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x35, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x35, 4) | inferred |
| 8 | 0x65121c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x35, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x35, 4) | inferred |
| 9 | 0x65121c | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x35, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x35, 4) | inferred |
| 10 | 0x65121c | (ram, 0xd45b34, 4) = indirect((unique, 0x48f00, 4), (const, 0x35, 4)) | (ram, 0xd45b34, 4) | (unique, 0x48f00, 4), (const, 0x35, 4) | inferred |
| 11 | 0x65121c | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x35, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x35, 4) | inferred |
| 12 | 0x65121c | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x35, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x35, 4) | inferred |
| 13 | 0x65121c | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x35, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x35, 4) | inferred |
| 14 | 0x65121c | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x35, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x35, 4) | inferred |
| 15 | 0x65121c | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x35, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x35, 4) | inferred |
| 16 | 0x65121c | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x35, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x35, 4) | inferred |
| 17 | 0x65121c | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x35, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x35, 4) | inferred |
| 18 | 0x651230 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x3400, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x3400, 8) | inferred |
| 19 | 0x651230 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x3d, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x651230 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x3d, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x3d, 4) | inferred |
| 21 | 0x651230 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x3d, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x3d, 4) | inferred |
| 22 | 0x651230 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x3d, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x3d, 4) | inferred |
| 23 | 0x651230 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x3d, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x651230 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x3d, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x3d, 4) | inferred |
| 25 | 0x651230 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x3d, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x651230 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x3d, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x651230 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x3d, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x3d, 4) | inferred |
| 28 | 0x651230 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x3d, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x3d, 4) | inferred |
| 29 | 0x651230 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x3d, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x3d, 4) | inferred |
| 30 | 0x651230 | (ram, 0xd45b48, 8) = indirect((register, 0x4000, 8), (const, 0x3d, 4)) | (ram, 0xd45b48, 8) | (register, 0x4000, 8), (const, 0x3d, 4) | inferred |
| 31 | 0x651230 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x3d, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x3d, 4) | inferred |
| 32 | 0x651230 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x3d, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x3d, 4) | inferred |
| 33 | 0x651230 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x3d, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x3d, 4) | inferred |
| 34 | 0x65123c | (register, 0x4040, 8) = copy((const, 0xffffffffffffcc00, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffcc00, 8) | inferred |
| 35 | 0x651240 | (unique, 0x1000044b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000044b, 8) | (register, 0x4040, 8) | inferred |
| 36 | 0x651244 | (register, 0x4040, 8) = phi((unique, 0x1000044b, 8), (unique, 0x10000453, 8)) | (register, 0x4040, 8) | (unique, 0x1000044b, 8), (unique, 0x10000453, 8) | inferred |
| 37 | 0x651244 | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 38 | 0x651244 | (ram, 0x98b7b8, 4) = phi((ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4) | inferred |
| 39 | 0x651244 | (ram, 0xa8b668, 1) = phi((ram, 0xa8b668, 1), (ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | inferred |
| 40 | 0x651244 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 41 | 0x651244 | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 42 | 0x651244 | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 43 | 0x651244 | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 44 | 0x651244 | (ram, 0xd45b34, 4) = phi((ram, 0xd45b34, 4), (ram, 0xd45b34, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (ram, 0xd45b34, 4) | inferred |
| 45 | 0x651244 | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 46 | 0x651244 | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 47 | 0x651244 | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 48 | 0x651244 | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 49 | 0x651244 | (ram, 0xd45b58, 8) = phi((ram, 0xd45b58, 8), (ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | inferred |
| 50 | 0x651244 | (ram, 0xd45b60, 4) = phi((ram, 0xd45b60, 4), (ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | inferred |
| 51 | 0x651248 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x68, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | exact |
| 52 | 0x65124c | *((unique, 0x1000031f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000031f, 8), (const, 0x0, 1) | exact |
| 53 | 0x65124c | *((unique, 0x1000035f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000035f, 8), (const, 0x0, 1) | exact |
| 54 | 0x65124c | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x279, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x279, 4) | inferred |
| 55 | 0x65124c | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x27a, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x27a, 4) | inferred |
| 56 | 0x65124c | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x279, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x279, 4) | inferred |
| 57 | 0x65124c | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x27a, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x27a, 4) | inferred |
| 58 | 0x65124c | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x279, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x279, 4) | inferred |
| 59 | 0x65124c | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x27a, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x27a, 4) | inferred |
| 60 | 0x65124c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x279, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x279, 4) | inferred |
| 61 | 0x65124c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x27a, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x27a, 4) | inferred |
| 62 | 0x65124c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x279, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x279, 4) | inferred |
| 63 | 0x65124c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x27a, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x27a, 4) | inferred |
| 64 | 0x65124c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x279, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x279, 4) | inferred |
| 65 | 0x65124c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x27a, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x27a, 4) | inferred |
| 66 | 0x65124c | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x279, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x279, 4) | inferred |
| 67 | 0x65124c | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x27a, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x27a, 4) | inferred |
| 68 | 0x65124c | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x279, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x279, 4) | inferred |
| 69 | 0x65124c | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x27a, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x27a, 4) | inferred |
| 70 | 0x65124c | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x279, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x279, 4) | inferred |
| 71 | 0x65124c | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x27a, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x27a, 4) | inferred |
| 72 | 0x65124c | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x279, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x279, 4) | inferred |
| 73 | 0x65124c | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x27a, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x27a, 4) | inferred |
| 74 | 0x65124c | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x279, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x279, 4) | inferred |
| 75 | 0x65124c | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x27a, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x27a, 4) | inferred |
| 76 | 0x65124c | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x279, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x279, 4) | inferred |
| 77 | 0x65124c | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x27a, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x27a, 4) | inferred |
| 78 | 0x65124c | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x279, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x279, 4) | inferred |
| 79 | 0x65124c | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x27a, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x27a, 4) | inferred |
| 80 | 0x65124c | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x279, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x279, 4) | inferred |
| 81 | 0x65124c | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x27a, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x27a, 4) | inferred |
| 82 | 0x65124c | (unique, 0x100001af, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x100001af, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 83 | 0x65124c | (unique, 0x100001b7, 8) = ptradd((register, 0x4000, 8), (const, 0x100, 8), (const, 0x34, 8)) | (unique, 0x100001b7, 8) | (register, 0x4000, 8), (const, 0x100, 8), (const, 0x34, 8) | inferred |
| 84 | 0x65124c | (unique, 0x100001bf, 8) = ptrsub((unique, 0x100001b7, 8), (const, 0x10, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001b7, 8), (const, 0x10, 8) | inferred |
| 85 | 0x65124c | (unique, 0xc400, 8) = ptradd((unique, 0x100001bf, 8), (unique, 0x100001af, 8), (const, 0x1, 8)) | (unique, 0xc400, 8) | (unique, 0x100001bf, 8), (unique, 0x100001af, 8), (const, 0x1, 8) | inferred |
| 86 | 0x65124c | (unique, 0x100001cf, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100001cf, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 87 | 0x65124c | (unique, 0x100001d7, 8) = ptradd((register, 0x4000, 8), (const, 0x100, 8), (const, 0x34, 8)) | (unique, 0x100001d7, 8) | (register, 0x4000, 8), (const, 0x100, 8), (const, 0x34, 8) | inferred |
| 88 | 0x65124c | (unique, 0x100001df, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x10, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001d7, 8), (const, 0x10, 8) | inferred |
| 89 | 0x65124c | (unique, 0x100000cd, 8) = ptradd((unique, 0x100001df, 8), (unique, 0x100001cf, 8), (const, 0x1, 8)) | (unique, 0x100000cd, 8) | (unique, 0x100001df, 8), (unique, 0x100001cf, 8), (const, 0x1, 8) | inferred |
| 90 | 0x65124c | (unique, 0x1000031f, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000031f, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 91 | 0x65124c | (unique, 0x10000327, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000327, 8) | (unique, 0x100000cd, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 92 | 0x65124c | (unique, 0x1000032f, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000032f, 8) | (unique, 0x100000cd, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 93 | 0x65124c | (unique, 0x10000337, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000337, 8) | (unique, 0x100000cd, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 94 | 0x65124c | (unique, 0x1000033f, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000033f, 8) | (unique, 0x100000cd, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 95 | 0x65124c | (unique, 0x10000347, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000347, 8) | (unique, 0x100000cd, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 96 | 0x65124c | (unique, 0x1000034f, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000034f, 8) | (unique, 0x100000cd, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 97 | 0x65124c | (unique, 0x10000357, 8) = ptradd((unique, 0x100000cd, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000357, 8) | (unique, 0x100000cd, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 98 | 0x65124c | *((unique, 0x10000327, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x10000327, 8), (const, 0x24, 1) | exact |
| 99 | 0x65124c | *((unique, 0x1000032f, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x1000032f, 8), (const, 0x74, 1) | exact |
| 100 | 0x65124c | *((unique, 0x10000337, 8)) = (const, 0xc9, 1) |  | (const, 0x1b1, 4), (unique, 0x10000337, 8), (const, 0xc9, 1) | exact |
| 101 | 0x65124c | *((unique, 0x1000033f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000033f, 8), (const, 0x0, 1) | exact |
| 102 | 0x65124c | *((unique, 0x10000347, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x10000347, 8), (const, 0x24, 1) | exact |
| 103 | 0x65124c | *((unique, 0x1000034f, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x1000034f, 8), (const, 0x74, 1) | exact |
| 104 | 0x65124c | *((unique, 0x10000357, 8)) = (const, 0x49, 1) |  | (const, 0x1b1, 4), (unique, 0x10000357, 8), (const, 0x49, 1) | exact |
| 105 | 0x65124c | (unique, 0x1000035f, 8) = ptradd((unique, 0xc400, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000035f, 8) | (unique, 0xc400, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 106 | 0x65124c | (unique, 0x10000367, 8) = ptradd((unique, 0xc400, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000367, 8) | (unique, 0xc400, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 107 | 0x65124c | (unique, 0x1000036f, 8) = ptradd((unique, 0xc400, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x1000036f, 8) | (unique, 0xc400, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 108 | 0x65124c | (unique, 0x10000377, 8) = ptradd((unique, 0xc400, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000377, 8) | (unique, 0xc400, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 109 | 0x65124c | (unique, 0x1000037f, 8) = ptradd((unique, 0xc400, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1000037f, 8) | (unique, 0xc400, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 110 | 0x65124c | (unique, 0x10000387, 8) = ptradd((unique, 0xc400, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000387, 8) | (unique, 0xc400, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 111 | 0x65124c | (unique, 0x1000038f, 8) = ptradd((unique, 0xc400, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000038f, 8) | (unique, 0xc400, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 112 | 0x65124c | (unique, 0x10000397, 8) = ptradd((unique, 0xc400, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000397, 8) | (unique, 0xc400, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 113 | 0x65124c | *((unique, 0x10000367, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x10000367, 8), (const, 0x24, 1) | exact |
| 114 | 0x65124c | *((unique, 0x1000036f, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x1000036f, 8), (const, 0x74, 1) | exact |
| 115 | 0x65124c | *((unique, 0x10000377, 8)) = (const, 0x49, 1) |  | (const, 0x1b1, 4), (unique, 0x10000377, 8), (const, 0x49, 1) | exact |
| 116 | 0x65124c | *((unique, 0x1000037f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000037f, 8), (const, 0x0, 1) | exact |
| 117 | 0x65124c | *((unique, 0x10000387, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x10000387, 8), (const, 0x24, 1) | exact |
| 118 | 0x65124c | *((unique, 0x1000038f, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x1000038f, 8), (const, 0x74, 1) | exact |
| 119 | 0x65124c | *((unique, 0x10000397, 8)) = (const, 0xc9, 1) |  | (const, 0x1b1, 4), (unique, 0x10000397, 8), (const, 0xc9, 1) | exact |
| 120 | 0x651250 | *((unique, 0x1000039f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 1) | exact |
| 121 | 0x651250 | *((unique, 0x100003df, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003df, 8), (const, 0x0, 1) | exact |
| 122 | 0x651250 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x27c, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x27c, 4) | inferred |
| 123 | 0x651250 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x27d, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x27d, 4) | inferred |
| 124 | 0x651250 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x27c, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x27c, 4) | inferred |
| 125 | 0x651250 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x27d, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x27d, 4) | inferred |
| 126 | 0x651250 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x27c, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x27c, 4) | inferred |
| 127 | 0x651250 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x27d, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x27d, 4) | inferred |
| 128 | 0x651250 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x27c, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x27c, 4) | inferred |
| 129 | 0x651250 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x27d, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x27d, 4) | inferred |
| 130 | 0x651250 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x27c, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x27c, 4) | inferred |
| 131 | 0x651250 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x27d, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x27d, 4) | inferred |
| 132 | 0x651250 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x27c, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x27c, 4) | inferred |
| 133 | 0x651250 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x27d, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x27d, 4) | inferred |
| 134 | 0x651250 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x27c, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x27c, 4) | inferred |
| 135 | 0x651250 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x27d, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x27d, 4) | inferred |
| 136 | 0x651250 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x27c, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x27c, 4) | inferred |
| 137 | 0x651250 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x27d, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x27d, 4) | inferred |
| 138 | 0x651250 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x27c, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x27c, 4) | inferred |
| 139 | 0x651250 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x27d, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x27d, 4) | inferred |
| 140 | 0x651250 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x27c, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x27c, 4) | inferred |
| 141 | 0x651250 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x27d, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x27d, 4) | inferred |
| 142 | 0x651250 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x27c, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x27c, 4) | inferred |
| 143 | 0x651250 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x27d, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x27d, 4) | inferred |
| 144 | 0x651250 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x27c, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x27c, 4) | inferred |
| 145 | 0x651250 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x27d, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x27d, 4) | inferred |
| 146 | 0x651250 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x27c, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x27c, 4) | inferred |
| 147 | 0x651250 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x27d, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x27d, 4) | inferred |
| 148 | 0x651250 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x27c, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x27c, 4) | inferred |
| 149 | 0x651250 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x27d, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x27d, 4) | inferred |
| 150 | 0x651250 | (unique, 0x100001ef, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff0, 8) | (unique, 0x100001ef, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff0, 8) | exact |
| 151 | 0x651250 | (unique, 0x100001f7, 8) = ptradd((register, 0x4000, 8), (const, 0x101, 8), (const, 0x34, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x101, 8), (const, 0x34, 8) | inferred |
| 152 | 0x651250 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x10, 8)) | (unique, 0x100001ff, 8) | (unique, 0x100001f7, 8), (const, 0x10, 8) | inferred |
| 153 | 0x651250 | (unique, 0x285300, 8) = ptradd((unique, 0x100001ff, 8), (unique, 0x100001ef, 8), (const, 0x1, 8)) | (unique, 0x285300, 8) | (unique, 0x100001ff, 8), (unique, 0x100001ef, 8), (const, 0x1, 8) | inferred |
| 154 | 0x651250 | (unique, 0x1000020f, 8) = (register, 0x4040, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x1000020f, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 155 | 0x651250 | (unique, 0x10000217, 8) = ptradd((register, 0x4000, 8), (const, 0x101, 8), (const, 0x34, 8)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x101, 8), (const, 0x34, 8) | inferred |
| 156 | 0x651250 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x10, 8)) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (const, 0x10, 8) | inferred |
| 157 | 0x651250 | (unique, 0x100000d5, 8) = ptradd((unique, 0x1000021f, 8), (unique, 0x1000020f, 8), (const, 0x1, 8)) | (unique, 0x100000d5, 8) | (unique, 0x1000021f, 8), (unique, 0x1000020f, 8), (const, 0x1, 8) | inferred |
| 158 | 0x651250 | (unique, 0x1000039f, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x1000039f, 8) | (unique, 0x100000d5, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 159 | 0x651250 | (unique, 0x100003a7, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003a7, 8) | (unique, 0x100000d5, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 160 | 0x651250 | (unique, 0x100003af, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100003af, 8) | (unique, 0x100000d5, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 161 | 0x651250 | (unique, 0x100003b7, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100000d5, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 162 | 0x651250 | (unique, 0x100003bf, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100000d5, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 163 | 0x651250 | (unique, 0x100003c7, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x100003c7, 8) | (unique, 0x100000d5, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 164 | 0x651250 | (unique, 0x100003cf, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x100003cf, 8) | (unique, 0x100000d5, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 165 | 0x651250 | (unique, 0x100003d7, 8) = ptradd((unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100000d5, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 166 | 0x651250 | *((unique, 0x100003a7, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x100003a7, 8), (const, 0x24, 1) | exact |
| 167 | 0x651250 | *((unique, 0x100003af, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x100003af, 8), (const, 0x74, 1) | exact |
| 168 | 0x651250 | *((unique, 0x100003b7, 8)) = (const, 0xc9, 1) |  | (const, 0x1b1, 4), (unique, 0x100003b7, 8), (const, 0xc9, 1) | exact |
| 169 | 0x651250 | *((unique, 0x100003bf, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003bf, 8), (const, 0x0, 1) | exact |
| 170 | 0x651250 | *((unique, 0x100003c7, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x100003c7, 8), (const, 0x24, 1) | exact |
| 171 | 0x651250 | *((unique, 0x100003cf, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x100003cf, 8), (const, 0x74, 1) | exact |
| 172 | 0x651250 | *((unique, 0x100003d7, 8)) = (const, 0x49, 1) |  | (const, 0x1b1, 4), (unique, 0x100003d7, 8), (const, 0x49, 1) | exact |
| 173 | 0x651250 | (unique, 0x100003df, 8) = ptradd((unique, 0x285300, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100003df, 8) | (unique, 0x285300, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 174 | 0x651250 | (unique, 0x100003e7, 8) = ptradd((unique, 0x285300, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100003e7, 8) | (unique, 0x285300, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 175 | 0x651250 | (unique, 0x100003ef, 8) = ptradd((unique, 0x285300, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100003ef, 8) | (unique, 0x285300, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 176 | 0x651250 | (unique, 0x100003f7, 8) = ptradd((unique, 0x285300, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100003f7, 8) | (unique, 0x285300, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 177 | 0x651250 | (unique, 0x100003ff, 8) = ptradd((unique, 0x285300, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x100003ff, 8) | (unique, 0x285300, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 178 | 0x651250 | (unique, 0x10000407, 8) = ptradd((unique, 0x285300, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000407, 8) | (unique, 0x285300, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 179 | 0x651250 | (unique, 0x1000040f, 8) = ptradd((unique, 0x285300, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x1000040f, 8) | (unique, 0x285300, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 180 | 0x651250 | (unique, 0x10000417, 8) = ptradd((unique, 0x285300, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000417, 8) | (unique, 0x285300, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 181 | 0x651250 | *((unique, 0x100003e7, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x100003e7, 8), (const, 0x24, 1) | exact |
| 182 | 0x651250 | *((unique, 0x100003ef, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ef, 8), (const, 0x74, 1) | exact |
| 183 | 0x651250 | *((unique, 0x100003f7, 8)) = (const, 0x49, 1) |  | (const, 0x1b1, 4), (unique, 0x100003f7, 8), (const, 0x49, 1) | exact |
| 184 | 0x651250 | *((unique, 0x100003ff, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100003ff, 8), (const, 0x0, 1) | exact |
| 185 | 0x651250 | *((unique, 0x10000407, 8)) = (const, 0x24, 1) |  | (const, 0x1b1, 4), (unique, 0x10000407, 8), (const, 0x24, 1) | exact |
| 186 | 0x651250 | *((unique, 0x1000040f, 8)) = (const, 0x74, 1) |  | (const, 0x1b1, 4), (unique, 0x1000040f, 8), (const, 0x74, 1) | exact |
| 187 | 0x651250 | *((unique, 0x10000417, 8)) = (const, 0xc9, 1) |  | (const, 0x1b1, 4), (unique, 0x10000417, 8), (const, 0xc9, 1) | exact |
| 188 | 0x651254 | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 189 | 0x651254 | if ((unique, 0x31400, 1)) goto (ram, 0x651244, 1) |  | (ram, 0x651244, 1), (unique, 0x31400, 1) | inferred |
| 190 | 0x651254 | (unique, 0x10000453, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000453, 8) | (unique, 0x23700, 8) | inferred |
| 191 | 0x65126c | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((const, 0x1800, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (const, 0x1800, 8) | inferred |
| 192 | 0x65126c | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x65, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x65, 4) | inferred |
| 193 | 0x65126c | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x65, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x65, 4) | inferred |
| 194 | 0x65126c | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x65, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x65, 4) | inferred |
| 195 | 0x65126c | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x65, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x65, 4) | inferred |
| 196 | 0x65126c | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x65, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x65, 4) | inferred |
| 197 | 0x65126c | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x65, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x65, 4) | inferred |
| 198 | 0x65126c | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x65, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x65, 4) | inferred |
| 199 | 0x65126c | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x65, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x65, 4) | inferred |
| 200 | 0x65126c | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x65, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x65, 4) | inferred |
| 201 | 0x65126c | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x65, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x65, 4) | inferred |
| 202 | 0x65126c | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x65, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x65, 4) | inferred |
| 203 | 0x65126c | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x65, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x65, 4) | inferred |
| 204 | 0x65126c | (ram, 0xd45b50, 8) = indirect((register, 0x4000, 8), (const, 0x65, 4)) | (ram, 0xd45b50, 8) | (register, 0x4000, 8), (const, 0x65, 4) | inferred |
| 205 | 0x65126c | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x65, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x65, 4) | inferred |
| 206 | 0x65126c | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x65, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x65, 4) | inferred |
| 207 | 0x651274 | (register, 0x4040, 8) = copy((const, 0xffffffffffffe800, 8)) | (register, 0x4040, 8) | (const, 0xffffffffffffe800, 8) | inferred |
| 208 | 0x651278 | (unique, 0x1000043b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000043b, 8) | (register, 0x4040, 8) | inferred |
| 209 | 0x65127c | (register, 0x4040, 8) = phi((unique, 0x1000043b, 8), (unique, 0x10000443, 8)) | (register, 0x4040, 8) | (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | inferred |
| 210 | 0x65127c | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 211 | 0x65127c | (ram, 0x98b7b8, 4) = phi((ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4) | inferred |
| 212 | 0x65127c | (ram, 0xa8b668, 1) = phi((ram, 0xa8b668, 1), (ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | inferred |
| 213 | 0x65127c | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 214 | 0x65127c | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 215 | 0x65127c | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 216 | 0x65127c | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 217 | 0x65127c | (ram, 0xd45b34, 4) = phi((ram, 0xd45b34, 4), (ram, 0xd45b34, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (ram, 0xd45b34, 4) | inferred |
| 218 | 0x65127c | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 219 | 0x65127c | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 220 | 0x65127c | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 221 | 0x65127c | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 222 | 0x65127c | (ram, 0xd45b50, 8) = phi((ram, 0xd45b50, 8), (ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | inferred |
| 223 | 0x65127c | (ram, 0xd45b60, 4) = phi((ram, 0xd45b60, 4), (ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | inferred |
| 224 | 0x651280 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | exact |
| 225 | 0x651284 | *((unique, 0x100000e5, 8)) = (const, 0x49742400c9742400, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e5, 8), (const, 0x49742400c9742... | exact |
| 226 | 0x651284 | *((unique, 0xc400, 8)) = (const, 0xc974240049742400, 8) |  | (const, 0x1b1, 4), (unique, 0xc400, 8), (const, 0xc974240049742400, 8) | exact |
| 227 | 0x651284 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x282, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x282, 4) | inferred |
| 228 | 0x651284 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x283, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x283, 4) | inferred |
| 229 | 0x651284 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x282, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x282, 4) | inferred |
| 230 | 0x651284 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x283, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x283, 4) | inferred |
| 231 | 0x651284 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x282, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x282, 4) | inferred |
| 232 | 0x651284 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x283, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x283, 4) | inferred |
| 233 | 0x651284 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x282, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x282, 4) | inferred |
| 234 | 0x651284 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x283, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x283, 4) | inferred |
| 235 | 0x651284 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x282, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x282, 4) | inferred |
| 236 | 0x651284 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x283, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x283, 4) | inferred |
| 237 | 0x651284 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x282, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x282, 4) | inferred |
| 238 | 0x651284 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x283, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x283, 4) | inferred |
| 239 | 0x651284 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x282, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x282, 4) | inferred |
| 240 | 0x651284 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x283, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x283, 4) | inferred |
| 241 | 0x651284 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x282, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x282, 4) | inferred |
| 242 | 0x651284 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x283, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x283, 4) | inferred |
| 243 | 0x651284 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x282, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x282, 4) | inferred |
| 244 | 0x651284 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x283, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x283, 4) | inferred |
| 245 | 0x651284 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x282, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x282, 4) | inferred |
| 246 | 0x651284 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x283, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x283, 4) | inferred |
| 247 | 0x651284 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x282, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x282, 4) | inferred |
| 248 | 0x651284 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x283, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x283, 4) | inferred |
| 249 | 0x651284 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x282, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x282, 4) | inferred |
| 250 | 0x651284 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x283, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x283, 4) | inferred |
| 251 | 0x651284 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x282, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x282, 4) | inferred |
| 252 | 0x651284 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x283, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x283, 4) | inferred |
| 253 | 0x651284 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x282, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x282, 4) | inferred |
| 254 | 0x651284 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x283, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x283, 4) | inferred |
| 255 | 0x651284 | (unique, 0x1000024f, 8) = ptradd((register, 0x4000, 8), (const, 0x100, 8), (const, 0x18, 8)) | (unique, 0x1000024f, 8) | (register, 0x4000, 8), (const, 0x100, 8), (const, 0x18, 8) | inferred |
| 256 | 0x651284 | (unique, 0x10000257, 8) = ptrsub((unique, 0x1000024f, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000024f, 8), (const, 0x0, 8) | inferred |
| 257 | 0x651284 | (unique, 0x1000026f, 8) = ptradd((register, 0x4000, 8), (const, 0x100, 8), (const, 0x18, 8)) | (unique, 0x1000026f, 8) | (register, 0x4000, 8), (const, 0x100, 8), (const, 0x18, 8) | inferred |
| 258 | 0x651284 | (unique, 0x10000277, 8) = ptrsub((unique, 0x1000026f, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0x1000026f, 8), (const, 0x0, 8) | inferred |
| 259 | 0x651284 | (unique, 0x100002cf, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100002cf, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 260 | 0x651284 | (unique, 0x10000493, 8) = (unique, 0x1000048b, 8) + (register, 0x4040, 8) | (unique, 0x10000493, 8) | (unique, 0x1000048b, 8), (register, 0x4040, 8) | exact |
| 261 | 0x651284 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x8, 8)) | (unique, 0x100002e7, 8) | (unique, 0x10000277, 8), (const, 0x8, 8) | inferred |
| 262 | 0x651284 | (unique, 0x100004a3, 8) = (unique, 0x1000049b, 8) + (register, 0x4040, 8) | (unique, 0x100004a3, 8) | (unique, 0x1000049b, 8), (register, 0x4040, 8) | exact |
| 263 | 0x651284 | (unique, 0x1000048b, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0x1000048b, 8) | (unique, 0x100002cf, 8) | inferred |
| 264 | 0x651284 | (unique, 0xc400, 8) = cast((unique, 0x10000493, 8)) | (unique, 0xc400, 8) | (unique, 0x10000493, 8) | inferred |
| 265 | 0x651284 | (unique, 0x1000049b, 8) = cast((unique, 0x100002e7, 8)) | (unique, 0x1000049b, 8) | (unique, 0x100002e7, 8) | inferred |
| 266 | 0x651284 | (unique, 0x100000e5, 8) = cast((unique, 0x100004a3, 8)) | (unique, 0x100000e5, 8) | (unique, 0x100004a3, 8) | inferred |
| 267 | 0x651288 | *((unique, 0x100000ed, 8)) = (const, 0x49742400c9742400, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (const, 0x49742400c9742... | exact |
| 268 | 0x651288 | *((unique, 0x285300, 8)) = (const, 0xc974240049742400, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0xc97424004974240... | exact |
| 269 | 0x651288 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x285, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x285, 4) | inferred |
| 270 | 0x651288 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x286, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x286, 4) | inferred |
| 271 | 0x651288 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x285, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x285, 4) | inferred |
| 272 | 0x651288 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x286, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x286, 4) | inferred |
| 273 | 0x651288 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x285, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x285, 4) | inferred |
| 274 | 0x651288 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x286, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x286, 4) | inferred |
| 275 | 0x651288 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x285, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x285, 4) | inferred |
| 276 | 0x651288 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x286, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x286, 4) | inferred |
| 277 | 0x651288 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x285, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x285, 4) | inferred |
| 278 | 0x651288 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x286, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x286, 4) | inferred |
| 279 | 0x651288 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x285, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x285, 4) | inferred |
| 280 | 0x651288 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x286, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x286, 4) | inferred |
| 281 | 0x651288 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x285, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x285, 4) | inferred |
| 282 | 0x651288 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x286, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x286, 4) | inferred |
| 283 | 0x651288 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x285, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x285, 4) | inferred |
| 284 | 0x651288 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x286, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x286, 4) | inferred |
| 285 | 0x651288 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x285, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x285, 4) | inferred |
| 286 | 0x651288 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x286, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x286, 4) | inferred |
| 287 | 0x651288 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x285, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x285, 4) | inferred |
| 288 | 0x651288 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x286, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x286, 4) | inferred |
| 289 | 0x651288 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x285, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x285, 4) | inferred |
| 290 | 0x651288 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x286, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x286, 4) | inferred |
| 291 | 0x651288 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x285, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x285, 4) | inferred |
| 292 | 0x651288 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x286, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x286, 4) | inferred |
| 293 | 0x651288 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x285, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x285, 4) | inferred |
| 294 | 0x651288 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x286, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x286, 4) | inferred |
| 295 | 0x651288 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x285, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x285, 4) | inferred |
| 296 | 0x651288 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x286, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x286, 4) | inferred |
| 297 | 0x651288 | (unique, 0x10000287, 8) = ptradd((register, 0x4000, 8), (const, 0x101, 8), (const, 0x18, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x101, 8), (const, 0x18, 8) | inferred |
| 298 | 0x651288 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 299 | 0x651288 | (unique, 0x100002a7, 8) = ptradd((register, 0x4000, 8), (const, 0x101, 8), (const, 0x18, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x101, 8), (const, 0x18, 8) | inferred |
| 300 | 0x651288 | (unique, 0x100002af, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 301 | 0x651288 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x1000028f, 8), (const, 0x0, 8) | inferred |
| 302 | 0x651288 | (unique, 0x100004b3, 8) = (unique, 0x100004ab, 8) + (register, 0x4040, 8) | (unique, 0x100004b3, 8) | (unique, 0x100004ab, 8), (register, 0x4040, 8) | exact |
| 303 | 0x651288 | (unique, 0x1000030f, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x8, 8)) | (unique, 0x1000030f, 8) | (unique, 0x100002af, 8), (const, 0x8, 8) | inferred |
| 304 | 0x651288 | (unique, 0x100004c3, 8) = (unique, 0x100004bb, 8) + (register, 0x4040, 8) | (unique, 0x100004c3, 8) | (unique, 0x100004bb, 8), (register, 0x4040, 8) | exact |
| 305 | 0x651288 | (unique, 0x100004ab, 8) = cast((unique, 0x100002f7, 8)) | (unique, 0x100004ab, 8) | (unique, 0x100002f7, 8) | inferred |
| 306 | 0x651288 | (unique, 0x285300, 8) = cast((unique, 0x100004b3, 8)) | (unique, 0x285300, 8) | (unique, 0x100004b3, 8) | inferred |
| 307 | 0x651288 | (unique, 0x100004bb, 8) = cast((unique, 0x1000030f, 8)) | (unique, 0x100004bb, 8) | (unique, 0x1000030f, 8) | inferred |
| 308 | 0x651288 | (unique, 0x100000ed, 8) = cast((unique, 0x100004c3, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100004c3, 8) | inferred |
| 309 | 0x65128c | (unique, 0x31400, 1) = int_notequal((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 310 | 0x65128c | if ((unique, 0x31400, 1)) goto (ram, 0x65127c, 1) |  | (ram, 0x65127c, 1), (unique, 0x31400, 1) | inferred |
| 311 | 0x65128c | (unique, 0x10000443, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000443, 8) | (unique, 0x23700, 8) | inferred |
| 312 | 0x6512b4 | (unique, 0x100004cb, 8) = (ram, 0x32d730, 8)((ram, 0x98b7b0, 8), (unique, 0x1000015f, 8)) | (unique, 0x100004cb, 8) | (ram, 0x32d730, 8), (ram, 0x98b7b0, 8), (unique, 0x1000015f, 8) | inferred |
| 313 | 0x6512b4 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x95, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x95, 4) | inferred |
| 314 | 0x6512b4 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x95, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x95, 4) | inferred |
| 315 | 0x6512b4 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x95, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x95, 4) | inferred |
| 316 | 0x6512b4 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x95, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x95, 4) | inferred |
| 317 | 0x6512b4 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x95, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x95, 4) | inferred |
| 318 | 0x6512b4 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x95, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x95, 4) | inferred |
| 319 | 0x6512b4 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x95, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x95, 4) | inferred |
| 320 | 0x6512b4 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x95, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x95, 4) | inferred |
| 321 | 0x6512b4 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x95, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x95, 4) | inferred |
| 322 | 0x6512b4 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x95, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x95, 4) | inferred |
| 323 | 0x6512b4 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x95, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x95, 4) | inferred |
| 324 | 0x6512b4 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x95, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x95, 4) | inferred |
| 325 | 0x6512b4 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x95, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x95, 4) | inferred |
| 326 | 0x6512b4 | (ram, 0xd45b58, 8) = indirect((register, 0x4000, 8), (const, 0x95, 4)) | (ram, 0xd45b58, 8) | (register, 0x4000, 8), (const, 0x95, 4) | inferred |
| 327 | 0x6512b4 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x95, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x95, 4) | inferred |
| 328 | 0x6512b4 | (unique, 0x1000015f, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x1000015f, 8) | (const, 0x845fd1, 8) | inferred |
| 329 | 0x6512b4 | (unique, 0x10000423, 4) = copy((ram, 0xd45b34, 4)) | (unique, 0x10000423, 4) | (ram, 0xd45b34, 4) | inferred |
| 330 | 0x6512b4 | (register, 0x4000, 8) = cast((unique, 0x100004cb, 8)) | (register, 0x4000, 8) | (unique, 0x100004cb, 8) | inferred |
| 331 | 0x6512bc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x6512bc | if ((unique, 0x31600, 1)) goto (ram, 0x651338, 1) |  | (ram, 0x651338, 1), (unique, 0x31600, 1) | inferred |
| 333 | 0x6512cc | (unique, 0x31500, 1) = int_equal((ram, 0xa8b668, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa8b668, 1), (const, 0x0, 1) | inferred |
| 334 | 0x6512cc | if ((unique, 0x31500, 1)) goto (ram, 0x651338, 1) |  | (ram, 0x651338, 1), (unique, 0x31500, 1) | inferred |
| 335 | 0x6512e4 | (ram, 0x32dff0, 8)((register, 0x4000, 8), (unique, 0x10000167, 8), (const, 0x4, 4)) |  | (ram, 0x32dff0, 8), (register, 0x4000, 8), (unique, 0x10000167, 8),... | inferred |
| 336 | 0x6512e4 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0xa8, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0xa8, 4) | inferred |
| 337 | 0x6512e4 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0xa8, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0xa8, 4) | inferred |
| 338 | 0x6512e4 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xa8, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xa8, 4) | inferred |
| 339 | 0x6512e4 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0xa8, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0xa8, 4) | inferred |
| 340 | 0x6512e4 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xa8, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xa8, 4) | inferred |
| 341 | 0x6512e4 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xa8, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xa8, 4) | inferred |
| 342 | 0x6512e4 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xa8, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xa8, 4) | inferred |
| 343 | 0x6512e4 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0xa8, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0xa8, 4) | inferred |
| 344 | 0x6512e4 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xa8, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xa8, 4) | inferred |
| 345 | 0x6512e4 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xa8, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xa8, 4) | inferred |
| 346 | 0x6512e4 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xa8, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xa8, 4) | inferred |
| 347 | 0x6512e4 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xa8, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xa8, 4) | inferred |
| 348 | 0x6512e4 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xa8, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xa8, 4) | inferred |
| 349 | 0x6512e4 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0xa8, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0xa8, 4) | inferred |
| 350 | 0x6512e4 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0xa8, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0xa8, 4) | inferred |
| 351 | 0x6512e4 | (unique, 0x10000167, 8) = ptrsub((const, 0x0, 8), (const, 0xd45b30, 8)) | (unique, 0x10000167, 8) | (const, 0x0, 8), (const, 0xd45b30, 8) | inferred |
| 352 | 0x6512e4 | (unique, 0x1000041f, 4) = copy((ram, 0xd45b30, 4)) | (unique, 0x1000041f, 4) | (ram, 0xd45b30, 4) | inferred |
| 353 | 0x6512e8 | (register, 0x40b0, 8) = int_sext((ram, 0xd45b30, 4)) | (register, 0x40b0, 8) | (ram, 0xd45b30, 4) | inferred |
| 354 | 0x6512f0 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 355 | 0x6512f0 | (unique, 0x84b00, 16) = int_zext((const, 0x30, 8)) | (unique, 0x84b00, 16) | (const, 0x30, 8) | inferred |
| 356 | 0x6512f0 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 357 | 0x6512f0 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 358 | 0x6512f0 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 359 | 0x6512f0 | (unique, 0x84a00, 8) = copy((register, 0x40b0, 8)) | (unique, 0x84a00, 8) | (register, 0x40b0, 8) | inferred |
| 360 | 0x6512f8 | (register, 0x40d0, 8) = int_mult((register, 0x40b0, 8), (const, 0x30, 8)) | (register, 0x40d0, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | inferred |
| 361 | 0x6512fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 362 | 0x651300 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 363 | 0x651300 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 364 | 0x651300 | (unique, 0x3d000, 8) = phi((unique, 0x1000042b, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (unique, 0x1000042b, 8), (unique, 0x3d000, 8) | inferred |
| 365 | 0x651300 | (unique, 0x1000042b, 8) = copy((register, 0x40d0, 8)) | (unique, 0x1000042b, 8) | (register, 0x40d0, 8) | inferred |
| 366 | 0x651304 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 367 | 0x651304 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0xcd, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0xcd, 4) | inferred |
| 368 | 0x651304 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0xcd, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0xcd, 4) | inferred |
| 369 | 0x651304 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xcd, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xcd, 4) | inferred |
| 370 | 0x651304 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0xcd, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0xcd, 4) | inferred |
| 371 | 0x651304 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xcd, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xcd, 4) | inferred |
| 372 | 0x651304 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xcd, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xcd, 4) | inferred |
| 373 | 0x651304 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xcd, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xcd, 4) | inferred |
| 374 | 0x651304 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0xcd, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0xcd, 4) | inferred |
| 375 | 0x651304 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xcd, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xcd, 4) | inferred |
| 376 | 0x651304 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xcd, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xcd, 4) | inferred |
| 377 | 0x651304 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xcd, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xcd, 4) | inferred |
| 378 | 0x651304 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xcd, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xcd, 4) | inferred |
| 379 | 0x651304 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xcd, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xcd, 4) | inferred |
| 380 | 0x651304 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0xcd, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0xcd, 4) | inferred |
| 381 | 0x651304 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0xcd, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0xcd, 4) | inferred |
| 382 | 0x65130c | (unique, 0x31500, 1) = int_equal((unique, 0x1000041f, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x1000041f, 4), (const, 0x0, 4) | inferred |
| 383 | 0x65130c | if ((unique, 0x31500, 1)) goto (ram, 0x6513f8, 1) |  | (ram, 0x6513f8, 1), (unique, 0x31500, 1) | inferred |
| 384 | 0x65130c | (unique, 0x10000473, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000473, 8) | (register, 0x4000, 8) | inferred |
| 385 | 0x651314 | (register, 0x40b0, 8) = phi((unique, 0x1000046b, 8), (unique, 0x10000473, 8)) | (register, 0x40b0, 8) | (unique, 0x1000046b, 8), (unique, 0x10000473, 8) | inferred |
| 386 | 0x651314 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 387 | 0x651314 | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 388 | 0x651314 | (ram, 0x98b7b8, 4) = phi((ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4) | inferred |
| 389 | 0x651314 | (ram, 0xa8b668, 1) = phi((ram, 0xa8b668, 1), (ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | inferred |
| 390 | 0x651314 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 391 | 0x651314 | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 392 | 0x651314 | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 393 | 0x651314 | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 394 | 0x651314 | (ram, 0xd45b34, 4) = phi((ram, 0xd45b34, 4), (ram, 0xd45b34, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (ram, 0xd45b34, 4) | inferred |
| 395 | 0x651314 | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 396 | 0x651314 | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 397 | 0x651314 | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 398 | 0x651314 | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 399 | 0x651314 | (ram, 0xd45b50, 8) = phi((ram, 0xd45b50, 8), (ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | inferred |
| 400 | 0x651314 | (ram, 0xd45b58, 8) = phi((ram, 0xd45b58, 8), (ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | inferred |
| 401 | 0x651314 | (ram, 0xd45b60, 4) = phi((ram, 0xd45b60, 4), (ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | inferred |
| 402 | 0x651318 | (ram, 0x326580, 8)((unique, 0x100004e3, 8)) |  | (ram, 0x326580, 8), (unique, 0x100004e3, 8) | inferred |
| 403 | 0x651318 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0xd4, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0xd4, 4) | inferred |
| 404 | 0x651318 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0xd4, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0xd4, 4) | inferred |
| 405 | 0x651318 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0xd4, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0xd4, 4) | inferred |
| 406 | 0x651318 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0xd4, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0xd4, 4) | inferred |
| 407 | 0x651318 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0xd4, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0xd4, 4) | inferred |
| 408 | 0x651318 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0xd4, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0xd4, 4) | inferred |
| 409 | 0x651318 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0xd4, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0xd4, 4) | inferred |
| 410 | 0x651318 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0xd4, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0xd4, 4) | inferred |
| 411 | 0x651318 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0xd4, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0xd4, 4) | inferred |
| 412 | 0x651318 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0xd4, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0xd4, 4) | inferred |
| 413 | 0x651318 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0xd4, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0xd4, 4) | inferred |
| 414 | 0x651318 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0xd4, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0xd4, 4) | inferred |
| 415 | 0x651318 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0xd4, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0xd4, 4) | inferred |
| 416 | 0x651318 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0xd4, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0xd4, 4) | inferred |
| 417 | 0x651318 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0xd4, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0xd4, 4) | inferred |
| 418 | 0x651318 | (unique, 0x100004e3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x100004e3, 8) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 419 | 0x65131c | (register, 0x40d0, 8) = (register, 0x40d0, 8) - (const, 0x30, 8) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x30, 8) | exact |
| 420 | 0x651320 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 421 | 0x651324 | (unique, 0x31400, 1) = int_notequal((register, 0x40d0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40d0, 8), (const, 0x0, 8) | inferred |
| 422 | 0x651324 | if ((unique, 0x31400, 1)) goto (ram, 0x651314, 1) |  | (ram, 0x651314, 1), (unique, 0x31400, 1) | inferred |
| 423 | 0x651324 | (unique, 0x1000046b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000046b, 8) | (unique, 0x23700, 8) | inferred |
| 424 | 0x651330 | (unique, 0x4fd00, 4) = int_mult((ram, 0xd45b30, 4), (const, 0x30, 4)) | (unique, 0x4fd00, 4) | (ram, 0xd45b30, 4), (const, 0x30, 4) | inferred |
| 425 | 0x651334 | branch((ram, 0x6513fc, 1)) |  | (ram, 0x6513fc, 1) | inferred |
| 426 | 0x651338 | (register, 0x40a8, 8) = int_sext((ram, 0xd45b34, 4)) | (register, 0x40a8, 8) | (ram, 0xd45b34, 4) | inferred |
| 427 | 0x651340 | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 428 | 0x651340 | (unique, 0x84b00, 16) = int_zext((const, 0x30, 8)) | (unique, 0x84b00, 16) | (const, 0x30, 8) | inferred |
| 429 | 0x651340 | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 430 | 0x651340 | (register, 0x4040, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4040, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 431 | 0x651340 | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 432 | 0x651340 | (unique, 0x84a00, 8) = copy((register, 0x40a8, 8)) | (unique, 0x84a00, 8) | (register, 0x40a8, 8) | inferred |
| 433 | 0x651348 | (register, 0x40b0, 8) = int_mult((register, 0x40a8, 8), (const, 0x30, 8)) | (register, 0x40b0, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 434 | 0x65134c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 435 | 0x651350 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 436 | 0x651350 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 437 | 0x651350 | (unique, 0x3d000, 8) = phi((unique, 0x10000433, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (unique, 0x10000433, 8), (unique, 0x3d000, 8) | inferred |
| 438 | 0x651350 | (unique, 0x10000433, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000433, 8) | (register, 0x40b0, 8) | inferred |
| 439 | 0x651354 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 440 | 0x651354 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x1c6, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x1c6, 4) | inferred |
| 441 | 0x651354 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x1c6, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x1c6, 4) | inferred |
| 442 | 0x651354 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x1c6, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x1c6, 4) | inferred |
| 443 | 0x651354 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x1c6, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x1c6, 4) | inferred |
| 444 | 0x651354 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x1c6, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x1c6, 4) | inferred |
| 445 | 0x651354 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x1c6, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x1c6, 4) | inferred |
| 446 | 0x651354 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x1c6, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x1c6, 4) | inferred |
| 447 | 0x651354 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x1c6, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x1c6, 4) | inferred |
| 448 | 0x651354 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x1c6, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x1c6, 4) | inferred |
| 449 | 0x651354 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x1c6, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x1c6, 4) | inferred |
| 450 | 0x651354 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x1c6, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x1c6, 4) | inferred |
| 451 | 0x651354 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x1c6, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x1c6, 4) | inferred |
| 452 | 0x651354 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x1c6, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x1c6, 4) | inferred |
| 453 | 0x651354 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x1c6, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x1c6, 4) | inferred |
| 454 | 0x651354 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x1c6, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x1c6, 4) | inferred |
| 455 | 0x65135c | (unique, 0x31500, 1) = int_notequal((unique, 0x10000423, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000423, 4), (const, 0x0, 4) | inferred |
| 456 | 0x65135c | if ((unique, 0x31500, 1)) goto (ram, 0x651378, 1) |  | (ram, 0x651378, 1), (unique, 0x31500, 1) | inferred |
| 457 | 0x65135c | (unique, 0x10000463, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000463, 8) | (register, 0x4000, 8) | inferred |
| 458 | 0x651364 | (register, 0x40a8, 8) = phi((unique, 0x1000045b, 8), (unique, 0x10000463, 8)) | (register, 0x40a8, 8) | (unique, 0x1000045b, 8), (unique, 0x10000463, 8) | inferred |
| 459 | 0x651364 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 460 | 0x651364 | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 461 | 0x651364 | (ram, 0x98b7b8, 4) = phi((ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4) | inferred |
| 462 | 0x651364 | (ram, 0xa8b668, 1) = phi((ram, 0xa8b668, 1), (ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | inferred |
| 463 | 0x651364 | (ram, 0xcc3be0, 8) = phi((ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (ram, 0xcc3be0, 8) | inferred |
| 464 | 0x651364 | (ram, 0xd45b20, 4) = phi((ram, 0xd45b20, 4), (ram, 0xd45b20, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (ram, 0xd45b20, 4) | inferred |
| 465 | 0x651364 | (ram, 0xd45b28, 8) = phi((ram, 0xd45b28, 8), (ram, 0xd45b28, 8)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (ram, 0xd45b28, 8) | inferred |
| 466 | 0x651364 | (ram, 0xd45b30, 4) = phi((ram, 0xd45b30, 4), (ram, 0xd45b30, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (ram, 0xd45b30, 4) | inferred |
| 467 | 0x651364 | (ram, 0xd45b34, 4) = phi((ram, 0xd45b34, 4), (ram, 0xd45b34, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (ram, 0xd45b34, 4) | inferred |
| 468 | 0x651364 | (ram, 0xd45b38, 8) = phi((ram, 0xd45b38, 8), (ram, 0xd45b38, 8)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (ram, 0xd45b38, 8) | inferred |
| 469 | 0x651364 | (ram, 0xd45b40, 4) = phi((ram, 0xd45b40, 4), (ram, 0xd45b40, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (ram, 0xd45b40, 4) | inferred |
| 470 | 0x651364 | (ram, 0xd45b44, 4) = phi((ram, 0xd45b44, 4), (ram, 0xd45b44, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (ram, 0xd45b44, 4) | inferred |
| 471 | 0x651364 | (ram, 0xd45b48, 8) = phi((ram, 0xd45b48, 8), (ram, 0xd45b48, 8)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (ram, 0xd45b48, 8) | inferred |
| 472 | 0x651364 | (ram, 0xd45b50, 8) = phi((ram, 0xd45b50, 8), (ram, 0xd45b50, 8)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (ram, 0xd45b50, 8) | inferred |
| 473 | 0x651364 | (ram, 0xd45b58, 8) = phi((ram, 0xd45b58, 8), (ram, 0xd45b58, 8)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (ram, 0xd45b58, 8) | inferred |
| 474 | 0x651364 | (ram, 0xd45b60, 4) = phi((ram, 0xd45b60, 4), (ram, 0xd45b60, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (ram, 0xd45b60, 4) | inferred |
| 475 | 0x651368 | (ram, 0x326580, 8)((unique, 0x100004d3, 8)) |  | (ram, 0x326580, 8), (unique, 0x100004d3, 8) | inferred |
| 476 | 0x651368 | (ram, 0x98b7b0, 8) = indirect((ram, 0x98b7b0, 8), (const, 0x1cd, 4)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (const, 0x1cd, 4) | inferred |
| 477 | 0x651368 | (ram, 0x98b7b8, 4) = indirect((ram, 0x98b7b8, 4), (const, 0x1cd, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (const, 0x1cd, 4) | inferred |
| 478 | 0x651368 | (ram, 0xa8b668, 1) = indirect((ram, 0xa8b668, 1), (const, 0x1cd, 4)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (const, 0x1cd, 4) | inferred |
| 479 | 0x651368 | (ram, 0xcc3be0, 8) = indirect((ram, 0xcc3be0, 8), (const, 0x1cd, 4)) | (ram, 0xcc3be0, 8) | (ram, 0xcc3be0, 8), (const, 0x1cd, 4) | inferred |
| 480 | 0x651368 | (ram, 0xd45b20, 4) = indirect((ram, 0xd45b20, 4), (const, 0x1cd, 4)) | (ram, 0xd45b20, 4) | (ram, 0xd45b20, 4), (const, 0x1cd, 4) | inferred |
| 481 | 0x651368 | (ram, 0xd45b28, 8) = indirect((ram, 0xd45b28, 8), (const, 0x1cd, 4)) | (ram, 0xd45b28, 8) | (ram, 0xd45b28, 8), (const, 0x1cd, 4) | inferred |
| 482 | 0x651368 | (ram, 0xd45b30, 4) = indirect((ram, 0xd45b30, 4), (const, 0x1cd, 4)) | (ram, 0xd45b30, 4) | (ram, 0xd45b30, 4), (const, 0x1cd, 4) | inferred |
| 483 | 0x651368 | (ram, 0xd45b34, 4) = indirect((ram, 0xd45b34, 4), (const, 0x1cd, 4)) | (ram, 0xd45b34, 4) | (ram, 0xd45b34, 4), (const, 0x1cd, 4) | inferred |
| 484 | 0x651368 | (ram, 0xd45b38, 8) = indirect((ram, 0xd45b38, 8), (const, 0x1cd, 4)) | (ram, 0xd45b38, 8) | (ram, 0xd45b38, 8), (const, 0x1cd, 4) | inferred |
| 485 | 0x651368 | (ram, 0xd45b40, 4) = indirect((ram, 0xd45b40, 4), (const, 0x1cd, 4)) | (ram, 0xd45b40, 4) | (ram, 0xd45b40, 4), (const, 0x1cd, 4) | inferred |
| 486 | 0x651368 | (ram, 0xd45b44, 4) = indirect((ram, 0xd45b44, 4), (const, 0x1cd, 4)) | (ram, 0xd45b44, 4) | (ram, 0xd45b44, 4), (const, 0x1cd, 4) | inferred |
| 487 | 0x651368 | (ram, 0xd45b48, 8) = indirect((ram, 0xd45b48, 8), (const, 0x1cd, 4)) | (ram, 0xd45b48, 8) | (ram, 0xd45b48, 8), (const, 0x1cd, 4) | inferred |
| 488 | 0x651368 | (ram, 0xd45b50, 8) = indirect((ram, 0xd45b50, 8), (const, 0x1cd, 4)) | (ram, 0xd45b50, 8) | (ram, 0xd45b50, 8), (const, 0x1cd, 4) | inferred |
| 489 | 0x651368 | (ram, 0xd45b58, 8) = indirect((ram, 0xd45b58, 8), (const, 0x1cd, 4)) | (ram, 0xd45b58, 8) | (ram, 0xd45b58, 8), (const, 0x1cd, 4) | inferred |
| 490 | 0x651368 | (ram, 0xd45b60, 4) = indirect((ram, 0xd45b60, 4), (const, 0x1cd, 4)) | (ram, 0xd45b60, 4) | (ram, 0xd45b60, 4), (const, 0x1cd, 4) | inferred |
| 491 | 0x651368 | (unique, 0x100004d3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100004d3, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 492 | 0x65136c | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x30, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x30, 8) | exact |
| 493 | 0x651370 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x30, 8) | inferred |
| 494 | 0x651374 | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 495 | 0x651374 | if ((unique, 0x31400, 1)) goto (ram, 0x651364, 1) |  | (ram, 0x651364, 1), (unique, 0x31400, 1) | inferred |
| 496 | 0x651374 | (unique, 0x1000045b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000045b, 8) | (unique, 0x23700, 8) | inferred |
| 497 | 0x651378 | (ram, 0x98b7b0, 8) = phi((ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8)) | (ram, 0x98b7b0, 8) | (ram, 0x98b7b0, 8), (ram, 0x98b7b0, 8) | inferred |
| 498 | 0x651378 | (ram, 0x98b7b8, 4) = phi((ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4)) | (ram, 0x98b7b8, 4) | (ram, 0x98b7b8, 4), (ram, 0x98b7b8, 4) | inferred |
| 499 | 0x651378 | (ram, 0xa8b668, 1) = phi((ram, 0xa8b668, 1), (ram, 0xa8b668, 1)) | (ram, 0xa8b668, 1) | (ram, 0xa8b668, 1), (ram, 0xa8b668, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x6511e0\n0x651240"]
    BB1["Block 1\n0x651244\n0x651254"]
    BB2["Block 2\n0x651258\n0x651278"]
    BB3["Block 3\n0x65127c\n0x65128c"]
    BB4["Block 4\n0x651290\n0x6512bc"]
    BB5["Block 5\n0x6512c0\n0x6512cc"]
    BB6["Block 6\n0x651338\n0x651350"]
    BB7["Block 7\n0x651350\n0x651350"]
    BB8["Block 8\n0x651350\n0x65135c"]
    BB9["Block 9\n0x651364\n0x651374"]
    BB10["Block 10\n0x651378\n0x6513a4"]
    BB11["Block 11\n0x6513a4\n0x6513a4"]
    BB12["Block 12\n0x6513a4\n0x6513d4"]
    BB13["Block 13\n0x6513d8\n0x6513f4"]
    BB14["Block 14\n0x6512d0\n0x651300"]
    BB15["Block 15\n0x651300\n0x651300"]
    BB16["Block 16\n0x651300\n0x65130c"]
    BB17["Block 17\n0x6513f8\n0x6513f8"]
    BB18["Block 18\n0x651314\n0x651324"]
    BB19["Block 19\n0x651328\n0x651334"]
    BB20["Block 20\n0x6513fc\n0x6514b0"]
    BB21["Block 21\n0x6514b0\n0x6514b0"]
    BB22["Block 22\n0x6514b0\n0x6514fc"]
    BB23["Block 23\n0x651500\n0x651518"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB23
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6511e0 | 0x651240 | 0 | 1 |
| 1 | 0x651244 | 0x651254 | 2 | 2 |
| 2 | 0x651258 | 0x651278 | 1 | 1 |
| 3 | 0x65127c | 0x65128c | 2 | 2 |
| 4 | 0x651290 | 0x6512bc | 1 | 2 |
| 5 | 0x6512c0 | 0x6512cc | 1 | 2 |
| 6 | 0x651338 | 0x651350 | 2 | 2 |
| 7 | 0x651350 | 0x651350 | 1 | 1 |
| 8 | 0x651350 | 0x65135c | 2 | 2 |
| 9 | 0x651364 | 0x651374 | 2 | 2 |
| 10 | 0x651378 | 0x6513a4 | 2 | 2 |
| 11 | 0x6513a4 | 0x6513a4 | 1 | 1 |
| 12 | 0x6513a4 | 0x6513d4 | 2 | 2 |
| 13 | 0x6513d8 | 0x6513f4 | 1 | 0 |
| 14 | 0x6512d0 | 0x651300 | 1 | 2 |
| 15 | 0x651300 | 0x651300 | 1 | 1 |
| 16 | 0x651300 | 0x65130c | 2 | 2 |
| 17 | 0x6513f8 | 0x6513f8 | 1 | 1 |
| 18 | 0x651314 | 0x651324 | 2 | 2 |
| 19 | 0x651328 | 0x651334 | 1 | 1 |
| 20 | 0x6513fc | 0x6514b0 | 2 | 2 |
| 21 | 0x6514b0 | 0x6514b0 | 1 | 1 |
| 22 | 0x6514b0 | 0x6514fc | 2 | 1 |
| 23 | 0x651500 | 0x651518 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6511e0\n0x651243"]
    BB1["Block 1\n0x651244\n0x651257"]
    BB2["Block 2\n0x651258\n0x65127b"]
    BB3["Block 3\n0x65127c\n0x65128f"]
    BB4["Block 4\n0x651290\n0x6512bf"]
    BB5["Block 5\n0x6512c0\n0x6512cf"]
    BB6["Block 6\n0x6512d0\n0x65130f"]
    BB7["Block 7\n0x651310\n0x651313"]
    BB8["Block 8\n0x651314\n0x651327"]
    BB9["Block 9\n0x651328\n0x651337"]
    BB10["Block 10\n0x651338\n0x65135f"]
    BB11["Block 11\n0x651360\n0x651363"]
    BB12["Block 12\n0x651364\n0x651377"]
    BB13["Block 13\n0x651378\n0x6513d7"]
    BB14["Block 14\n0x6513d8\n0x6513f7"]
    BB15["Block 15\n0x6513f8\n0x6513fb"]
    BB16["Block 16\n0x6513fc\n0x6514ff"]
    BB17["Block 17\n0x651500\n0x65151b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6511e0 | 0x651243 | 25 |
| 1 | 0x651244 | 0x651257 | 5 |
| 2 | 0x651258 | 0x65127b | 9 |
| 3 | 0x65127c | 0x65128f | 5 |
| 4 | 0x651290 | 0x6512bf | 12 |
| 5 | 0x6512c0 | 0x6512cf | 4 |
| 6 | 0x6512d0 | 0x65130f | 16 |
| 7 | 0x651310 | 0x651313 | 1 |
| 8 | 0x651314 | 0x651327 | 5 |
| 9 | 0x651328 | 0x651337 | 4 |
| 10 | 0x651338 | 0x65135f | 10 |
| 11 | 0x651360 | 0x651363 | 1 |
| 12 | 0x651364 | 0x651377 | 5 |
| 13 | 0x651378 | 0x6513d7 | 24 |
| 14 | 0x6513d8 | 0x6513f7 | 8 |
| 15 | 0x6513f8 | 0x6513fb | 1 |
| 16 | 0x6513fc | 0x6514ff | 65 |
| 17 | 0x651500 | 0x65151b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 8 | 9 |
| 8 | 10 |
| 12 | 13 |
| 5 | 14 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 16 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (unique, 0x1000031f, 8) |
| global_write | addr: (unique, 0x1000035f, 8) |
| global_write | addr: (unique, 0x10000327, 8) |
| global_write | addr: (unique, 0x1000032f, 8) |
| global_write | addr: (unique, 0x10000337, 8) |
| global_write | addr: (unique, 0x1000033f, 8) |
| global_write | addr: (unique, 0x10000347, 8) |
| global_write | addr: (unique, 0x1000034f, 8) |
| global_write | addr: (unique, 0x10000357, 8) |
| global_write | addr: (unique, 0x10000367, 8) |
| global_write | addr: (unique, 0x1000036f, 8) |
| global_write | addr: (unique, 0x10000377, 8) |
| global_write | addr: (unique, 0x1000037f, 8) |
| global_write | addr: (unique, 0x10000387, 8) |
| global_write | addr: (unique, 0x1000038f, 8) |
| global_write | addr: (unique, 0x10000397, 8) |
| global_write | addr: (unique, 0x1000039f, 8) |
| global_write | addr: (unique, 0x100003df, 8) |
| global_write | addr: (unique, 0x100003a7, 8) |
| global_write | addr: (unique, 0x100003af, 8) |
| global_write | addr: (unique, 0x100003b7, 8) |
| global_write | addr: (unique, 0x100003bf, 8) |
| global_write | addr: (unique, 0x100003c7, 8) |
| global_write | addr: (unique, 0x100003cf, 8) |
| global_write | addr: (unique, 0x100003d7, 8) |
| global_write | addr: (unique, 0x100003e7, 8) |
| global_write | addr: (unique, 0x100003ef, 8) |
| global_write | addr: (unique, 0x100003f7, 8) |

## Call Graph

```mermaid
flowchart LR
    startCache["startCache"]
    startCache_caller["startCache"]
    startCache_caller --> startCache
    operator_new___callee["operator.new[]"]
    startCache -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    startCache -->|"call"| operator_new___callee
    operator_new___callee["operator.new[]"]
    startCache -->|"call"| operator_new___callee
    OpenFile_callee["OpenFile"]
    startCache -->|"call"| OpenFile_callee
    OS_FileRead_callee["OS_FileRead"]
    startCache -->|"call"| OS_FileRead_callee
    operator_new___callee["operator.new[]"]
    startCache -->|"call"| operator_new___callee
    CBoundingBox_callee["CBoundingBox"]
    startCache -->|"call"| CBoundingBox_callee
    operator_new___callee["operator.new[]"]
    startCache -->|"call"| operator_new___callee
    CBoundingBox_callee["CBoundingBox"]
    startCache -->|"call"| CBoundingBox_callee
    operator_new___callee["operator.new[]"]
    startCache -->|"call"| operator_new___callee
    CloseFile_callee["CloseFile"]
    startCache -->|"call"| CloseFile_callee
    OS_FileRead_callee["OS_FileRead"]
    startCache -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    startCache -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    startCache -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    startCache -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    startCache -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    startCache -->|"call"| OS_FileRead_callee
    OS_FileRead_callee["OS_FileRead"]
    startCache -->|"call"| OS_FileRead_callee
    operator_new___callee["operator.new[]"]
    startCache -->|"call"| operator_new___callee
    OS_FileRead_callee["OS_FileRead"]
    startCache -->|"call"| OS_FileRead_callee
    CloseFile_callee["CloseFile"]
    startCache -->|"call"| CloseFile_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `startCache` | `CColAccel` | `0x321d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x65121c` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x651230` | No | Yes | operator.new[] |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x65126c` | No | Yes | operator.new[] |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x6512b4` | No | Yes | OpenFile |
| `OS_FileRead` | `—` | `0x32dff0` | `0x6512e4` | No | Yes | OS_FileRead |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x651304` | No | Yes | operator.new[] |
| `CBoundingBox` | `CBoundingBox` | `0x326580` | `0x651318` | No | Yes | CBoundingBox |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x651354` | No | Yes | operator.new[] |
| `CBoundingBox` | `CBoundingBox` | `0x326580` | `0x651368` | No | Yes | CBoundingBox |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x6513a8` | No | Yes | operator.new[] |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6513f4` | No | Yes | CloseFile |
| `OS_FileRead` | `—` | `0x32dff0` | `0x651410` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x651428` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x65143c` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x65144c` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x651464` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x65147c` | No | Yes | OS_FileRead |
| `OS_FileRead` | `—` | `0x32dff0` | `0x651494` | No | Yes | OS_FileRead |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x6514b4` | No | Yes | operator.new[] |
| `OS_FileRead` | `—` | `0x32dff0` | `0x6514d8` | No | Yes | OS_FileRead |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x6514ec` | No | Yes | CloseFile |

## String Literals Used

| Address | Value | Encoding | P-code Seq |
| --- | --- | --- | --- |
| `0x98b7b0` | 00857565 | utf-8 | 3 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f60` | — | — | DATA | No | Yes |
| `0x321d6c` | CColAccel::startCache | CColAccel | COMPUTED_CALL | Yes | Yes |
| `0x87b318` | — | — | INDIRECTION | No | Yes |
| `0x8dba20` | — | — | DATA | No | Yes |

## Class Context: `CColAccel`

```mermaid
classDiagram
    class CColAccel {
        undefined ?
        cacheIPLSection()
        isCacheLoading()
        startCache()
        addCacheCol()
        endCache()
    }
    note "No inheritance relations found"
```


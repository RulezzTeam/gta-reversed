# Function: `LoadFromFile`

> **Qualified Name:** `CWidgetListShop::LoadFromFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x47b854` |
| **Signature** | `void LoadFromFile(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWidgetListShop` |
| **Class** | `CWidgetListShop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 210 |
| **Body Range** | `0x47b854` .. `0x47bb9b` |

## Function Metadata

**Comment:**

WidgetListShop.cpp:240
DWARF DIE: 38523d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x47b854
 * Qualified namespace: CWidgetListShop
 * Class / struct (namespace): CWidgetListShop
 * Signature: void LoadFromFile(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: SetDir @ 0x319540 | CFileMgr
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: undefined4 | undefined4
 * TYPE: SFileEntry * | SFileEntry
 * TYPE: long | long
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[2
 * TYPE: bool * | bool
 * TYPE: int[4] | int[4
 * TYPE: typedef RwUInt8 uchar | typedef RwUInt8 uchar
 * TYPE: undefined8 | undefined8
 * TYPE: anon_union_4_2_77b2c258_for_RwRGBA_Base_0[64] | anon_union_4_2_77b2c258_for_RwRGBA_Base_0[64
 * TYPE: undefined1 | undefined1
 */

/* WidgetListShop.cpp:240
   DWARF DIE: 38523d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWidgetListShop::LoadFromFile(void)

{
  long lVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1[8] auVar7 [8];
  undefined4 uVar8;
  undefined1[8] auVar9 [8];
  undefined4 uVar10;
  int iVar11;
  int32 iVar12;
  u_native fid;
  char *__s;
  char *pcVar13;
  bool *pbVar14;
  long lVar15;
  long lVar16;
  int iVar17;
  SFileEntry *__s1;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_3e8 [2];
  int local_3e0 [4];
  undefined1[8] local_3d0 [8];
  undefined1[8] local_3c8 [8];
  char acStack_3c0 [32];
  char acStack_3a0 [32];
  undefined1[16] local_380;
  undefined8 uStack_378;
  RwUInt8 local_370;
  RwUInt8 local_36f;
  RwUInt8 local_36e;
  RwUInt8 local_36d;
  byte local_36c;
  char acStack_368 [256];
  char acStack_268 [256];
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_168 [64];
  long local_68;
  
                    /* Unresolved local var: u_native nFileID@[???]
                       Unresolved local var: int nEntries@[???]
                       Unresolved local var: char * pLine@[???] */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  pbVar14 = &m_FileEntry[0].m_bBorder;
  lVar15 = 800;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???]
                       Begin: inline void Reset(SFileEntry * this) */
    ((SFileEntry *)(pbVar14 + -0x54))->m_szItemName[0] = '\0';
    pbVar14[-0x34] = false;
    *(undefined8 *)(pbVar14 + -0xc) = 0x3f800000;
    ((CRect *)(pbVar14 + -0x14))->left = 0.0;
    ((CRect *)(pbVar14 + -0x14))->top = 1.0;
    CRGBA::CRGBA((CRGBA *)&local_168[0].field_0,0xff,0xff,0xff,0xff);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    *pbVar14 = false;
    lVar15 = lVar15 + -1;
    (((CRGBA *)(pbVar14 + -4))->super_RwRGBA).super_RwRGBA_Base.field_0.field_0.red =
         local_168[0].field_0.red;
    pbVar14[-3] = (bool)local_168[0]._1_1_;
    pbVar14[-2] = (bool)local_168[0]._2_1_;
    pbVar14[-1] = (bool)local_168[0]._3_1_;
    pbVar14 = pbVar14 + 0x58;
  } while (lVar15 != 0);
  CFileMgr::SetDir("data");
  fid = CFileMgr::OpenFile("ShopUVs.dat","r");
  CFileMgr::SetDir("");
  iVar17 = 0;
  do {
    do {
      __s = CFileLoader::LoadLine(fid);
      if (__s == (char *)0x0) goto LAB_0047bb60;
    } while ((*__s == '\0') ||
            (pcVar13 = strchr(__s,0x3b), pcVar13 != (char *)0x0
                    /* Begin: inline char * strchr(char * s, int c)
                       Begin: inline char * __bionic_strchr(char * s, int c) */));
                    /* Begin: lexical_block_2
                       Unresolved local var: char[256] szItemName@[DW_OP_breg31(sp): +792]
                       Unresolved local var: char[256] szFileName@[DW_OP_breg31(sp): +536]
                       Unresolved local var: float[4] fUVS@[DW_OP_breg31(sp): +176]
                       Unresolved local var: int[4] nColors@[DW_OP_breg31(sp): +160]
                       Unresolved local var: char[256] szBorder@[DW_OP_breg31(sp): +280]
                       Unresolved local var: bool bUnique@[???] */
    memset(local_168,0,0x100);
    memset(acStack_268,0,0x100);
    local_3e0[2] = 0xff;
    local_3e0[3] = 0xff;
    local_3e0[0] = 0xff;
    local_3e0[1] = 0xff;
    local_3c8 = (undefined1  [8])0x3f8000003f800000;
    local_3d0 = (undefined1  [8])0x0;
    memset(acStack_368,0,0x100);
    sscanf(__s,"%s %s %f %f %f %f %d %d %d %d %s",(char *)local_168[0].col,acStack_268,
           (double *)local_3d0,(double *)(local_3d0 + 4),(double *)local_3c8,
           (double *)(local_3c8 + 4),local_3e0,local_3e0 + 1,local_3e0 + 2,local_3e0 + 3,acStack_368
          );
                    /* Begin: lexical_block_2_0
                       Unresolved local var: int ndx@[???] */
    lVar15 = (long)iVar17;
    if (0 < iVar17) {
      __s1 = m_FileEntry;
      lVar16 = 0;
      do {
        iVar11 = strcasecmp(__s1->m_szItemName,(char *)local_168[0].col);
        if (iVar11 == 0) goto LAB_0047bb40;
        lVar16 = lVar16 + 1;
        __s1 = __s1 + 1;
      } while (lVar16 < lVar15);
    }
    auVar9 = local_3c8;
    auVar7 = local_3d0;
    uVar8 = local_3d0._4_4_;
    uVar10 = local_3c8._4_4_;
    CRGBA::CRGBA((CRGBA *)&local_3e8[0].field_0,(UInt8)local_3e0._0_8_,SUB81(local_3e0._0_8_,4),
                 (UInt8)local_3e0._8_8_,SUB81(local_3e0._8_8_,4));
    iVar11 = strcasecmp(acStack_368,"TRUE");
                    /* Begin: inline void SFileEntry(SFileEntry * this, char * pszItemName, char *
                       pszFileName, CRect * RectUVs, CRGBA * Color, bool bBorder)
                       Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
    uStack_378 = 0x49742400c9742400;
    local_380 = 0xc974240049742400;
    strcpy(acStack_3c0,(char *)local_168[0].col);
    strcpy(acStack_3a0,acStack_268);
    uVar6 = local_3e8[0].field_0.alpha;
    uVar5 = local_3e8[0].field_0.blue;
    uVar4 = local_3e8[0].field_0.green;
    uVar3 = local_3e8[0].field_0.red;
    local_380 = CONCAT44(uVar10,auVar7._0_4_);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    uStack_378 = CONCAT44(uVar8,auVar9._0_4_);
    local_370 = local_3e8[0].field_0.red;
    local_36f = local_3e8[0].field_0.green;
    local_36e = local_3e8[0].field_0.blue;
    local_36d = local_3e8[0].field_0.alpha;
                    /* Begin: inline SFileEntry * operator=(SFileEntry * this, SFileEntry * ) */
    iVar17 = iVar17 + 1;
    local_36c = iVar11 == 0;
    memcpy(m_FileEntry + lVar15,acStack_3c0,0x50);
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    m_FileEntry[lVar15].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = uVar4;
    m_FileEntry[lVar15].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = uVar3;
    m_FileEntry[lVar15].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = uVar5;
    m_FileEntry[lVar15].m_Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = uVar6;
    *(bool *)(lVar15 * 0x58 + 0x9d8f30) = iVar11 == 0;
    if (iVar17 == 800) {
      bVar2 = false;
      iVar17 = 800;
    }
    else {
LAB_0047bb40:
      bVar2 = true;
    }
  } while (bVar2);
LAB_0047bb60:
  iVar12 = CFileMgr::CloseFile(fid);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar12);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x47b878` | **CALLOTHER** | `(unique, 0x100000e9, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x47b884` | **INT_ADD** | `(unique, 0x10000658, 8)` | `(unique, 0x100000e9, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x47b884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x47b884` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000658, 8)` | Type cast without changing bit representation |
| 4 | `0x47b88c` | **PTRSUB** | `(unique, 0x10000392, 8)` | `(const, 0x0, 8), (const, 0x9d8edc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x47b88c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000392, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x47b890` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x320, 8)` | Direct copy/assignment of a value |
| 7 | `0x47b89c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x47b89c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x47b89c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x47b8a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x47b8b4` | **PTRADD** | `(unique, 0x10000660, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffac, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x47b8b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x47b8b4` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x47b8b4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000660, 8)` | Type cast without changing bit representation |
| 34 | `0x47b8b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x47b8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x47b8bc` | **PTRADD** | `(unique, 0x10000668, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x47b8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000670, 8), (const, 0x3f800000, 8)` | Store value to memory address |
| 38 | `0x47b8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x47b8bc` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x47b8bc` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x47b8bc` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(unique, 0xcb00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x47b8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000633, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 43 | `0x47b8bc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000668, 8)` | Type cast without changing bit representation |
| 44 | `0x47b8bc` | **CAST** | `(unique, 0x10000670, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 45 | `0x47b8c0` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x10000680, 8), (const, 0xff, 1), (const...` | Direct function call |
| 46 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 1)` | `(stack, 0xfffffffffffffe98, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe99, 1)` | `(stack, 0xfffffffffffffe99, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe9a, 1)` | `(stack, 0xfffffffffffffe9a, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x47b8c0` | **INDIRECT** | `(stack, 0xfffffffffffffe9b, 1)` | `(stack, 0xfffffffffffffe9b, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x47b8c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x47b8c0` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x47b8c0` | **CAST** | `(unique, 0x10000680, 8)` | `(unique, 0x10000678, 8)` | Type cast without changing bit representation |
| 68 | `0x47b8d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x47b8d8` | **INT_ADD** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 70 | `0x47b8dc` | **PTRADD** | `(unique, 0x10000688, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x47b8dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000603, 8), (stack, 0xfffffffffffffe9...` | Store value to memory address |
| 72 | `0x47b8dc` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x47b8dc` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(unique, 0x10000503, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x47b8dc` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x10000573, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x47b8dc` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x10000690, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x47b8dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000688, 8)` | Type cast without changing bit representation |
| 77 | `0x47b8dc` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x47b8e0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x47b8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000698, 1)` | Store value to memory address |
| 80 | `0x47b8e0` | **CAST** | `(unique, 0x10000698, 1)` | `(stack, 0xfffffffffffffe99, 1)` | Type cast without changing bit representation |
| 81 | `0x47b8e4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x47b8e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000699, 1)` | Store value to memory address |
| 83 | `0x47b8e4` | **CAST** | `(unique, 0x10000699, 1)` | `(stack, 0xfffffffffffffe9a, 1)` | Type cast without changing bit representation |
| 84 | `0x47b8e8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x47b8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000069a, 1)` | Store value to memory address |
| 86 | `0x47b8e8` | **CAST** | `(unique, 0x1000069a, 1)` | `(stack, 0xfffffffffffffe9b, 1)` | Type cast without changing bit representation |
| 87 | `0x47b8ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x58, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x47b8f0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x47b8f0` | **CBRANCH** | `` | `(ram, 0x47b89c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 90 | `0x47b8fc` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000312, 8)` | Direct function call |
| 91 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x47b8fc` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x47b8fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x47b8fc` | **COPY** | `(unique, 0x10000312, 8)` | `(const, 0x815ab2, 8)` | Direct copy/assignment of a value |
| 108 | `0x47b910` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x1000032a, 8), (unique, 0x1000033a, 8)` | Direct function call |
| 109 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x47b910` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x47b910` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x47b910` | **COPY** | `(unique, 0x1000032a, 8)` | `(const, 0x83dec0, 8)` | Direct copy/assignment of a value |
| 126 | `0x47b910` | **COPY** | `(unique, 0x1000033a, 8)` | `(const, 0x845fd1, 8)` | Direct copy/assignment of a value |
| 127 | `0x47b920` | **CALL** | `` | `(ram, 0x319540, 8), (unique, 0x10000342, 8)` | Direct function call |
| 128 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x47b920` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x47b920` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x47b920` | **COPY** | `(unique, 0x10000342, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 145 | `0x47b930` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x47b930` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003aa, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x47b934` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x47b938` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc38, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x47b938` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003c2, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x47b940` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc20, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x47b940` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003d2, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x47b94c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc20, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x47b94c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x47b960` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x47b960` | **PTRADD** | `(unique, 0x100003ea, 8)` | `(unique, 0x10000523, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x47b964` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x47b978` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc60, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x47b984` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x47b984` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x47b984` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x47b984` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x47b988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 178 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x47b988` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x47b988` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x47b990` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 195 | `0x47b990` | **CBRANCH** | `` | `(ram, 0x47bb60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 196 | `0x47b994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 197 | `0x47b998` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 198 | `0x47b998` | **CBRANCH** | `` | `(ram, 0x47b984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 199 | `0x47b9a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x3b, 4)` | Direct function call |
| 200 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x47b9a4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x47b9a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x47b9a8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x47b9a8` | **CBRANCH** | `` | `(ram, 0x47b984, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 218 | `0x47b9ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x47b9b8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 220 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x47b9b8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x47b9b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x47b9bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x47b9c8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 238 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x47b9c8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x47b9c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x47b9d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x47b9e0` | **COPY** | `(stack, 0xfffffffffffffc38, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 256 | `0x47b9e0` | **COPY** | `(stack, 0xfffffffffffffc30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 257 | `0x47b9e0` | **PIECE** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc28, 4)` | Concatenate two values into a larger one |
| 258 | `0x47b9e0` | **COPY** | `(stack, 0xfffffffffffffc28, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 259 | `0x47b9e0` | **COPY** | `(stack, 0xfffffffffffffc2c, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 260 | `0x47b9e0` | **PIECE** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc24, 4), (stack, 0xfffffffffffffc20, 4)` | Concatenate two values into a larger one |
| 261 | `0x47b9e0` | **COPY** | `(stack, 0xfffffffffffffc20, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 262 | `0x47b9e0` | **COPY** | `(stack, 0xfffffffffffffc24, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| 263 | `0x47b9e4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 264 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x47b9e4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x47b9e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x47b9f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x47b9f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x47ba00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc30, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x47ba20` | **CALL** | `` | `(ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000332, 8), (...` | Direct function call |
| 284 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x47ba20` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x47ba20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x47ba20` | **COPY** | `(unique, 0x10000332, 8)` | `(const, 0x83decc, 8)` | Direct copy/assignment of a value |
| 301 | `0x47ba20` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x47ba20` | **CAST** | `(unique, 0x100006a3, 8)` | `(unique, 0x1000069b, 8)` | Type cast without changing bit representation |
| 303 | `0x47ba20` | **CAST** | `(unique, 0x100006ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 304 | `0x47ba20` | **CAST** | `(unique, 0x100006b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 305 | `0x47ba20` | **CAST** | `(unique, 0x100006bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 306 | `0x47ba20` | **CAST** | `(unique, 0x100006c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 307 | `0x47ba28` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(register, 0x40c8, 4)` | Sign-extend integer to a larger bit-width |
| 308 | `0x47ba30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40c8, 4)` | Signed integer less-than (<) |
| 309 | `0x47ba30` | **CBRANCH** | `` | `(ram, 0x47ba60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 310 | `0x47ba38` | **PTRSUB** | `(register, 0x40d0, 8)` | `(const, 0x0, 8), (const, 0x9d8edc, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x47ba3c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 312 | `0x47ba40` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x47ba40` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x47ba40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x47ba40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x47ba48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100006cb, 8), (unique, 0x100006db, 8)` | Direct function call |
| 332 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x47ba48` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x47ba48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x47ba48` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x40d0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x47ba48` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 350 | `0x47ba48` | **CAST** | `(unique, 0x100006db, 8)` | `(unique, 0x100006d3, 8)` | Type cast without changing bit representation |
| 351 | `0x47ba4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 352 | `0x47ba4c` | **CBRANCH** | `` | `(ram, 0x47bb3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 353 | `0x47ba50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 354 | `0x47ba58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x47ba5c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Signed integer less-than (<) |
| 356 | `0x47ba5c` | **CBRANCH** | `` | `(ram, 0x47ba40, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 357 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x47ba60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x47ba60` | **COPY** | `(unique, 0x1000063f, 8)` | `(stack, 0xfffffffffffffc30, 8)` | Direct copy/assignment of a value |
| 374 | `0x47ba60` | **COPY** | `(unique, 0x1000064b, 8)` | `(stack, 0xfffffffffffffc38, 8)` | Direct copy/assignment of a value |
| 375 | `0x47ba68` | **SUBPIECE** | `(stack, 0xfffffffffffffc34, 4)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 376 | `0x47ba68` | **COPY** | `(unique, 0x10000647, 4)` | `(stack, 0xfffffffffffffc34, 4)` | Direct copy/assignment of a value |
| 377 | `0x47ba70` | **SUBPIECE** | `(stack, 0xfffffffffffffc3c, 4)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x47ba70` | **COPY** | `(unique, 0x10000653, 4)` | `(stack, 0xfffffffffffffc3c, 4)` | Direct copy/assignment of a value |
| 379 | `0x47ba74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x47ba7c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100006eb, 8), (register, 0x4008, 1), (...` | Direct function call |
| 381 | `0x47ba7c` | **SUBPIECE** | `(register, 0x4008, 1)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 382 | `0x47ba7c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 383 | `0x47ba7c` | **SUBPIECE** | `(register, 0x4018, 1)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 384 | `0x47ba7c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 385 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x47ba7c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x47ba7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x47ba7c` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 402 | `0x47ba7c` | **CAST** | `(unique, 0x100006eb, 8)` | `(unique, 0x100006e3, 8)` | Type cast without changing bit representation |
| 403 | `0x47ba84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc98, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x47ba8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000322, 8)` | Direct function call |
| 405 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x47ba8c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x47ba8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x47ba8c` | **COPY** | `(unique, 0x10000322, 8)` | `(const, 0x834e10, 8)` | Direct copy/assignment of a value |
| 422 | `0x47ba94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 423 | `0x47ba98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc40, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x47ba9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe98, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x47baa4` | **COPY** | `(stack, 0xfffffffffffffc88, 8)` | `(const, 0x49742400c9742400, 8)` | Direct copy/assignment of a value |
| 426 | `0x47baa4` | **COPY** | `(stack, 0xfffffffffffffc80, 8)` | `(const, 0xc974240049742400, 8)` | Direct copy/assignment of a value |
| 427 | `0x47baa8` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x100006fb, 8)` | Direct function call |
| 428 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x47baa8` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x47baa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x238, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x47baa8` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 445 | `0x47baa8` | **CAST** | `(unique, 0x100006fb, 8)` | `(unique, 0x100006f3, 8)` | Type cast without changing bit representation |
| 446 | `0x47bab0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x47bab4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 448 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x47bab4` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x47bab4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x47bab4` | **COPY** | `(unique, 0x1000063b, 1)` | `(stack, 0xfffffffffffffc18, 1)` | Direct copy/assignment of a value |
| 465 | `0x47bab4` | **COPY** | `(unique, 0x1000063c, 1)` | `(stack, 0xfffffffffffffc19, 1)` | Direct copy/assignment of a value |
| 466 | `0x47bab4` | **COPY** | `(unique, 0x1000063d, 1)` | `(stack, 0xfffffffffffffc1a, 1)` | Direct copy/assignment of a value |
| 467 | `0x47bab4` | **COPY** | `(unique, 0x1000063e, 1)` | `(stack, 0xfffffffffffffc1b, 1)` | Direct copy/assignment of a value |
| 468 | `0x47babc` | **SUBPIECE** | `(unique, 0x100002ee, 4)` | `(unique, 0x1000063f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x47babc` | **PIECE** | `(unique, 0x10000302, 8)` | `(unique, 0x10000653, 4), (unique, 0x100002ee, 4)` | Concatenate two values into a larger one |
| 470 | `0x47bad4` | **SUBPIECE** | `(unique, 0x100002f6, 4)` | `(unique, 0x1000064b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 471 | `0x47bad4` | **PIECE** | `(unique, 0x1000030a, 8)` | `(unique, 0x10000647, 4), (unique, 0x100002f6, 4)` | Concatenate two values into a larger one |
| 472 | `0x47bad8` | **COPY** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc18, 1)` | Direct copy/assignment of a value |
| 473 | `0x47badc` | **COPY** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc19, 1)` | Direct copy/assignment of a value |
| 474 | `0x47bae0` | **COPY** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc1a, 1)` | Direct copy/assignment of a value |
| 475 | `0x47bae4` | **COPY** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc1b, 1)` | Direct copy/assignment of a value |
| 476 | `0x47baf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffc40, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x47bb00` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40b8, 8), (const, 0x58, 8)` | Integer multiplication |
| 478 | `0x47bb00` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(const, 0x0, 8), (const, 0x9d8edc, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x47bb00` | **PTRADD** | `(register, 0x40d0, 8)` | `(unique, 0x1000034a, 8), (register, 0x40b8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 480 | `0x47bb08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 481 | `0x47bb0c` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40d0, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 482 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(unique, 0x10000302, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(unique, 0x1000030a, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x47bb0c` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(unique, 0x10000657, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x47bb0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x47bb0c` | **COPY** | `(unique, 0x10000657, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 499 | `0x47bb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000063c, 1)` | Store value to memory address |
| 500 | `0x47bb10` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(const, 0x0, 8), (const, 0x9d8edc, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x47bb10` | **PTRADD** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000362, 8), (register, 0x40b8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x47bb10` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x100004a2, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x47bb10` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x100004aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x47bb10` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x47bb10` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x47bb10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000703, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x47bb10` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 508 | `0x47bb18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x320, 4)` | Integer equality comparison (==) |
| 509 | `0x47bb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000613, 8), (unique, 0x1000063b, 1)` | Store value to memory address |
| 510 | `0x47bb1c` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(const, 0x0, 8), (const, 0x9d8edc, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x47bb1c` | **PTRADD** | `(unique, 0x100004ba, 8)` | `(unique, 0x10000352, 8), (register, 0x40b8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x47bb1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ba, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x47bb1c` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x47bb1c` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x1000054b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x47bb1c` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x47bb1c` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x1000070b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x47bb1c` | **PTRSUB** | `(unique, 0x1000070b, 8)` | `(unique, 0x100005db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 518 | `0x47bb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000063d, 1)` | Store value to memory address |
| 519 | `0x47bb20` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(const, 0x0, 8), (const, 0x9d8edc, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x47bb20` | **PTRADD** | `(unique, 0x100004ca, 8)` | `(unique, 0x10000372, 8), (register, 0x40b8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x47bb20` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004ca, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x47bb20` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x47bb20` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x47bb20` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x47bb20` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000713, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x47bb20` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x100005e3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 527 | `0x47bb24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000063e, 1)` | Store value to memory address |
| 528 | `0x47bb24` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(const, 0x0, 8), (const, 0x9d8edc, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x47bb24` | **PTRADD** | `(unique, 0x100004e2, 8)` | `(unique, 0x10000382, 8), (register, 0x40b8, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 530 | `0x47bb24` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(unique, 0x100004e2, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x47bb24` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x100004ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x47bb24` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x47bb24` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x47bb24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000071b, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x47bb24` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x100005f3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 536 | `0x47bb28` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x51700, 8), (const, 0x9d8f30, 8)` | Integer addition |
| 537 | `0x47bb28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000723, 8), (register, 0x108, 1)` | Store value to memory address |
| 538 | `0x47bb28` | **CAST** | `(unique, 0x10000723, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 539 | `0x47bb2c` | **CBRANCH** | `` | `(ram, 0x47bb40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 540 | `0x47bb30` | **COPY** | `(unique, 0x10000300, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 541 | `0x47bb34` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x320, 4)` | Direct copy/assignment of a value |
| 542 | `0x47bb38` | **BRANCH** | `` | `(ram, 0x47bb44, 1)` | Unconditional jump to target address |
| 543 | `0x47bb40` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x22f00, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x47bb40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x47bb40` | **COPY** | `(unique, 0x100002ff, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 561 | `0x47bb44` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc18, 1)` | `(stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc19, 1)` | `(stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1a, 1)` | `(stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc1b, 1)` | `(stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x47bb44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x47bb44` | **MULTIEQUAL** | `(unique, 0x100002fe, 1)` | `(unique, 0x10000300, 1), (unique, 0x100002ff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x47bb5c` | **CBRANCH** | `` | `(ram, 0x47b984, 1), (unique, 0x100002fe, 1)` | Conditional branch based on boolean condition |
| 580 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x47bb60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x47bb64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 593 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x47bb64` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x47bb64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x47bb68` | **INT_ADD** | `(unique, 0x1000072b, 8)` | `(unique, 0x100000e9, 8), (const, 0x28, 8)` | Integer addition |
| 606 | `0x47bb68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 607 | `0x47bb68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000072b, 8)` | Type cast without changing bit representation |
| 608 | `0x47bb70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 609 | `0x47bb74` | **CBRANCH** | `` | `(ram, 0x47bb98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 610 | `0x47bb94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 611 | `0x47bb98` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 4)` | Direct function call |
| 612 | `0x47bb98` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 613 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc20, 8)` | `(stack, 0xfffffffffffffc20, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc28, 8)` | `(stack, 0xfffffffffffffc28, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc30, 8)` | `(stack, 0xfffffffffffffc30, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc38, 8)` | `(stack, 0xfffffffffffffc38, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc80, 8)` | `(stack, 0xfffffffffffffc80, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc88, 8)` | `(stack, 0xfffffffffffffc88, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc90, 1)` | `(stack, 0xfffffffffffffc90, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc91, 1)` | `(stack, 0xfffffffffffffc91, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc92, 1)` | `(stack, 0xfffffffffffffc92, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc93, 1)` | `(stack, 0xfffffffffffffc93, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x47bb98` | **INDIRECT** | `(stack, 0xfffffffffffffc94, 1)` | `(stack, 0xfffffffffffffc94, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x47bb98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fid | (register, 0x4000, 8) | ? | — | 168 | 708 | 540 |
| __s | (register, 0x4000, 8) | ? | — | 294 | 414 | 120 |
| iVar11 | (register, 0x4000, 4) | ? | — | 447 | 448 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 535 | 545 | 10 |
| iVar12 | (register, 0x4000, 4) | ? | — | 708 | 771 | 63 |
| auVar9 | (unique, 0x1000064b, 8) | ? | — | 3194 | 3318 | 124 |
| uVar10 | (unique, 0x10000653, 4) | ? | — | 3201 | 3319 | 118 |
| auVar7 | (unique, 0x1000063f, 8) | ? | — | 3192 | 3316 | 124 |
| uVar8 | (unique, 0x10000647, 4) | ? | — | 3202 | 3317 | 115 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 633 | 1878 | 1245 |
| iVar17 | (register, 0x40c8, 4) | ? | — | 1878 | 1880 | 2 |
| iVar17 | (register, 0x40c8, 4) | ? | — | 425 | 1878 | 1453 |
| iVar17 | (register, 0x40c8, 4) | ? | — | 1876 | 1877 | 1 |
| iVar17 | (register, 0x40c8, 4) | ? | — | 1877 | 1880 | 3 |
| iVar17 | (register, 0x40c8, 4) | ? | — | 1880 | 1881 | 1 |
| __s1 | (unique, 0x23700, 8) | ? | — | 1624 | 3272 | 1648 |
| __s1 | (register, 0x40d0, 8) | ? | — | 1624 | 3338 | 1714 |
| __s1 | (register, 0x40d0, 8) | ? | — | 436 | 1624 | 1188 |
| lVar15 | (register, 0x40a0, 8) | ? | — | 119 | 1588 | 1469 |
| lVar15 | (register, 0x40a0, 8) | ? | — | 62 | 1588 | 1526 |
| lVar15 | (register, 0x40a0, 8) | ? | — | 119 | 1588 | 1469 |
| lVar15 | (register, 0x40b8, 8) | ? | — | 425 | 3261 | 2836 |
| lVar16 | (unique, 0x23700, 8) | ? | — | 453 | 1583 | 1130 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 453 | 1583 | 1130 |
| lVar16 | (register, 0x40a0, 8) | ? | — | 437 | 1583 | 1146 |
| pcVar13 | (register, 0x4000, 8) | ? | — | 306 | 307 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2399 | 2399 | 0 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2375 | 2399 | 24 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2375 | 2399 | 24 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2376 | 2377 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2377 | 2378 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2378 | 2397 | 19 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2379 | 2397 | 18 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2379 | 2397 | 18 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2380 | 2397 | 17 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2381 | 2382 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2382 | 2383 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2383 | 2384 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2384 | 2395 | 11 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2385 | 2395 | 10 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2385 | 2395 | 10 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2386 | 2394 | 8 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2386 | 2387 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2387 | 2388 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2388 | 2389 | 1 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 602 | 3312 | 2710 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2390 | 2396 | 6 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2393 | 2396 | 3 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | ? | — | 2396 | 2397 | 1 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 1578 | 3220 | 1642 |
| pbVar14 | (unique, 0x23700, 8) | ? | — | 135 | 1578 | 1443 |
| pbVar14 | (register, 0x4098, 8) | ? | — | 93 | 1578 | 1485 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2555 | 2555 | 0 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2531 | 2555 | 24 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2531 | 2555 | 24 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2532 | 2533 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2533 | 2534 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2534 | 2553 | 19 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2535 | 2553 | 18 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2535 | 2554 | 19 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2536 | 2553 | 17 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2537 | 2538 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2538 | 2538 | 0 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 850 | 2539 | 1689 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2539 | 2540 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2540 | 2551 | 11 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2541 | 2551 | 10 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2541 | 2551 | 10 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2530 | 3316 | 786 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2542 | 2543 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2543 | 2544 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2544 | 2545 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2545 | 2546 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2546 | 2552 | 6 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2549 | 2552 | 3 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2552 | 2554 | 2 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2547 | 2554 | 7 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2547 | 2548 | 1 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | ? | — | 2548 | 2548 | 0 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2582 | 2582 | 0 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2558 | 2582 | 24 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2558 | 2582 | 24 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2559 | 2560 | 1 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2560 | 2561 | 1 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2561 | 2580 | 19 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2562 | 2580 | 18 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2562 | 2581 | 19 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2563 | 2580 | 17 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2564 | 2565 | 1 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2565 | 2565 | 0 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 849 | 2566 | 1717 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2566 | 2567 | 1 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2567 | 2578 | 11 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2568 | 2578 | 10 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2568 | 2578 | 10 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2557 | 3318 | 761 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2569 | 2570 | 1 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2570 | 2571 | 1 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2571 | 2572 | 1 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2572 | 2573 | 1 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2573 | 2579 | 6 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2576 | 2579 | 3 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2579 | 2581 | 2 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2574 | 2581 | 7 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2574 | 2575 | 1 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | ? | — | 2575 | 2575 | 0 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2501 | 2501 | 0 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2477 | 2501 | 24 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2477 | 2501 | 24 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2478 | 2479 | 1 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2479 | 2480 | 1 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2480 | 2499 | 19 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2481 | 2499 | 18 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2481 | 2500 | 19 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2482 | 2499 | 17 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2483 | 2484 | 1 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2484 | 2484 | 0 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2485 | 3309 | 824 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2485 | 2486 | 1 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2486 | 2497 | 11 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2487 | 2497 | 10 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2487 | 2497 | 10 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 1286 | 2496 | 1210 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2488 | 2489 | 1 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2489 | 2490 | 1 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2490 | 2491 | 1 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2491 | 2492 | 1 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2492 | 2498 | 6 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2495 | 2498 | 3 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2498 | 2500 | 2 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2493 | 2500 | 7 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2493 | 2494 | 1 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | ? | — | 2494 | 2494 | 0 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2690 | 2690 | 0 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2666 | 2690 | 24 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2666 | 2690 | 24 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2667 | 2668 | 1 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2668 | 2669 | 1 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2669 | 2688 | 19 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2670 | 2688 | 18 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2670 | 2689 | 19 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2671 | 2688 | 17 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2672 | 2673 | 1 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2673 | 2674 | 1 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2674 | 2675 | 1 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2675 | 2686 | 11 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2676 | 2686 | 10 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2676 | 2686 | 10 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2677 | 2685 | 8 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2677 | 2678 | 1 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2678 | 2679 | 1 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2679 | 2680 | 1 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2680 | 2680 | 0 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 605 | 2681 | 2076 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2681 | 2687 | 6 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2684 | 2687 | 3 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2687 | 2689 | 2 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2682 | 2689 | 7 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2682 | 2683 | 1 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | ? | — | 2683 | 2683 | 0 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2715 | 2715 | 0 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2691 | 2715 | 24 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2691 | 2715 | 24 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2692 | 2693 | 1 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2693 | 2694 | 1 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2694 | 2713 | 19 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2695 | 2713 | 18 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2695 | 2714 | 19 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2696 | 2713 | 17 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2697 | 2698 | 1 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2698 | 2699 | 1 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2699 | 2700 | 1 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2700 | 2711 | 11 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2701 | 2711 | 10 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2701 | 2711 | 10 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2702 | 2710 | 8 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2702 | 2703 | 1 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2703 | 2704 | 1 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2704 | 2705 | 1 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2705 | 2705 | 0 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 608 | 2706 | 2098 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2706 | 2712 | 6 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2709 | 2712 | 3 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2712 | 2714 | 2 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2707 | 2714 | 7 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2707 | 2708 | 1 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | ? | — | 2708 | 2708 | 0 |
| local_380 | (unique, 0x10000302, 8) | ? | — | 2602 | 3201 | 599 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2611 | 2611 | 0 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2587 | 2611 | 24 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2587 | 2611 | 24 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2588 | 2589 | 1 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2589 | 2590 | 1 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2590 | 2609 | 19 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2591 | 2609 | 18 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2591 | 2610 | 19 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2592 | 2609 | 17 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2593 | 2594 | 1 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2594 | 2595 | 1 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2595 | 2596 | 1 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2596 | 2607 | 11 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2597 | 2607 | 10 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2597 | 2607 | 10 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2598 | 2606 | 8 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2598 | 2599 | 1 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2599 | 2599 | 0 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 853 | 2600 | 1747 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2600 | 2601 | 1 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2601 | 2601 | 0 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2602 | 2608 | 6 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2605 | 2608 | 3 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2608 | 2610 | 2 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2603 | 2610 | 7 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2603 | 2604 | 1 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | ? | — | 2604 | 2604 | 0 |
| uStack_378 | (unique, 0x1000030a, 8) | ? | — | 2631 | 3202 | 571 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2640 | 2640 | 0 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2616 | 2640 | 24 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2616 | 2640 | 24 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2617 | 2618 | 1 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2618 | 2619 | 1 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2619 | 2638 | 19 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2620 | 2638 | 18 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2620 | 2639 | 19 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2621 | 2638 | 17 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2622 | 2623 | 1 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2623 | 2624 | 1 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2624 | 2625 | 1 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2625 | 2636 | 11 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2626 | 2636 | 10 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2626 | 2636 | 10 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2627 | 2635 | 8 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2627 | 2628 | 1 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2628 | 2628 | 0 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 852 | 2629 | 1777 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2629 | 2630 | 1 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2630 | 2630 | 0 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2631 | 2637 | 6 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2634 | 2637 | 3 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2637 | 2639 | 2 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2632 | 2639 | 7 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2632 | 2633 | 1 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | ? | — | 2633 | 2633 | 0 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2665 | 2665 | 0 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2641 | 2665 | 24 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2641 | 2665 | 24 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2642 | 2643 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2643 | 2644 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2644 | 2663 | 19 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2645 | 2663 | 18 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2645 | 2664 | 19 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2646 | 2663 | 17 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2647 | 2648 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2648 | 2649 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2649 | 2650 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2650 | 2661 | 11 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2651 | 2661 | 10 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2651 | 2661 | 10 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2652 | 2660 | 8 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2652 | 2653 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2653 | 2654 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2654 | 2655 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2655 | 2655 | 0 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 602 | 2656 | 2054 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2656 | 2662 | 6 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2659 | 2662 | 3 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2662 | 2664 | 2 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2657 | 2664 | 7 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2657 | 2658 | 1 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | ? | — | 2658 | 2658 | 0 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 2790 | 2790 | 0 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 2766 | 2790 | 24 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | ? | — | 122 | 2790 | 2668 |
| uVar5 | (unique, 0x1000063d, 1) | ? | — | 659 | 3314 | 2655 |
| uVar6 | (unique, 0x1000063e, 1) | ? | — | 662 | 3315 | 2653 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2740 | 2740 | 0 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2716 | 2740 | 24 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2716 | 2740 | 24 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2717 | 2718 | 1 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2718 | 2719 | 1 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2719 | 2738 | 19 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2720 | 2738 | 18 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2720 | 2739 | 19 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2721 | 2738 | 17 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2722 | 2723 | 1 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2723 | 2724 | 1 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2724 | 2725 | 1 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2725 | 2736 | 11 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2726 | 2736 | 10 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2726 | 2736 | 10 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2727 | 2735 | 8 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2727 | 2728 | 1 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2728 | 2729 | 1 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2729 | 2730 | 1 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2730 | 2730 | 0 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 611 | 2731 | 2120 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2731 | 2737 | 6 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2734 | 2737 | 3 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2737 | 2739 | 2 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2732 | 2739 | 7 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2732 | 2733 | 1 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | ? | — | 2733 | 2733 | 0 |
| uVar3 | (unique, 0x1000063b, 1) | ? | — | 656 | 3312 | 2656 |
| local_36c | (unique, 0x10000657, 1) | ? | — | 2756 | 3320 | 564 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2765 | 2765 | 0 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2741 | 2765 | 24 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2741 | 2765 | 24 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2742 | 2743 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2743 | 2744 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2744 | 2763 | 19 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2745 | 2763 | 18 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2745 | 2764 | 19 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2746 | 2763 | 17 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2747 | 2748 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2748 | 2749 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2749 | 2750 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2750 | 2761 | 11 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2751 | 2761 | 10 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2751 | 2761 | 10 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2752 | 2760 | 8 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2752 | 2753 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2753 | 2754 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2754 | 2755 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2755 | 2755 | 0 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2756 | 2762 | 6 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2759 | 2762 | 3 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2762 | 2764 | 2 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2757 | 2764 | 7 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2757 | 2758 | 1 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | ? | — | 2758 | 2758 | 0 |
| uVar4 | (unique, 0x1000063c, 1) | ? | — | 641 | 3313 | 2672 |
| lVar1 | (unique, 0x100000e9, 8) | ? | — | 49 | 824 | 775 |
| local_68 | (register, 0x4040, 8) | ? | — | 50 | 2890 | 2840 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2866 | 2890 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2866 | 2890 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2867 | 2868 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2868 | 2869 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2869 | 2888 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2870 | 2888 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2870 | 2889 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2871 | 2888 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2872 | 2873 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2873 | 2874 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2874 | 2875 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2875 | 2886 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2876 | 2886 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2876 | 2886 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2877 | 2885 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2877 | 2878 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2878 | 2879 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2879 | 2880 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2880 | 2881 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2881 | 2887 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2884 | 2887 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2887 | 2889 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2882 | 2889 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 717 | 2883 | 2166 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2883 | 2883 | 0 |
| bVar2 | (unique, 0x100002fe, 1) | ? | — | 705 | 3196 | 2491 |
| bVar2 | (unique, 0x100002ff, 1) | ? | — | 3196 | 3197 | 1 |
| bVar2 | (unique, 0x10000300, 1) | ? | — | 3196 | 3198 | 2 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar17 | (register, 0x40c8, 4) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| iVar17 | (register, 0x40c8, 4) | 0x47b984 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47b984, INT_SEXT@0x47ba28, INT_SLESS@0x47ba30, INT_AD... |
| iVar17 | (register, 0x40c8, 4) | 0x47bb44 | MULTIEQUAL@0x47b984 |
| __s1 | (register, 0x40d0, 8) | 0x47ba40 | PTRSUB@0x47ba48, PTRADD@0x47ba58 |
| lVar15 | (register, 0x40a0, 8) | 0x47b89c | INT_ADD@0x47b8d8 |
| lVar16 | (register, 0x40a0, 8) | 0x47ba40 | INT_ADD@0x47ba50 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | 0x47b984 | INDIRECT@0x47b988 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | 0x47ba60 | INDIRECT@0x47ba7c |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_3e8 | (stack, 0xfffffffffffffc18, 1) | 0x47bb44 | MULTIEQUAL@0x47b984 |
| pbVar14 | (register, 0x4098, 8) | 0x47b89c | PTRADD@0x47b8b4, PTRADD@0x47b8b8, PTRADD@0x47b8bc, PTRADD@0x47b8bc, STORE@0x47b8d4, PTR... |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | 0x47b984 | INDIRECT@0x47b988 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | 0x47ba60 | COPY@0x47ba60, SUBPIECE@0x47ba68, INDIRECT@0x47ba7c |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| local_3d0 | (stack, 0xfffffffffffffc30, 8) | 0x47bb60 | INDIRECT@0x47bb64 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | 0x47b984 | INDIRECT@0x47b988 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | 0x47ba60 | COPY@0x47ba60, SUBPIECE@0x47ba70, INDIRECT@0x47ba7c |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| local_3c8 | (stack, 0xfffffffffffffc38, 8) | 0x47bb60 | INDIRECT@0x47bb64 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x47b984 | INDIRECT@0x47b988 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x47ba60 | SUBPIECE@0x47ba7c, SUBPIECE@0x47ba7c, INDIRECT@0x47ba7c |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| local_3e0 | (stack, 0xfffffffffffffc20, 8) | 0x47bb60 | INDIRECT@0x47bb64 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | 0x47b984 | INDIRECT@0x47b988 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | 0x47ba60 | INDIRECT@0x47ba7c |
| local_36f | (stack, 0xfffffffffffffc91, 1) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| local_36f | (stack, 0xfffffffffffffc91, 1) | 0x47bb60 | INDIRECT@0x47bb64 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | 0x47b984 | INDIRECT@0x47b988 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | 0x47ba60 | INDIRECT@0x47ba7c |
| local_36e | (stack, 0xfffffffffffffc92, 1) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| local_36e | (stack, 0xfffffffffffffc92, 1) | 0x47bb60 | INDIRECT@0x47bb64 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | 0x47b984 | INDIRECT@0x47b988 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | 0x47ba60 | INDIRECT@0x47ba7c |
| local_380 | (stack, 0xfffffffffffffc80, 8) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| local_380 | (stack, 0xfffffffffffffc80, 8) | 0x47bb60 | INDIRECT@0x47bb64 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | 0x47b89c | INDIRECT@0x47b8c0 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | 0x47b984 | INDIRECT@0x47b988 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | 0x47ba40 | INDIRECT@0x47ba48 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | 0x47ba60 | INDIRECT@0x47ba7c |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| uStack_378 | (stack, 0xfffffffffffffc88, 8) | 0x47bb60 | INDIRECT@0x47bb64 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | 0x47b984 | INDIRECT@0x47b988 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | 0x47ba60 | INDIRECT@0x47ba7c |
| local_370 | (stack, 0xfffffffffffffc90, 1) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| local_370 | (stack, 0xfffffffffffffc90, 1) | 0x47bb60 | INDIRECT@0x47bb64 |
| local_168 | (stack, 0xfffffffffffffe98, 1) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | 0x47b984 | INDIRECT@0x47b988 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | 0x47ba60 | INDIRECT@0x47ba7c |
| local_36d | (stack, 0xfffffffffffffc93, 1) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| local_36d | (stack, 0xfffffffffffffc93, 1) | 0x47bb60 | INDIRECT@0x47bb64 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | 0x47b984 | INDIRECT@0x47b988 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | 0x47ba60 | INDIRECT@0x47ba7c |
| local_36c | (stack, 0xfffffffffffffc94, 1) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| local_36c | (stack, 0xfffffffffffffc94, 1) | 0x47bb60 | INDIRECT@0x47bb64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x47b89c | INDIRECT@0x47b8c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x47b984 | INDIRECT@0x47b988 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x47ba40 | INDIRECT@0x47ba48 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x47ba60 | INDIRECT@0x47ba7c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x47bb40 | MULTIEQUAL@0x47bb44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x47bb44 | MULTIEQUAL@0x47b984, MULTIEQUAL@0x47bb60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x47bb60 | INDIRECT@0x47bb64 |
| bVar2 | (unique, 0x100002fe, 1) | 0x47bb44 | CBRANCH@0x47bb5c |

### SSA Def-Use Graph

Nodes: 361 | Edges: 832

## Decompiler AST

Nodes: 1268 | Edges: 1267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x47b854 | — |
| block_1 | BlockNode | B1 | 0x47b89c | — |
| block_2 | BlockNode | B2 | 0x47b8f4 | — |
| block_3 | BlockNode | B3 | 0x47b984 | — |
| block_4 | BlockNode | B4 | 0x47b994 | — |
| block_5 | BlockNode | B5 | 0x47b99c | — |
| block_6 | BlockNode | B6 | 0x47b9ac | — |
| block_7 | BlockNode | B7 | 0x47ba34 | — |
| block_8 | BlockNode | B8 | 0x47ba40 | — |
| block_9 | BlockNode | B9 | 0x47ba50 | — |
| block_10 | BlockNode | B10 | 0x47ba60 | — |
| block_11 | BlockNode | B11 | 0x47bb40 | — |
| block_12 | BlockNode | B12 | 0x47bb30 | — |
| block_13 | BlockNode | B13 | 0x47bb44 | — |
| block_14 | BlockNode | B14 | 0x47bb60 | — |
| block_15 | BlockNode | B15 | 0x47bb78 | — |
| block_16 | BlockNode | B16 | 0x47bb98 | — |
| stmt_0 | StmtNode | call | 0x47b878 | 0 |
| expr_1 | ExprNode | (unique, 0x100000e9, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x47b884 | 1 |
| expr_3 | ExprNode | (unique, 0x10000658, 8) (unique, 0x100000e9, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x47b884 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x47b884 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000658, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x47b88c | 4 |
| expr_9 | ExprNode | (unique, 0x10000392, 8) (const, 0x0, 8), (const, 0x9d8edc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x47b88c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000392, 8), (const, 0x54, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x47b890 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x320, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x47b89c | 7 |
| expr_15 | ExprNode | (register, 0x4098, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x47b89c | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x47b89c | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffc18, 1) (stack, 0xfffffffffffffc18, 1), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x47b89c | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffc19, 1) (stack, 0xfffffffffffffc19, 1), (stack, 0xffff... | — | — |
| stmt_22 | StmtNode | assignment | 0x47b89c | 11 |
| expr_23 | ExprNode | (stack, 0xfffffffffffffc1a, 1) (stack, 0xfffffffffffffc1a, 1), (stack, 0xffff... | — | — |
| stmt_24 | StmtNode | assignment | 0x47b89c | 12 |
| expr_25 | ExprNode | (stack, 0xfffffffffffffc1b, 1) (stack, 0xfffffffffffffc1b, 1), (stack, 0xffff... | — | — |
| stmt_26 | StmtNode | assignment | 0x47b89c | 13 |
| expr_27 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (stack, 0xffff... | — | — |
| stmt_28 | StmtNode | assignment | 0x47b89c | 14 |
| expr_29 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (stack, 0xffff... | — | — |
| stmt_30 | StmtNode | assignment | 0x47b89c | 15 |
| expr_31 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (stack, 0xffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x47b89c | 16 |
| expr_33 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x47b89c | 17 |
| expr_35 | ExprNode | (stack, 0xfffffffffffffc80, 8) (stack, 0xfffffffffffffc80, 8), (stack, 0xffff... | — | — |
| stmt_36 | StmtNode | assignment | 0x47b89c | 18 |
| expr_37 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x47b89c | 19 |
| expr_39 | ExprNode | (stack, 0xfffffffffffffc90, 1) (stack, 0xfffffffffffffc90, 1), (stack, 0xffff... | — | — |
| stmt_40 | StmtNode | assignment | 0x47b89c | 20 |
| expr_41 | ExprNode | (stack, 0xfffffffffffffc91, 1) (stack, 0xfffffffffffffc91, 1), (stack, 0xffff... | — | — |
| stmt_42 | StmtNode | assignment | 0x47b89c | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffc92, 1) (stack, 0xfffffffffffffc92, 1), (stack, 0xffff... | — | — |
| stmt_44 | StmtNode | assignment | 0x47b89c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffc93, 1) (stack, 0xfffffffffffffc93, 1), (stack, 0xffff... | — | — |
| stmt_46 | StmtNode | assignment | 0x47b89c | 23 |
| expr_47 | ExprNode | (stack, 0xfffffffffffffc94, 1) (stack, 0xfffffffffffffc94, 1), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | assignment | 0x47b89c | 24 |
| expr_49 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (stack, 0xffff... | — | — |
| stmt_50 | StmtNode | assignment | 0x47b89c | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe99, 1) (stack, 0xfffffffffffffe99, 1), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x47b89c | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffe9a, 1) (stack, 0xfffffffffffffe9a, 1), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x47b89c | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffe9b, 1) (stack, 0xfffffffffffffe9b, 1), (stack, 0xffff... | — | — |
| stmt_56 | StmtNode | assignment | 0x47b89c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_58 | StmtNode | assignment | 0x47b8a0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x47b8b4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000660, 8) (register, 0x4098, 8), (const, 0xffffffffffffffac, 8)... | — | — |
| stmt_62 | StmtNode | store | 0x47b8b4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x47b8b4 | 32 |
| expr_65 | ExprNode | (unique, 0x100004fb, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x47b8b4 | 33 |
| expr_67 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000660, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x47b8b8 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xffffffffffffffcc, 8), (c... | — | — |
| stmt_70 | StmtNode | store | 0x47b8b8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x47b8bc | 36 |
| expr_73 | ExprNode | (unique, 0x10000668, 8) (register, 0x4098, 8), (const, 0xffffffffffffffec, 8)... | — | — |
| stmt_74 | StmtNode | store | 0x47b8bc | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000670, 8), (const, 0x3f800000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x47b8bc | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062b, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x47b8bc | 39 |
| expr_79 | ExprNode | (unique, 0x10000121, 8) (register, 0x4098, 8), (const, 0xfffffffffffffff4, 8)... | — | — |
| stmt_80 | StmtNode | assignment | 0x47b8bc | 40 |
| expr_81 | ExprNode | (unique, 0x1000062b, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x47b8bc | 41 |
| expr_83 | ExprNode | (unique, 0x10000633, 8) (unique, 0xcb00, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | store | 0x47b8bc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000633, 8), (const, 0x3f800000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x47b8bc | 43 |
| expr_87 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000668, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x47b8bc | 44 |
| expr_89 | ExprNode | (unique, 0x10000670, 8) (unique, 0x10000121, 8) | — | — |
| stmt_90 | StmtNode | call | 0x47b8c0 | 45 |
| expr_91 | ExprNode | None (ram, 0x327980, 8), (unique, 0x10000680, 8), (const, 0xff, 1), (const, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x47b8c0 | 46 |
| expr_93 | ExprNode | (stack, 0xfffffffffffffc18, 1) (stack, 0xfffffffffffffc18, 1), (const, 0x66, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x47b8c0 | 47 |
| expr_95 | ExprNode | (stack, 0xfffffffffffffc19, 1) (stack, 0xfffffffffffffc19, 1), (const, 0x66, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x47b8c0 | 48 |
| expr_97 | ExprNode | (stack, 0xfffffffffffffc1a, 1) (stack, 0xfffffffffffffc1a, 1), (const, 0x66, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x47b8c0 | 49 |
| expr_99 | ExprNode | (stack, 0xfffffffffffffc1b, 1) (stack, 0xfffffffffffffc1b, 1), (const, 0x66, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x47b8c0 | 50 |
| expr_101 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0x66, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x47b8c0 | 51 |
| expr_103 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0x66, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x47b8c0 | 52 |
| expr_105 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0x66, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x47b8c0 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0x66, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x47b8c0 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffc80, 8) (stack, 0xfffffffffffffc80, 8), (const, 0x66, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x47b8c0 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x66, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x47b8c0 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffc90, 1) (stack, 0xfffffffffffffc90, 1), (const, 0x66, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x47b8c0 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffc91, 1) (stack, 0xfffffffffffffc91, 1), (const, 0x66, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x47b8c0 | 58 |
| expr_117 | ExprNode | (stack, 0xfffffffffffffc92, 1) (stack, 0xfffffffffffffc92, 1), (const, 0x66, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x47b8c0 | 59 |
| expr_119 | ExprNode | (stack, 0xfffffffffffffc93, 1) (stack, 0xfffffffffffffc93, 1), (const, 0x66, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x47b8c0 | 60 |
| expr_121 | ExprNode | (stack, 0xfffffffffffffc94, 1) (stack, 0xfffffffffffffc94, 1), (const, 0x66, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x47b8c0 | 61 |
| expr_123 | ExprNode | (stack, 0xfffffffffffffe98, 1) (stack, 0xfffffffffffffe98, 1), (const, 0x66, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x47b8c0 | 62 |
| expr_125 | ExprNode | (stack, 0xfffffffffffffe99, 1) (stack, 0xfffffffffffffe99, 1), (const, 0x66, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x47b8c0 | 63 |
| expr_127 | ExprNode | (stack, 0xfffffffffffffe9a, 1) (stack, 0xfffffffffffffe9a, 1), (const, 0x66, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x47b8c0 | 64 |
| expr_129 | ExprNode | (stack, 0xfffffffffffffe9b, 1) (stack, 0xfffffffffffffe9b, 1), (const, 0x66, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x47b8c0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x47b8c0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000678, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x47b8c0 | 67 |
| expr_135 | ExprNode | (unique, 0x10000680, 8) (unique, 0x10000678, 8) | — | — |
| stmt_136 | StmtNode | store | 0x47b8d4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x47b8d8 | 69 |
| expr_139 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x47b8dc | 70 |
| expr_141 | ExprNode | (unique, 0x10000688, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8)... | — | — |
| stmt_142 | StmtNode | store | 0x47b8dc | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000603, 8), (stack, 0xfffffffffffffe98, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x47b8dc | 72 |
| expr_145 | ExprNode | (unique, 0x10000503, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x47b8dc | 73 |
| expr_147 | ExprNode | (unique, 0x10000573, 8) (unique, 0x10000503, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x47b8dc | 74 |
| expr_149 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x10000573, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x47b8dc | 75 |
| expr_151 | ExprNode | (unique, 0x10000603, 8) (unique, 0x10000690, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x47b8dc | 76 |
| expr_153 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000688, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x47b8dc | 77 |
| expr_155 | ExprNode | (unique, 0x10000690, 8) (unique, 0x100005c3, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x47b8e0 | 78 |
| expr_157 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (c... | — | — |
| stmt_158 | StmtNode | store | 0x47b8e0 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000698, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x47b8e0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000698, 1) (stack, 0xfffffffffffffe99, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x47b8e4 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_164 | StmtNode | store | 0x47b8e4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000699, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x47b8e4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000699, 1) (stack, 0xfffffffffffffe9a, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x47b8e8 | 84 |
| expr_169 | ExprNode | (unique, 0xcb00, 8) (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_170 | StmtNode | store | 0x47b8e8 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000069a, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x47b8e8 | 86 |
| expr_173 | ExprNode | (unique, 0x1000069a, 1) (stack, 0xfffffffffffffe9b, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x47b8ec | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x58, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x47b8f0 | 88 |
| expr_177 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x47b8f0 | 89 |
| expr_179 | ExprNode | None (ram, 0x47b89c, 1), (unique, 0x31400, 1) | — | — |
| stmt_180 | StmtNode | call | 0x47b8fc | 90 |
| expr_181 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000312, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x47b8fc | 91 |
| expr_183 | ExprNode | (stack, 0xfffffffffffffc18, 1) (stack, 0xfffffffffffffc18, 1), (const, 0x96, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x47b8fc | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffc19, 1) (stack, 0xfffffffffffffc19, 1), (const, 0x96, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x47b8fc | 93 |
| expr_187 | ExprNode | (stack, 0xfffffffffffffc1a, 1) (stack, 0xfffffffffffffc1a, 1), (const, 0x96, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x47b8fc | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffc1b, 1) (stack, 0xfffffffffffffc1b, 1), (const, 0x96, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x47b8fc | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0x96, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x47b8fc | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0x96, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x47b8fc | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0x96, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x47b8fc | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0x96, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x47b8fc | 99 |
| expr_199 | ExprNode | (stack, 0xfffffffffffffc80, 8) (stack, 0xfffffffffffffc80, 8), (const, 0x96, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x47b8fc | 100 |
| expr_201 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x96, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x47b8fc | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffc90, 1) (stack, 0xfffffffffffffc90, 1), (const, 0x96, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x47b8fc | 102 |
| expr_205 | ExprNode | (stack, 0xfffffffffffffc91, 1) (stack, 0xfffffffffffffc91, 1), (const, 0x96, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x47b8fc | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffc92, 1) (stack, 0xfffffffffffffc92, 1), (const, 0x96, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x47b8fc | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffc93, 1) (stack, 0xfffffffffffffc93, 1), (const, 0x96, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x47b8fc | 105 |
| expr_211 | ExprNode | (stack, 0xfffffffffffffc94, 1) (stack, 0xfffffffffffffc94, 1), (const, 0x96, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x47b8fc | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x47b8fc | 107 |
| expr_215 | ExprNode | (unique, 0x10000312, 8) (const, 0x815ab2, 8) | — | — |
| stmt_216 | StmtNode | call | 0x47b910 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x1000032a, 8), (unique, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x47b910 | 109 |
| expr_219 | ExprNode | (stack, 0xfffffffffffffc18, 1) (stack, 0xfffffffffffffc18, 1), (const, 0xa8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x47b910 | 110 |
| expr_221 | ExprNode | (stack, 0xfffffffffffffc19, 1) (stack, 0xfffffffffffffc19, 1), (const, 0xa8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x47b910 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffc1a, 1) (stack, 0xfffffffffffffc1a, 1), (const, 0xa8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x47b910 | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffc1b, 1) (stack, 0xfffffffffffffc1b, 1), (const, 0xa8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x47b910 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0xa8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x47b910 | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0xa8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x47b910 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0xa8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x47b910 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0xa8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x47b910 | 117 |
| expr_235 | ExprNode | (stack, 0xfffffffffffffc80, 8) (stack, 0xfffffffffffffc80, 8), (const, 0xa8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x47b910 | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0xa8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x47b910 | 119 |
| expr_239 | ExprNode | (stack, 0xfffffffffffffc90, 1) (stack, 0xfffffffffffffc90, 1), (const, 0xa8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x47b910 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffc91, 1) (stack, 0xfffffffffffffc91, 1), (const, 0xa8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x47b910 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffc92, 1) (stack, 0xfffffffffffffc92, 1), (const, 0xa8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x47b910 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffc93, 1) (stack, 0xfffffffffffffc93, 1), (const, 0xa8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x47b910 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffc94, 1) (stack, 0xfffffffffffffc94, 1), (const, 0xa8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x47b910 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x47b910 | 125 |
| expr_251 | ExprNode | (unique, 0x1000032a, 8) (const, 0x83dec0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x47b910 | 126 |
| expr_253 | ExprNode | (unique, 0x1000033a, 8) (const, 0x845fd1, 8) | — | — |
| stmt_254 | StmtNode | call | 0x47b920 | 127 |
| expr_255 | ExprNode | None (ram, 0x319540, 8), (unique, 0x10000342, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x47b920 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffc18, 1) (stack, 0xfffffffffffffc18, 1), (const, 0xb3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x47b920 | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffc19, 1) (stack, 0xfffffffffffffc19, 1), (const, 0xb3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x47b920 | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffc1a, 1) (stack, 0xfffffffffffffc1a, 1), (const, 0xb3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x47b920 | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffc1b, 1) (stack, 0xfffffffffffffc1b, 1), (const, 0xb3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x47b920 | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0xb3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x47b920 | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0xb3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x47b920 | 134 |
| expr_269 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0xb3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x47b920 | 135 |
| expr_271 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0xb3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x47b920 | 136 |
| expr_273 | ExprNode | (stack, 0xfffffffffffffc80, 8) (stack, 0xfffffffffffffc80, 8), (const, 0xb3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x47b920 | 137 |
| expr_275 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0xb3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x47b920 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffc90, 1) (stack, 0xfffffffffffffc90, 1), (const, 0xb3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x47b920 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffc91, 1) (stack, 0xfffffffffffffc91, 1), (const, 0xb3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x47b920 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffc92, 1) (stack, 0xfffffffffffffc92, 1), (const, 0xb3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x47b920 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffc93, 1) (stack, 0xfffffffffffffc93, 1), (const, 0xb3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x47b920 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffc94, 1) (stack, 0xfffffffffffffc94, 1), (const, 0xb3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x47b920 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x47b920 | 144 |
| expr_289 | ExprNode | (unique, 0x10000342, 8) (const, 0x856ffd, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x47b930 | 145 |
| expr_291 | ExprNode | (unique, 0x100003aa, 8) (register, 0x8, 8), (const, 0xfffffffffffffc30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x47b930 | 146 |
| expr_293 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003aa, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x47b934 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc38, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x47b938 | 148 |
| expr_297 | ExprNode | (unique, 0x100003c2, 8) (register, 0x8, 8), (const, 0xfffffffffffffc38, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x47b938 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003c2, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x47b940 | 150 |
| expr_301 | ExprNode | (unique, 0x100003d2, 8) (register, 0x8, 8), (const, 0xfffffffffffffc20, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x47b940 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003d2, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x47b94c | 152 |
| expr_305 | ExprNode | (unique, 0x10000513, 8) (register, 0x8, 8), (const, 0xfffffffffffffc20, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x47b94c | 153 |
| expr_307 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x47b960 | 154 |
| expr_309 | ExprNode | (unique, 0x10000523, 8) (register, 0x8, 8), (const, 0xfffffffffffffc20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x47b960 | 155 |
| expr_311 | ExprNode | (unique, 0x100003ea, 8) (unique, 0x10000523, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_312 | StmtNode | assignment | 0x47b964 | 156 |
| expr_313 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x47b978 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffc60, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x47b984 | 158 |
| expr_317 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4), (register... | — | — |
| stmt_318 | StmtNode | assignment | 0x47b984 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffc18, 1) (stack, 0xfffffffffffffc18, 1), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x47b984 | 160 |
| expr_321 | ExprNode | (stack, 0xfffffffffffffc19, 1) (stack, 0xfffffffffffffc19, 1), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x47b984 | 161 |
| expr_323 | ExprNode | (stack, 0xfffffffffffffc1a, 1) (stack, 0xfffffffffffffc1a, 1), (stack, 0xffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x47b984 | 162 |
| expr_325 | ExprNode | (stack, 0xfffffffffffffc1b, 1) (stack, 0xfffffffffffffc1b, 1), (stack, 0xffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x47b984 | 163 |
| expr_327 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x47b984 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (stack, 0xffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x47b984 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (stack, 0xffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x47b984 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (stack, 0xffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x47b984 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffc80, 8) (stack, 0xfffffffffffffc80, 8), (stack, 0xffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x47b984 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (stack, 0xffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x47b984 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffc90, 1) (stack, 0xfffffffffffffc90, 1), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x47b984 | 170 |
| expr_341 | ExprNode | (stack, 0xfffffffffffffc91, 1) (stack, 0xfffffffffffffc91, 1), (stack, 0xffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x47b984 | 171 |
| expr_343 | ExprNode | (stack, 0xfffffffffffffc92, 1) (stack, 0xfffffffffffffc92, 1), (stack, 0xffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x47b984 | 172 |
| expr_345 | ExprNode | (stack, 0xfffffffffffffc93, 1) (stack, 0xfffffffffffffc93, 1), (stack, 0xffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x47b984 | 173 |
| expr_347 | ExprNode | (stack, 0xfffffffffffffc94, 1) (stack, 0xfffffffffffffc94, 1), (stack, 0xffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x47b984 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x47b984 | 175 |
| expr_351 | ExprNode | (register, 0x40a0, 8) (register, 0x8, 8), (const, 0xfffffffffffffc20, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x47b984 | 176 |
| expr_353 | ExprNode | (register, 0x40c0, 8) (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | — | — |
| stmt_354 | StmtNode | call | 0x47b988 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x47b988 | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffc18, 1) (stack, 0xfffffffffffffc18, 1), (const, 0x126, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x47b988 | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffc19, 1) (stack, 0xfffffffffffffc19, 1), (const, 0x126, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x47b988 | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffc1a, 1) (stack, 0xfffffffffffffc1a, 1), (const, 0x126, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x47b988 | 181 |
| expr_363 | ExprNode | (stack, 0xfffffffffffffc1b, 1) (stack, 0xfffffffffffffc1b, 1), (const, 0x126, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x47b988 | 182 |
| expr_365 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0x126, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x47b988 | 183 |
| expr_367 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0x126, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x47b988 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0x126, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x47b988 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0x126, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x47b988 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffc80, 8) (stack, 0xfffffffffffffc80, 8), (const, 0x126, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x47b988 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x126, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x47b988 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffc90, 1) (stack, 0xfffffffffffffc90, 1), (const, 0x126, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x47b988 | 189 |
| expr_379 | ExprNode | (stack, 0xfffffffffffffc91, 1) (stack, 0xfffffffffffffc91, 1), (const, 0x126, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x47b988 | 190 |
| expr_381 | ExprNode | (stack, 0xfffffffffffffc92, 1) (stack, 0xfffffffffffffc92, 1), (const, 0x126, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x47b988 | 191 |
| expr_383 | ExprNode | (stack, 0xfffffffffffffc93, 1) (stack, 0xfffffffffffffc93, 1), (const, 0x126, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x47b988 | 192 |
| expr_385 | ExprNode | (stack, 0xfffffffffffffc94, 1) (stack, 0xfffffffffffffc94, 1), (const, 0x126, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x47b988 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x126, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x47b990 | 194 |
| expr_389 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x47b990 | 195 |
| expr_391 | ExprNode | None (ram, 0x47bb60, 1), (unique, 0x31600, 1) | — | — |
| stmt_392 | StmtNode | load | 0x47b994 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x47b998 | 197 |
| expr_395 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x47b998 | 198 |
| expr_397 | ExprNode | None (ram, 0x47b984, 1), (unique, 0x31500, 1) | — | — |
| stmt_398 | StmtNode | call | 0x47b9a4 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 8) (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x3b... | — | — |
| stmt_400 | StmtNode | assignment | 0x47b9a4 | 200 |
| expr_401 | ExprNode | (stack, 0xfffffffffffffc18, 1) (stack, 0xfffffffffffffc18, 1), (const, 0x132, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x47b9a4 | 201 |
| expr_403 | ExprNode | (stack, 0xfffffffffffffc19, 1) (stack, 0xfffffffffffffc19, 1), (const, 0x132, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x47b9a4 | 202 |
| expr_405 | ExprNode | (stack, 0xfffffffffffffc1a, 1) (stack, 0xfffffffffffffc1a, 1), (const, 0x132, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x47b9a4 | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffc1b, 1) (stack, 0xfffffffffffffc1b, 1), (const, 0x132, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x47b9a4 | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0x132, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x47b9a4 | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0x132, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x47b9a4 | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0x132, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x47b9a4 | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0x132, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x47b9a4 | 208 |
| expr_417 | ExprNode | (stack, 0xfffffffffffffc80, 8) (stack, 0xfffffffffffffc80, 8), (const, 0x132, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x47b9a4 | 209 |
| expr_419 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x132, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x47b9a4 | 210 |
| expr_421 | ExprNode | (stack, 0xfffffffffffffc90, 1) (stack, 0xfffffffffffffc90, 1), (const, 0x132, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x47b9a4 | 211 |
| expr_423 | ExprNode | (stack, 0xfffffffffffffc91, 1) (stack, 0xfffffffffffffc91, 1), (const, 0x132, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x47b9a4 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffc92, 1) (stack, 0xfffffffffffffc92, 1), (const, 0x132, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x47b9a4 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffc93, 1) (stack, 0xfffffffffffffc93, 1), (const, 0x132, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x47b9a4 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffc94, 1) (stack, 0xfffffffffffffc94, 1), (const, 0x132, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x47b9a4 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x47b9a8 | 216 |
| expr_433 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x47b9a8 | 217 |
| expr_435 | ExprNode | None (ram, 0x47b984, 1), (unique, 0x31400, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x47b9ac | 218 |
| expr_437 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | — | — |
| stmt_438 | StmtNode | call | 0x47b9b8 | 219 |
| expr_439 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x100... | — | — |
| stmt_440 | StmtNode | assignment | 0x47b9b8 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffc18, 1) (stack, 0xfffffffffffffc18, 1), (const, 0x140, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x47b9b8 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffc19, 1) (stack, 0xfffffffffffffc19, 1), (const, 0x140, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x47b9b8 | 222 |
| expr_445 | ExprNode | (stack, 0xfffffffffffffc1a, 1) (stack, 0xfffffffffffffc1a, 1), (const, 0x140, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x47b9b8 | 223 |
| expr_447 | ExprNode | (stack, 0xfffffffffffffc1b, 1) (stack, 0xfffffffffffffc1b, 1), (const, 0x140, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x47b9b8 | 224 |
| expr_449 | ExprNode | (stack, 0xfffffffffffffc20, 8) (stack, 0xfffffffffffffc20, 8), (const, 0x140, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x47b9b8 | 225 |
| expr_451 | ExprNode | (stack, 0xfffffffffffffc28, 8) (stack, 0xfffffffffffffc28, 8), (const, 0x140, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x47b9b8 | 226 |
| expr_453 | ExprNode | (stack, 0xfffffffffffffc30, 8) (stack, 0xfffffffffffffc30, 8), (const, 0x140, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x47b9b8 | 227 |
| expr_455 | ExprNode | (stack, 0xfffffffffffffc38, 8) (stack, 0xfffffffffffffc38, 8), (const, 0x140, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x47b9b8 | 228 |
| expr_457 | ExprNode | (stack, 0xfffffffffffffc80, 8) (stack, 0xfffffffffffffc80, 8), (const, 0x140, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x47b9b8 | 229 |
| expr_459 | ExprNode | (stack, 0xfffffffffffffc88, 8) (stack, 0xfffffffffffffc88, 8), (const, 0x140, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x47b9b8 | 230 |
| expr_461 | ExprNode | (stack, 0xfffffffffffffc90, 1) (stack, 0xfffffffffffffc90, 1), (const, 0x140, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x47b9b8 | 231 |
| expr_463 | ExprNode | (stack, 0xfffffffffffffc91, 1) (stack, 0xfffffffffffffc91, 1), (const, 0x140, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x47b9b8 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffc92, 1) (stack, 0xfffffffffffffc92, 1), (const, 0x140, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x47b9b8 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffc93, 1) (stack, 0xfffffffffffffc93, 1), (const, 0x140, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x47b9b8 | 234 |
| expr_469 | ExprNode | (stack, 0xfffffffffffffc94, 1) (stack, 0xfffffffffffffc94, 1), (const, 0x140, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x47b9b8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x140, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x47b9bc | 236 |
| expr_473 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | — | — |
| stmt_474 | StmtNode | call | 0x47b9c8 | 237 |
| expr_475 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x100... | — | — |
| stmt_476 | StmtNode | assignment | 0x47b9c8 | 238 |
| expr_477 | ExprNode | (stack, 0xfffffffffffffc18, 1) (stack, 0xfffffffffffffc18, 1), (const, 0x14c, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x47b9c8 | 239 |
| expr_479 | ExprNode | (stack, 0xfffffffffffffc19, 1) (stack, 0xfffffffffffffc19, 1), (const, 0x14c, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x47b9c8 | 240 |
| expr_481 | ExprNode | (stack, 0xfffffffffffffc1a, 1) (stack, 0xfffffffffffffc1a, 1), (const, 0x14c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x47b878 | (unique, 0x100000e9, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100000e9, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x47b884 | (unique, 0x10000658, 8) = (unique, 0x100000e9, 8) + (const, 0x28, 8) | (unique, 0x10000658, 8) | (unique, 0x100000e9, 8), (const, 0x28, 8) | exact |
| 2 | 0x47b884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x47b884 | (unique, 0xc200, 8) = cast((unique, 0x10000658, 8)) | (unique, 0xc200, 8) | (unique, 0x10000658, 8) | inferred |
| 4 | 0x47b88c | (unique, 0x10000392, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8edc, 8)) | (unique, 0x10000392, 8) | (const, 0x0, 8), (const, 0x9d8edc, 8) | inferred |
| 5 | 0x47b88c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000392, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (unique, 0x10000392, 8), (const, 0x54, 8) | inferred |
| 6 | 0x47b890 | (register, 0x40a0, 8) = copy((const, 0x320, 8)) | (register, 0x40a0, 8) | (const, 0x320, 8) | inferred |
| 7 | 0x47b89c | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x47b89c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 9 | 0x47b89c | (stack, 0xfffffffffffffc18, 1) = phi((stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1) | inferred |
| 10 | 0x47b89c | (stack, 0xfffffffffffffc19, 1) = phi((stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1) | inferred |
| 11 | 0x47b89c | (stack, 0xfffffffffffffc1a, 1) = phi((stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1) | inferred |
| 12 | 0x47b89c | (stack, 0xfffffffffffffc1b, 1) = phi((stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1) | inferred |
| 13 | 0x47b89c | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8) | inferred |
| 14 | 0x47b89c | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8) | inferred |
| 15 | 0x47b89c | (stack, 0xfffffffffffffc30, 8) = phi((stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8) | inferred |
| 16 | 0x47b89c | (stack, 0xfffffffffffffc38, 8) = phi((stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8) | inferred |
| 17 | 0x47b89c | (stack, 0xfffffffffffffc80, 8) = phi((stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8) | inferred |
| 18 | 0x47b89c | (stack, 0xfffffffffffffc88, 8) = phi((stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8) | inferred |
| 19 | 0x47b89c | (stack, 0xfffffffffffffc90, 1) = phi((stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1) | inferred |
| 20 | 0x47b89c | (stack, 0xfffffffffffffc91, 1) = phi((stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1) | inferred |
| 21 | 0x47b89c | (stack, 0xfffffffffffffc92, 1) = phi((stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1) | inferred |
| 22 | 0x47b89c | (stack, 0xfffffffffffffc93, 1) = phi((stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1) | inferred |
| 23 | 0x47b89c | (stack, 0xfffffffffffffc94, 1) = phi((stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1) | inferred |
| 24 | 0x47b89c | (stack, 0xfffffffffffffe98, 1) = phi((stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (stack, 0xfffffffffffffe98, 1) | inferred |
| 25 | 0x47b89c | (stack, 0xfffffffffffffe99, 1) = phi((stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1)) | (stack, 0xfffffffffffffe99, 1) | (stack, 0xfffffffffffffe99, 1), (stack, 0xfffffffffffffe99, 1) | inferred |
| 26 | 0x47b89c | (stack, 0xfffffffffffffe9a, 1) = phi((stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1)) | (stack, 0xfffffffffffffe9a, 1) | (stack, 0xfffffffffffffe9a, 1), (stack, 0xfffffffffffffe9a, 1) | inferred |
| 27 | 0x47b89c | (stack, 0xfffffffffffffe9b, 1) = phi((stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1)) | (stack, 0xfffffffffffffe9b, 1) | (stack, 0xfffffffffffffe9b, 1), (stack, 0xfffffffffffffe9b, 1) | inferred |
| 28 | 0x47b89c | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 29 | 0x47b8a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 30 | 0x47b8b4 | (unique, 0x10000660, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffac, 8), (const, 0x1, 8)) | (unique, 0x10000660, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffac, 8), (const, 0x1, 8) | inferred |
| 31 | 0x47b8b4 | *((unique, 0x100004fb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100004fb, 8), (const, 0x0, 1) | exact |
| 32 | 0x47b8b4 | (unique, 0x100004fb, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004fb, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 33 | 0x47b8b4 | (unique, 0xcb00, 8) = cast((unique, 0x10000660, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000660, 8) | inferred |
| 34 | 0x47b8b8 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffcc, 8), (const, 0x1, 8) | inferred |
| 35 | 0x47b8b8 | *((unique, 0xcb00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 1) | exact |
| 36 | 0x47b8bc | (unique, 0x10000668, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8)) | (unique, 0x10000668, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffec, 8), (const, 0x1, 8) | inferred |
| 37 | 0x47b8bc | *((unique, 0x10000670, 8)) = (const, 0x3f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000670, 8), (const, 0x3f800000, 8) | exact |
| 38 | 0x47b8bc | *((unique, 0x1000062b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000062b, 8), (const, 0x0, 4) | exact |
| 39 | 0x47b8bc | (unique, 0x10000121, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8)) | (unique, 0x10000121, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffff4, 8), (const, 0x1, 8) | inferred |
| 40 | 0x47b8bc | (unique, 0x1000062b, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x47b8bc | (unique, 0x10000633, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x4, 8)) | (unique, 0x10000633, 8) | (unique, 0xcb00, 8), (const, 0x4, 8) | inferred |
| 42 | 0x47b8bc | *((unique, 0x10000633, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000633, 8), (const, 0x3f800000, 4) | exact |
| 43 | 0x47b8bc | (unique, 0xcb00, 8) = cast((unique, 0x10000668, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000668, 8) | inferred |
| 44 | 0x47b8bc | (unique, 0x10000670, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x10000670, 8) | (unique, 0x10000121, 8) | inferred |
| 45 | 0x47b8c0 | (ram, 0x327980, 8)((unique, 0x10000680, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x10000680, 8), (const, 0xff, 1), (con... | inferred |
| 46 | 0x47b8c0 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x66, 4) | inferred |
| 47 | 0x47b8c0 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x66, 4) | inferred |
| 48 | 0x47b8c0 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x66, 4) | inferred |
| 49 | 0x47b8c0 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x66, 4) | inferred |
| 50 | 0x47b8c0 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x66, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x66, 4) | inferred |
| 51 | 0x47b8c0 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x66, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x66, 4) | inferred |
| 52 | 0x47b8c0 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x66, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x66, 4) | inferred |
| 53 | 0x47b8c0 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x66, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x66, 4) | inferred |
| 54 | 0x47b8c0 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x66, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x66, 4) | inferred |
| 55 | 0x47b8c0 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x66, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x66, 4) | inferred |
| 56 | 0x47b8c0 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x66, 4) | inferred |
| 57 | 0x47b8c0 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x66, 4) | inferred |
| 58 | 0x47b8c0 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x66, 4) | inferred |
| 59 | 0x47b8c0 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x66, 4) | inferred |
| 60 | 0x47b8c0 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x66, 4) | inferred |
| 61 | 0x47b8c0 | (stack, 0xfffffffffffffe98, 1) = indirect((stack, 0xfffffffffffffe98, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffe98, 1) | (stack, 0xfffffffffffffe98, 1), (const, 0x66, 4) | inferred |
| 62 | 0x47b8c0 | (stack, 0xfffffffffffffe99, 1) = indirect((stack, 0xfffffffffffffe99, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffe99, 1) | (stack, 0xfffffffffffffe99, 1), (const, 0x66, 4) | inferred |
| 63 | 0x47b8c0 | (stack, 0xfffffffffffffe9a, 1) = indirect((stack, 0xfffffffffffffe9a, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffe9a, 1) | (stack, 0xfffffffffffffe9a, 1), (const, 0x66, 4) | inferred |
| 64 | 0x47b8c0 | (stack, 0xfffffffffffffe9b, 1) = indirect((stack, 0xfffffffffffffe9b, 1), (const, 0x66, 4)) | (stack, 0xfffffffffffffe9b, 1) | (stack, 0xfffffffffffffe9b, 1), (const, 0x66, 4) | inferred |
| 65 | 0x47b8c0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x66, 4) | inferred |
| 66 | 0x47b8c0 | (unique, 0x10000678, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000678, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 67 | 0x47b8c0 | (unique, 0x10000680, 8) = cast((unique, 0x10000678, 8)) | (unique, 0x10000680, 8) | (unique, 0x10000678, 8) | inferred |
| 68 | 0x47b8d4 | *((register, 0x4098, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 1) | exact |
| 69 | 0x47b8d8 | (register, 0x40a0, 8) = (register, 0x40a0, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 70 | 0x47b8dc | (unique, 0x10000688, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8)) | (unique, 0x10000688, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffc, 8), (const, 0x1, 8) | inferred |
| 71 | 0x47b8dc | *((unique, 0x10000603, 8)) = (stack, 0xfffffffffffffe98, 1) |  | (const, 0x1b1, 4), (unique, 0x10000603, 8), (stack, 0xfffffffffffff... | exact |
| 72 | 0x47b8dc | (unique, 0x10000503, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x47b8dc | (unique, 0x10000573, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (unique, 0x10000503, 8), (const, 0x0, 8) | inferred |
| 74 | 0x47b8dc | (unique, 0x100005c3, 8) = ptrsub((unique, 0x10000573, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x10000573, 8), (const, 0x0, 8) | inferred |
| 75 | 0x47b8dc | (unique, 0x10000603, 8) = ptrsub((unique, 0x10000690, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x10000690, 8), (const, 0x0, 8) | inferred |
| 76 | 0x47b8dc | (unique, 0xcb00, 8) = cast((unique, 0x10000688, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000688, 8) | inferred |
| 77 | 0x47b8dc | (unique, 0x10000690, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 4)) | (unique, 0x10000690, 8) | (unique, 0x100005c3, 8), (const, 0x0, 4) | inferred |
| 78 | 0x47b8e0 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffd, 8), (const, 0x1, 8) | inferred |
| 79 | 0x47b8e0 | *((unique, 0xcb00, 8)) = (unique, 0x10000698, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000698, 1) | exact |
| 80 | 0x47b8e0 | (unique, 0x10000698, 1) = cast((stack, 0xfffffffffffffe99, 1)) | (unique, 0x10000698, 1) | (stack, 0xfffffffffffffe99, 1) | inferred |
| 81 | 0x47b8e4 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x1, 8) | inferred |
| 82 | 0x47b8e4 | *((unique, 0xcb00, 8)) = (unique, 0x10000699, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10000699, 1) | exact |
| 83 | 0x47b8e4 | (unique, 0x10000699, 1) = cast((stack, 0xfffffffffffffe9a, 1)) | (unique, 0x10000699, 1) | (stack, 0xfffffffffffffe9a, 1) | inferred |
| 84 | 0x47b8e8 | (unique, 0xcb00, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 85 | 0x47b8e8 | *((unique, 0xcb00, 8)) = (unique, 0x1000069a, 1) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x1000069a, 1) | exact |
| 86 | 0x47b8e8 | (unique, 0x1000069a, 1) = cast((stack, 0xfffffffffffffe9b, 1)) | (unique, 0x1000069a, 1) | (stack, 0xfffffffffffffe9b, 1) | inferred |
| 87 | 0x47b8ec | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x58, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x58, 8), (const, 0x1, 8) | inferred |
| 88 | 0x47b8f0 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 89 | 0x47b8f0 | if ((unique, 0x31400, 1)) goto (ram, 0x47b89c, 1) |  | (ram, 0x47b89c, 1), (unique, 0x31400, 1) | inferred |
| 90 | 0x47b8fc | (ram, 0x319540, 8)((unique, 0x10000312, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000312, 8) | inferred |
| 91 | 0x47b8fc | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x96, 4) | inferred |
| 92 | 0x47b8fc | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x96, 4) | inferred |
| 93 | 0x47b8fc | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x96, 4) | inferred |
| 94 | 0x47b8fc | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x96, 4) | inferred |
| 95 | 0x47b8fc | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x96, 4) | inferred |
| 96 | 0x47b8fc | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x96, 4) | inferred |
| 97 | 0x47b8fc | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x96, 4) | inferred |
| 98 | 0x47b8fc | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x96, 4) | inferred |
| 99 | 0x47b8fc | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x96, 4) | inferred |
| 100 | 0x47b8fc | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x96, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x96, 4) | inferred |
| 101 | 0x47b8fc | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x96, 4) | inferred |
| 102 | 0x47b8fc | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x96, 4) | inferred |
| 103 | 0x47b8fc | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x96, 4) | inferred |
| 104 | 0x47b8fc | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x96, 4) | inferred |
| 105 | 0x47b8fc | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x96, 4) | inferred |
| 106 | 0x47b8fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | inferred |
| 107 | 0x47b8fc | (unique, 0x10000312, 8) = copy((const, 0x815ab2, 8)) | (unique, 0x10000312, 8) | (const, 0x815ab2, 8) | inferred |
| 108 | 0x47b910 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x1000032a, 8), (unique, 0x1000033a, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x1000032a, 8), (unique, 0x1000033a, 8) | inferred |
| 109 | 0x47b910 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0xa8, 4) | inferred |
| 110 | 0x47b910 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0xa8, 4) | inferred |
| 111 | 0x47b910 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0xa8, 4) | inferred |
| 112 | 0x47b910 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0xa8, 4) | inferred |
| 113 | 0x47b910 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0xa8, 4) | inferred |
| 114 | 0x47b910 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0xa8, 4) | inferred |
| 115 | 0x47b910 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0xa8, 4) | inferred |
| 116 | 0x47b910 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0xa8, 4) | inferred |
| 117 | 0x47b910 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0xa8, 4) | inferred |
| 118 | 0x47b910 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0xa8, 4) | inferred |
| 119 | 0x47b910 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0xa8, 4) | inferred |
| 120 | 0x47b910 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0xa8, 4) | inferred |
| 121 | 0x47b910 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0xa8, 4) | inferred |
| 122 | 0x47b910 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0xa8, 4) | inferred |
| 123 | 0x47b910 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0xa8, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0xa8, 4) | inferred |
| 124 | 0x47b910 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa8, 4) | inferred |
| 125 | 0x47b910 | (unique, 0x1000032a, 8) = copy((const, 0x83dec0, 8)) | (unique, 0x1000032a, 8) | (const, 0x83dec0, 8) | inferred |
| 126 | 0x47b910 | (unique, 0x1000033a, 8) = copy((const, 0x845fd1, 8)) | (unique, 0x1000033a, 8) | (const, 0x845fd1, 8) | inferred |
| 127 | 0x47b920 | (ram, 0x319540, 8)((unique, 0x10000342, 8)) |  | (ram, 0x319540, 8), (unique, 0x10000342, 8) | inferred |
| 128 | 0x47b920 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0xb3, 4) | inferred |
| 129 | 0x47b920 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0xb3, 4) | inferred |
| 130 | 0x47b920 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0xb3, 4) | inferred |
| 131 | 0x47b920 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0xb3, 4) | inferred |
| 132 | 0x47b920 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0xb3, 4) | inferred |
| 133 | 0x47b920 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0xb3, 4) | inferred |
| 134 | 0x47b920 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0xb3, 4) | inferred |
| 135 | 0x47b920 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0xb3, 4) | inferred |
| 136 | 0x47b920 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0xb3, 4) | inferred |
| 137 | 0x47b920 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0xb3, 4) | inferred |
| 138 | 0x47b920 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0xb3, 4) | inferred |
| 139 | 0x47b920 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0xb3, 4) | inferred |
| 140 | 0x47b920 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0xb3, 4) | inferred |
| 141 | 0x47b920 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0xb3, 4) | inferred |
| 142 | 0x47b920 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0xb3, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0xb3, 4) | inferred |
| 143 | 0x47b920 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xb3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xb3, 4) | inferred |
| 144 | 0x47b920 | (unique, 0x10000342, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000342, 8) | (const, 0x856ffd, 8) | inferred |
| 145 | 0x47b930 | (unique, 0x100003aa, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc30, 8)) | (unique, 0x100003aa, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc30, 8) | inferred |
| 146 | 0x47b930 | (unique, 0x23700, 8) = ptradd((unique, 0x100003aa, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100003aa, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 147 | 0x47b934 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc38, 8) | inferred |
| 148 | 0x47b938 | (unique, 0x100003c2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc38, 8)) | (unique, 0x100003c2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc38, 8) | inferred |
| 149 | 0x47b938 | (unique, 0x23700, 8) = ptradd((unique, 0x100003c2, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100003c2, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 150 | 0x47b940 | (unique, 0x100003d2, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc20, 8)) | (unique, 0x100003d2, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc20, 8) | inferred |
| 151 | 0x47b940 | (unique, 0x23700, 8) = ptradd((unique, 0x100003d2, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100003d2, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 152 | 0x47b94c | (unique, 0x10000513, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc20, 8)) | (unique, 0x10000513, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc20, 8) | inferred |
| 153 | 0x47b94c | (unique, 0x23700, 8) = ptradd((unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000513, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 154 | 0x47b960 | (unique, 0x10000523, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc20, 8)) | (unique, 0x10000523, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc20, 8) | inferred |
| 155 | 0x47b960 | (unique, 0x100003ea, 8) = ptradd((unique, 0x10000523, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100003ea, 8) | (unique, 0x10000523, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 156 | 0x47b964 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 157 | 0x47b978 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc60, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc60, 8) | inferred |
| 158 | 0x47b984 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)... | inferred |
| 159 | 0x47b984 | (stack, 0xfffffffffffffc18, 1) = phi((stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1), (st... | inferred |
| 160 | 0x47b984 | (stack, 0xfffffffffffffc19, 1) = phi((stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1), (st... | inferred |
| 161 | 0x47b984 | (stack, 0xfffffffffffffc1a, 1) = phi((stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1), (st... | inferred |
| 162 | 0x47b984 | (stack, 0xfffffffffffffc1b, 1) = phi((stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1), (st... | inferred |
| 163 | 0x47b984 | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8), (st... | inferred |
| 164 | 0x47b984 | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8), (st... | inferred |
| 165 | 0x47b984 | (stack, 0xfffffffffffffc30, 8) = phi((stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8), (st... | inferred |
| 166 | 0x47b984 | (stack, 0xfffffffffffffc38, 8) = phi((stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8), (st... | inferred |
| 167 | 0x47b984 | (stack, 0xfffffffffffffc80, 8) = phi((stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8), (st... | inferred |
| 168 | 0x47b984 | (stack, 0xfffffffffffffc88, 8) = phi((stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8), (st... | inferred |
| 169 | 0x47b984 | (stack, 0xfffffffffffffc90, 1) = phi((stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1), (st... | inferred |
| 170 | 0x47b984 | (stack, 0xfffffffffffffc91, 1) = phi((stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1), (st... | inferred |
| 171 | 0x47b984 | (stack, 0xfffffffffffffc92, 1) = phi((stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1), (st... | inferred |
| 172 | 0x47b984 | (stack, 0xfffffffffffffc93, 1) = phi((stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1), (st... | inferred |
| 173 | 0x47b984 | (stack, 0xfffffffffffffc94, 1) = phi((stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1), (st... | inferred |
| 174 | 0x47b984 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 175 | 0x47b984 | (register, 0x40a0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc20, 8)) | (register, 0x40a0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc20, 8) | inferred |
| 176 | 0x47b984 | (register, 0x40c0, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (register, 0x40c0, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 177 | 0x47b988 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x47b988 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x126, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x126, 4) | inferred |
| 179 | 0x47b988 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x126, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x126, 4) | inferred |
| 180 | 0x47b988 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x126, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x126, 4) | inferred |
| 181 | 0x47b988 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x126, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x126, 4) | inferred |
| 182 | 0x47b988 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x126, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x126, 4) | inferred |
| 183 | 0x47b988 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x126, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x126, 4) | inferred |
| 184 | 0x47b988 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x126, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x126, 4) | inferred |
| 185 | 0x47b988 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x126, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x126, 4) | inferred |
| 186 | 0x47b988 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x126, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x126, 4) | inferred |
| 187 | 0x47b988 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x126, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x126, 4) | inferred |
| 188 | 0x47b988 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x126, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x126, 4) | inferred |
| 189 | 0x47b988 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x126, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x126, 4) | inferred |
| 190 | 0x47b988 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x126, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x126, 4) | inferred |
| 191 | 0x47b988 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x126, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x126, 4) | inferred |
| 192 | 0x47b988 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x126, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x126, 4) | inferred |
| 193 | 0x47b988 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x126, 4) | inferred |
| 194 | 0x47b990 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x47b990 | if ((unique, 0x31600, 1)) goto (ram, 0x47bb60, 1) |  | (ram, 0x47bb60, 1), (unique, 0x31600, 1) | inferred |
| 196 | 0x47b994 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 197 | 0x47b998 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 198 | 0x47b998 | if ((unique, 0x31500, 1)) goto (ram, 0x47b984, 1) |  | (ram, 0x47b984, 1), (unique, 0x31500, 1) | inferred |
| 199 | 0x47b9a4 | (register, 0x4000, 8) = (ram, 0x31c350, 8)((register, 0x4000, 8), (const, 0x3b, 4)) | (register, 0x4000, 8) | (ram, 0x31c350, 8), (register, 0x4000, 8), (const, 0x3b, 4) | inferred |
| 200 | 0x47b9a4 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x132, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x132, 4) | inferred |
| 201 | 0x47b9a4 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x132, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x132, 4) | inferred |
| 202 | 0x47b9a4 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x132, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x132, 4) | inferred |
| 203 | 0x47b9a4 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x132, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x132, 4) | inferred |
| 204 | 0x47b9a4 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x132, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x132, 4) | inferred |
| 205 | 0x47b9a4 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x132, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x132, 4) | inferred |
| 206 | 0x47b9a4 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x132, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x132, 4) | inferred |
| 207 | 0x47b9a4 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x132, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x132, 4) | inferred |
| 208 | 0x47b9a4 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x132, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x132, 4) | inferred |
| 209 | 0x47b9a4 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x132, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x132, 4) | inferred |
| 210 | 0x47b9a4 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x132, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x132, 4) | inferred |
| 211 | 0x47b9a4 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x132, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x132, 4) | inferred |
| 212 | 0x47b9a4 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x132, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x132, 4) | inferred |
| 213 | 0x47b9a4 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x132, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x132, 4) | inferred |
| 214 | 0x47b9a4 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x132, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x132, 4) | inferred |
| 215 | 0x47b9a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x132, 4) | inferred |
| 216 | 0x47b9a8 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x47b9a8 | if ((unique, 0x31400, 1)) goto (ram, 0x47b984, 1) |  | (ram, 0x47b984, 1), (unique, 0x31400, 1) | inferred |
| 218 | 0x47b9ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 219 | 0x47b9b8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 220 | 0x47b9b8 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x140, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x140, 4) | inferred |
| 221 | 0x47b9b8 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x140, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x140, 4) | inferred |
| 222 | 0x47b9b8 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x140, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x140, 4) | inferred |
| 223 | 0x47b9b8 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x140, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x140, 4) | inferred |
| 224 | 0x47b9b8 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x140, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x140, 4) | inferred |
| 225 | 0x47b9b8 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x140, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x140, 4) | inferred |
| 226 | 0x47b9b8 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x140, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x140, 4) | inferred |
| 227 | 0x47b9b8 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x140, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x140, 4) | inferred |
| 228 | 0x47b9b8 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x140, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x140, 4) | inferred |
| 229 | 0x47b9b8 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x140, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x140, 4) | inferred |
| 230 | 0x47b9b8 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x140, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x140, 4) | inferred |
| 231 | 0x47b9b8 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x140, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x140, 4) | inferred |
| 232 | 0x47b9b8 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x140, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x140, 4) | inferred |
| 233 | 0x47b9b8 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x140, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x140, 4) | inferred |
| 234 | 0x47b9b8 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x140, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x140, 4) | inferred |
| 235 | 0x47b9b8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x140, 4) | inferred |
| 236 | 0x47b9bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 237 | 0x47b9c8 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 238 | 0x47b9c8 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x14c, 4) | inferred |
| 239 | 0x47b9c8 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x14c, 4) | inferred |
| 240 | 0x47b9c8 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x14c, 4) | inferred |
| 241 | 0x47b9c8 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x14c, 4) | inferred |
| 242 | 0x47b9c8 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x14c, 4) | inferred |
| 243 | 0x47b9c8 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x14c, 4) | inferred |
| 244 | 0x47b9c8 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x14c, 4) | inferred |
| 245 | 0x47b9c8 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x14c, 4) | inferred |
| 246 | 0x47b9c8 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x14c, 4) | inferred |
| 247 | 0x47b9c8 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x14c, 4) | inferred |
| 248 | 0x47b9c8 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x14c, 4) | inferred |
| 249 | 0x47b9c8 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x14c, 4) | inferred |
| 250 | 0x47b9c8 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x14c, 4) | inferred |
| 251 | 0x47b9c8 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x14c, 4) | inferred |
| 252 | 0x47b9c8 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x14c, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x14c, 4) | inferred |
| 253 | 0x47b9c8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14c, 4) | inferred |
| 254 | 0x47b9d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 255 | 0x47b9e0 | (stack, 0xfffffffffffffc38, 8) = copy((const, 0x3f8000003f800000, 8)) | (stack, 0xfffffffffffffc38, 8) | (const, 0x3f8000003f800000, 8) | inferred |
| 256 | 0x47b9e0 | (stack, 0xfffffffffffffc30, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffc30, 8) | (const, 0x0, 8) | inferred |
| 257 | 0x47b9e0 | (stack, 0xfffffffffffffc28, 8) = piece((stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc28, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc2c, 4), (stack, 0xfffffffffffffc28, 4) | inferred |
| 258 | 0x47b9e0 | (stack, 0xfffffffffffffc28, 4) = copy((const, 0xff, 4)) | (stack, 0xfffffffffffffc28, 4) | (const, 0xff, 4) | inferred |
| 259 | 0x47b9e0 | (stack, 0xfffffffffffffc2c, 4) = copy((const, 0xff, 4)) | (stack, 0xfffffffffffffc2c, 4) | (const, 0xff, 4) | inferred |
| 260 | 0x47b9e0 | (stack, 0xfffffffffffffc20, 8) = piece((stack, 0xfffffffffffffc24, 4), (stack, 0xfffffffffffffc20, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc24, 4), (stack, 0xfffffffffffffc20, 4) | inferred |
| 261 | 0x47b9e0 | (stack, 0xfffffffffffffc20, 4) = copy((const, 0xff, 4)) | (stack, 0xfffffffffffffc20, 4) | (const, 0xff, 4) | inferred |
| 262 | 0x47b9e0 | (stack, 0xfffffffffffffc24, 4) = copy((const, 0xff, 4)) | (stack, 0xfffffffffffffc24, 4) | (const, 0xff, 4) | inferred |
| 263 | 0x47b9e4 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 264 | 0x47b9e4 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x164, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x164, 4) | inferred |
| 265 | 0x47b9e4 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x164, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x164, 4) | inferred |
| 266 | 0x47b9e4 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x164, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x164, 4) | inferred |
| 267 | 0x47b9e4 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x164, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x164, 4) | inferred |
| 268 | 0x47b9e4 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x164, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x164, 4) | inferred |
| 269 | 0x47b9e4 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x164, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x164, 4) | inferred |
| 270 | 0x47b9e4 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x164, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x164, 4) | inferred |
| 271 | 0x47b9e4 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x164, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x164, 4) | inferred |
| 272 | 0x47b9e4 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x164, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x164, 4) | inferred |
| 273 | 0x47b9e4 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x164, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x164, 4) | inferred |
| 274 | 0x47b9e4 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x164, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x164, 4) | inferred |
| 275 | 0x47b9e4 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x164, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x164, 4) | inferred |
| 276 | 0x47b9e4 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x164, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x164, 4) | inferred |
| 277 | 0x47b9e4 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x164, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x164, 4) | inferred |
| 278 | 0x47b9e4 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x164, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x164, 4) | inferred |
| 279 | 0x47b9e4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x164, 4) | inferred |
| 280 | 0x47b9f0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 281 | 0x47b9f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 282 | 0x47ba00 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc30, 8) | inferred |
| 283 | 0x47ba20 | (ram, 0x31cbd0, 8)((register, 0x4000, 8), (unique, 0x10000332, 8), (unique, 0x100006a3, 8), (unique, 0x23700, 8), (unique, 0x100006ab, 8), (unique, 0x100006b3, 8), (unique, 0x100006bb, 8), (unique, 0x100006c3, 8), (register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x100003ea, 8), (register, 0x40c0, 8)) |  | (ram, 0x31cbd0, 8), (register, 0x4000, 8), (unique, 0x10000332, 8),... | inferred |
| 284 | 0x47ba20 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x19e, 4) | inferred |
| 285 | 0x47ba20 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x19e, 4) | inferred |
| 286 | 0x47ba20 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x19e, 4) | inferred |
| 287 | 0x47ba20 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x19e, 4) | inferred |
| 288 | 0x47ba20 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x19e, 4) | inferred |
| 289 | 0x47ba20 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x19e, 4) | inferred |
| 290 | 0x47ba20 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x19e, 4) | inferred |
| 291 | 0x47ba20 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x19e, 4) | inferred |
| 292 | 0x47ba20 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x19e, 4) | inferred |
| 293 | 0x47ba20 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x19e, 4) | inferred |
| 294 | 0x47ba20 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x19e, 4) | inferred |
| 295 | 0x47ba20 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x19e, 4) | inferred |
| 296 | 0x47ba20 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x19e, 4) | inferred |
| 297 | 0x47ba20 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x19e, 4) | inferred |
| 298 | 0x47ba20 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x19e, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x19e, 4) | inferred |
| 299 | 0x47ba20 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x19e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x19e, 4) | inferred |
| 300 | 0x47ba20 | (unique, 0x10000332, 8) = copy((const, 0x83decc, 8)) | (unique, 0x10000332, 8) | (const, 0x83decc, 8) | inferred |
| 301 | 0x47ba20 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000069b, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 302 | 0x47ba20 | (unique, 0x100006a3, 8) = cast((unique, 0x1000069b, 8)) | (unique, 0x100006a3, 8) | (unique, 0x1000069b, 8) | inferred |
| 303 | 0x47ba20 | (unique, 0x100006ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006ab, 8) | (unique, 0x23700, 8) | inferred |
| 304 | 0x47ba20 | (unique, 0x100006b3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006b3, 8) | (unique, 0x23700, 8) | inferred |
| 305 | 0x47ba20 | (unique, 0x100006bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006bb, 8) | (unique, 0x23700, 8) | inferred |
| 306 | 0x47ba20 | (unique, 0x100006c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006c3, 8) | (unique, 0x23700, 8) | inferred |
| 307 | 0x47ba28 | (register, 0x40b8, 8) = int_sext((register, 0x40c8, 4)) | (register, 0x40b8, 8) | (register, 0x40c8, 4) | inferred |
| 308 | 0x47ba30 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x40c8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x40c8, 4) | inferred |
| 309 | 0x47ba30 | if ((unique, 0x2400, 1)) goto (ram, 0x47ba60, 1) |  | (ram, 0x47ba60, 1), (unique, 0x2400, 1) | inferred |
| 310 | 0x47ba38 | (register, 0x40d0, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8edc, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8), (const, 0x9d8edc, 8) | inferred |
| 311 | 0x47ba3c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 312 | 0x47ba40 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 313 | 0x47ba40 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 314 | 0x47ba40 | (stack, 0xfffffffffffffc18, 1) = phi((stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1) | inferred |
| 315 | 0x47ba40 | (stack, 0xfffffffffffffc19, 1) = phi((stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1) | inferred |
| 316 | 0x47ba40 | (stack, 0xfffffffffffffc1a, 1) = phi((stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1) | inferred |
| 317 | 0x47ba40 | (stack, 0xfffffffffffffc1b, 1) = phi((stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1) | inferred |
| 318 | 0x47ba40 | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8) | inferred |
| 319 | 0x47ba40 | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8) | inferred |
| 320 | 0x47ba40 | (stack, 0xfffffffffffffc30, 8) = phi((stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8) | inferred |
| 321 | 0x47ba40 | (stack, 0xfffffffffffffc38, 8) = phi((stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8) | inferred |
| 322 | 0x47ba40 | (stack, 0xfffffffffffffc80, 8) = phi((stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8) | inferred |
| 323 | 0x47ba40 | (stack, 0xfffffffffffffc88, 8) = phi((stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8) | inferred |
| 324 | 0x47ba40 | (stack, 0xfffffffffffffc90, 1) = phi((stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1) | inferred |
| 325 | 0x47ba40 | (stack, 0xfffffffffffffc91, 1) = phi((stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1) | inferred |
| 326 | 0x47ba40 | (stack, 0xfffffffffffffc92, 1) = phi((stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1) | inferred |
| 327 | 0x47ba40 | (stack, 0xfffffffffffffc93, 1) = phi((stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1) | inferred |
| 328 | 0x47ba40 | (stack, 0xfffffffffffffc94, 1) = phi((stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1) | inferred |
| 329 | 0x47ba40 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 330 | 0x47ba40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 331 | 0x47ba48 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100006cb, 8), (unique, 0x100006db, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100006cb, 8), (unique, 0x100006db, 8) | inferred |
| 332 | 0x47ba48 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x1bf, 4) | inferred |
| 333 | 0x47ba48 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x1bf, 4) | inferred |
| 334 | 0x47ba48 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x1bf, 4) | inferred |
| 335 | 0x47ba48 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x1bf, 4) | inferred |
| 336 | 0x47ba48 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x1bf, 4) | inferred |
| 337 | 0x47ba48 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x1bf, 4) | inferred |
| 338 | 0x47ba48 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x1bf, 4) | inferred |
| 339 | 0x47ba48 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x1bf, 4) | inferred |
| 340 | 0x47ba48 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x1bf, 4) | inferred |
| 341 | 0x47ba48 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x1bf, 4) | inferred |
| 342 | 0x47ba48 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x1bf, 4) | inferred |
| 343 | 0x47ba48 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x1bf, 4) | inferred |
| 344 | 0x47ba48 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x1bf, 4) | inferred |
| 345 | 0x47ba48 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x1bf, 4) | inferred |
| 346 | 0x47ba48 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x1bf, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x1bf, 4) | inferred |
| 347 | 0x47ba48 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4) | inferred |
| 348 | 0x47ba48 | (unique, 0x100006cb, 8) = ptrsub((register, 0x40d0, 8), (const, 0x0, 4)) | (unique, 0x100006cb, 8) | (register, 0x40d0, 8), (const, 0x0, 4) | inferred |
| 349 | 0x47ba48 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006d3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 350 | 0x47ba48 | (unique, 0x100006db, 8) = cast((unique, 0x100006d3, 8)) | (unique, 0x100006db, 8) | (unique, 0x100006d3, 8) | inferred |
| 351 | 0x47ba4c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 352 | 0x47ba4c | if ((unique, 0x31500, 1)) goto (ram, 0x47bb3c, 1) |  | (ram, 0x47bb3c, 1), (unique, 0x31500, 1) | inferred |
| 353 | 0x47ba50 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 354 | 0x47ba58 | (unique, 0x23700, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x58, 8)) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x58, 8) | inferred |
| 355 | 0x47ba5c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 356 | 0x47ba5c | if ((unique, 0x2400, 1)) goto (ram, 0x47ba40, 1) |  | (ram, 0x47ba40, 1), (unique, 0x2400, 1) | inferred |
| 357 | 0x47ba60 | (stack, 0xfffffffffffffc18, 1) = phi((stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (stack, 0xfffffffffffffc18, 1) | inferred |
| 358 | 0x47ba60 | (stack, 0xfffffffffffffc19, 1) = phi((stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (stack, 0xfffffffffffffc19, 1) | inferred |
| 359 | 0x47ba60 | (stack, 0xfffffffffffffc1a, 1) = phi((stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (stack, 0xfffffffffffffc1a, 1) | inferred |
| 360 | 0x47ba60 | (stack, 0xfffffffffffffc1b, 1) = phi((stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (stack, 0xfffffffffffffc1b, 1) | inferred |
| 361 | 0x47ba60 | (stack, 0xfffffffffffffc20, 8) = phi((stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (stack, 0xfffffffffffffc20, 8) | inferred |
| 362 | 0x47ba60 | (stack, 0xfffffffffffffc28, 8) = phi((stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (stack, 0xfffffffffffffc28, 8) | inferred |
| 363 | 0x47ba60 | (stack, 0xfffffffffffffc30, 8) = phi((stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (stack, 0xfffffffffffffc30, 8) | inferred |
| 364 | 0x47ba60 | (stack, 0xfffffffffffffc38, 8) = phi((stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (stack, 0xfffffffffffffc38, 8) | inferred |
| 365 | 0x47ba60 | (stack, 0xfffffffffffffc80, 8) = phi((stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (stack, 0xfffffffffffffc80, 8) | inferred |
| 366 | 0x47ba60 | (stack, 0xfffffffffffffc88, 8) = phi((stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (stack, 0xfffffffffffffc88, 8) | inferred |
| 367 | 0x47ba60 | (stack, 0xfffffffffffffc90, 1) = phi((stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (stack, 0xfffffffffffffc90, 1) | inferred |
| 368 | 0x47ba60 | (stack, 0xfffffffffffffc91, 1) = phi((stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (stack, 0xfffffffffffffc91, 1) | inferred |
| 369 | 0x47ba60 | (stack, 0xfffffffffffffc92, 1) = phi((stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (stack, 0xfffffffffffffc92, 1) | inferred |
| 370 | 0x47ba60 | (stack, 0xfffffffffffffc93, 1) = phi((stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (stack, 0xfffffffffffffc93, 1) | inferred |
| 371 | 0x47ba60 | (stack, 0xfffffffffffffc94, 1) = phi((stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (stack, 0xfffffffffffffc94, 1) | inferred |
| 372 | 0x47ba60 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 373 | 0x47ba60 | (unique, 0x1000063f, 8) = copy((stack, 0xfffffffffffffc30, 8)) | (unique, 0x1000063f, 8) | (stack, 0xfffffffffffffc30, 8) | inferred |
| 374 | 0x47ba60 | (unique, 0x1000064b, 8) = copy((stack, 0xfffffffffffffc38, 8)) | (unique, 0x1000064b, 8) | (stack, 0xfffffffffffffc38, 8) | inferred |
| 375 | 0x47ba68 | (stack, 0xfffffffffffffc34, 4) = subpiece((stack, 0xfffffffffffffc30, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffc34, 4) | (stack, 0xfffffffffffffc30, 8), (const, 0x4, 8) | inferred |
| 376 | 0x47ba68 | (unique, 0x10000647, 4) = copy((stack, 0xfffffffffffffc34, 4)) | (unique, 0x10000647, 4) | (stack, 0xfffffffffffffc34, 4) | inferred |
| 377 | 0x47ba70 | (stack, 0xfffffffffffffc3c, 4) = subpiece((stack, 0xfffffffffffffc38, 8), (const, 0x4, 8)) | (stack, 0xfffffffffffffc3c, 4) | (stack, 0xfffffffffffffc38, 8), (const, 0x4, 8) | inferred |
| 378 | 0x47ba70 | (unique, 0x10000653, 4) = copy((stack, 0xfffffffffffffc3c, 4)) | (unique, 0x10000653, 4) | (stack, 0xfffffffffffffc3c, 4) | inferred |
| 379 | 0x47ba74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc18, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc18, 8) | inferred |
| 380 | 0x47ba7c | (ram, 0x327980, 8)((unique, 0x100006eb, 8), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x100006eb, 8), (register, 0x4008, 1),... | inferred |
| 381 | 0x47ba7c | (register, 0x4008, 1) = subpiece((stack, 0xfffffffffffffc20, 8), (const, 0x0, 4)) | (register, 0x4008, 1) | (stack, 0xfffffffffffffc20, 8), (const, 0x0, 4) | inferred |
| 382 | 0x47ba7c | (register, 0x4010, 1) = subpiece((stack, 0xfffffffffffffc20, 8), (const, 0x4, 4)) | (register, 0x4010, 1) | (stack, 0xfffffffffffffc20, 8), (const, 0x4, 4) | inferred |
| 383 | 0x47ba7c | (register, 0x4018, 1) = subpiece((stack, 0xfffffffffffffc28, 8), (const, 0x0, 4)) | (register, 0x4018, 1) | (stack, 0xfffffffffffffc28, 8), (const, 0x0, 4) | inferred |
| 384 | 0x47ba7c | (register, 0x4020, 1) = subpiece((stack, 0xfffffffffffffc28, 8), (const, 0x4, 4)) | (register, 0x4020, 1) | (stack, 0xfffffffffffffc28, 8), (const, 0x4, 4) | inferred |
| 385 | 0x47ba7c | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x206, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x206, 4) | inferred |
| 386 | 0x47ba7c | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x206, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x206, 4) | inferred |
| 387 | 0x47ba7c | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x206, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x206, 4) | inferred |
| 388 | 0x47ba7c | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x206, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x206, 4) | inferred |
| 389 | 0x47ba7c | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x206, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x206, 4) | inferred |
| 390 | 0x47ba7c | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x206, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x206, 4) | inferred |
| 391 | 0x47ba7c | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x206, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x206, 4) | inferred |
| 392 | 0x47ba7c | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x206, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x206, 4) | inferred |
| 393 | 0x47ba7c | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x206, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x206, 4) | inferred |
| 394 | 0x47ba7c | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x206, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x206, 4) | inferred |
| 395 | 0x47ba7c | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x206, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x206, 4) | inferred |
| 396 | 0x47ba7c | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x206, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x206, 4) | inferred |
| 397 | 0x47ba7c | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x206, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x206, 4) | inferred |
| 398 | 0x47ba7c | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x206, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x206, 4) | inferred |
| 399 | 0x47ba7c | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x206, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x206, 4) | inferred |
| 400 | 0x47ba7c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x206, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x206, 4) | inferred |
| 401 | 0x47ba7c | (unique, 0x100006e3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006e3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 402 | 0x47ba7c | (unique, 0x100006eb, 8) = cast((unique, 0x100006e3, 8)) | (unique, 0x100006eb, 8) | (unique, 0x100006e3, 8) | inferred |
| 403 | 0x47ba84 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc98, 8) | inferred |
| 404 | 0x47ba8c | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x23700, 8), (unique, 0x10000322, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x23700, 8), (unique, 0x10000322, 8) | inferred |
| 405 | 0x47ba8c | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x217, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x217, 4) | inferred |
| 406 | 0x47ba8c | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x217, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x217, 4) | inferred |
| 407 | 0x47ba8c | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x217, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x217, 4) | inferred |
| 408 | 0x47ba8c | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x217, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x217, 4) | inferred |
| 409 | 0x47ba8c | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x217, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x217, 4) | inferred |
| 410 | 0x47ba8c | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x217, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x217, 4) | inferred |
| 411 | 0x47ba8c | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x217, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x217, 4) | inferred |
| 412 | 0x47ba8c | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x217, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x217, 4) | inferred |
| 413 | 0x47ba8c | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x217, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x217, 4) | inferred |
| 414 | 0x47ba8c | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x217, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x217, 4) | inferred |
| 415 | 0x47ba8c | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x217, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x217, 4) | inferred |
| 416 | 0x47ba8c | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x217, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x217, 4) | inferred |
| 417 | 0x47ba8c | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x217, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x217, 4) | inferred |
| 418 | 0x47ba8c | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x217, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x217, 4) | inferred |
| 419 | 0x47ba8c | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x217, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x217, 4) | inferred |
| 420 | 0x47ba8c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x217, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x217, 4) | inferred |
| 421 | 0x47ba8c | (unique, 0x10000322, 8) = copy((const, 0x834e10, 8)) | (unique, 0x10000322, 8) | (const, 0x834e10, 8) | inferred |
| 422 | 0x47ba94 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 423 | 0x47ba98 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc40, 8) | inferred |
| 424 | 0x47ba9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe98, 8) | inferred |
| 425 | 0x47baa4 | (stack, 0xfffffffffffffc88, 8) = copy((const, 0x49742400c9742400, 8)) | (stack, 0xfffffffffffffc88, 8) | (const, 0x49742400c9742400, 8) | inferred |
| 426 | 0x47baa4 | (stack, 0xfffffffffffffc80, 8) = copy((const, 0xc974240049742400, 8)) | (stack, 0xfffffffffffffc80, 8) | (const, 0xc974240049742400, 8) | inferred |
| 427 | 0x47baa8 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x100006fb, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x100006fb, 8) | inferred |
| 428 | 0x47baa8 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x238, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x238, 4) | inferred |
| 429 | 0x47baa8 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x238, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x238, 4) | inferred |
| 430 | 0x47baa8 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x238, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x238, 4) | inferred |
| 431 | 0x47baa8 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x238, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x238, 4) | inferred |
| 432 | 0x47baa8 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x238, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x238, 4) | inferred |
| 433 | 0x47baa8 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x238, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x238, 4) | inferred |
| 434 | 0x47baa8 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x238, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x238, 4) | inferred |
| 435 | 0x47baa8 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x238, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x238, 4) | inferred |
| 436 | 0x47baa8 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x238, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x238, 4) | inferred |
| 437 | 0x47baa8 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x238, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x238, 4) | inferred |
| 438 | 0x47baa8 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x238, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x238, 4) | inferred |
| 439 | 0x47baa8 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x238, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x238, 4) | inferred |
| 440 | 0x47baa8 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x238, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x238, 4) | inferred |
| 441 | 0x47baa8 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x238, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x238, 4) | inferred |
| 442 | 0x47baa8 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x238, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x238, 4) | inferred |
| 443 | 0x47baa8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x238, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x238, 4) | inferred |
| 444 | 0x47baa8 | (unique, 0x100006f3, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100006f3, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 445 | 0x47baa8 | (unique, 0x100006fb, 8) = cast((unique, 0x100006f3, 8)) | (unique, 0x100006fb, 8) | (unique, 0x100006f3, 8) | inferred |
| 446 | 0x47bab0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffd98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffd98, 8) | inferred |
| 447 | 0x47bab4 | (ram, 0x32b850, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 448 | 0x47bab4 | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x243, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x243, 4) | inferred |
| 449 | 0x47bab4 | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x243, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x243, 4) | inferred |
| 450 | 0x47bab4 | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x243, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x243, 4) | inferred |
| 451 | 0x47bab4 | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x243, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x243, 4) | inferred |
| 452 | 0x47bab4 | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x243, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x243, 4) | inferred |
| 453 | 0x47bab4 | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x243, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x243, 4) | inferred |
| 454 | 0x47bab4 | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x243, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x243, 4) | inferred |
| 455 | 0x47bab4 | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x243, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x243, 4) | inferred |
| 456 | 0x47bab4 | (stack, 0xfffffffffffffc80, 8) = indirect((stack, 0xfffffffffffffc80, 8), (const, 0x243, 4)) | (stack, 0xfffffffffffffc80, 8) | (stack, 0xfffffffffffffc80, 8), (const, 0x243, 4) | inferred |
| 457 | 0x47bab4 | (stack, 0xfffffffffffffc88, 8) = indirect((stack, 0xfffffffffffffc88, 8), (const, 0x243, 4)) | (stack, 0xfffffffffffffc88, 8) | (stack, 0xfffffffffffffc88, 8), (const, 0x243, 4) | inferred |
| 458 | 0x47bab4 | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x243, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x243, 4) | inferred |
| 459 | 0x47bab4 | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x243, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x243, 4) | inferred |
| 460 | 0x47bab4 | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x243, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x243, 4) | inferred |
| 461 | 0x47bab4 | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x243, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x243, 4) | inferred |
| 462 | 0x47bab4 | (stack, 0xfffffffffffffc94, 1) = indirect((stack, 0xfffffffffffffc94, 1), (const, 0x243, 4)) | (stack, 0xfffffffffffffc94, 1) | (stack, 0xfffffffffffffc94, 1), (const, 0x243, 4) | inferred |
| 463 | 0x47bab4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x243, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x243, 4) | inferred |
| 464 | 0x47bab4 | (unique, 0x1000063b, 1) = copy((stack, 0xfffffffffffffc18, 1)) | (unique, 0x1000063b, 1) | (stack, 0xfffffffffffffc18, 1) | inferred |
| 465 | 0x47bab4 | (unique, 0x1000063c, 1) = copy((stack, 0xfffffffffffffc19, 1)) | (unique, 0x1000063c, 1) | (stack, 0xfffffffffffffc19, 1) | inferred |
| 466 | 0x47bab4 | (unique, 0x1000063d, 1) = copy((stack, 0xfffffffffffffc1a, 1)) | (unique, 0x1000063d, 1) | (stack, 0xfffffffffffffc1a, 1) | inferred |
| 467 | 0x47bab4 | (unique, 0x1000063e, 1) = copy((stack, 0xfffffffffffffc1b, 1)) | (unique, 0x1000063e, 1) | (stack, 0xfffffffffffffc1b, 1) | inferred |
| 468 | 0x47babc | (unique, 0x100002ee, 4) = subpiece((unique, 0x1000063f, 8), (const, 0x0, 4)) | (unique, 0x100002ee, 4) | (unique, 0x1000063f, 8), (const, 0x0, 4) | inferred |
| 469 | 0x47babc | (unique, 0x10000302, 8) = piece((unique, 0x10000653, 4), (unique, 0x100002ee, 4)) | (unique, 0x10000302, 8) | (unique, 0x10000653, 4), (unique, 0x100002ee, 4) | inferred |
| 470 | 0x47bad4 | (unique, 0x100002f6, 4) = subpiece((unique, 0x1000064b, 8), (const, 0x0, 4)) | (unique, 0x100002f6, 4) | (unique, 0x1000064b, 8), (const, 0x0, 4) | inferred |
| 471 | 0x47bad4 | (unique, 0x1000030a, 8) = piece((unique, 0x10000647, 4), (unique, 0x100002f6, 4)) | (unique, 0x1000030a, 8) | (unique, 0x10000647, 4), (unique, 0x100002f6, 4) | inferred |
| 472 | 0x47bad8 | (stack, 0xfffffffffffffc90, 1) = copy((stack, 0xfffffffffffffc18, 1)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc18, 1) | inferred |
| 473 | 0x47badc | (stack, 0xfffffffffffffc91, 1) = copy((stack, 0xfffffffffffffc19, 1)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc19, 1) | inferred |
| 474 | 0x47bae0 | (stack, 0xfffffffffffffc92, 1) = copy((stack, 0xfffffffffffffc1a, 1)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc1a, 1) | inferred |
| 475 | 0x47bae4 | (stack, 0xfffffffffffffc93, 1) = copy((stack, 0xfffffffffffffc1b, 1)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc1b, 1) | inferred |
| 476 | 0x47baf8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffc40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffc40, 8) | inferred |
| 477 | 0x47bb00 | (unique, 0x51700, 8) = int_mult((register, 0x40b8, 8), (const, 0x58, 8)) | (unique, 0x51700, 8) | (register, 0x40b8, 8), (const, 0x58, 8) | inferred |
| 478 | 0x47bb00 | (unique, 0x1000034a, 8) = ptrsub((const, 0x0, 8), (const, 0x9d8edc, 8)) | (unique, 0x1000034a, 8) | (const, 0x0, 8), (const, 0x9d8edc, 8) | inferred |
| 479 | 0x47bb00 | (register, 0x40d0, 8) = ptradd((unique, 0x1000034a, 8), (register, 0x40b8, 8), (const, 0x58, 8)) | (register, 0x40d0, 8) | (unique, 0x1000034a, 8), (register, 0x40b8, 8), (const, 0x58, 8) | inferred |
| 480 | 0x47bb08 | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 481 | 0x47bb0c | (ram, 0x31bd80, 8)((register, 0x40d0, 8), (unique, 0x23700, 8), (const, 0x50, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40d0, 8), (unique, 0x23700, 8), (c... | inferred |
| 482 | 0x47bb0c | (stack, 0xfffffffffffffc18, 1) = indirect((stack, 0xfffffffffffffc18, 1), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc18, 1) | (stack, 0xfffffffffffffc18, 1), (const, 0x27e, 4) | inferred |
| 483 | 0x47bb0c | (stack, 0xfffffffffffffc19, 1) = indirect((stack, 0xfffffffffffffc19, 1), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc19, 1) | (stack, 0xfffffffffffffc19, 1), (const, 0x27e, 4) | inferred |
| 484 | 0x47bb0c | (stack, 0xfffffffffffffc1a, 1) = indirect((stack, 0xfffffffffffffc1a, 1), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc1a, 1) | (stack, 0xfffffffffffffc1a, 1), (const, 0x27e, 4) | inferred |
| 485 | 0x47bb0c | (stack, 0xfffffffffffffc1b, 1) = indirect((stack, 0xfffffffffffffc1b, 1), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc1b, 1) | (stack, 0xfffffffffffffc1b, 1), (const, 0x27e, 4) | inferred |
| 486 | 0x47bb0c | (stack, 0xfffffffffffffc20, 8) = indirect((stack, 0xfffffffffffffc20, 8), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc20, 8) | (stack, 0xfffffffffffffc20, 8), (const, 0x27e, 4) | inferred |
| 487 | 0x47bb0c | (stack, 0xfffffffffffffc28, 8) = indirect((stack, 0xfffffffffffffc28, 8), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc28, 8) | (stack, 0xfffffffffffffc28, 8), (const, 0x27e, 4) | inferred |
| 488 | 0x47bb0c | (stack, 0xfffffffffffffc30, 8) = indirect((stack, 0xfffffffffffffc30, 8), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc30, 8) | (stack, 0xfffffffffffffc30, 8), (const, 0x27e, 4) | inferred |
| 489 | 0x47bb0c | (stack, 0xfffffffffffffc38, 8) = indirect((stack, 0xfffffffffffffc38, 8), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc38, 8) | (stack, 0xfffffffffffffc38, 8), (const, 0x27e, 4) | inferred |
| 490 | 0x47bb0c | (stack, 0xfffffffffffffc80, 8) = indirect((unique, 0x10000302, 8), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc80, 8) | (unique, 0x10000302, 8), (const, 0x27e, 4) | inferred |
| 491 | 0x47bb0c | (stack, 0xfffffffffffffc88, 8) = indirect((unique, 0x1000030a, 8), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc88, 8) | (unique, 0x1000030a, 8), (const, 0x27e, 4) | inferred |
| 492 | 0x47bb0c | (stack, 0xfffffffffffffc90, 1) = indirect((stack, 0xfffffffffffffc90, 1), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc90, 1) | (stack, 0xfffffffffffffc90, 1), (const, 0x27e, 4) | inferred |
| 493 | 0x47bb0c | (stack, 0xfffffffffffffc91, 1) = indirect((stack, 0xfffffffffffffc91, 1), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc91, 1) | (stack, 0xfffffffffffffc91, 1), (const, 0x27e, 4) | inferred |
| 494 | 0x47bb0c | (stack, 0xfffffffffffffc92, 1) = indirect((stack, 0xfffffffffffffc92, 1), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc92, 1) | (stack, 0xfffffffffffffc92, 1), (const, 0x27e, 4) | inferred |
| 495 | 0x47bb0c | (stack, 0xfffffffffffffc93, 1) = indirect((stack, 0xfffffffffffffc93, 1), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc93, 1) | (stack, 0xfffffffffffffc93, 1), (const, 0x27e, 4) | inferred |
| 496 | 0x47bb0c | (stack, 0xfffffffffffffc94, 1) = indirect((unique, 0x10000657, 1), (const, 0x27e, 4)) | (stack, 0xfffffffffffffc94, 1) | (unique, 0x10000657, 1), (const, 0x27e, 4) | inferred |
| 497 | 0x47bb0c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x27e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x27e, 4) | inferred |
| 498 | 0x47bb0c | (unique, 0x10000657, 1) = copy((register, 0x108, 1)) | (unique, 0x10000657, 1) | (register, 0x108, 1) | inferred |
| 499 | 0x47bb10 | *((unique, 0xbc00, 8)) = (unique, 0x1000063c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000063c, 1) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1152 | local_480 | undefined8 | local | 0 | 0 | 0 |
| -1136 | local_470 | undefined8 | local | 0 | 0 | 0 |
| -1128 | local_468 | undefined8 | local | 0 | 0 | 0 |
| -1096 | local_448 | undefined8 | local | 0 | 0 | 0 |
| -1088 | local_440 | undefined8 | local | 0 | 0 | 0 |
| -1072 | local_430 | undefined1[16] | local | 0 | 0 | 0 |
| -1056 | local_420 | undefined8 | local | 0 | 0 | 0 |
| -1048 | local_418 | undefined8 | local | 0 | 0 | 0 |
| -1040 | local_410 | undefined8 | local | 0 | 0 | 0 |
| -1032 | local_408 | undefined8 | local | 0 | 0 | 0 |
| -1024 | local_400 | undefined1[16] | local | 0 | 0 | 0 |
| -1000 | local_3e8 | undefined1 | local | 0 | 0 | 0 |
| -999 | local_3e7 | undefined1 | local | 0 | 0 | 0 |
| -998 | local_3e6 | undefined1 | local | 0 | 0 | 0 |
| -997 | local_3e5 | undefined1 | local | 0 | 0 | 0 |
| -992 | local_3e0 | undefined1[16] | local | 0 | 0 | 0 |
| -976 | local_3d0 | undefined4 | local | 0 | 0 | 0 |
| -968 | local_3c8 | undefined4 | local | 0 | 0 | 0 |
| -896 | local_380 | undefined1[16] | local | 0 | 0 | 0 |
| -880 | local_370 | undefined1 | local | 0 | 0 | 0 |
| -879 | local_36f | undefined1 | local | 0 | 0 | 0 |
| -878 | local_36e | undefined1 | local | 0 | 0 | 0 |
| -877 | local_36d | undefined1 | local | 0 | 0 | 0 |
| -876 | local_36c | undefined1 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined1 | local | 0 | 0 | 0 |
| -359 | local_167 | undefined1 | local | 0 | 0 | 0 |
| -358 | local_166 | undefined1 | local | 0 | 0 | 0 |
| -357 | local_165 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x47b854\n0x47b898"]
    BB1["Block 1\n0x47b89c\n0x47b8f0"]
    BB2["Block 2\n0x47b8f4\n0x47b980"]
    BB3["Block 3\n0x47b984\n0x47b990"]
    BB4["Block 4\n0x47b994\n0x47b998"]
    BB5["Block 5\n0x47b99c\n0x47b9a8"]
    BB6["Block 6\n0x47b9ac\n0x47ba30"]
    BB7["Block 7\n0x47ba34\n0x47ba3c"]
    BB8["Block 8\n0x47ba40\n0x47ba4c"]
    BB9["Block 9\n0x47ba50\n0x47ba5c"]
    BB10["Block 10\n0x47ba60\n0x47bb2c"]
    BB11["Block 11\n0x47bb40\n0x47bb40"]
    BB12["Block 12\n0x47bb30\n0x47bb38"]
    BB13["Block 13\n0x47bb44\n0x47bb5c"]
    BB14["Block 14\n0x47bb60\n0x47bb74"]
    BB15["Block 15\n0x47bb78\n0x47bb94"]
    BB16["Block 16\n0x47bb98\n0x47bb98"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB8
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB3
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x47b854 | 0x47b898 | 0 | 1 |
| 1 | 0x47b89c | 0x47b8f0 | 2 | 2 |
| 2 | 0x47b8f4 | 0x47b980 | 1 | 1 |
| 3 | 0x47b984 | 0x47b990 | 4 | 2 |
| 4 | 0x47b994 | 0x47b998 | 1 | 2 |
| 5 | 0x47b99c | 0x47b9a8 | 1 | 2 |
| 6 | 0x47b9ac | 0x47ba30 | 1 | 2 |
| 7 | 0x47ba34 | 0x47ba3c | 1 | 1 |
| 8 | 0x47ba40 | 0x47ba4c | 2 | 2 |
| 9 | 0x47ba50 | 0x47ba5c | 1 | 2 |
| 10 | 0x47ba60 | 0x47bb2c | 2 | 2 |
| 11 | 0x47bb40 | 0x47bb40 | 2 | 1 |
| 12 | 0x47bb30 | 0x47bb38 | 1 | 1 |
| 13 | 0x47bb44 | 0x47bb5c | 2 | 2 |
| 14 | 0x47bb60 | 0x47bb74 | 2 | 2 |
| 15 | 0x47bb78 | 0x47bb94 | 1 | 0 |
| 16 | 0x47bb98 | 0x47bb98 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x47b854\n0x47b89b"]
    BB1["Block 1\n0x47b89c\n0x47b8f3"]
    BB2["Block 2\n0x47b8f4\n0x47b983"]
    BB3["Block 3\n0x47b984\n0x47b993"]
    BB4["Block 4\n0x47b994\n0x47b99b"]
    BB5["Block 5\n0x47b99c\n0x47b9ab"]
    BB6["Block 6\n0x47b9ac\n0x47ba1f"]
    BB7["Block 7\n0x47ba20\n0x47ba33"]
    BB8["Block 8\n0x47ba34\n0x47ba3f"]
    BB9["Block 9\n0x47ba40\n0x47ba4f"]
    BB10["Block 10\n0x47ba50\n0x47ba5f"]
    BB11["Block 11\n0x47ba60\n0x47bb2f"]
    BB12["Block 12\n0x47bb30\n0x47bb3b"]
    BB13["Block 13\n0x47bb3c\n0x47bb3f"]
    BB14["Block 14\n0x47bb40\n0x47bb43"]
    BB15["Block 15\n0x47bb44\n0x47bb5f"]
    BB16["Block 16\n0x47bb60\n0x47bb77"]
    BB17["Block 17\n0x47bb78\n0x47bb97"]
    BB18["Block 18\n0x47bb98\n0x47bb9b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x47b854 | 0x47b89b | 18 |
| 1 | 0x47b89c | 0x47b8f3 | 22 |
| 2 | 0x47b8f4 | 0x47b983 | 36 |
| 3 | 0x47b984 | 0x47b993 | 4 |
| 4 | 0x47b994 | 0x47b99b | 2 |
| 5 | 0x47b99c | 0x47b9ab | 4 |
| 6 | 0x47b9ac | 0x47ba1f | 29 |
| 7 | 0x47ba20 | 0x47ba33 | 5 |
| 8 | 0x47ba34 | 0x47ba3f | 3 |
| 9 | 0x47ba40 | 0x47ba4f | 4 |
| 10 | 0x47ba50 | 0x47ba5f | 4 |
| 11 | 0x47ba60 | 0x47bb2f | 52 |
| 12 | 0x47bb30 | 0x47bb3b | 3 |
| 13 | 0x47bb3c | 0x47bb3f | 1 |
| 14 | 0x47bb40 | 0x47bb43 | 1 |
| 15 | 0x47bb44 | 0x47bb5f | 7 |
| 16 | 0x47bb60 | 0x47bb77 | 6 |
| 17 | 0x47bb78 | 0x47bb97 | 8 |
| 18 | 0x47bb98 | 0x47bb9b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 6 | 11 |
| 10 | 12 |
| 6 | 13 |
| 3 | 14 |
| 14 | 15 |
| 14 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0x100004fb, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000670, 8) |
| global_write | addr: (unique, 0x1000062b, 8) |
| global_write | addr: (unique, 0x10000633, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| global_write | addr: (register, 0x4098, 8) |
| global_write | addr: (unique, 0x10000603, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x319540, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31c350, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000613, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    LoadFromFile["LoadFromFile"]
    LoadFromFile_caller["LoadFromFile"]
    LoadFromFile_caller --> LoadFromFile
    None_callee[""]
    LoadFromFile -->|"call"| None_callee
    CRGBA_callee["CRGBA"]
    LoadFromFile -->|"call"| CRGBA_callee
    SetDir_callee["SetDir"]
    LoadFromFile -->|"call"| SetDir_callee
    OpenFile_callee["OpenFile"]
    LoadFromFile -->|"call"| OpenFile_callee
    SetDir_callee["SetDir"]
    LoadFromFile -->|"call"| SetDir_callee
    LoadLine_callee["LoadLine"]
    LoadFromFile -->|"call"| LoadLine_callee
    strchr_callee["strchr"]
    LoadFromFile -->|"call"| strchr_callee
    memset_callee["memset"]
    LoadFromFile -->|"call"| memset_callee
    memset_callee["memset"]
    LoadFromFile -->|"call"| memset_callee
    memset_callee["memset"]
    LoadFromFile -->|"call"| memset_callee
    sscanf_callee["sscanf"]
    LoadFromFile -->|"call"| sscanf_callee
    strcasecmp_callee["strcasecmp"]
    LoadFromFile -->|"call"| strcasecmp_callee
    CRGBA_callee["CRGBA"]
    LoadFromFile -->|"call"| CRGBA_callee
    strcasecmp_callee["strcasecmp"]
    LoadFromFile -->|"call"| strcasecmp_callee
    strcpy_callee["strcpy"]
    LoadFromFile -->|"call"| strcpy_callee
    strcpy_callee["strcpy"]
    LoadFromFile -->|"call"| strcpy_callee
    memcpy_callee["memcpy"]
    LoadFromFile -->|"call"| memcpy_callee
    CloseFile_callee["CloseFile"]
    LoadFromFile -->|"call"| CloseFile_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    LoadFromFile -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFromFile` | `CWidgetListShop` | `0x31c860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x47b878` | No | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47b8c0` | No | Yes | CRGBA |
| `SetDir` | `CFileMgr` | `0x319540` | `0x47b8fc` | No | Yes | SetDir |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x47b910` | No | Yes | OpenFile |
| `SetDir` | `CFileMgr` | `0x319540` | `0x47b920` | No | Yes | SetDir |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x47b988` | No | Yes | LoadLine |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x47b9a4` | No | Yes | strchr |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x47b9b8` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x47b9c8` | No | Yes | memset |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x47b9e4` | No | Yes | memset |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x47ba20` | No | Yes | sscanf |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47ba48` | No | Yes | strcasecmp |
| `CRGBA` | `CRGBA` | `0x327980` | `0x47ba7c` | No | Yes | CRGBA |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x47ba8c` | No | Yes | strcasecmp |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47baa8` | No | Yes | strcpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x47bab4` | No | Yes | strcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x47bb0c` | No | Yes | memcpy |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x47bb64` | No | Yes | CloseFile |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x47bb98` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f4e0` | — | — | DATA | No | Yes |
| `0x31c86c` | CWidgetListShop::LoadFromFile | CWidgetListShop | COMPUTED_CALL | Yes | Yes |
| `0x86fa40` | — | — | INDIRECTION | No | Yes |
| `0x8abea8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWidgetListShop::LoadFromFile | CWidgetListShop | WRITE | Yes | Yes |

## Class Context: `CWidgetListShop`

```mermaid
classDiagram
    class CWidgetListShop {
        CWidgetList super_CWidgetList
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        LoadFromFile()
        CWidgetListShop()
        CWidgetListShop()
        AssignImages()
        virtual Update()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x928da8`

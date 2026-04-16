# Function: `WaterLevelInitialise`

> **Qualified Name:** `CWaterLevel::WaterLevelInitialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b8688` |
| **Signature** | `void WaterLevelInitialise(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 388 |
| **Body Range** | `0x7b8688` .. `0x7b8c97` |

## Function Metadata

**Comment:**

WaterLevel.cpp:326
DWARF DIE: 11e3c3c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7b8688
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: void WaterLevelInitialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: OpenFile @ 0x32d730 | CFileMgr
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: sscanf @ 0x31cbd0 | <EXTERNAL>
 * CALLEE: AddWaterLevelQuad @ 0x7b8c98 | CWaterLevel
 * CALLEE: AddWaterLevelTriangle @ 0x7b8f7c | CWaterLevel
 * CALLEE: CloseFile @ 0x32f800 | CFileMgr
 * CALLEE: FillQuadsAndTrianglesList @ 0x7b9100 | CWaterLevel
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: float | float
 * TYPE: undefined7 | undefined7
 * TYPE: undefined4 | undefined4
 * TYPE: /DWARF/WaterLevel.h/CRenPar
pack()
Structure CRenPar {
   0   float   4   m_Z   ""
   4   float   4  | /DWARF/WaterLevel.h/CRenPar
pack()
Structure CRenPar {
   0   float   4   m_Z   ""
   4   float   4   m_BigWaves   ""
   8   float   4   m_SmallWaves   ""
   12   Int8   1   m_FlowX   ""
   13   Int8   1   m_FlowY   ""
}
Length: 16 Alignment: 4
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: int | int
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: ulong | ulong
 * TYPE: undefined1 | undefined1
 */

/* WaterLevel.cpp:326
   DWARF DIE: 11e3c3c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWaterLevel::WaterLevelInitialise(void)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  CRenPar P3;
  CRenPar P3_00;
  CRenPar P4;
  int iVar5;
  int32 index;
  u_native fid;
  byte *param0;
  long lVar6;
  ulong uVar7;
  CRenPar P1;
  CRenPar P1_00;
  CRenPar P2;
  CRenPar P2_00;
  UInt32 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  undefined4 uStack_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  undefined4 uStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float fStack_94;
  undefined1[16] local_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  undefined1 uStack_81;
  
                    /* Unresolved local var: char[32] FileName@[DW_OP_fbreg: -128]
                       Unresolved local var: u_native FileID@[???]
                       Unresolved local var: bool bAlreadyProcessed@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: CVector ScanStart@[???] */
  lVar4 = tpidr_el0;
  lVar6 = *(long *)(lVar4 + 0x28);
  m_nNumOfWaterTriangles = 0;
  m_nNumOfWaterQuads = 0;
  m_nNumOfWaterVertices = 0;
  m_ElementsOnQuadsAndTrianglesList = 0;
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C1@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: Int32 C2@[???] */
  memset(m_QuadsAndTrianglesInEachBlock,0,0x120);
  if (m_nWaterConfiguration == 1) {
    uStack_88 = 0x7461642e317265;
    uStack_81 = 0;
    local_90 = 0x61775c41544144;
    uStack_89 = 0x74;
  }
  else if (m_nWaterConfiguration == 0) {
    uStack_88 = 0x7461642e7265;
    local_90 = 0x61775c41544144;
    uStack_89 = 0x74;
  }
  fid = CFileMgr::OpenFile((char *)&local_90,"rb");
  m_nNumOfWaterTriangles = 0;
  m_nNumOfWaterQuads = 0;
  m_nNumOfWaterVertices = 0;
  param0 = (byte *)CFileLoader::LoadLine(fid);
  while (param0 != (byte *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float Small4@[???]
                       Unresolved local var: float flowY4@[???]
                       Unresolved local var: float Big4@[???]
                       Unresolved local var: float Z4@[???]
                       Unresolved local var: float flowX4@[???]
                       Unresolved local var: float X4@[???]
                       Unresolved local var: float Y4@[???]
                       Unresolved local var: float Big3@[???]
                       Unresolved local var: Int32 Flags@[???]
                       Unresolved local var: float Small3@[???]
                       Unresolved local var: float flowX3@[???]
                       Unresolved local var: float flowY3@[???]
                       Unresolved local var: float Y3@[???]
                       Unresolved local var: float Z3@[???]
                       Unresolved local var: float Small2@[???]
                       Unresolved local var: float X3@[???]
                       Unresolved local var: float flowY2@[???]
                       Unresolved local var: float Big2@[???]
                       Unresolved local var: float Z2@[???]
                       Unresolved local var: float flowX2@[???]
                       Unresolved local var: float X2@[???]
                       Unresolved local var: float Y2@[???]
                       Unresolved local var: float Big1@[???]
                       Unresolved local var: float flowY1@[???]
                       Unresolved local var: float flowX1@[???]
                       Unresolved local var: float Z1@[???]
                       Unresolved local var: float Y1@[???]
                       Unresolved local var: float X1@[???]
                       Unresolved local var: float Small1@[???] */
    bVar3 = *param0;
    if (((0x3b < bVar3) || ((1L << ((ulong)bVar3 & 0x3f) & 0x800040000000001U) == 0)) &&
       (bVar3 != 0x70)) {
      local_104 = 1;
      iVar5 = sscanf((char *)param0,
                     "%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %d"
                     ,(double *)&fStack_94,(double *)&local_98,(double *)&uStack_b4,
                     (double *)&local_e4,(double *)&local_f4,(double *)&uStack_c4,
                     (double *)&local_d4,(double *)&local_9c,(double *)&local_a0,(double *)&local_b8
                     ,(double *)&local_e8,(double *)&local_f8,(double *)&local_c8,
                     (double *)&local_d8,(double *)&local_a4,(double *)&local_a8,(double *)&local_bc
                     ,(double *)&local_ec,(double *)&local_fc,(double *)&local_cc,
                     (double *)&local_dc,(double *)&local_ac,(double *)&local_b0,(double *)&local_c0
                     ,(double *)&local_f0,(double *)&local_100,(double *)&local_d0,
                     (double *)&local_e0,(int *)&local_104);
      if ((iVar5 == 0x1d) ||
         (iVar5 = sscanf((char *)param0,
                         "%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f"
                         ,(double *)&fStack_94,(double *)&local_98,(double *)&uStack_b4,
                         (double *)&local_e4,(double *)&local_f4,(double *)&uStack_c4,
                         (double *)&local_d4,(double *)&local_9c,(double *)&local_a0,
                         (double *)&local_b8,(double *)&local_e8,(double *)&local_f8,
                         (double *)&local_c8,(double *)&local_d8,(double *)&local_a4,
                         (double *)&local_a8,(double *)&local_bc,(double *)&local_ec,
                         (double *)&local_fc,(double *)&local_cc,(double *)&local_dc,
                         (double *)&local_ac,(double *)&local_b0,(double *)&local_c0,
                         (double *)&local_f0,(double *)&local_100,(double *)&local_d0,
                         (double *)&local_e0), iVar5 == 0x1c)) {
                    /* Begin: inline void CRenPar(CRenPar * this, float Z, float Big, float Small,
                       float FlowX, float FlowY) */
        P1.m_BigWaves = (float)uStack_c4;
        P1.m_Z = (float)uStack_b4;
                    /* Begin: inline void CRenPar(CRenPar * this, float Z, float Big, float Small,
                       float FlowX, float FlowY) */
        P3.m_BigWaves = (float)local_cc;
        P3.m_Z = (float)local_bc;
        P4.m_BigWaves = (float)local_d0;
        P4.m_Z = (float)local_c0;
        P2.m_BigWaves = (float)local_c8;
        P2.m_Z = (float)local_b8;
                    /* Begin: inline void CRenPar(CRenPar * this, float Z, float Big, float Small,
                       float FlowX, float FlowY) */
        uVar7 = (ulong)((int)(local_f8 * 64.0) & 0xff);
        P2._8_8_ = uVar7 << 0x28 | CONCAT44((int)(local_e8 * 64.0),local_d8) & 0xffffffffff;
        uVar7 = CONCAT44((int)(local_e4 * 64.0),local_d4) & 0xffffffffff | uVar7 << 0x28;
        uVar1 = CONCAT44((int)(local_ec * 64.0),local_dc) & 0xffffffffff |
                (ulong)((int)(local_fc * 64.0) & 0xff) << 0x28;
        uVar2 = CONCAT44((int)(local_f0 * 64.0),local_e0) & 0xffffffffff |
                (ulong)((int)(local_100 * 64.0) & 0xff) << 0x28;
        P3.m_SmallWaves = (float)(int)uVar1;
        P3.m_FlowX = (char)(uVar1 >> 0x20);
        P3.m_FlowY = (char)(uVar1 >> 0x28);
        P3._14_2_ = (short)(uVar1 >> 0x30);
        P4.m_SmallWaves = (float)(int)uVar2;
        P4.m_FlowX = (char)(uVar2 >> 0x20);
        P4.m_FlowY = (char)(uVar2 >> 0x28);
        P4._14_2_ = (short)(uVar2 >> 0x30);
        P1.m_SmallWaves = (float)(int)uVar7;
        P1.m_FlowX = (char)(uVar7 >> 0x20);
        P1.m_FlowY = (char)(uVar7 >> 0x28);
        P1._14_2_ = (short)(uVar7 >> 0x30);
        AddWaterLevelQuad((int)fStack_94,(int)local_98,P1,(int)local_9c,(int)local_a0,P2,
                          (int)local_a4,(int)local_a8,P3,(int)local_ac,(int)local_b0,P4,local_104);
      }
      else {
                    /* Begin: lexical_block_1_4
                       Unresolved local var: Int32 Test@[???] */
        sscanf((char *)param0,"%f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %f %d",
               (double *)&fStack_94,(double *)&local_98,(double *)&uStack_b4,(double *)&local_e4,
               (double *)&local_f4,(double *)&uStack_c4,(double *)&local_d4,(double *)&local_9c,
               (double *)&local_a0,(double *)&local_b8,(double *)&local_e8,(double *)&local_f8,
               (double *)&local_c8,(double *)&local_d8,(double *)&local_a4,(double *)&local_a8,
               (double *)&local_bc,(double *)&local_ec,(double *)&local_fc,(double *)&local_cc,
               (double *)&local_dc,(int *)&local_104);
                    /* Begin: inline void CRenPar(CRenPar * this, float Z, float Big, float Small,
                       float FlowX, float FlowY) */
                    /* Begin: inline void CRenPar(CRenPar * this, float Z, float Big, float Small,
                       float FlowX, float FlowY) */
        P1_00.m_BigWaves = (float)uStack_c4;
        P1_00.m_Z = (float)uStack_b4;
                    /* Begin: inline void CRenPar(CRenPar * this, float Z, float Big, float Small,
                       float FlowX, float FlowY) */
        uVar7 = CONCAT44((int)(local_e4 * 64.0),local_d4) & 0xffffffffff |
                (ulong)((int)(local_f4 * 64.0) & 0xff) << 0x28;
        P2_00.m_BigWaves = (float)local_c8;
        P2_00.m_Z = (float)local_b8;
        P3_00.m_BigWaves = (float)local_cc;
        P3_00.m_Z = (float)local_bc;
        uVar1 = CONCAT44((int)(local_e8 * 64.0),local_d8) & 0xffffffffff |
                (ulong)((int)(local_f8 * 64.0) & 0xff) << 0x28;
        uVar2 = CONCAT44((int)(local_ec * 64.0),local_dc) & 0xffffffffff |
                (ulong)((int)(local_fc * 64.0) & 0xff) << 0x28;
        P3_00.m_SmallWaves = (float)(int)uVar2;
        P3_00.m_FlowX = (char)(uVar2 >> 0x20);
        P3_00.m_FlowY = (char)(uVar2 >> 0x28);
        P3_00._14_2_ = (short)(uVar2 >> 0x30);
        P1_00.m_SmallWaves = (float)(int)uVar7;
        P1_00.m_FlowX = (char)(uVar7 >> 0x20);
        P1_00.m_FlowY = (char)(uVar7 >> 0x28);
        P1_00._14_2_ = (short)(uVar7 >> 0x30);
        P2_00.m_SmallWaves = (float)(int)uVar1;
        P2_00.m_FlowX = (char)(uVar1 >> 0x20);
        P2_00.m_FlowY = (char)(uVar1 >> 0x28);
        P2_00._14_2_ = (short)(uVar1 >> 0x30);
        AddWaterLevelTriangle
                  ((int)fStack_94,(int)local_98,P1_00,(int)local_9c,(int)local_a0,P2_00,
                   (int)local_a4,(int)local_a8,P3_00,local_104);
      }
    }
    param0 = (byte *)CFileLoader::LoadLine(fid);
  }
  CFileMgr::CloseFile(fid);
  FillQuadsAndTrianglesList();
  CTxdStore::PushCurrentTxd();
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  if (gpWaterTex == (RwTexture *)0x0) {
    gpWaterTex = RwTextureRead((RwChar *)"waterclear256",(RwChar *)0x0);
  }
  if (gpSeaBedTex == (RwTexture *)0x0) {
    gpSeaBedTex = RwTextureRead((RwChar *)"seabd32",(RwChar *)0x0);
  }
  if (gpWaterWakeTex == (RwTexture *)0x0) {
    gpWaterWakeTex = RwTextureRead((RwChar *)"waterwake",(RwChar *)0x0);
  }
  CTxdStore::PopCurrentTxd();
  if (*(long *)(lVar4 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b86a8` | **CALLOTHER** | `(unique, 0x100004f6, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x7b86c0` | **INT_ADD** | `(unique, 0x10000ea2, 8)` | `(unique, 0x100004f6, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x7b86c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7b86c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ea2, 8)` | Type cast without changing bit representation |
| 4 | `0x7b86d8` | **COPY** | `(ram, 0xdb6978, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x7b86dc` | **COPY** | `(ram, 0xdb697c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x7b86e0` | **COPY** | `(ram, 0xdb7574, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7b86e4` | **COPY** | `(ram, 0xdbcbd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7b86f8` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000b0f, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 9 | `0x7b86f8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7b86f8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7b86f8` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7b86f8` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7b86f8` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7b86f8` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7b86f8` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7b86f8` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x7b86f8` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x7b86f8` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x7b86f8` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(const, 0x0, 8), (const, 0xdbc53c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7b870c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xdbcd04, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 52 | `0x7b8710` | **CBRANCH** | `` | `(ram, 0x7b8734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7b8714` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xdbcd04, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0x7b8714` | **CBRANCH** | `` | `(ram, 0x7b8744, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7b8728` | **COPY** | `(stack, 0xffffffffffffff78, 7)` | `(const, 0x7461642e7265, 7)` | Direct copy/assignment of a value |
| 56 | `0x7b872c` | **COPY** | `(stack, 0xffffffffffffff70, 7)` | `(const, 0x61775c41544144, 7)` | Direct copy/assignment of a value |
| 57 | `0x7b872c` | **COPY** | `(stack, 0xffffffffffffff77, 1)` | `(const, 0x74, 1)` | Direct copy/assignment of a value |
| 58 | `0x7b8730` | **BRANCH** | `` | `(ram, 0x7b8744, 1)` | Unconditional jump to target address |
| 59 | `0x7b8740` | **COPY** | `(stack, 0xffffffffffffff70, 7)` | `(const, 0x61775c41544144, 7)` | Direct copy/assignment of a value |
| 60 | `0x7b8740` | **COPY** | `(stack, 0xffffffffffffff77, 1)` | `(const, 0x74, 1)` | Direct copy/assignment of a value |
| 61 | `0x7b8740` | **COPY** | `(stack, 0xffffffffffffff78, 7)` | `(const, 0x7461642e317265, 7)` | Direct copy/assignment of a value |
| 62 | `0x7b8740` | **COPY** | `(stack, 0xffffffffffffff7f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 63 | `0x7b8744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x7b8744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x7b8744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x7b8744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7b874c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7b8750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d730, 8), (unique, 0x10000eaa, 8), (unique, 0x10000ac7, 8)` | Direct function call |
| 69 | `0x7b8750` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7b8750` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7b8750` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7b8750` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7b8750` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7b8750` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7b8750` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7b8750` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7b8750` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7b8750` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7b8750` | **COPY** | `(unique, 0x10000ac7, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 111 | `0x7b8750` | **CAST** | `(unique, 0x10000eaa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x7b8758` | **COPY** | `(ram, 0xdb6978, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x7b875c` | **COPY** | `(ram, 0xdb697c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x7b8760` | **COPY** | `(ram, 0xdb7574, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x7b8764` | **CALL** | `(unique, 0x10000eb2, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 116 | `0x7b8764` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7b8764` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7b8764` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7b8764` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7b8764` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7b8764` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7b8764` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7b8764` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7b8764` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7b8764` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7b8764` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000eb2, 8)` | Type cast without changing bit representation |
| 158 | `0x7b876c` | **INT_NOTEQUAL** | `(unique, 0x10000d57, 1)` | `(unique, 0x10000d58, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 159 | `0x7b876c` | **CBRANCH** | `` | `(ram, 0x7b8bc8, 1), (unique, 0x10000d57, 1)` | Conditional branch based on boolean condition |
| 160 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d58, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d60, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d64, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d68, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d6c, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d70, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d74, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d78, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d7c, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d80, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d84, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d88, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d8c, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d90, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d94, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d98, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000d9c, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000da0, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000da4, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000da8, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000dac, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000db0, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000db4, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000db8, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000dbc, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000dc0, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000dc4, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000dc8, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000dcc, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000dd0, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000dd4, 7)` | `(stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000ddb, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000ddc, 7)` | `(stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000de3, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000de4, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000de8, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000dec, 4)` | `(ram, 0xdb7574, 4), (ram, 0xdb7574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000df0, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000df4, 4)` | `(ram, 0xdbcd04, 4), (ram, 0xdbcd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000df8, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000e00, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x7b876c` | **MULTIEQUAL** | `(unique, 0x10000e08, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x7b8774` | **PTRSUB** | `(register, 0x4050, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7b8794` | **PTRSUB** | `(register, 0x4058, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7b8798` | **PTRSUB** | `(register, 0x4060, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x7b879c` | **PTRSUB** | `(register, 0x4068, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7b87a0` | **PTRSUB** | `(register, 0x4070, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7b87a4` | **PTRSUB** | `(register, 0x4078, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7b87a8` | **PTRSUB** | `(register, 0x4080, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7b87ac` | **PTRSUB** | `(register, 0x4088, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7b87b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d58, 8)` | Load value from memory address |
| 211 | `0x7b87b0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x7b87b0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7b87b0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff04, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x7b87b0` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x7b87b0` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7b87b0` | **PTRSUB** | `(register, 0x40c8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7b87b0` | **PTRSUB** | `(register, 0x40d8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7b87b0` | **PTRSUB** | `(register, 0x40e0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7b87b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3b, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 220 | `0x7b87b8` | **CBRANCH** | `` | `(ram, 0x7b87d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x7b87c4` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 222 | `0x7b87c4` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 223 | `0x7b87cc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x800040000000001, 8)` | Bitwise AND |
| 224 | `0x7b87d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 225 | `0x7b87d0` | **CBRANCH** | `` | `(ram, 0x7b8b98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 226 | `0x7b87d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x70, 1)` | Integer inequality comparison (!=) |
| 227 | `0x7b87d8` | **CBRANCH** | `` | `(ram, 0x7b8b98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x7b87dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffefc, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x7b87e4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7b87ec` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7b87f4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7b87fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7b8804` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7b880c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7b8818` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7b881c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7b8820` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7b8824` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7b8828` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7b882c` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7b8830` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7b883c` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 243 | `0x7b8860` | **PTRSUB** | `(register, 0x40d8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7b8864` | **PTRSUB** | `(register, 0x40a0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff14, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7b8868` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff04, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7b886c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff34, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7b8870` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7b8874` | **PTRSUB** | `(register, 0x40d0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7b8878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7b887c` | **PTRSUB** | `(register, 0x40b0, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7b8880` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (unique, 0x10000eba, 8), (unique, 0x10000ad7, 8),...` | Direct function call |
| 252 | `0x7b8880` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000d64, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000d68, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000d6c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000d70, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000d74, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000d78, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000d7c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000d80, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000d84, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000d88, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000d8c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000d90, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000d94, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000d98, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000d9c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000da0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000da4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000da8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000dac, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000db0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000db4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000db8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000dbc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000dc0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000dc4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000dc8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000dcc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000dd0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(unique, 0x10000dd4, 7), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(unique, 0x10000ddb, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(unique, 0x10000ddc, 7), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7b8880` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(unique, 0x10000de3, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7b8880` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(unique, 0x10000de4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x7b8880` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(unique, 0x10000de8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7b8880` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(unique, 0x10000dec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7b8880` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(unique, 0x10000df0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7b8880` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(unique, 0x10000df4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7b8880` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(unique, 0x10000df8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7b8880` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(unique, 0x10000e00, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7b8880` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(unique, 0x10000e08, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7b8880` | **COPY** | `(unique, 0x10000ad7, 8)` | `(const, 0x862e2b, 8)` | Direct copy/assignment of a value |
| 294 | `0x7b8880` | **CAST** | `(unique, 0x10000eba, 8)` | `(unique, 0x10000d58, 8)` | Type cast without changing bit representation |
| 295 | `0x7b8880` | **CAST** | `(unique, 0x10000ec2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 296 | `0x7b8880` | **CAST** | `(unique, 0x10000eca, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 297 | `0x7b8880` | **CAST** | `(unique, 0x10000ed2, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 298 | `0x7b8880` | **CAST** | `(unique, 0x10000eda, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 299 | `0x7b8880` | **CAST** | `(unique, 0x10000ee2, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 300 | `0x7b8880` | **CAST** | `(unique, 0x10000eea, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 301 | `0x7b8880` | **CAST** | `(unique, 0x10000ef2, 8)` | `(register, 0x4088, 8)` | Type cast without changing bit representation |
| 302 | `0x7b8880` | **CAST** | `(unique, 0x10000efa, 8)` | `(register, 0x4080, 8)` | Type cast without changing bit representation |
| 303 | `0x7b8880` | **CAST** | `(unique, 0x10000f02, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 304 | `0x7b8880` | **CAST** | `(unique, 0x10000f0a, 8)` | `(register, 0x4070, 8)` | Type cast without changing bit representation |
| 305 | `0x7b8880` | **CAST** | `(unique, 0x10000f12, 8)` | `(register, 0x4068, 8)` | Type cast without changing bit representation |
| 306 | `0x7b8880` | **CAST** | `(unique, 0x10000f1a, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 307 | `0x7b8880` | **CAST** | `(unique, 0x10000f22, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 308 | `0x7b8880` | **CAST** | `(unique, 0x10000f2a, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 309 | `0x7b8880` | **CAST** | `(unique, 0x10000f32, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 310 | `0x7b8880` | **CAST** | `(unique, 0x10000f3a, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 311 | `0x7b8880` | **CAST** | `(unique, 0x10000f42, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 312 | `0x7b8880` | **CAST** | `(unique, 0x10000f4a, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 313 | `0x7b8880` | **CAST** | `(unique, 0x10000f52, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 314 | `0x7b8880` | **CAST** | `(unique, 0x10000f5a, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 315 | `0x7b8880` | **CAST** | `(unique, 0x10000f62, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 316 | `0x7b8880` | **CAST** | `(unique, 0x10000f6a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 317 | `0x7b8880` | **CAST** | `(unique, 0x10000f72, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 318 | `0x7b8880` | **CAST** | `(unique, 0x10000f7a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 319 | `0x7b8880` | **CAST** | `(unique, 0x10000f82, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 320 | `0x7b8880` | **CAST** | `(unique, 0x10000f8a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 321 | `0x7b8880` | **CAST** | `(unique, 0x10000f92, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 322 | `0x7b8880` | **CAST** | `(unique, 0x10000f9a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 323 | `0x7b8880` | **CAST** | `(unique, 0x10000fa2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 324 | `0x7b8884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| 325 | `0x7b8888` | **CBRANCH** | `` | `(ram, 0x7b8938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x7b888c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x7b8894` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x7b889c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x7b88a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff00, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7b88ac` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7b88b4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7b88bc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff54, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x7b88c4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7b88cc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7b88d4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7b88dc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7b88e4` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x7b88ec` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x7b88f4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x7b88f8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7b88fc` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7b8900` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x7b8904` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7b8908` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7b8910` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x7b892c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cbd0, 8), (unique, 0x10000faa, 8), (unique, 0x10000aef, 8),...` | Direct function call |
| 347 | `0x7b892c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7b892c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7b892c` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7b892c` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7b892c` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7b892c` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7b892c` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7b892c` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7b892c` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7b892c` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7b892c` | **COPY** | `(unique, 0x10000aef, 8)` | `(const, 0x862e82, 8)` | Direct copy/assignment of a value |
| 389 | `0x7b892c` | **CAST** | `(unique, 0x10000faa, 8)` | `(unique, 0x10000d58, 8)` | Type cast without changing bit representation |
| 390 | `0x7b892c` | **CAST** | `(unique, 0x10000fb2, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 391 | `0x7b892c` | **CAST** | `(unique, 0x10000fba, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 392 | `0x7b892c` | **CAST** | `(unique, 0x10000fc2, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 393 | `0x7b892c` | **CAST** | `(unique, 0x10000fca, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 394 | `0x7b892c` | **CAST** | `(unique, 0x10000fd2, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 395 | `0x7b892c` | **CAST** | `(unique, 0x10000fda, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 396 | `0x7b892c` | **CAST** | `(unique, 0x10000fe2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 397 | `0x7b892c` | **CAST** | `(unique, 0x10000fea, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 398 | `0x7b892c` | **CAST** | `(unique, 0x10000ff2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 399 | `0x7b892c` | **CAST** | `(unique, 0x10000ffa, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 400 | `0x7b892c` | **CAST** | `(unique, 0x10001002, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 401 | `0x7b892c` | **CAST** | `(unique, 0x1000100a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 402 | `0x7b892c` | **CAST** | `(unique, 0x10001012, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 403 | `0x7b892c` | **CAST** | `(unique, 0x1000101a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 404 | `0x7b892c` | **CAST** | `(unique, 0x10001022, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 405 | `0x7b892c` | **CAST** | `(unique, 0x1000102a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 406 | `0x7b892c` | **CAST** | `(unique, 0x10001032, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 407 | `0x7b892c` | **CAST** | `(unique, 0x1000103a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 408 | `0x7b892c` | **CAST** | `(unique, 0x10001042, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 409 | `0x7b892c` | **CAST** | `(unique, 0x1000104a, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 410 | `0x7b892c` | **CAST** | `(unique, 0x10001052, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 411 | `0x7b892c` | **CAST** | `(unique, 0x1000105a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 412 | `0x7b892c` | **CAST** | `(unique, 0x10001062, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 413 | `0x7b892c` | **CAST** | `(unique, 0x1000106a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 414 | `0x7b892c` | **CAST** | `(unique, 0x10001072, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 415 | `0x7b892c` | **CAST** | `(unique, 0x1000107a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 416 | `0x7b892c` | **CAST** | `(unique, 0x10001082, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 417 | `0x7b892c` | **CAST** | `(unique, 0x1000108a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 418 | `0x7b8930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| 419 | `0x7b8934` | **CBRANCH** | `` | `(ram, 0x7b8a3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x7b8938` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x7b8938` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x7b8938` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x7b8938` | **MULTIEQUAL** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (ram, 0xdb7574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x7b8938` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x7b8938` | **MULTIEQUAL** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (ram, 0xdbcd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x7b8938` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x7b8938` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x7b8938` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x7b8948` | **TRUNC** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 462 | `0x7b8950` | **TRUNC** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| 463 | `0x7b8958` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 464 | `0x7b8958` | **TRUNC** | `(register, 0x4060, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 465 | `0x7b895c` | **TRUNC** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffff64, 4)` | P-code operation |
| 466 | `0x7b8964` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 467 | `0x7b8964` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 468 | `0x7b8970` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| 469 | `0x7b897c` | **PIECE** | `(register, 0x4010, 8)` | `(register, 0x4014, 4), (register, 0x4010, 4)` | Concatenate two values into a larger one |
| 470 | `0x7b897c` | **COPY** | `(register, 0x4014, 4)` | `(unique, 0x10001092, 4)` | Direct copy/assignment of a value |
| 471 | `0x7b897c` | **COPY** | `(register, 0x4010, 4)` | `(unique, 0x10001096, 4)` | Direct copy/assignment of a value |
| 472 | `0x7b897c` | **CAST** | `(unique, 0x10001092, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| 473 | `0x7b897c` | **CAST** | `(unique, 0x10001096, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 474 | `0x7b8988` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 475 | `0x7b8988` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 476 | `0x7b8990` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 477 | `0x7b8990` | **TRUNC** | `(register, 0x4070, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 478 | `0x7b899c` | **TRUNC** | `(register, 0x4028, 4)` | `(stack, 0xffffffffffffff60, 4)` | P-code operation |
| 479 | `0x7b89a4` | **PIECE** | `(unique, 0x10000a6e, 8)` | `(unique, 0x10000a72, 4), (unique, 0x10000a6e, 4)` | Concatenate two values into a larger one |
| 480 | `0x7b89a4` | **COPY** | `(unique, 0x10000a72, 4)` | `(unique, 0x1000109a, 4)` | Direct copy/assignment of a value |
| 481 | `0x7b89a4` | **COPY** | `(unique, 0x10000a6e, 4)` | `(unique, 0x1000109e, 4)` | Direct copy/assignment of a value |
| 482 | `0x7b89a4` | **CAST** | `(unique, 0x1000109a, 4)` | `(stack, 0xffffffffffffff34, 4)` | Type cast without changing bit representation |
| 483 | `0x7b89a4` | **CAST** | `(unique, 0x1000109e, 4)` | `(stack, 0xffffffffffffff44, 4)` | Type cast without changing bit representation |
| 484 | `0x7b89a8` | **INT_AND** | `(unique, 0x29600, 8)` | `(unique, 0x10000a36, 8), (const, 0xffffffffff, 8)` | Bitwise AND |
| 485 | `0x7b89a8` | **PIECE** | `(unique, 0x10000a36, 8)` | `(register, 0x4060, 4), (stack, 0xffffffffffffff2c, 4)` | Concatenate two values into a larger one |
| 486 | `0x7b89b0` | **PIECE** | `(unique, 0x10000a8e, 8)` | `(unique, 0x10000a92, 4), (unique, 0x10000a8e, 4)` | Concatenate two values into a larger one |
| 487 | `0x7b89b0` | **COPY** | `(unique, 0x10000a92, 4)` | `(unique, 0x100010a2, 4)` | Direct copy/assignment of a value |
| 488 | `0x7b89b0` | **COPY** | `(unique, 0x10000a8e, 4)` | `(unique, 0x100010a6, 4)` | Direct copy/assignment of a value |
| 489 | `0x7b89b0` | **CAST** | `(unique, 0x100010a2, 4)` | `(stack, 0xffffffffffffff30, 4)` | Type cast without changing bit representation |
| 490 | `0x7b89b0` | **CAST** | `(unique, 0x100010a6, 4)` | `(stack, 0xffffffffffffff40, 4)` | Type cast without changing bit representation |
| 491 | `0x7b89b8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 492 | `0x7b89b8` | **TRUNC** | `(register, 0x4078, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 493 | `0x7b89bc` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 494 | `0x7b89bc` | **COPY** | `(register, 0x4034, 4)` | `(unique, 0x100010aa, 4)` | Direct copy/assignment of a value |
| 495 | `0x7b89bc` | **COPY** | `(register, 0x4030, 4)` | `(unique, 0x100010ae, 4)` | Direct copy/assignment of a value |
| 496 | `0x7b89bc` | **CAST** | `(unique, 0x100010aa, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| 497 | `0x7b89bc` | **CAST** | `(unique, 0x100010ae, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 498 | `0x7b89c0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 499 | `0x7b89c0` | **TRUNC** | `(register, 0x4088, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 500 | `0x7b89cc` | **TRUNC** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 501 | `0x7b89d8` | **INT_AND** | `(unique, 0x29600, 8)` | `(unique, 0x10000a3e, 8), (const, 0xffffffffff, 8)` | Bitwise AND |
| 502 | `0x7b89d8` | **PIECE** | `(unique, 0x10000a3e, 8)` | `(register, 0x4078, 4), (stack, 0xffffffffffffff24, 4)` | Concatenate two values into a larger one |
| 503 | `0x7b89e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 504 | `0x7b89e0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 505 | `0x7b89e4` | **INT_AND** | `(unique, 0x29600, 8)` | `(unique, 0x10000a46, 8), (const, 0xffffffffff, 8)` | Bitwise AND |
| 506 | `0x7b89e4` | **PIECE** | `(unique, 0x10000a46, 8)` | `(register, 0x4088, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 507 | `0x7b89ec` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Left bit shift |
| 508 | `0x7b89f4` | **INT_AND** | `(unique, 0x29900, 8)` | `(unique, 0x10000a66, 8), (const, 0xffffffffff, 8)` | Bitwise AND |
| 509 | `0x7b89f4` | **INT_OR** | `(register, 0x4038, 8)` | `(unique, 0x29400, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 510 | `0x7b89f4` | **PIECE** | `(unique, 0x10000a66, 8)` | `(register, 0x4058, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 511 | `0x7b89f8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 512 | `0x7b89f8` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 513 | `0x7b89fc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4070, 4), (const, 0xff, 4)` | Bitwise AND |
| 514 | `0x7b89fc` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 515 | `0x7b8a00` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 516 | `0x7b8a00` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 517 | `0x7b8a04` | **TRUNC** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff54, 4)` | P-code operation |
| 518 | `0x7b8a08` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Left bit shift |
| 519 | `0x7b8a08` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29600, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 520 | `0x7b8a0c` | **TRUNC** | `(register, 0x4050, 4)` | `(stack, 0xffffffffffffff50, 4)` | P-code operation |
| 521 | `0x7b8a10` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4070, 8), (const, 0x28, 8)` | Left bit shift |
| 522 | `0x7b8a10` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29600, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 523 | `0x7b8a14` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Left bit shift |
| 524 | `0x7b8a14` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29600, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 525 | `0x7b8a34` | **CALL** | `` | `(ram, 0x7b8c98, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VA...` | Direct function call |
| 526 | `0x7b8a34` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4018, 8), (register, 0x4010, 8)` | Concatenate two values into a larger one |
| 527 | `0x7b8a34` | **PIECE** | `(VARIABLE, 0x10, 16)` | `(register, 0x4038, 8), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 528 | `0x7b8a34` | **PIECE** | `(unique, 0x10000a6e, 16)` | `(unique, 0x10000a76, 8), (unique, 0x10000a6e, 8)` | Concatenate two values into a larger one |
| 529 | `0x7b8a34` | **PIECE** | `(unique, 0x10000a8e, 16)` | `(unique, 0x10000a96, 8), (unique, 0x10000a8e, 8)` | Concatenate two values into a larger one |
| 530 | `0x7b8a34` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x7b8a34` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x7b8a34` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x7b8a34` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x7b8a34` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x7b8a34` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x7b8a34` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x7b8a34` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x7b8a34` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x7b8a34` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29600, 4)` | `(unique, 0x29600, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 572 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29604, 1)` | `(unique, 0x10000e12, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 573 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29605, 1)` | `(unique, 0x10000e1a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 574 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29606, 2)` | `(unique, 0x10000e22, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 575 | `0x7b8a34` | **PIECE** | `(register, 0x401d, 3)` | `(register, 0x401e, 2), (register, 0x401d, 1)` | Concatenate two values into a larger one |
| 576 | `0x7b8a34` | **PIECE** | `(register, 0x401c, 4)` | `(register, 0x401d, 3), (register, 0x401c, 1)` | Concatenate two values into a larger one |
| 577 | `0x7b8a34` | **PIECE** | `(register, 0x4018, 8)` | `(register, 0x401c, 4), (register, 0x4018, 4)` | Concatenate two values into a larger one |
| 578 | `0x7b8a34` | **COPY** | `(register, 0x4018, 4)` | `(unique, 0x100010ba, 4)` | Direct copy/assignment of a value |
| 579 | `0x7b8a34` | **COPY** | `(register, 0x401c, 1)` | `(unique, 0x29604, 1)` | Direct copy/assignment of a value |
| 580 | `0x7b8a34` | **COPY** | `(register, 0x401d, 1)` | `(unique, 0x29605, 1)` | Direct copy/assignment of a value |
| 581 | `0x7b8a34` | **COPY** | `(register, 0x401e, 2)` | `(unique, 0x29606, 2)` | Direct copy/assignment of a value |
| 582 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29600, 4)` | `(unique, 0x29600, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 583 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29604, 1)` | `(unique, 0x10000e2a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 584 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29605, 1)` | `(unique, 0x10000e32, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 585 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29606, 2)` | `(unique, 0x10000e3a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 586 | `0x7b8a34` | **PIECE** | `(unique, 0x10000a7b, 3)` | `(unique, 0x10000a7c, 2), (unique, 0x10000a7b, 1)` | Concatenate two values into a larger one |
| 587 | `0x7b8a34` | **PIECE** | `(unique, 0x10000a7a, 4)` | `(unique, 0x10000a7b, 3), (unique, 0x10000a7a, 1)` | Concatenate two values into a larger one |
| 588 | `0x7b8a34` | **PIECE** | `(unique, 0x10000a76, 8)` | `(unique, 0x10000a7a, 4), (unique, 0x10000a76, 4)` | Concatenate two values into a larger one |
| 589 | `0x7b8a34` | **COPY** | `(unique, 0x10000a76, 4)` | `(unique, 0x100010b2, 4)` | Direct copy/assignment of a value |
| 590 | `0x7b8a34` | **COPY** | `(unique, 0x10000a7a, 1)` | `(unique, 0x29604, 1)` | Direct copy/assignment of a value |
| 591 | `0x7b8a34` | **COPY** | `(unique, 0x10000a7b, 1)` | `(unique, 0x29605, 1)` | Direct copy/assignment of a value |
| 592 | `0x7b8a34` | **COPY** | `(unique, 0x10000a7c, 2)` | `(unique, 0x29606, 2)` | Direct copy/assignment of a value |
| 593 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29600, 4)` | `(unique, 0x29600, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 594 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29604, 1)` | `(unique, 0x10000e42, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 595 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29605, 1)` | `(unique, 0x10000e4a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 596 | `0x7b8a34` | **SUBPIECE** | `(unique, 0x29606, 2)` | `(unique, 0x10000e52, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 597 | `0x7b8a34` | **PIECE** | `(unique, 0x10000a9b, 3)` | `(unique, 0x10000a9c, 2), (unique, 0x10000a9b, 1)` | Concatenate two values into a larger one |
| 598 | `0x7b8a34` | **PIECE** | `(unique, 0x10000a9a, 4)` | `(unique, 0x10000a9b, 3), (unique, 0x10000a9a, 1)` | Concatenate two values into a larger one |
| 599 | `0x7b8a34` | **PIECE** | `(unique, 0x10000a96, 8)` | `(unique, 0x10000a9a, 4), (unique, 0x10000a96, 4)` | Concatenate two values into a larger one |
| 600 | `0x7b8a34` | **COPY** | `(unique, 0x10000a96, 4)` | `(unique, 0x100010b6, 4)` | Direct copy/assignment of a value |
| 601 | `0x7b8a34` | **COPY** | `(unique, 0x10000a9a, 1)` | `(unique, 0x29604, 1)` | Direct copy/assignment of a value |
| 602 | `0x7b8a34` | **COPY** | `(unique, 0x10000a9b, 1)` | `(unique, 0x29605, 1)` | Direct copy/assignment of a value |
| 603 | `0x7b8a34` | **COPY** | `(unique, 0x10000a9c, 2)` | `(unique, 0x29606, 2)` | Direct copy/assignment of a value |
| 604 | `0x7b8a34` | **INT_RIGHT** | `(unique, 0x10000e12, 8)` | `(unique, 0x29600, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 605 | `0x7b8a34` | **INT_RIGHT** | `(unique, 0x10000e1a, 8)` | `(unique, 0x29600, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 606 | `0x7b8a34` | **INT_RIGHT** | `(unique, 0x10000e22, 8)` | `(unique, 0x29600, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 607 | `0x7b8a34` | **INT_RIGHT** | `(unique, 0x10000e2a, 8)` | `(unique, 0x29600, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 608 | `0x7b8a34` | **INT_RIGHT** | `(unique, 0x10000e32, 8)` | `(unique, 0x29600, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 609 | `0x7b8a34` | **INT_RIGHT** | `(unique, 0x10000e3a, 8)` | `(unique, 0x29600, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 610 | `0x7b8a34` | **INT_RIGHT** | `(unique, 0x10000e42, 8)` | `(unique, 0x29600, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 611 | `0x7b8a34` | **INT_RIGHT** | `(unique, 0x10000e4a, 8)` | `(unique, 0x29600, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 612 | `0x7b8a34` | **INT_RIGHT** | `(unique, 0x10000e52, 8)` | `(unique, 0x29600, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 613 | `0x7b8a34` | **CAST** | `(unique, 0x100010b2, 4)` | `(unique, 0x29600, 4)` | Type cast without changing bit representation |
| 614 | `0x7b8a34` | **CAST** | `(unique, 0x100010b6, 4)` | `(unique, 0x29600, 4)` | Type cast without changing bit representation |
| 615 | `0x7b8a34` | **CAST** | `(unique, 0x100010ba, 4)` | `(unique, 0x29600, 4)` | Type cast without changing bit representation |
| 616 | `0x7b8a38` | **BRANCH** | `` | `(ram, 0x7b8b78, 1)` | Unconditional jump to target address |
| 617 | `0x7b8a3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffefc, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x7b8a44` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x7b8a4c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7b8a54` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff28, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x7b8a5c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff60, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7b8a64` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x7b8a6c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff2c, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7b8a74` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7b8a78` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x7b8a7c` | **PTRSUB** | `(register, 0x4020, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff4c, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x7b8a80` | **PTRSUB** | `(register, 0x4028, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff1c, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x7b8a84` | **PTRSUB** | `(register, 0x4030, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x7b8a88` | **PTRSUB** | `(register, 0x4038, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x7b8a90` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff64, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x7b8aac` | **CALL** | `` | `(ram, 0x31cbd0, 8), (unique, 0x100010be, 8), (unique, 0x10000ae7, 8),...` | Direct function call |
| 632 | `0x7b8aac` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x7b8aac` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7b8aac` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7b8aac` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7b8aac` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7b8aac` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7b8aac` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7b8aac` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7b8aac` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7b8aac` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7b8aac` | **COPY** | `(unique, 0x10000ae7, 8)` | `(const, 0x862e40, 8)` | Direct copy/assignment of a value |
| 674 | `0x7b8aac` | **CAST** | `(unique, 0x100010be, 8)` | `(unique, 0x10000d58, 8)` | Type cast without changing bit representation |
| 675 | `0x7b8aac` | **CAST** | `(unique, 0x100010c6, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 676 | `0x7b8aac` | **CAST** | `(unique, 0x100010ce, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 677 | `0x7b8aac` | **CAST** | `(unique, 0x100010d6, 8)` | `(register, 0x4020, 8)` | Type cast without changing bit representation |
| 678 | `0x7b8aac` | **CAST** | `(unique, 0x100010de, 8)` | `(register, 0x4028, 8)` | Type cast without changing bit representation |
| 679 | `0x7b8aac` | **CAST** | `(unique, 0x100010e6, 8)` | `(register, 0x4030, 8)` | Type cast without changing bit representation |
| 680 | `0x7b8aac` | **CAST** | `(unique, 0x100010ee, 8)` | `(register, 0x4038, 8)` | Type cast without changing bit representation |
| 681 | `0x7b8aac` | **CAST** | `(unique, 0x100010f6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 682 | `0x7b8aac` | **CAST** | `(unique, 0x100010fe, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 683 | `0x7b8aac` | **CAST** | `(unique, 0x10001106, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 684 | `0x7b8aac` | **CAST** | `(unique, 0x1000110e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 685 | `0x7b8aac` | **CAST** | `(unique, 0x10001116, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 686 | `0x7b8aac` | **CAST** | `(unique, 0x1000111e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 687 | `0x7b8aac` | **CAST** | `(unique, 0x10001126, 8)` | `(register, 0x40d0, 8)` | Type cast without changing bit representation |
| 688 | `0x7b8aac` | **CAST** | `(unique, 0x1000112e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 689 | `0x7b8aac` | **CAST** | `(unique, 0x10001136, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 690 | `0x7b8aac` | **CAST** | `(unique, 0x1000113e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 691 | `0x7b8aac` | **CAST** | `(unique, 0x10001146, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 692 | `0x7b8aac` | **CAST** | `(unique, 0x1000114e, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 693 | `0x7b8aac` | **CAST** | `(unique, 0x10001156, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 694 | `0x7b8aac` | **CAST** | `(unique, 0x1000115e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 695 | `0x7b8aac` | **CAST** | `(unique, 0x10001166, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 696 | `0x7b8aac` | **CAST** | `(unique, 0x1000116e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 697 | `0x7b8ac0` | **TRUNC** | `(register, 0x4008, 4)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 698 | `0x7b8ac8` | **TRUNC** | `(register, 0x4000, 4)` | `(stack, 0xffffffffffffff6c, 4)` | P-code operation |
| 699 | `0x7b8ad4` | **TRUNC** | `(register, 0x4020, 4)` | `(stack, 0xffffffffffffff64, 4)` | P-code operation |
| 700 | `0x7b8adc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 701 | `0x7b8adc` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 702 | `0x7b8ae4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 703 | `0x7b8ae4` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 704 | `0x7b8ae8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 705 | `0x7b8ae8` | **TRUNC** | `(register, 0x4058, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 706 | `0x7b8af4` | **PIECE** | `(register, 0x4010, 8)` | `(register, 0x4014, 4), (register, 0x4010, 4)` | Concatenate two values into a larger one |
| 707 | `0x7b8af4` | **COPY** | `(register, 0x4014, 4)` | `(unique, 0x10001176, 4)` | Direct copy/assignment of a value |
| 708 | `0x7b8af4` | **COPY** | `(register, 0x4010, 4)` | `(unique, 0x1000117a, 4)` | Direct copy/assignment of a value |
| 709 | `0x7b8af4` | **CAST** | `(unique, 0x10001176, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Type cast without changing bit representation |
| 710 | `0x7b8af4` | **CAST** | `(unique, 0x1000117a, 4)` | `(stack, 0xffffffffffffff4c, 4)` | Type cast without changing bit representation |
| 711 | `0x7b8afc` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 712 | `0x7b8afc` | **TRUNC** | `(register, 0x4068, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 713 | `0x7b8b04` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 714 | `0x7b8b04` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 715 | `0x7b8b08` | **INT_AND** | `(unique, 0x29600, 8)` | `(unique, 0x10000a4e, 8), (const, 0xffffffffff, 8)` | Bitwise AND |
| 716 | `0x7b8b08` | **PIECE** | `(unique, 0x10000a4e, 8)` | `(register, 0x4040, 4), (stack, 0xffffffffffffff2c, 4)` | Concatenate two values into a larger one |
| 717 | `0x7b8b10` | **TRUNC** | `(register, 0x4028, 4)` | `(stack, 0xffffffffffffff60, 4)` | P-code operation |
| 718 | `0x7b8b28` | **INT_AND** | `(unique, 0x29600, 8)` | `(unique, 0x10000a56, 8), (const, 0xffffffffff, 8)` | Bitwise AND |
| 719 | `0x7b8b28` | **PIECE** | `(unique, 0x10000a56, 8)` | `(register, 0x4050, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 720 | `0x7b8b30` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 721 | `0x7b8b30` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 722 | `0x7b8b38` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Left bit shift |
| 723 | `0x7b8b38` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29600, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 724 | `0x7b8b3c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x42800000, 4)` | Floating-point multiplication |
| 725 | `0x7b8b3c` | **TRUNC** | `(register, 0x4048, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 726 | `0x7b8b40` | **INT_AND** | `(unique, 0x29600, 8)` | `(unique, 0x10000a5e, 8), (const, 0xffffffffff, 8)` | Bitwise AND |
| 727 | `0x7b8b40` | **PIECE** | `(unique, 0x10000a5e, 8)` | `(register, 0x4068, 4), (stack, 0xffffffffffffff24, 4)` | Concatenate two values into a larger one |
| 728 | `0x7b8b44` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4058, 4), (const, 0xff, 4)` | Bitwise AND |
| 729 | `0x7b8b44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 730 | `0x7b8b48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 731 | `0x7b8b48` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 732 | `0x7b8b4c` | **TRUNC** | `(register, 0x4060, 4)` | `(stack, 0xffffffffffffff5c, 4)` | P-code operation |
| 733 | `0x7b8b50` | **PIECE** | `(register, 0x4030, 8)` | `(register, 0x4034, 4), (register, 0x4030, 4)` | Concatenate two values into a larger one |
| 734 | `0x7b8b50` | **COPY** | `(register, 0x4034, 4)` | `(unique, 0x1000117e, 4)` | Direct copy/assignment of a value |
| 735 | `0x7b8b50` | **COPY** | `(register, 0x4030, 4)` | `(unique, 0x10001182, 4)` | Direct copy/assignment of a value |
| 736 | `0x7b8b50` | **CAST** | `(unique, 0x1000117e, 4)` | `(stack, 0xffffffffffffff38, 4)` | Type cast without changing bit representation |
| 737 | `0x7b8b50` | **CAST** | `(unique, 0x10001182, 4)` | `(stack, 0xffffffffffffff48, 4)` | Type cast without changing bit representation |
| 738 | `0x7b8b54` | **PIECE** | `(unique, 0x10000a7e, 8)` | `(unique, 0x10000a82, 4), (unique, 0x10000a7e, 4)` | Concatenate two values into a larger one |
| 739 | `0x7b8b54` | **COPY** | `(unique, 0x10000a82, 4)` | `(unique, 0x10001186, 4)` | Direct copy/assignment of a value |
| 740 | `0x7b8b54` | **COPY** | `(unique, 0x10000a7e, 4)` | `(unique, 0x1000118a, 4)` | Direct copy/assignment of a value |
| 741 | `0x7b8b54` | **CAST** | `(unique, 0x10001186, 4)` | `(stack, 0xffffffffffffff34, 4)` | Type cast without changing bit representation |
| 742 | `0x7b8b54` | **CAST** | `(unique, 0x1000118a, 4)` | `(stack, 0xffffffffffffff44, 4)` | Type cast without changing bit representation |
| 743 | `0x7b8b58` | **TRUNC** | `(register, 0x4068, 4)` | `(stack, 0xffffffffffffff58, 4)` | P-code operation |
| 744 | `0x7b8b5c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4058, 8), (const, 0x28, 8)` | Left bit shift |
| 745 | `0x7b8b5c` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29600, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 746 | `0x7b8b60` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x28, 8)` | Left bit shift |
| 747 | `0x7b8b60` | **INT_OR** | `(unique, 0x29600, 8)` | `(unique, 0x29600, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 748 | `0x7b8b74` | **CALL** | `` | `(ram, 0x7b8f7c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (VA...` | Direct function call |
| 749 | `0x7b8b74` | **PIECE** | `(VARIABLE, 0x0, 16)` | `(register, 0x4018, 8), (register, 0x4010, 8)` | Concatenate two values into a larger one |
| 750 | `0x7b8b74` | **PIECE** | `(VARIABLE, 0x10, 16)` | `(register, 0x4038, 8), (register, 0x4030, 8)` | Concatenate two values into a larger one |
| 751 | `0x7b8b74` | **PIECE** | `(unique, 0x10000a7e, 16)` | `(unique, 0x10000a86, 8), (unique, 0x10000a7e, 8)` | Concatenate two values into a larger one |
| 752 | `0x7b8b74` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x7b8b74` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7b8b74` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7b8b74` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7b8b74` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7b8b74` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7b8b74` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7b8b74` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7b8b74` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7b8b74` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29600, 4)` | `(unique, 0x29600, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 794 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29604, 1)` | `(unique, 0x10000e5a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 795 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29605, 1)` | `(unique, 0x10000e62, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 796 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29606, 2)` | `(unique, 0x10000e6a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 797 | `0x7b8b74` | **PIECE** | `(register, 0x401d, 3)` | `(register, 0x401e, 2), (register, 0x401d, 1)` | Concatenate two values into a larger one |
| 798 | `0x7b8b74` | **PIECE** | `(register, 0x401c, 4)` | `(register, 0x401d, 3), (register, 0x401c, 1)` | Concatenate two values into a larger one |
| 799 | `0x7b8b74` | **PIECE** | `(register, 0x4018, 8)` | `(register, 0x401c, 4), (register, 0x4018, 4)` | Concatenate two values into a larger one |
| 800 | `0x7b8b74` | **COPY** | `(register, 0x4018, 4)` | `(unique, 0x10001192, 4)` | Direct copy/assignment of a value |
| 801 | `0x7b8b74` | **COPY** | `(register, 0x401c, 1)` | `(unique, 0x29604, 1)` | Direct copy/assignment of a value |
| 802 | `0x7b8b74` | **COPY** | `(register, 0x401d, 1)` | `(unique, 0x29605, 1)` | Direct copy/assignment of a value |
| 803 | `0x7b8b74` | **COPY** | `(register, 0x401e, 2)` | `(unique, 0x29606, 2)` | Direct copy/assignment of a value |
| 804 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29600, 4)` | `(unique, 0x29600, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 805 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29604, 1)` | `(unique, 0x10000e72, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 806 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29605, 1)` | `(unique, 0x10000e7a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 807 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29606, 2)` | `(unique, 0x10000e82, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 808 | `0x7b8b74` | **PIECE** | `(register, 0x403d, 3)` | `(register, 0x403e, 2), (register, 0x403d, 1)` | Concatenate two values into a larger one |
| 809 | `0x7b8b74` | **PIECE** | `(register, 0x403c, 4)` | `(register, 0x403d, 3), (register, 0x403c, 1)` | Concatenate two values into a larger one |
| 810 | `0x7b8b74` | **PIECE** | `(register, 0x4038, 8)` | `(register, 0x403c, 4), (register, 0x4038, 4)` | Concatenate two values into a larger one |
| 811 | `0x7b8b74` | **COPY** | `(register, 0x4038, 4)` | `(unique, 0x10001196, 4)` | Direct copy/assignment of a value |
| 812 | `0x7b8b74` | **COPY** | `(register, 0x403c, 1)` | `(unique, 0x29604, 1)` | Direct copy/assignment of a value |
| 813 | `0x7b8b74` | **COPY** | `(register, 0x403d, 1)` | `(unique, 0x29605, 1)` | Direct copy/assignment of a value |
| 814 | `0x7b8b74` | **COPY** | `(register, 0x403e, 2)` | `(unique, 0x29606, 2)` | Direct copy/assignment of a value |
| 815 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29600, 4)` | `(unique, 0x29600, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 816 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29604, 1)` | `(unique, 0x10000e8a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 817 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29605, 1)` | `(unique, 0x10000e92, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 818 | `0x7b8b74` | **SUBPIECE** | `(unique, 0x29606, 2)` | `(unique, 0x10000e9a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 819 | `0x7b8b74` | **PIECE** | `(unique, 0x10000a8b, 3)` | `(unique, 0x10000a8c, 2), (unique, 0x10000a8b, 1)` | Concatenate two values into a larger one |
| 820 | `0x7b8b74` | **PIECE** | `(unique, 0x10000a8a, 4)` | `(unique, 0x10000a8b, 3), (unique, 0x10000a8a, 1)` | Concatenate two values into a larger one |
| 821 | `0x7b8b74` | **PIECE** | `(unique, 0x10000a86, 8)` | `(unique, 0x10000a8a, 4), (unique, 0x10000a86, 4)` | Concatenate two values into a larger one |
| 822 | `0x7b8b74` | **COPY** | `(unique, 0x10000a86, 4)` | `(unique, 0x1000118e, 4)` | Direct copy/assignment of a value |
| 823 | `0x7b8b74` | **COPY** | `(unique, 0x10000a8a, 1)` | `(unique, 0x29604, 1)` | Direct copy/assignment of a value |
| 824 | `0x7b8b74` | **COPY** | `(unique, 0x10000a8b, 1)` | `(unique, 0x29605, 1)` | Direct copy/assignment of a value |
| 825 | `0x7b8b74` | **COPY** | `(unique, 0x10000a8c, 2)` | `(unique, 0x29606, 2)` | Direct copy/assignment of a value |
| 826 | `0x7b8b74` | **INT_RIGHT** | `(unique, 0x10000e5a, 8)` | `(unique, 0x29600, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 827 | `0x7b8b74` | **INT_RIGHT** | `(unique, 0x10000e62, 8)` | `(unique, 0x29600, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 828 | `0x7b8b74` | **INT_RIGHT** | `(unique, 0x10000e6a, 8)` | `(unique, 0x29600, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 829 | `0x7b8b74` | **INT_RIGHT** | `(unique, 0x10000e72, 8)` | `(unique, 0x29600, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 830 | `0x7b8b74` | **INT_RIGHT** | `(unique, 0x10000e7a, 8)` | `(unique, 0x29600, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 831 | `0x7b8b74` | **INT_RIGHT** | `(unique, 0x10000e82, 8)` | `(unique, 0x29600, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 832 | `0x7b8b74` | **INT_RIGHT** | `(unique, 0x10000e8a, 8)` | `(unique, 0x29600, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 833 | `0x7b8b74` | **INT_RIGHT** | `(unique, 0x10000e92, 8)` | `(unique, 0x29600, 8), (const, 0x28, 4)` | Unsigned (logical) right bit shift |
| 834 | `0x7b8b74` | **INT_RIGHT** | `(unique, 0x10000e9a, 8)` | `(unique, 0x29600, 8), (const, 0x30, 4)` | Unsigned (logical) right bit shift |
| 835 | `0x7b8b74` | **CAST** | `(unique, 0x1000118e, 4)` | `(unique, 0x29600, 4)` | Type cast without changing bit representation |
| 836 | `0x7b8b74` | **CAST** | `(unique, 0x10001192, 4)` | `(unique, 0x29600, 4)` | Type cast without changing bit representation |
| 837 | `0x7b8b74` | **CAST** | `(unique, 0x10001196, 4)` | `(unique, 0x29600, 4)` | Type cast without changing bit representation |
| 838 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000d60, 4), (unique, 0x10000d60, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000d64, 4), (unique, 0x10000d64, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(unique, 0x10000d68, 4), (unique, 0x10000d68, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x10000d6c, 4), (unique, 0x10000d6c, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x10000d70, 4), (unique, 0x10000d70, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000d74, 4), (unique, 0x10000d74, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000d78, 4), (unique, 0x10000d78, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000d7c, 4), (unique, 0x10000d7c, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000d80, 4), (unique, 0x10000d80, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000d84, 4), (unique, 0x10000d84, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000d88, 4), (unique, 0x10000d88, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000d8c, 4), (unique, 0x10000d8c, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff2c, 4)` | `(unique, 0x10000d90, 4), (unique, 0x10000d90, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000d94, 4), (unique, 0x10000d94, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000d98, 4), (unique, 0x10000d98, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000d9c, 4), (unique, 0x10000d9c, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000da0, 4), (unique, 0x10000da0, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000da4, 4), (unique, 0x10000da4, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000da8, 4), (unique, 0x10000da8, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000dac, 4), (unique, 0x10000dac, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000db0, 4), (unique, 0x10000db0, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000db4, 4), (unique, 0x10000db4, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000db8, 4), (unique, 0x10000db8, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000dbc, 4), (unique, 0x10000dbc, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000dc0, 4), (unique, 0x10000dc0, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000dc4, 4), (unique, 0x10000dc4, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000dc8, 4), (unique, 0x10000dc8, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000dcc, 4), (unique, 0x10000dcc, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000dd0, 4), (unique, 0x10000dd0, 4), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 7)` | `(unique, 0x10000dd4, 7), (unique, 0x10000dd4, 7), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(unique, 0x10000ddb, 1), (unique, 0x10000ddb, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 7)` | `(unique, 0x10000ddc, 7), (unique, 0x10000ddc, 7), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x7b8b98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(unique, 0x10000de3, 1), (unique, 0x10000de3, 1), (stack, 0xfffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x7b8b98` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(unique, 0x10000de4, 4), (unique, 0x10000de4, 4), (ram, 0xdb6978, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x7b8b98` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(unique, 0x10000de8, 4), (unique, 0x10000de8, 4), (ram, 0xdb697c, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x7b8b98` | **MULTIEQUAL** | `(ram, 0xdb7574, 4)` | `(unique, 0x10000dec, 4), (unique, 0x10000dec, 4), (ram, 0xdb7574, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x7b8b98` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(unique, 0x10000df0, 4), (unique, 0x10000df0, 4), (ram, 0xdbcbd4, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x7b8b98` | **MULTIEQUAL** | `(ram, 0xdbcd04, 4)` | `(unique, 0x10000df4, 4), (unique, 0x10000df4, 4), (ram, 0xdbcd04, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x7b8b98` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(unique, 0x10000df8, 8), (unique, 0x10000df8, 8), (ram, 0xdbd068, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x7b8b98` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(unique, 0x10000e00, 8), (unique, 0x10000e00, 8), (ram, 0xdbd070, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x7b8b98` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(unique, 0x10000e08, 8), (unique, 0x10000e08, 8), (ram, 0xdbd078, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x7b8b9c` | **CALL** | `(unique, 0x1000119a, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 880 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x7b8b9c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x7b8b9c` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x7b8b9c` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x7b8b9c` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x7b8b9c` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x7b8b9c` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x7b8b9c` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x7b8b9c` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x7b8b9c` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x7b8b9c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000119a, 8)` | Type cast without changing bit representation |
| 922 | `0x7b8bcc` | **CALL** | `` | `(ram, 0x32f800, 8), (register, 0x4000, 8)` | Direct function call |
| 923 | `0x7b8bcc` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x10000d60, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x7b8bcc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(unique, 0x10000dd4, 7), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x7b8bcc` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(unique, 0x10000ddb, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x7b8bcc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(unique, 0x10000ddc, 7), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x7b8bcc` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(unique, 0x10000de3, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x7b8bcc` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(unique, 0x10000de4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x7b8bcc` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(unique, 0x10000de8, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x7b8bcc` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(unique, 0x10000dec, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x7b8bcc` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(unique, 0x10000df0, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x7b8bcc` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(unique, 0x10000df4, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x7b8bcc` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(unique, 0x10000df8, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x7b8bcc` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(unique, 0x10000e00, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x7b8bcc` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(unique, 0x10000e08, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x7b8bd0` | **CALL** | `` | `(ram, 0x7b9100, 8)` | Direct function call |
| 937 | `0x7b8bd0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x7b8bd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x7b8bd0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x7b8bd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x7b8bd0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x7b8bd0` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x7b8bd0` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x7b8bd0` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x7b8bd0` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x7b8bd0` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x7b8bd0` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x7b8bd0` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x7b8bd0` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x7b8bd4` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 951 | `0x7b8bd4` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x7b8bd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x7b8bd4` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x7b8bd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x7b8bd4` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x7b8bd4` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x7b8bd4` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x7b8bd4` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x7b8bd4` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x7b8bd4` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x7b8bd4` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x7b8bd4` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x7b8bd4` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x7b8be0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000acf, 8)` | Direct function call |
| 965 | `0x7b8be0` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x7b8be0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x7b8be0` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x7b8be0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x7b8be0` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x7b8be0` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x7b8be0` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x7b8be0` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x7b8be0` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x7b8be0` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x7b8be0` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x7b8be0` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x7b8be0` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x7b8be0` | **COPY** | `(unique, 0x10000acf, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 979 | `0x7b8be8` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 980 | `0x7b8be8` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7b8be8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7b8be8` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7b8be8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7b8be8` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7b8be8` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7b8be8` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7b8be8` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x7b8be8` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x7b8be8` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x7b8be8` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x7b8be8` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x7b8be8` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x7b8bf8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xdbd068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 994 | `0x7b8bf8` | **CBRANCH** | `` | `(ram, 0x7b8c10, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 995 | `0x7b8c08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100011a2, 8), (const, 0x0, 8)` | Direct function call |
| 996 | `0x7b8c08` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x7b8c08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x7b8c08` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x7b8c08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x7b8c08` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x7b8c08` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x7b8c08` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x7b8c08` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x7b8c08` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x7b8c08` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x7b8c08` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x7b8c08` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x7b8c08` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x7b8c08` | **COPY** | `(unique, 0x10000af7, 8)` | `(const, 0x862ed6, 8)` | Direct copy/assignment of a value |
| 1010 | `0x7b8c08` | **CAST** | `(unique, 0x100011a2, 8)` | `(unique, 0x10000af7, 8)` | Type cast without changing bit representation |
| 1011 | `0x7b8c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x7b8c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x7b8c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x7b8c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x7b8c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x7b8c10` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x7b8c10` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x7b8c10` | **MULTIEQUAL** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (ram, 0xdb7574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x7b8c10` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x7b8c10` | **MULTIEQUAL** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (ram, 0xdbcd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x7b8c10` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x7b8c10` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x7b8c10` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x7b8c1c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xdbd070, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1025 | `0x7b8c1c` | **CBRANCH** | `` | `(ram, 0x7b8c34, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x7b8c2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100011aa, 8), (const, 0x0, 8)` | Direct function call |
| 1027 | `0x7b8c2c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x7b8c2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x7b8c2c` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x7b8c2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x7b8c2c` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x7b8c2c` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x7b8c2c` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x7b8c2c` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x7b8c2c` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x7b8c2c` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7b8c2c` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7b8c2c` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7b8c2c` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7b8c2c` | **COPY** | `(unique, 0x10000aff, 8)` | `(const, 0x862ee4, 8)` | Direct copy/assignment of a value |
| 1041 | `0x7b8c2c` | **CAST** | `(unique, 0x100011aa, 8)` | `(unique, 0x10000aff, 8)` | Type cast without changing bit representation |
| 1042 | `0x7b8c34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x7b8c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x7b8c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x7b8c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x7b8c34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x7b8c34` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x7b8c34` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x7b8c34` | **MULTIEQUAL** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (ram, 0xdb7574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x7b8c34` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x7b8c34` | **MULTIEQUAL** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (ram, 0xdbcd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x7b8c34` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x7b8c34` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x7b8c34` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (ram, 0xdbd078, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x7b8c40` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xdbd078, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1056 | `0x7b8c40` | **CBRANCH** | `` | `(ram, 0x7b8c58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x7b8c50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100011b2, 8), (const, 0x0, 8)` | Direct function call |
| 1058 | `0x7b8c50` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x7b8c50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x7b8c50` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x7b8c50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x7b8c50` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x7b8c50` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x7b8c50` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x7b8c50` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x7b8c50` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7b8c50` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7b8c50` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7b8c50` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7b8c50` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7b8c50` | **COPY** | `(unique, 0x10000b07, 8)` | `(const, 0x862eec, 8)` | Direct copy/assignment of a value |
| 1072 | `0x7b8c50` | **CAST** | `(unique, 0x100011b2, 8)` | `(unique, 0x10000b07, 8)` | Type cast without changing bit representation |
| 1073 | `0x7b8c58` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 1074 | `0x7b8c58` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x7b8c58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x7b8c58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x7b8c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x7b8c58` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x7b8c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x7b8c58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7b8c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x7b8c58` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7b8c58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x7b8c58` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7b8c58` | **MULTIEQUAL** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (ram, 0xdb6978, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x7b8c58` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x7b8c58` | **MULTIEQUAL** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (ram, 0xdb697c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x7b8c58` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x7b8c58` | **MULTIEQUAL** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (ram, 0xdb7574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x7b8c58` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7b8c58` | **MULTIEQUAL** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x7b8c58` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7b8c58` | **MULTIEQUAL** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (ram, 0xdbcd04, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x7b8c58` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7b8c58` | **MULTIEQUAL** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (ram, 0xdbd068, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x7b8c58` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7b8c58` | **MULTIEQUAL** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (ram, 0xdbd070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x7b8c58` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7b8c58` | **MULTIEQUAL** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x7b8c64` | **INT_ADD** | `(unique, 0x100011ba, 8)` | `(unique, 0x100004f6, 8), (const, 0x28, 8)` | Integer addition |
| 1101 | `0x7b8c64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1102 | `0x7b8c64` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011ba, 8)` | Type cast without changing bit representation |
| 1103 | `0x7b8c6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 1104 | `0x7b8c70` | **CBRANCH** | `` | `(ram, 0x7b8c94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1105 | `0x7b8c90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1106 | `0x7b8c90` | **COPY** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4)` | Direct copy/assignment of a value |
| 1107 | `0x7b8c90` | **COPY** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 1108 | `0x7b8c90` | **COPY** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4)` | Direct copy/assignment of a value |
| 1109 | `0x7b8c90` | **COPY** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4)` | Direct copy/assignment of a value |
| 1110 | `0x7b8c90` | **COPY** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4)` | Direct copy/assignment of a value |
| 1111 | `0x7b8c90` | **COPY** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8)` | Direct copy/assignment of a value |
| 1112 | `0x7b8c90` | **COPY** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8)` | Direct copy/assignment of a value |
| 1113 | `0x7b8c90` | **COPY** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8)` | Direct copy/assignment of a value |
| 1114 | `0x7b8c94` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1115 | `0x7b8c94` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1116 | `0x7b8c94` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7b8c94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 7)` | `(stack, 0xffffffffffffff70, 7), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7b8c94` | **INDIRECT** | `(stack, 0xffffffffffffff77, 1)` | `(stack, 0xffffffffffffff77, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7b8c94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 7)` | `(stack, 0xffffffffffffff78, 7), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7b8c94` | **INDIRECT** | `(stack, 0xffffffffffffff7f, 1)` | `(stack, 0xffffffffffffff7f, 1), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x7b8c94` | **INDIRECT** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x7b8c94` | **COPY** | `(ram, 0xdb6978, 4)` | `(ram, 0xdb6978, 4)` | Direct copy/assignment of a value |
| 1123 | `0x7b8c94` | **INDIRECT** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x7b8c94` | **COPY** | `(ram, 0xdb697c, 4)` | `(ram, 0xdb697c, 4)` | Direct copy/assignment of a value |
| 1125 | `0x7b8c94` | **INDIRECT** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x7b8c94` | **COPY** | `(ram, 0xdb7574, 4)` | `(ram, 0xdb7574, 4)` | Direct copy/assignment of a value |
| 1127 | `0x7b8c94` | **INDIRECT** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x7b8c94` | **COPY** | `(ram, 0xdbcbd4, 4)` | `(ram, 0xdbcbd4, 4)` | Direct copy/assignment of a value |
| 1129 | `0x7b8c94` | **INDIRECT** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7b8c94` | **COPY** | `(ram, 0xdbcd04, 4)` | `(ram, 0xdbcd04, 4)` | Direct copy/assignment of a value |
| 1131 | `0x7b8c94` | **INDIRECT** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7b8c94` | **COPY** | `(ram, 0xdbd068, 8)` | `(ram, 0xdbd068, 8)` | Direct copy/assignment of a value |
| 1133 | `0x7b8c94` | **INDIRECT** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7b8c94` | **COPY** | `(ram, 0xdbd070, 8)` | `(ram, 0xdbd070, 8)` | Direct copy/assignment of a value |
| 1135 | `0x7b8c94` | **INDIRECT** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x7b8c94` | **COPY** | `(ram, 0xdbd078, 8)` | `(ram, 0xdbd078, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| TRUNC | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_98 | (unique, 0x10000dcc, 4) | ? | — | 4952 | 5799 | 847 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4949 | 4949 | 0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4949 | 4950 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4950 | 4951 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4951 | 5799 | 848 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4952 | 4970 | 18 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4953 | 4970 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 488 | 4970 | 4482 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4956 | 4969 | 13 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 1164 | 4955 | 3791 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4955 | 4969 | 14 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4957 | 4969 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 4957 | 5799 | 842 |
| local_90 | (unique, 0x10000dd4, 7) | ? | — | 5014 | 5801 | 787 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5011 | 5011 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5011 | 5038 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5003 | 5038 | 35 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5005 | 5038 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5012 | 5038 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5012 | 5013 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5013 | 5801 | 788 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5014 | 5032 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5015 | 5032 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5018 | 5032 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5018 | 5031 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5016 | 5017 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5017 | 5031 | 14 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5019 | 5031 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5019 | 5801 | 782 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5020 | 5021 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5021 | 5022 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5022 | 5023 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5023 | 5024 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5024 | 5037 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5025 | 5037 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5026 | 5037 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5026 | 5034 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5027 | 5034 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5027 | 5033 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5028 | 5029 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5028 | 5033 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 7) | ? | — | 5029 | 5029 | 0 |
| local_a0 | (unique, 0x10000dc4, 4) | ? | — | 4898 | 5797 | 899 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4895 | 4895 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4895 | 4896 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4896 | 4897 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4897 | 5797 | 900 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4898 | 4916 | 18 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4899 | 4916 | 17 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 597 | 4916 | 4319 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4902 | 4915 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1277 | 4901 | 3624 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4901 | 4915 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4903 | 4915 | 12 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 4903 | 5797 | 894 |
| local_9c | (unique, 0x10000dc8, 4) | ? | — | 4925 | 5798 | 873 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 4922 | 4922 | 0 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 4922 | 4923 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 4923 | 4924 | 1 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 4924 | 5798 | 874 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 4925 | 4943 | 18 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 4926 | 4943 | 17 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 508 | 4943 | 4435 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 4929 | 4942 | 13 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 1188 | 4928 | 3740 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 4928 | 4942 | 14 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 4930 | 4942 | 12 |
| local_9c | (stack, 0xffffffffffffff64, 4) | ? | — | 4930 | 5798 | 868 |
| uStack_c4 | (unique, 0x10000da0, 4) | ? | — | 4655 | 5788 | 1133 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4652 | 4652 | 0 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4652 | 4653 | 1 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4653 | 4654 | 1 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4654 | 5788 | 1134 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4655 | 4673 | 18 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4656 | 4673 | 17 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4659 | 5981 | 1322 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4659 | 4672 | 13 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4657 | 6015 | 1358 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4658 | 4672 | 14 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4660 | 4672 | 12 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 4660 | 5788 | 1128 |
| P3 | (unique, 0x10000a6e, 16) | ? | — | 866 | 3584 | 2718 |
| P3_00 | (unique, 0x10000a7e, 16) | ? | — | 1443 | 3585 | 2142 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 183 | 213 | 30 |
| lVar4 | (unique, 0x100004f6, 8) | ? | — | 51 | 1635 | 1584 |
| index | (register, 0x4000, 4) | ? | — | 918 | 921 | 3 |
| fid | (register, 0x4000, 8) | ? | — | 138 | 904 | 766 |
| P4 | (unique, 0x10000a8e, 16) | ? | — | 866 | 3703 | 2837 |
| iVar5 | (register, 0x4000, 4) | ? | — | 339 | 345 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 441 | 447 | 6 |
| P1_00 | (VARIABLE, 0x0, 16) | ? | — | 1443 | 1636 | 193 |
| local_100 | (unique, 0x10000d64, 4) | ? | — | 4250 | 5773 | 1523 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4247 | 4247 | 0 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4247 | 4248 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4248 | 4249 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4249 | 5773 | 1524 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4250 | 4268 | 18 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4251 | 4268 | 17 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 784 | 4268 | 3484 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4254 | 4267 | 13 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4252 | 4253 | 1 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4253 | 4267 | 14 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4255 | 4267 | 12 |
| local_100 | (stack, 0xffffffffffffff00, 4) | ? | — | 4255 | 5773 | 1518 |
| P2 | (VARIABLE, 0x10, 16) | ? | — | 866 | 1645 | 779 |
| local_fc | (unique, 0x10000d68, 4) | ? | — | 4277 | 5774 | 1497 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 4274 | 4274 | 0 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 4274 | 4275 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 4275 | 4276 | 1 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 4276 | 5774 | 1498 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 4277 | 4295 | 18 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 4278 | 4295 | 17 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 586 | 4295 | 3709 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 4281 | 4294 | 13 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 1339 | 4280 | 2941 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 4280 | 4294 | 14 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 4282 | 4294 | 12 |
| local_fc | (stack, 0xffffffffffffff04, 4) | ? | — | 4282 | 5774 | 1492 |
| param0 | (unique, 0x10000d58, 8) | ? | — | 152 | 5992 | 5840 |
| param0 | (register, 0x4000, 8) | ? | — | 5771 | 5921 | 150 |
| param0 | (register, 0x4000, 8) | ? | — | 5771 | 6024 | 253 |
| P1 | (VARIABLE, 0x0, 16) | ? | — | 866 | 1639 | 773 |
| local_104 | (unique, 0x10000d60, 4) | ? | — | 4229 | 5772 | 1543 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4220 | 4220 | 0 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4220 | 4221 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4221 | 4222 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4222 | 5772 | 1550 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 269 | 4223 | 3954 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4223 | 4241 | 18 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4224 | 4241 | 17 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 866 | 4241 | 3375 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4227 | 4240 | 13 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 1443 | 4226 | 2783 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4226 | 4240 | 14 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4228 | 4240 | 12 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4228 | 5772 | 1544 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4229 | 4230 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4230 | 4231 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4231 | 4232 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4232 | 4233 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4233 | 4246 | 13 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4234 | 4246 | 12 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4235 | 4246 | 11 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4235 | 4243 | 8 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4236 | 4243 | 7 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4236 | 4242 | 6 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4237 | 4238 | 1 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4237 | 4242 | 5 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | ? | — | 4238 | 4238 | 0 |
| local_f0 | (unique, 0x10000d74, 4) | ? | — | 4358 | 5777 | 1419 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4355 | 4355 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4355 | 4356 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4356 | 4357 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4357 | 5777 | 1420 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4358 | 4376 | 18 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4359 | 4376 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 685 | 4376 | 3691 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4362 | 4375 | 13 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4360 | 4361 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4361 | 4375 | 14 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4363 | 4375 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 4363 | 5777 | 1414 |
| uVar7 | (unique, 0x29600, 8) | ? | — | 804 | 5861 | 5057 |
| uVar7 | (unique, 0x29600, 8) | ? | — | 1333 | 5912 | 4579 |
| uVar7 | (register, 0x4050, 8) | ? | — | 729 | 803 | 74 |
| local_ec | (unique, 0x10000d78, 4) | ? | — | 4385 | 5778 | 1393 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 4382 | 4382 | 0 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 4382 | 4383 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 4383 | 4384 | 1 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 4384 | 5778 | 1394 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 4385 | 4403 | 18 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 4386 | 4403 | 17 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 665 | 4403 | 3738 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 4389 | 4402 | 13 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 1245 | 4388 | 3143 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 4388 | 4402 | 14 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 4390 | 4402 | 12 |
| local_ec | (stack, 0xffffffffffffff14, 4) | ? | — | 4390 | 5778 | 1388 |
| P2_00 | (VARIABLE, 0x10, 16) | ? | — | 1443 | 1642 | 199 |
| local_f8 | (unique, 0x10000d6c, 4) | ? | — | 4304 | 5775 | 1471 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4301 | 4301 | 0 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4301 | 4302 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4302 | 4303 | 1 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4303 | 5775 | 1472 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4304 | 4322 | 18 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4305 | 4322 | 17 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 517 | 4322 | 3805 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4308 | 4321 | 13 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 1211 | 4307 | 3096 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4307 | 4321 | 14 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4309 | 4321 | 12 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | ? | — | 4309 | 5775 | 1466 |
| lVar6 | (register, 0x4040, 8) | ? | — | 52 | 1001 | 949 |
| local_f4 | (unique, 0x10000d70, 4) | ? | — | 4331 | 5776 | 1445 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4328 | 4328 | 0 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4328 | 4329 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4329 | 4330 | 1 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4330 | 5776 | 1446 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4331 | 4349 | 18 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4332 | 4349 | 17 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4335 | 4349 | 14 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4335 | 4348 | 13 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 1197 | 4334 | 3137 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4334 | 4348 | 14 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4336 | 4348 | 12 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | ? | — | 4336 | 5776 | 1440 |
| local_e0 | (unique, 0x10000d84, 4) | ? | — | 4466 | 5781 | 1315 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4463 | 4463 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4463 | 4464 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4464 | 4465 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4465 | 5781 | 1316 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4466 | 4484 | 18 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4467 | 4484 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 3513 | 4484 | 971 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4470 | 4483 | 13 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4468 | 4469 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4469 | 4483 | 14 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4471 | 4483 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 4471 | 5781 | 1310 |
| local_dc | (unique, 0x10000d88, 4) | ? | — | 4493 | 5782 | 1289 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4490 | 4490 | 0 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4490 | 4491 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4491 | 4492 | 1 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4492 | 5782 | 1290 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4493 | 4511 | 18 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4494 | 4511 | 17 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3512 | 4511 | 999 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4497 | 4510 | 13 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 3516 | 4496 | 980 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4496 | 4510 | 14 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4498 | 4510 | 12 |
| local_dc | (stack, 0xffffffffffffff24, 4) | ? | — | 4498 | 5782 | 1284 |
| local_e8 | (unique, 0x10000d7c, 4) | ? | — | 4412 | 5779 | 1367 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4409 | 4409 | 0 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4409 | 4410 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4410 | 4411 | 1 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4411 | 5779 | 1368 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4412 | 4430 | 18 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4413 | 4430 | 17 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 576 | 4430 | 3854 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4416 | 4429 | 13 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 1255 | 4415 | 3160 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4415 | 4429 | 14 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4417 | 4429 | 12 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | ? | — | 4417 | 5779 | 1362 |
| local_e4 | (unique, 0x10000d80, 4) | ? | — | 4439 | 5780 | 1341 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 4436 | 4436 | 0 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 4436 | 4437 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 4437 | 4438 | 1 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 4438 | 5780 | 1342 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 4439 | 4457 | 18 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 4440 | 4457 | 17 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 505 | 4457 | 3952 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 4443 | 4456 | 13 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 1207 | 4442 | 3235 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 4442 | 4456 | 14 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 4444 | 4456 | 12 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | ? | — | 4444 | 5780 | 1336 |
| uStack_b4 | (unique, 0x10000db0, 4) | ? | — | 4763 | 5792 | 1029 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4760 | 4760 | 0 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4760 | 4761 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4761 | 4762 | 1 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4762 | 5792 | 1030 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4763 | 4781 | 18 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4764 | 4781 | 17 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4767 | 5982 | 1215 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4767 | 4780 | 13 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4765 | 6016 | 1251 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4766 | 4780 | 14 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4768 | 4780 | 12 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | ? | — | 4768 | 5792 | 1024 |
| local_d0 | (unique, 0x10000d94, 4) | ? | — | 4574 | 5785 | 1211 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4571 | 4571 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4571 | 4572 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4572 | 4573 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4573 | 5785 | 1212 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4574 | 4592 | 18 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4575 | 4592 | 17 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4578 | 5985 | 1407 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4578 | 4591 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4576 | 4577 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4577 | 4591 | 14 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4579 | 4591 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 4579 | 5785 | 1206 |
| local_cc | (unique, 0x10000d98, 4) | ? | — | 4601 | 5786 | 1185 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4598 | 4598 | 0 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4598 | 4599 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4599 | 4600 | 1 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4600 | 5786 | 1186 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4601 | 4619 | 18 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4602 | 4619 | 17 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4605 | 5983 | 1378 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4605 | 4618 | 13 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4603 | 6019 | 1416 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4604 | 4618 | 14 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4606 | 4618 | 12 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 4606 | 5786 | 1180 |
| local_d8 | (unique, 0x10000d8c, 4) | ? | — | 4520 | 5783 | 1263 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4517 | 4517 | 0 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4517 | 4518 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4518 | 4519 | 1 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4519 | 5783 | 1264 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4520 | 4538 | 18 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4521 | 4538 | 17 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3517 | 4538 | 1021 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4524 | 4537 | 13 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 3515 | 4523 | 1008 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4523 | 4537 | 14 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4525 | 4537 | 12 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 4525 | 5783 | 1258 |
| local_d4 | (unique, 0x10000d90, 4) | ? | — | 4547 | 5784 | 1237 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 4544 | 4544 | 0 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 4544 | 4545 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 4545 | 4546 | 1 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 4546 | 5784 | 1238 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 4547 | 4565 | 18 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 4548 | 4565 | 17 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3511 | 4565 | 1054 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 4551 | 4564 | 13 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 3514 | 4550 | 1036 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 4550 | 4564 | 14 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 4552 | 4564 | 12 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | ? | — | 4552 | 5784 | 1232 |
| local_bc | (unique, 0x10000da8, 4) | ? | — | 4709 | 5790 | 1081 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4706 | 4706 | 0 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4706 | 4707 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4707 | 4708 | 1 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4708 | 5790 | 1082 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4709 | 4727 | 18 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4710 | 4727 | 17 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4713 | 5984 | 1271 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4713 | 4726 | 13 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4711 | 6020 | 1309 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4712 | 4726 | 14 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4714 | 4726 | 12 |
| local_bc | (stack, 0xffffffffffffff44, 4) | ? | — | 4714 | 5790 | 1076 |
| local_b8 | (unique, 0x10000dac, 4) | ? | — | 4736 | 5791 | 1055 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4733 | 4733 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4733 | 4734 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4734 | 4735 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4735 | 5791 | 1056 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4736 | 4754 | 18 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4737 | 4754 | 17 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4740 | 5988 | 1248 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4740 | 4753 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4738 | 6018 | 1280 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4739 | 4753 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4741 | 4753 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 4741 | 5791 | 1050 |
| uStack_89 | (unique, 0x10000ddb, 1) | ? | — | 5042 | 5802 | 760 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5039 | 5039 | 0 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5039 | 5066 | 27 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5004 | 5066 | 62 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5006 | 5066 | 60 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5040 | 5066 | 26 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5040 | 5041 | 1 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5041 | 5802 | 761 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5042 | 5060 | 18 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5043 | 5060 | 17 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5046 | 5060 | 14 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5046 | 5059 | 13 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5044 | 5045 | 1 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5045 | 5059 | 14 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5047 | 5059 | 12 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5047 | 5802 | 755 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5048 | 5049 | 1 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5049 | 5050 | 1 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5050 | 5051 | 1 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5051 | 5052 | 1 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5052 | 5065 | 13 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5053 | 5065 | 12 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5054 | 5065 | 11 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5054 | 5062 | 8 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5055 | 5062 | 7 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5055 | 5061 | 6 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5056 | 5057 | 1 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5056 | 5061 | 5 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | ? | — | 5057 | 5057 | 0 |
| local_c8 | (unique, 0x10000d9c, 4) | ? | — | 4628 | 5787 | 1159 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4625 | 4625 | 0 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4625 | 4626 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4626 | 4627 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4627 | 5787 | 1160 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4628 | 4646 | 18 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4629 | 4646 | 17 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4632 | 5987 | 1355 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4632 | 4645 | 13 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4630 | 6017 | 1387 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4631 | 4645 | 14 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4633 | 4645 | 12 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 4633 | 5787 | 1154 |
| fStack_94 | (unique, 0x10000dd0, 4) | ? | — | 4979 | 5800 | 821 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4976 | 4976 | 0 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4976 | 4977 | 1 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4977 | 4978 | 1 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4978 | 5800 | 822 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4979 | 4997 | 18 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4980 | 4997 | 17 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 496 | 4997 | 4501 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4983 | 4996 | 13 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 1172 | 4982 | 3810 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4982 | 4996 | 14 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4984 | 4996 | 12 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 4984 | 5800 | 816 |
| local_c0 | (unique, 0x10000da4, 4) | ? | — | 4682 | 5789 | 1107 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4679 | 4679 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4679 | 4680 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4680 | 4681 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4681 | 5789 | 1108 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4682 | 4700 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4683 | 4700 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4686 | 5986 | 1300 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4686 | 4699 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4684 | 4685 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4685 | 4699 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4687 | 4699 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 4687 | 5789 | 1102 |
| local_a8 | (unique, 0x10000dbc, 4) | ? | — | 4844 | 5795 | 951 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4841 | 4841 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4841 | 4842 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4842 | 4843 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4843 | 5795 | 952 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4844 | 4862 | 18 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4845 | 4862 | 17 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 696 | 4862 | 4166 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4848 | 4861 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 1396 | 4847 | 3451 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4847 | 4861 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4849 | 4861 | 12 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | ? | — | 4849 | 5795 | 946 |
| uVar1 | (unique, 0x29600, 8) | ? | — | 822 | 5864 | 5042 |
| uVar1 | (unique, 0x29600, 8) | ? | — | 1409 | 5915 | 4506 |
| local_a4 | (unique, 0x10000dc0, 4) | ? | — | 4871 | 5796 | 925 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4868 | 4868 | 0 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4868 | 4869 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4869 | 4870 | 1 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4870 | 5796 | 926 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4871 | 4889 | 18 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4872 | 4889 | 17 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 532 | 4889 | 4357 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4875 | 4888 | 13 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 1362 | 4874 | 3512 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4874 | 4888 | 14 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4876 | 4888 | 12 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | ? | — | 4876 | 5796 | 920 |
| uVar2 | (unique, 0x29600, 8) | ? | — | 838 | 5867 | 5029 |
| uVar2 | (unique, 0x29600, 8) | ? | — | 1425 | 5918 | 4493 |
| local_b0 | (unique, 0x10000db4, 4) | ? | — | 4790 | 5793 | 1003 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4787 | 4787 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4787 | 4788 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4788 | 4789 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4789 | 5793 | 1004 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4790 | 4808 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4791 | 4808 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 809 | 4808 | 3999 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4794 | 4807 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4792 | 4793 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4793 | 4807 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4795 | 4807 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 4795 | 5793 | 998 |
| uStack_88 | (unique, 0x10000ddc, 7) | ? | — | 5070 | 5803 | 733 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5067 | 5067 | 0 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5067 | 5094 | 27 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5008 | 5094 | 86 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5009 | 5094 | 85 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5068 | 5094 | 26 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5068 | 5069 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5069 | 5803 | 734 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5070 | 5088 | 18 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5071 | 5088 | 17 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5074 | 5088 | 14 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5074 | 5087 | 13 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5072 | 5073 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5073 | 5087 | 14 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5075 | 5087 | 12 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5075 | 5803 | 728 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5076 | 5077 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5077 | 5078 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5078 | 5079 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5079 | 5080 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5080 | 5093 | 13 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5081 | 5093 | 12 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5082 | 5093 | 11 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5082 | 5090 | 8 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5083 | 5090 | 7 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5083 | 5089 | 6 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5084 | 5085 | 1 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5084 | 5089 | 5 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | ? | — | 5085 | 5085 | 0 |
| local_ac | (unique, 0x10000db8, 4) | ? | — | 4817 | 5794 | 977 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4814 | 4814 | 0 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4814 | 4815 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4815 | 4816 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4816 | 5794 | 978 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4817 | 4835 | 18 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4818 | 4835 | 17 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 791 | 4835 | 4044 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4821 | 4834 | 13 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4819 | 4820 | 1 |
| local_ac | (stack, 0xffffffffffffff54, 4) | ? | — | 4820 | 4834 | 14 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_98 | (unique, 0x10000dcc, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7b8938 | TRUNC@0x7b8948, INDIRECT@0x7b8a34 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_90 | (unique, 0x10000dd4, 7) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98, INDIRECT@0x7b8bcc |
| local_90 | (stack, 0xffffffffffffff70, 7) | 0x7b8744 | INDIRECT@0x7b8750 |
| local_90 | (stack, 0xffffffffffffff70, 7) | 0x7b8938 | INDIRECT@0x7b8a34 |
| local_90 | (stack, 0xffffffffffffff70, 7) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_90 | (stack, 0xffffffffffffff70, 7) | 0x7b8c10 | INDIRECT@0x7b8c2c, MULTIEQUAL@0x7b8c34 |
| local_90 | (stack, 0xffffffffffffff70, 7) | 0x7b8c34 | INDIRECT@0x7b8c50, MULTIEQUAL@0x7b8c58 |
| local_90 | (stack, 0xffffffffffffff70, 7) | 0x7b8c58 | INDIRECT@0x7b8c58 |
| local_a0 | (unique, 0x10000dc4, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7b8938 | TRUNC@0x7b899c, INDIRECT@0x7b8a34 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_9c | (unique, 0x10000dc8, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x7b8938 | TRUNC@0x7b895c, INDIRECT@0x7b8a34 |
| local_9c | (stack, 0xffffffffffffff64, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| uStack_c4 | (unique, 0x10000da0, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7b8938 | CAST@0x7b897c, INDIRECT@0x7b8a34 |
| uStack_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_100 | (unique, 0x10000d64, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7b8938 | FLOAT_MULT@0x7b89f8, INDIRECT@0x7b8a34 |
| local_100 | (stack, 0xffffffffffffff00, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_fc | (unique, 0x10000d68, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x7b8938 | FLOAT_MULT@0x7b8990, INDIRECT@0x7b8a34 |
| local_fc | (stack, 0xffffffffffffff04, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| param0 | (unique, 0x10000d58, 8) | 0x7b876c | INT_NOTEQUAL@0x7b876c, LOAD@0x7b87b0, CAST@0x7b8880, CAST@0x7b892c, CAST@0x7b8aac |
| local_104 | (unique, 0x10000d60, 4) | 0x7b876c | MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98, INDIRECT@0x7b8bcc |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x7b8938 | INDIRECT@0x7b8a34, CALL@0x7b8a34 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x7b8c10 | INDIRECT@0x7b8c2c, MULTIEQUAL@0x7b8c34 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x7b8c34 | INDIRECT@0x7b8c50, MULTIEQUAL@0x7b8c58 |
| local_104 | (stack, 0xfffffffffffffefc, 4) | 0x7b8c58 | INDIRECT@0x7b8c58 |
| local_f0 | (unique, 0x10000d74, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x7b8938 | FLOAT_MULT@0x7b89c0, INDIRECT@0x7b8a34 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_ec | (unique, 0x10000d78, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x7b8938 | FLOAT_MULT@0x7b89b8, INDIRECT@0x7b8a34 |
| local_ec | (stack, 0xffffffffffffff14, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_f8 | (unique, 0x10000d6c, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7b8938 | FLOAT_MULT@0x7b8964, INDIRECT@0x7b8a34 |
| local_f8 | (stack, 0xffffffffffffff08, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_f4 | (unique, 0x10000d70, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7b8938 | INDIRECT@0x7b8a34 |
| local_f4 | (stack, 0xffffffffffffff0c, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_e0 | (unique, 0x10000d84, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7b8938 | PIECE@0x7b89e4, INDIRECT@0x7b8a34 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_dc | (unique, 0x10000d88, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x7b8938 | PIECE@0x7b89d8, INDIRECT@0x7b8a34 |
| local_dc | (stack, 0xffffffffffffff24, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_e8 | (unique, 0x10000d7c, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7b8938 | FLOAT_MULT@0x7b8988, INDIRECT@0x7b8a34 |
| local_e8 | (stack, 0xffffffffffffff18, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_e4 | (unique, 0x10000d80, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x7b8938 | FLOAT_MULT@0x7b8958, INDIRECT@0x7b8a34 |
| local_e4 | (stack, 0xffffffffffffff1c, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| uStack_b4 | (unique, 0x10000db0, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7b8938 | CAST@0x7b897c, INDIRECT@0x7b8a34 |
| uStack_b4 | (stack, 0xffffffffffffff4c, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_d0 | (unique, 0x10000d94, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7b8938 | CAST@0x7b89b0, INDIRECT@0x7b8a34 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_cc | (unique, 0x10000d98, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7b8938 | CAST@0x7b89a4, INDIRECT@0x7b8a34 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_d8 | (unique, 0x10000d8c, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7b8938 | PIECE@0x7b89f4, INDIRECT@0x7b8a34 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_d4 | (unique, 0x10000d90, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7b8938 | PIECE@0x7b89a8, INDIRECT@0x7b8a34 |
| local_d4 | (stack, 0xffffffffffffff2c, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_bc | (unique, 0x10000da8, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7b8938 | CAST@0x7b89a4, INDIRECT@0x7b8a34 |
| local_bc | (stack, 0xffffffffffffff44, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_b8 | (unique, 0x10000dac, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7b8938 | CAST@0x7b89bc, INDIRECT@0x7b8a34 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| uStack_89 | (unique, 0x10000ddb, 1) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98, INDIRECT@0x7b8bcc |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | 0x7b8744 | INDIRECT@0x7b8750 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | 0x7b8938 | INDIRECT@0x7b8a34 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | 0x7b8c10 | INDIRECT@0x7b8c2c, MULTIEQUAL@0x7b8c34 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | 0x7b8c34 | INDIRECT@0x7b8c50, MULTIEQUAL@0x7b8c58 |
| uStack_89 | (stack, 0xffffffffffffff77, 1) | 0x7b8c58 | INDIRECT@0x7b8c58 |
| local_c8 | (unique, 0x10000d9c, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7b8938 | CAST@0x7b89bc, INDIRECT@0x7b8a34 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| fStack_94 | (unique, 0x10000dd0, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x7b8938 | TRUNC@0x7b8950, INDIRECT@0x7b8a34 |
| fStack_94 | (stack, 0xffffffffffffff6c, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_c0 | (unique, 0x10000da4, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b8938 | CAST@0x7b89b0, INDIRECT@0x7b8a34 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_a8 | (unique, 0x10000dbc, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7b8938 | TRUNC@0x7b89cc, INDIRECT@0x7b8a34 |
| local_a8 | (stack, 0xffffffffffffff58, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_a4 | (unique, 0x10000dc0, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7b8938 | TRUNC@0x7b8970, INDIRECT@0x7b8a34 |
| local_a4 | (stack, 0xffffffffffffff5c, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| local_b0 | (unique, 0x10000db4, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7b8938 | TRUNC@0x7b8a0c, INDIRECT@0x7b8a34 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| uStack_88 | (unique, 0x10000ddc, 7) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98, INDIRECT@0x7b8bcc |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | 0x7b8744 | INDIRECT@0x7b8750 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | 0x7b8938 | INDIRECT@0x7b8a34 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | 0x7b8c10 | INDIRECT@0x7b8c2c, MULTIEQUAL@0x7b8c34 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | 0x7b8c34 | INDIRECT@0x7b8c50, MULTIEQUAL@0x7b8c58 |
| uStack_88 | (stack, 0xffffffffffffff78, 7) | 0x7b8c58 | INDIRECT@0x7b8c58 |
| local_ac | (unique, 0x10000db8, 4) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7b8938 | TRUNC@0x7b8a04, INDIRECT@0x7b8a34 |
| local_ac | (stack, 0xffffffffffffff54, 4) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| uStack_81 | (unique, 0x10000de3, 1) | 0x7b876c | INDIRECT@0x7b8880, MULTIEQUAL@0x7b8b98, MULTIEQUAL@0x7b8b98, INDIRECT@0x7b8bcc |
| uStack_81 | (stack, 0xffffffffffffff7f, 1) | 0x7b8744 | INDIRECT@0x7b8750 |
| uStack_81 | (stack, 0xffffffffffffff7f, 1) | 0x7b8938 | INDIRECT@0x7b8a34 |
| uStack_81 | (stack, 0xffffffffffffff7f, 1) | 0x7b8b98 | INDIRECT@0x7b8b9c |
| uStack_81 | (stack, 0xffffffffffffff7f, 1) | 0x7b8c10 | INDIRECT@0x7b8c2c, MULTIEQUAL@0x7b8c34 |
| uStack_81 | (stack, 0xffffffffffffff7f, 1) | 0x7b8c34 | INDIRECT@0x7b8c50, MULTIEQUAL@0x7b8c58 |
| uStack_81 | (stack, 0xffffffffffffff7f, 1) | 0x7b8c58 | INDIRECT@0x7b8c58 |

### SSA Def-Use Graph

Nodes: 530 | Edges: 1252

## Decompiler AST

Nodes: 2298 | Edges: 2297

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7b8688 | — |
| block_1 | BlockNode | B1 | 0x7b8734 | — |
| block_2 | BlockNode | B2 | 0x7b8714 | — |
| block_3 | BlockNode | B3 | 0x7b8718 | — |
| block_4 | BlockNode | B4 | 0x7b8744 | — |
| block_5 | BlockNode | B5 | 0x7b876c | — |
| block_6 | BlockNode | B6 | 0x7b87b0 | — |
| block_7 | BlockNode | B7 | 0x7b87bc | — |
| block_8 | BlockNode | B8 | 0x7b87d4 | — |
| block_9 | BlockNode | B9 | 0x7b87dc | — |
| block_10 | BlockNode | B10 | 0x7b888c | — |
| block_11 | BlockNode | B11 | 0x7b8938 | — |
| block_12 | BlockNode | B12 | 0x7b8a3c | — |
| block_13 | BlockNode | B13 | 0x7b8b98 | — |
| block_14 | BlockNode | B14 | 0x7b8bc8 | — |
| block_15 | BlockNode | B15 | 0x7b8bfc | — |
| block_16 | BlockNode | B16 | 0x7b8c10 | — |
| block_17 | BlockNode | B17 | 0x7b8c20 | — |
| block_18 | BlockNode | B18 | 0x7b8c34 | — |
| block_19 | BlockNode | B19 | 0x7b8c44 | — |
| block_20 | BlockNode | B20 | 0x7b8c58 | — |
| block_21 | BlockNode | B21 | 0x7b8c94 | — |
| block_22 | BlockNode | B22 | 0x7b8c74 | — |
| stmt_0 | StmtNode | call | 0x7b86a8 | 0 |
| expr_1 | ExprNode | (unique, 0x100004f6, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x7b86c0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000ea2, 8) (unique, 0x100004f6, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7b86c0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7b86c0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ea2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7b86d8 | 4 |
| expr_9 | ExprNode | (ram, 0xdb6978, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7b86dc | 5 |
| expr_11 | ExprNode | (ram, 0xdb697c, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7b86e0 | 6 |
| expr_13 | ExprNode | (ram, 0xdb7574, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7b86e4 | 7 |
| expr_15 | ExprNode | (ram, 0xdbcbd4, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7b86f8 | 8 |
| expr_17 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000b0f, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x7b86f8 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x57, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7b86f8 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x57, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7b86f8 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x57, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7b86f8 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x57, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7b86f8 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x57, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7b86f8 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x57, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7b86f8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x57, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7b86f8 | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x57, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7b86f8 | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x57, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7b86f8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x57, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7b86f8 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x57, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7b86f8 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x57, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7b86f8 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x57, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7b86f8 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x57, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7b86f8 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x57, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7b86f8 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x57, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7b86f8 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x57, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7b86f8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x57, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7b86f8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x57, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x7b86f8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x57, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7b86f8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x57, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7b86f8 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x57, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7b86f8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x57, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7b86f8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x57, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7b86f8 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x57, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7b86f8 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x57, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7b86f8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x57, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7b86f8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7b86f8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x57, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7b86f8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff70, 7) (stack, 0xffffffffffffff70, 7), (const, 0x57, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7b86f8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff77, 1) (stack, 0xffffffffffffff77, 1), (const, 0x57, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7b86f8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff78, 7) (stack, 0xffffffffffffff78, 7), (const, 0x57, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x7b86f8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0x57, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7b86f8 | 42 |
| expr_85 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x57, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7b86f8 | 43 |
| expr_87 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x57, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7b86f8 | 44 |
| expr_89 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4), (const, 0x57, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7b86f8 | 45 |
| expr_91 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (const, 0x57, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7b86f8 | 46 |
| expr_93 | ExprNode | (ram, 0xdbcd04, 4) (ram, 0xdbcd04, 4), (const, 0x57, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7b86f8 | 47 |
| expr_95 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0x57, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7b86f8 | 48 |
| expr_97 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0x57, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7b86f8 | 49 |
| expr_99 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (const, 0x57, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7b86f8 | 50 |
| expr_101 | ExprNode | (unique, 0x10000b0f, 8) (const, 0x0, 8), (const, 0xdbc53c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7b870c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (ram, 0xdbcd04, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x7b8710 | 52 |
| expr_105 | ExprNode | None (ram, 0x7b8734, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7b8714 | 53 |
| expr_107 | ExprNode | (unique, 0x31300, 1) (ram, 0xdbcd04, 4), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x7b8714 | 54 |
| expr_109 | ExprNode | None (ram, 0x7b8744, 1), (unique, 0x31300, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x7b8728 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff78, 7) (const, 0x7461642e7265, 7) | — | — |
| stmt_112 | StmtNode | assignment | 0x7b872c | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff70, 7) (const, 0x61775c41544144, 7) | — | — |
| stmt_114 | StmtNode | assignment | 0x7b872c | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff77, 1) (const, 0x74, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x7b8730 | 58 |
| expr_117 | ExprNode | None (ram, 0x7b8744, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7b8740 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff70, 7) (const, 0x61775c41544144, 7) | — | — |
| stmt_120 | StmtNode | assignment | 0x7b8740 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff77, 1) (const, 0x74, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x7b8740 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff78, 7) (const, 0x7461642e317265, 7) | — | — |
| stmt_124 | StmtNode | assignment | 0x7b8740 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff7f, 1) (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x7b8744 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff70, 7) (stack, 0xffffffffffffff70, 7), (stack, 0xffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x7b8744 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff77, 1) (stack, 0xffffffffffffff77, 1), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x7b8744 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff78, 7) (stack, 0xffffffffffffff78, 7), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x7b8744 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x7b874c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_136 | StmtNode | call | 0x7b8750 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x32d730, 8), (unique, 0x10000eaa, 8), (unique, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x7b8750 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x8a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7b8750 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x8a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7b8750 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x8a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7b8750 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x8a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7b8750 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x8a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7b8750 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x8a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7b8750 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x8a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7b8750 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x8a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7b8750 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x8a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7b8750 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x8a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7b8750 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x8a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7b8750 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7b8750 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x8a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7b8750 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x8a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7b8750 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x8a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7b8750 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x8a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7b8750 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x8a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7b8750 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x8a, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7b8750 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x8a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7b8750 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x8a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7b8750 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x8a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7b8750 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x8a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7b8750 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x8a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7b8750 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x8a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7b8750 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x8a, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7b8750 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x8a, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7b8750 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x8a, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7b8750 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x8a, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7b8750 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x8a, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7b8750 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffff70, 7) (stack, 0xffffffffffffff70, 7), (const, 0x8a, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7b8750 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff77, 1) (stack, 0xffffffffffffff77, 1), (const, 0x8a, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7b8750 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 7) (stack, 0xffffffffffffff78, 7), (const, 0x8a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7b8750 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0x8a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7b8750 | 102 |
| expr_205 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x8a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7b8750 | 103 |
| expr_207 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x8a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7b8750 | 104 |
| expr_209 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4), (const, 0x8a, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7b8750 | 105 |
| expr_211 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (const, 0x8a, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7b8750 | 106 |
| expr_213 | ExprNode | (ram, 0xdbcd04, 4) (ram, 0xdbcd04, 4), (const, 0x8a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7b8750 | 107 |
| expr_215 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0x8a, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7b8750 | 108 |
| expr_217 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0x8a, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7b8750 | 109 |
| expr_219 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (const, 0x8a, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7b8750 | 110 |
| expr_221 | ExprNode | (unique, 0x10000ac7, 8) (const, 0x83e378, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7b8750 | 111 |
| expr_223 | ExprNode | (unique, 0x10000eaa, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7b8758 | 112 |
| expr_225 | ExprNode | (ram, 0xdb6978, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7b875c | 113 |
| expr_227 | ExprNode | (ram, 0xdb697c, 4) (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7b8760 | 114 |
| expr_229 | ExprNode | (ram, 0xdb7574, 4) (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | call | 0x7b8764 | 115 |
| expr_231 | ExprNode | (unique, 0x10000eb2, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7b8764 | 116 |
| expr_233 | ExprNode | (stack, 0xfffffffffffffefc, 4) (stack, 0xfffffffffffffefc, 4), (const, 0x96, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7b8764 | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x96, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7b8764 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff04, 4) (stack, 0xffffffffffffff04, 4), (const, 0x96, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7b8764 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff08, 4) (stack, 0xffffffffffffff08, 4), (const, 0x96, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7b8764 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff0c, 4) (stack, 0xffffffffffffff0c, 4), (const, 0x96, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7b8764 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x96, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7b8764 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x96, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7b8764 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x96, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7b8764 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff1c, 4) (stack, 0xffffffffffffff1c, 4), (const, 0x96, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7b8764 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff20, 4) (stack, 0xffffffffffffff20, 4), (const, 0x96, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7b8764 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff24, 4) (stack, 0xffffffffffffff24, 4), (const, 0x96, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7b8764 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x96, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7b8764 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff2c, 4) (stack, 0xffffffffffffff2c, 4), (const, 0x96, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7b8764 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff30, 4) (stack, 0xffffffffffffff30, 4), (const, 0x96, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7b8764 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff34, 4) (stack, 0xffffffffffffff34, 4), (const, 0x96, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7b8764 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x96, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7b8764 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0x96, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7b8764 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x96, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7b8764 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x96, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7b8764 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x96, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7b8764 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x96, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7b8764 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x96, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7b8764 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x96, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7b8764 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x96, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7b8764 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x96, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7b8764 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x96, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7b8764 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff64, 4) (stack, 0xffffffffffffff64, 4), (const, 0x96, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7b8764 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x96, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7b8764 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x96, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7b8764 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff70, 7) (stack, 0xffffffffffffff70, 7), (const, 0x96, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7b8764 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff77, 1) (stack, 0xffffffffffffff77, 1), (const, 0x96, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7b8764 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff78, 7) (stack, 0xffffffffffffff78, 7), (const, 0x96, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7b8764 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffff7f, 1) (stack, 0xffffffffffffff7f, 1), (const, 0x96, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7b8764 | 149 |
| expr_299 | ExprNode | (ram, 0xdb6978, 4) (ram, 0xdb6978, 4), (const, 0x96, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7b8764 | 150 |
| expr_301 | ExprNode | (ram, 0xdb697c, 4) (ram, 0xdb697c, 4), (const, 0x96, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7b8764 | 151 |
| expr_303 | ExprNode | (ram, 0xdb7574, 4) (ram, 0xdb7574, 4), (const, 0x96, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7b8764 | 152 |
| expr_305 | ExprNode | (ram, 0xdbcbd4, 4) (ram, 0xdbcbd4, 4), (const, 0x96, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7b8764 | 153 |
| expr_307 | ExprNode | (ram, 0xdbcd04, 4) (ram, 0xdbcd04, 4), (const, 0x96, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7b8764 | 154 |
| expr_309 | ExprNode | (ram, 0xdbd068, 8) (ram, 0xdbd068, 8), (const, 0x96, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7b8764 | 155 |
| expr_311 | ExprNode | (ram, 0xdbd070, 8) (ram, 0xdbd070, 8), (const, 0x96, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7b8764 | 156 |
| expr_313 | ExprNode | (ram, 0xdbd078, 8) (ram, 0xdbd078, 8), (const, 0x96, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7b8764 | 157 |
| expr_315 | ExprNode | (register, 0x4000, 8) (unique, 0x10000eb2, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7b876c | 158 |
| expr_317 | ExprNode | (unique, 0x10000d57, 1) (unique, 0x10000d58, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x7b876c | 159 |
| expr_319 | ExprNode | None (ram, 0x7b8bc8, 1), (unique, 0x10000d57, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x7b876c | 160 |
| expr_321 | ExprNode | (unique, 0x10000d58, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7b876c | 161 |
| expr_323 | ExprNode | (unique, 0x10000d60, 4) (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_324 | StmtNode | assignment | 0x7b876c | 162 |
| expr_325 | ExprNode | (unique, 0x10000d64, 4) (stack, 0xffffffffffffff00, 4), (stack, 0xfffffffffff... | — | — |
| stmt_326 | StmtNode | assignment | 0x7b876c | 163 |
| expr_327 | ExprNode | (unique, 0x10000d68, 4) (stack, 0xffffffffffffff04, 4), (stack, 0xfffffffffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x7b876c | 164 |
| expr_329 | ExprNode | (unique, 0x10000d6c, 4) (stack, 0xffffffffffffff08, 4), (stack, 0xfffffffffff... | — | — |
| stmt_330 | StmtNode | assignment | 0x7b876c | 165 |
| expr_331 | ExprNode | (unique, 0x10000d70, 4) (stack, 0xffffffffffffff0c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_332 | StmtNode | assignment | 0x7b876c | 166 |
| expr_333 | ExprNode | (unique, 0x10000d74, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xfffffffffff... | — | — |
| stmt_334 | StmtNode | assignment | 0x7b876c | 167 |
| expr_335 | ExprNode | (unique, 0x10000d78, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xfffffffffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x7b876c | 168 |
| expr_337 | ExprNode | (unique, 0x10000d7c, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xfffffffffff... | — | — |
| stmt_338 | StmtNode | assignment | 0x7b876c | 169 |
| expr_339 | ExprNode | (unique, 0x10000d80, 4) (stack, 0xffffffffffffff1c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x7b876c | 170 |
| expr_341 | ExprNode | (unique, 0x10000d84, 4) (stack, 0xffffffffffffff20, 4), (stack, 0xfffffffffff... | — | — |
| stmt_342 | StmtNode | assignment | 0x7b876c | 171 |
| expr_343 | ExprNode | (unique, 0x10000d88, 4) (stack, 0xffffffffffffff24, 4), (stack, 0xfffffffffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x7b876c | 172 |
| expr_345 | ExprNode | (unique, 0x10000d8c, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xfffffffffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x7b876c | 173 |
| expr_347 | ExprNode | (unique, 0x10000d90, 4) (stack, 0xffffffffffffff2c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x7b876c | 174 |
| expr_349 | ExprNode | (unique, 0x10000d94, 4) (stack, 0xffffffffffffff30, 4), (stack, 0xfffffffffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x7b876c | 175 |
| expr_351 | ExprNode | (unique, 0x10000d98, 4) (stack, 0xffffffffffffff34, 4), (stack, 0xfffffffffff... | — | — |
| stmt_352 | StmtNode | assignment | 0x7b876c | 176 |
| expr_353 | ExprNode | (unique, 0x10000d9c, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xfffffffffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x7b876c | 177 |
| expr_355 | ExprNode | (unique, 0x10000da0, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x7b876c | 178 |
| expr_357 | ExprNode | (unique, 0x10000da4, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xfffffffffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x7b876c | 179 |
| expr_359 | ExprNode | (unique, 0x10000da8, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xfffffffffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x7b876c | 180 |
| expr_361 | ExprNode | (unique, 0x10000dac, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xfffffffffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x7b876c | 181 |
| expr_363 | ExprNode | (unique, 0x10000db0, 4) (stack, 0xffffffffffffff4c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x7b876c | 182 |
| expr_365 | ExprNode | (unique, 0x10000db4, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xfffffffffff... | — | — |
| stmt_366 | StmtNode | assignment | 0x7b876c | 183 |
| expr_367 | ExprNode | (unique, 0x10000db8, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xfffffffffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x7b876c | 184 |
| expr_369 | ExprNode | (unique, 0x10000dbc, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xfffffffffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x7b876c | 185 |
| expr_371 | ExprNode | (unique, 0x10000dc0, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x7b876c | 186 |
| expr_373 | ExprNode | (unique, 0x10000dc4, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xfffffffffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x7b876c | 187 |
| expr_375 | ExprNode | (unique, 0x10000dc8, 4) (stack, 0xffffffffffffff64, 4), (stack, 0xfffffffffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x7b876c | 188 |
| expr_377 | ExprNode | (unique, 0x10000dcc, 4) (stack, 0xffffffffffffff68, 4), (stack, 0xfffffffffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x7b876c | 189 |
| expr_379 | ExprNode | (unique, 0x10000dd0, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xfffffffffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x7b876c | 190 |
| expr_381 | ExprNode | (unique, 0x10000dd4, 7) (stack, 0xffffffffffffff70, 7), (stack, 0xfffffffffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x7b876c | 191 |
| expr_383 | ExprNode | (unique, 0x10000ddb, 1) (stack, 0xffffffffffffff77, 1), (stack, 0xfffffffffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x7b876c | 192 |
| expr_385 | ExprNode | (unique, 0x10000ddc, 7) (stack, 0xffffffffffffff78, 7), (stack, 0xfffffffffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x7b876c | 193 |
| expr_387 | ExprNode | (unique, 0x10000de3, 1) (stack, 0xffffffffffffff7f, 1), (stack, 0xfffffffffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x7b876c | 194 |
| expr_389 | ExprNode | (unique, 0x10000de4, 4) (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7b876c | 195 |
| expr_391 | ExprNode | (unique, 0x10000de8, 4) (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7b876c | 196 |
| expr_393 | ExprNode | (unique, 0x10000dec, 4) (ram, 0xdb7574, 4), (ram, 0xdb7574, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7b876c | 197 |
| expr_395 | ExprNode | (unique, 0x10000df0, 4) (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7b876c | 198 |
| expr_397 | ExprNode | (unique, 0x10000df4, 4) (ram, 0xdbcd04, 4), (ram, 0xdbcd04, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7b876c | 199 |
| expr_399 | ExprNode | (unique, 0x10000df8, 8) (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7b876c | 200 |
| expr_401 | ExprNode | (unique, 0x10000e00, 8) (ram, 0xdbd070, 8), (ram, 0xdbd070, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7b876c | 201 |
| expr_403 | ExprNode | (unique, 0x10000e08, 8) (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7b8774 | 202 |
| expr_405 | ExprNode | (register, 0x4050, 8) (register, 0x8, 8), (const, 0xffffffffffffff24, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7b8794 | 203 |
| expr_407 | ExprNode | (register, 0x4058, 8) (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7b8798 | 204 |
| expr_409 | ExprNode | (register, 0x4060, 8) (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7b879c | 205 |
| expr_411 | ExprNode | (register, 0x4068, 8) (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7b87a0 | 206 |
| expr_413 | ExprNode | (register, 0x4070, 8) (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7b87a4 | 207 |
| expr_415 | ExprNode | (register, 0x4078, 8) (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7b87a8 | 208 |
| expr_417 | ExprNode | (register, 0x4080, 8) (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7b87ac | 209 |
| expr_419 | ExprNode | (register, 0x4088, 8) (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | — | — |
| stmt_420 | StmtNode | load | 0x7b87b0 | 210 |
| expr_421 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000d58, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x7b87b0 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7b87b0 | 212 |
| expr_425 | ExprNode | (register, 0x40a0, 8) (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x7b87b0 | 213 |
| expr_427 | ExprNode | (register, 0x40a8, 8) (register, 0x8, 8), (const, 0xffffffffffffff04, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x7b87b0 | 214 |
| expr_429 | ExprNode | (register, 0x40b0, 8) (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x7b87b0 | 215 |
| expr_431 | ExprNode | (register, 0x40c0, 8) (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7b87b0 | 216 |
| expr_433 | ExprNode | (register, 0x40c8, 8) (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7b87b0 | 217 |
| expr_435 | ExprNode | (register, 0x40d8, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7b87b0 | 218 |
| expr_437 | ExprNode | (register, 0x40e0, 8) (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x7b87b8 | 219 |
| expr_439 | ExprNode | (unique, 0x1d00, 1) (const, 0x3b, 1), (unique, 0x4a100, 1) | — | — |
| stmt_440 | StmtNode | branch | 0x7b87b8 | 220 |
| expr_441 | ExprNode | None (ram, 0x7b87d4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x7b87c4 | 221 |
| expr_443 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7b87c4 | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7b87cc | 223 |
| expr_447 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x800040000000001, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7b87d0 | 224 |
| expr_449 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x7b87d0 | 225 |
| expr_451 | ExprNode | None (ram, 0x7b8b98, 1), (unique, 0x31400, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x7b87d4 | 226 |
| expr_453 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x70, 1) | — | — |
| stmt_454 | StmtNode | branch | 0x7b87d8 | 227 |
| expr_455 | ExprNode | None (ram, 0x7b8b98, 1), (register, 0x108, 1) | — | — |
| stmt_456 | StmtNode | assignment | 0x7b87dc | 228 |
| expr_457 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffefc, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7b87e4 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x7b87ec | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7b87f4 | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7b87fc | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7b8804 | 233 |
| expr_467 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x7b880c | 234 |
| expr_469 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x7b8818 | 235 |
| expr_471 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x7b881c | 236 |
| expr_473 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x7b8820 | 237 |
| expr_475 | ExprNode | (register, 0x4018, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7b86a8 | (unique, 0x100004f6, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100004f6, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x7b86c0 | (unique, 0x10000ea2, 8) = (unique, 0x100004f6, 8) + (const, 0x28, 8) | (unique, 0x10000ea2, 8) | (unique, 0x100004f6, 8), (const, 0x28, 8) | exact |
| 2 | 0x7b86c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7b86c0 | (unique, 0xc200, 8) = cast((unique, 0x10000ea2, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ea2, 8) | inferred |
| 4 | 0x7b86d8 | (ram, 0xdb6978, 4) = copy((const, 0x0, 4)) | (ram, 0xdb6978, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x7b86dc | (ram, 0xdb697c, 4) = copy((const, 0x0, 4)) | (ram, 0xdb697c, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x7b86e0 | (ram, 0xdb7574, 4) = copy((const, 0x0, 4)) | (ram, 0xdb7574, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7b86e4 | (ram, 0xdbcbd4, 4) = copy((const, 0x0, 4)) | (ram, 0xdbcbd4, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x7b86f8 | (ram, 0x31fff0, 8)((unique, 0x10000b0f, 8), (const, 0x0, 4), (const, 0x120, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000b0f, 8), (const, 0x0, 4), (cons... | inferred |
| 9 | 0x7b86f8 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x57, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x57, 4) | inferred |
| 10 | 0x7b86f8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x57, 4) | inferred |
| 11 | 0x7b86f8 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x57, 4) | inferred |
| 12 | 0x7b86f8 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x57, 4) | inferred |
| 13 | 0x7b86f8 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x57, 4) | inferred |
| 14 | 0x7b86f8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x57, 4) | inferred |
| 15 | 0x7b86f8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x57, 4) | inferred |
| 16 | 0x7b86f8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x57, 4) | inferred |
| 17 | 0x7b86f8 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x57, 4) | inferred |
| 18 | 0x7b86f8 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x57, 4) | inferred |
| 19 | 0x7b86f8 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x57, 4) | inferred |
| 20 | 0x7b86f8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x57, 4) | inferred |
| 21 | 0x7b86f8 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x57, 4) | inferred |
| 22 | 0x7b86f8 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x57, 4) | inferred |
| 23 | 0x7b86f8 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x57, 4) | inferred |
| 24 | 0x7b86f8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x57, 4) | inferred |
| 25 | 0x7b86f8 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x57, 4) | inferred |
| 26 | 0x7b86f8 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x57, 4) | inferred |
| 27 | 0x7b86f8 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x57, 4) | inferred |
| 28 | 0x7b86f8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x57, 4) | inferred |
| 29 | 0x7b86f8 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x57, 4) | inferred |
| 30 | 0x7b86f8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x57, 4) | inferred |
| 31 | 0x7b86f8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x57, 4) | inferred |
| 32 | 0x7b86f8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x57, 4) | inferred |
| 33 | 0x7b86f8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x57, 4) | inferred |
| 34 | 0x7b86f8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x57, 4) | inferred |
| 35 | 0x7b86f8 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x57, 4) | inferred |
| 36 | 0x7b86f8 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x57, 4) | inferred |
| 37 | 0x7b86f8 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x57, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x57, 4) | inferred |
| 38 | 0x7b86f8 | (stack, 0xffffffffffffff70, 7) = indirect((stack, 0xffffffffffffff70, 7), (const, 0x57, 4)) | (stack, 0xffffffffffffff70, 7) | (stack, 0xffffffffffffff70, 7), (const, 0x57, 4) | inferred |
| 39 | 0x7b86f8 | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x57, 4) | inferred |
| 40 | 0x7b86f8 | (stack, 0xffffffffffffff78, 7) = indirect((stack, 0xffffffffffffff78, 7), (const, 0x57, 4)) | (stack, 0xffffffffffffff78, 7) | (stack, 0xffffffffffffff78, 7), (const, 0x57, 4) | inferred |
| 41 | 0x7b86f8 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x57, 4) | inferred |
| 42 | 0x7b86f8 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x57, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x57, 4) | inferred |
| 43 | 0x7b86f8 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x57, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x57, 4) | inferred |
| 44 | 0x7b86f8 | (ram, 0xdb7574, 4) = indirect((ram, 0xdb7574, 4), (const, 0x57, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (const, 0x57, 4) | inferred |
| 45 | 0x7b86f8 | (ram, 0xdbcbd4, 4) = indirect((ram, 0xdbcbd4, 4), (const, 0x57, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (const, 0x57, 4) | inferred |
| 46 | 0x7b86f8 | (ram, 0xdbcd04, 4) = indirect((ram, 0xdbcd04, 4), (const, 0x57, 4)) | (ram, 0xdbcd04, 4) | (ram, 0xdbcd04, 4), (const, 0x57, 4) | inferred |
| 47 | 0x7b86f8 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x57, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x57, 4) | inferred |
| 48 | 0x7b86f8 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0x57, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0x57, 4) | inferred |
| 49 | 0x7b86f8 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x57, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x57, 4) | inferred |
| 50 | 0x7b86f8 | (unique, 0x10000b0f, 8) = ptrsub((const, 0x0, 8), (const, 0xdbc53c, 8)) | (unique, 0x10000b0f, 8) | (const, 0x0, 8), (const, 0xdbc53c, 8) | inferred |
| 51 | 0x7b870c | (register, 0x108, 1) = int_equal((ram, 0xdbcd04, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xdbcd04, 4), (const, 0x1, 4) | inferred |
| 52 | 0x7b8710 | if ((register, 0x108, 1)) goto (ram, 0x7b8734, 1) |  | (ram, 0x7b8734, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7b8714 | (unique, 0x31300, 1) = int_equal((ram, 0xdbcd04, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xdbcd04, 4), (const, 0x0, 4) | inferred |
| 54 | 0x7b8714 | if ((unique, 0x31300, 1)) goto (ram, 0x7b8744, 1) |  | (ram, 0x7b8744, 1), (unique, 0x31300, 1) | inferred |
| 55 | 0x7b8728 | (stack, 0xffffffffffffff78, 7) = copy((const, 0x7461642e7265, 7)) | (stack, 0xffffffffffffff78, 7) | (const, 0x7461642e7265, 7) | inferred |
| 56 | 0x7b872c | (stack, 0xffffffffffffff70, 7) = copy((const, 0x61775c41544144, 7)) | (stack, 0xffffffffffffff70, 7) | (const, 0x61775c41544144, 7) | inferred |
| 57 | 0x7b872c | (stack, 0xffffffffffffff77, 1) = copy((const, 0x74, 1)) | (stack, 0xffffffffffffff77, 1) | (const, 0x74, 1) | inferred |
| 58 | 0x7b8730 | branch((ram, 0x7b8744, 1)) |  | (ram, 0x7b8744, 1) | inferred |
| 59 | 0x7b8740 | (stack, 0xffffffffffffff70, 7) = copy((const, 0x61775c41544144, 7)) | (stack, 0xffffffffffffff70, 7) | (const, 0x61775c41544144, 7) | inferred |
| 60 | 0x7b8740 | (stack, 0xffffffffffffff77, 1) = copy((const, 0x74, 1)) | (stack, 0xffffffffffffff77, 1) | (const, 0x74, 1) | inferred |
| 61 | 0x7b8740 | (stack, 0xffffffffffffff78, 7) = copy((const, 0x7461642e317265, 7)) | (stack, 0xffffffffffffff78, 7) | (const, 0x7461642e317265, 7) | inferred |
| 62 | 0x7b8740 | (stack, 0xffffffffffffff7f, 1) = copy((const, 0x0, 1)) | (stack, 0xffffffffffffff7f, 1) | (const, 0x0, 1) | inferred |
| 63 | 0x7b8744 | (stack, 0xffffffffffffff70, 7) = phi((stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7)) | (stack, 0xffffffffffffff70, 7) | (stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7), (st... | inferred |
| 64 | 0x7b8744 | (stack, 0xffffffffffffff77, 1) = phi((stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1), (st... | inferred |
| 65 | 0x7b8744 | (stack, 0xffffffffffffff78, 7) = phi((stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7)) | (stack, 0xffffffffffffff78, 7) | (stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7), (st... | inferred |
| 66 | 0x7b8744 | (stack, 0xffffffffffffff7f, 1) = phi((stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1), (st... | inferred |
| 67 | 0x7b874c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 68 | 0x7b8750 | (register, 0x4000, 8) = (ram, 0x32d730, 8)((unique, 0x10000eaa, 8), (unique, 0x10000ac7, 8)) | (register, 0x4000, 8) | (ram, 0x32d730, 8), (unique, 0x10000eaa, 8), (unique, 0x10000ac7, 8) | inferred |
| 69 | 0x7b8750 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x8a, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x8a, 4) | inferred |
| 70 | 0x7b8750 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x8a, 4) | inferred |
| 71 | 0x7b8750 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x8a, 4) | inferred |
| 72 | 0x7b8750 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x8a, 4) | inferred |
| 73 | 0x7b8750 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x8a, 4) | inferred |
| 74 | 0x7b8750 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x8a, 4) | inferred |
| 75 | 0x7b8750 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x8a, 4) | inferred |
| 76 | 0x7b8750 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x8a, 4) | inferred |
| 77 | 0x7b8750 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x8a, 4) | inferred |
| 78 | 0x7b8750 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x8a, 4) | inferred |
| 79 | 0x7b8750 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x8a, 4) | inferred |
| 80 | 0x7b8750 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8a, 4) | inferred |
| 81 | 0x7b8750 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x8a, 4) | inferred |
| 82 | 0x7b8750 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x8a, 4) | inferred |
| 83 | 0x7b8750 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x8a, 4) | inferred |
| 84 | 0x7b8750 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x8a, 4) | inferred |
| 85 | 0x7b8750 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x8a, 4) | inferred |
| 86 | 0x7b8750 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x8a, 4) | inferred |
| 87 | 0x7b8750 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x8a, 4) | inferred |
| 88 | 0x7b8750 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x8a, 4) | inferred |
| 89 | 0x7b8750 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x8a, 4) | inferred |
| 90 | 0x7b8750 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x8a, 4) | inferred |
| 91 | 0x7b8750 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x8a, 4) | inferred |
| 92 | 0x7b8750 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8a, 4) | inferred |
| 93 | 0x7b8750 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x8a, 4) | inferred |
| 94 | 0x7b8750 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x8a, 4) | inferred |
| 95 | 0x7b8750 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x8a, 4) | inferred |
| 96 | 0x7b8750 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x8a, 4) | inferred |
| 97 | 0x7b8750 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x8a, 4) | inferred |
| 98 | 0x7b8750 | (stack, 0xffffffffffffff70, 7) = indirect((stack, 0xffffffffffffff70, 7), (const, 0x8a, 4)) | (stack, 0xffffffffffffff70, 7) | (stack, 0xffffffffffffff70, 7), (const, 0x8a, 4) | inferred |
| 99 | 0x7b8750 | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x8a, 4) | inferred |
| 100 | 0x7b8750 | (stack, 0xffffffffffffff78, 7) = indirect((stack, 0xffffffffffffff78, 7), (const, 0x8a, 4)) | (stack, 0xffffffffffffff78, 7) | (stack, 0xffffffffffffff78, 7), (const, 0x8a, 4) | inferred |
| 101 | 0x7b8750 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x8a, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x8a, 4) | inferred |
| 102 | 0x7b8750 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x8a, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x8a, 4) | inferred |
| 103 | 0x7b8750 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x8a, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x8a, 4) | inferred |
| 104 | 0x7b8750 | (ram, 0xdb7574, 4) = indirect((ram, 0xdb7574, 4), (const, 0x8a, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (const, 0x8a, 4) | inferred |
| 105 | 0x7b8750 | (ram, 0xdbcbd4, 4) = indirect((ram, 0xdbcbd4, 4), (const, 0x8a, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (const, 0x8a, 4) | inferred |
| 106 | 0x7b8750 | (ram, 0xdbcd04, 4) = indirect((ram, 0xdbcd04, 4), (const, 0x8a, 4)) | (ram, 0xdbcd04, 4) | (ram, 0xdbcd04, 4), (const, 0x8a, 4) | inferred |
| 107 | 0x7b8750 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x8a, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x8a, 4) | inferred |
| 108 | 0x7b8750 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0x8a, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0x8a, 4) | inferred |
| 109 | 0x7b8750 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x8a, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x8a, 4) | inferred |
| 110 | 0x7b8750 | (unique, 0x10000ac7, 8) = copy((const, 0x83e378, 8)) | (unique, 0x10000ac7, 8) | (const, 0x83e378, 8) | inferred |
| 111 | 0x7b8750 | (unique, 0x10000eaa, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000eaa, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x7b8758 | (ram, 0xdb6978, 4) = copy((const, 0x0, 4)) | (ram, 0xdb6978, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x7b875c | (ram, 0xdb697c, 4) = copy((const, 0x0, 4)) | (ram, 0xdb697c, 4) | (const, 0x0, 4) | inferred |
| 114 | 0x7b8760 | (ram, 0xdb7574, 4) = copy((const, 0x0, 4)) | (ram, 0xdb7574, 4) | (const, 0x0, 4) | inferred |
| 115 | 0x7b8764 | (unique, 0x10000eb2, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (unique, 0x10000eb2, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 116 | 0x7b8764 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x96, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x96, 4) | inferred |
| 117 | 0x7b8764 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x96, 4) | inferred |
| 118 | 0x7b8764 | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x96, 4) | inferred |
| 119 | 0x7b8764 | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x96, 4) | inferred |
| 120 | 0x7b8764 | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x96, 4) | inferred |
| 121 | 0x7b8764 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x96, 4) | inferred |
| 122 | 0x7b8764 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x96, 4) | inferred |
| 123 | 0x7b8764 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x96, 4) | inferred |
| 124 | 0x7b8764 | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x96, 4) | inferred |
| 125 | 0x7b8764 | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x96, 4) | inferred |
| 126 | 0x7b8764 | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x96, 4) | inferred |
| 127 | 0x7b8764 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x96, 4) | inferred |
| 128 | 0x7b8764 | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x96, 4) | inferred |
| 129 | 0x7b8764 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x96, 4) | inferred |
| 130 | 0x7b8764 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x96, 4) | inferred |
| 131 | 0x7b8764 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x96, 4) | inferred |
| 132 | 0x7b8764 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x96, 4) | inferred |
| 133 | 0x7b8764 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x96, 4) | inferred |
| 134 | 0x7b8764 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x96, 4) | inferred |
| 135 | 0x7b8764 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x96, 4) | inferred |
| 136 | 0x7b8764 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x96, 4) | inferred |
| 137 | 0x7b8764 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x96, 4) | inferred |
| 138 | 0x7b8764 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x96, 4) | inferred |
| 139 | 0x7b8764 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x96, 4) | inferred |
| 140 | 0x7b8764 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x96, 4) | inferred |
| 141 | 0x7b8764 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x96, 4) | inferred |
| 142 | 0x7b8764 | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x96, 4) | inferred |
| 143 | 0x7b8764 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x96, 4) | inferred |
| 144 | 0x7b8764 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x96, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x96, 4) | inferred |
| 145 | 0x7b8764 | (stack, 0xffffffffffffff70, 7) = indirect((stack, 0xffffffffffffff70, 7), (const, 0x96, 4)) | (stack, 0xffffffffffffff70, 7) | (stack, 0xffffffffffffff70, 7), (const, 0x96, 4) | inferred |
| 146 | 0x7b8764 | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x96, 4) | inferred |
| 147 | 0x7b8764 | (stack, 0xffffffffffffff78, 7) = indirect((stack, 0xffffffffffffff78, 7), (const, 0x96, 4)) | (stack, 0xffffffffffffff78, 7) | (stack, 0xffffffffffffff78, 7), (const, 0x96, 4) | inferred |
| 148 | 0x7b8764 | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x96, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x96, 4) | inferred |
| 149 | 0x7b8764 | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x96, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x96, 4) | inferred |
| 150 | 0x7b8764 | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x96, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x96, 4) | inferred |
| 151 | 0x7b8764 | (ram, 0xdb7574, 4) = indirect((ram, 0xdb7574, 4), (const, 0x96, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (const, 0x96, 4) | inferred |
| 152 | 0x7b8764 | (ram, 0xdbcbd4, 4) = indirect((ram, 0xdbcbd4, 4), (const, 0x96, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (const, 0x96, 4) | inferred |
| 153 | 0x7b8764 | (ram, 0xdbcd04, 4) = indirect((ram, 0xdbcd04, 4), (const, 0x96, 4)) | (ram, 0xdbcd04, 4) | (ram, 0xdbcd04, 4), (const, 0x96, 4) | inferred |
| 154 | 0x7b8764 | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x96, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x96, 4) | inferred |
| 155 | 0x7b8764 | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0x96, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0x96, 4) | inferred |
| 156 | 0x7b8764 | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x96, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x96, 4) | inferred |
| 157 | 0x7b8764 | (register, 0x4000, 8) = cast((unique, 0x10000eb2, 8)) | (register, 0x4000, 8) | (unique, 0x10000eb2, 8) | inferred |
| 158 | 0x7b876c | (unique, 0x10000d57, 1) = int_notequal((unique, 0x10000d58, 8), (const, 0x0, 8)) | (unique, 0x10000d57, 1) | (unique, 0x10000d58, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7b876c | if ((unique, 0x10000d57, 1)) goto (ram, 0x7b8bc8, 1) |  | (ram, 0x7b8bc8, 1), (unique, 0x10000d57, 1) | inferred |
| 160 | 0x7b876c | (unique, 0x10000d58, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000d58, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 161 | 0x7b876c | (unique, 0x10000d60, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (unique, 0x10000d60, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 162 | 0x7b876c | (unique, 0x10000d64, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (unique, 0x10000d64, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 163 | 0x7b876c | (unique, 0x10000d68, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (unique, 0x10000d68, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 164 | 0x7b876c | (unique, 0x10000d6c, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (unique, 0x10000d6c, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 165 | 0x7b876c | (unique, 0x10000d70, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (unique, 0x10000d70, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 166 | 0x7b876c | (unique, 0x10000d74, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (unique, 0x10000d74, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 167 | 0x7b876c | (unique, 0x10000d78, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (unique, 0x10000d78, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 168 | 0x7b876c | (unique, 0x10000d7c, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (unique, 0x10000d7c, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 169 | 0x7b876c | (unique, 0x10000d80, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (unique, 0x10000d80, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 170 | 0x7b876c | (unique, 0x10000d84, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (unique, 0x10000d84, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 171 | 0x7b876c | (unique, 0x10000d88, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (unique, 0x10000d88, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 172 | 0x7b876c | (unique, 0x10000d8c, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (unique, 0x10000d8c, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 173 | 0x7b876c | (unique, 0x10000d90, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (unique, 0x10000d90, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 174 | 0x7b876c | (unique, 0x10000d94, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (unique, 0x10000d94, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 175 | 0x7b876c | (unique, 0x10000d98, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (unique, 0x10000d98, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 176 | 0x7b876c | (unique, 0x10000d9c, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (unique, 0x10000d9c, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 177 | 0x7b876c | (unique, 0x10000da0, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (unique, 0x10000da0, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 178 | 0x7b876c | (unique, 0x10000da4, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (unique, 0x10000da4, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 179 | 0x7b876c | (unique, 0x10000da8, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (unique, 0x10000da8, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 180 | 0x7b876c | (unique, 0x10000dac, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x10000dac, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 181 | 0x7b876c | (unique, 0x10000db0, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (unique, 0x10000db0, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 182 | 0x7b876c | (unique, 0x10000db4, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x10000db4, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 183 | 0x7b876c | (unique, 0x10000db8, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x10000db8, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 184 | 0x7b876c | (unique, 0x10000dbc, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x10000dbc, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 185 | 0x7b876c | (unique, 0x10000dc0, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (unique, 0x10000dc0, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 186 | 0x7b876c | (unique, 0x10000dc4, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (unique, 0x10000dc4, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 187 | 0x7b876c | (unique, 0x10000dc8, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (unique, 0x10000dc8, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 188 | 0x7b876c | (unique, 0x10000dcc, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (unique, 0x10000dcc, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 189 | 0x7b876c | (unique, 0x10000dd0, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (unique, 0x10000dd0, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 190 | 0x7b876c | (unique, 0x10000dd4, 7) = phi((stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7)) | (unique, 0x10000dd4, 7) | (stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7) | inferred |
| 191 | 0x7b876c | (unique, 0x10000ddb, 1) = phi((stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)) | (unique, 0x10000ddb, 1) | (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1) | inferred |
| 192 | 0x7b876c | (unique, 0x10000ddc, 7) = phi((stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7)) | (unique, 0x10000ddc, 7) | (stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7) | inferred |
| 193 | 0x7b876c | (unique, 0x10000de3, 1) = phi((stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)) | (unique, 0x10000de3, 1) | (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1) | inferred |
| 194 | 0x7b876c | (unique, 0x10000de4, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (unique, 0x10000de4, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 195 | 0x7b876c | (unique, 0x10000de8, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (unique, 0x10000de8, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 196 | 0x7b876c | (unique, 0x10000dec, 4) = phi((ram, 0xdb7574, 4), (ram, 0xdb7574, 4)) | (unique, 0x10000dec, 4) | (ram, 0xdb7574, 4), (ram, 0xdb7574, 4) | inferred |
| 197 | 0x7b876c | (unique, 0x10000df0, 4) = phi((ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)) | (unique, 0x10000df0, 4) | (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | inferred |
| 198 | 0x7b876c | (unique, 0x10000df4, 4) = phi((ram, 0xdbcd04, 4), (ram, 0xdbcd04, 4)) | (unique, 0x10000df4, 4) | (ram, 0xdbcd04, 4), (ram, 0xdbcd04, 4) | inferred |
| 199 | 0x7b876c | (unique, 0x10000df8, 8) = phi((ram, 0xdbd068, 8), (ram, 0xdbd068, 8)) | (unique, 0x10000df8, 8) | (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | inferred |
| 200 | 0x7b876c | (unique, 0x10000e00, 8) = phi((ram, 0xdbd070, 8), (ram, 0xdbd070, 8)) | (unique, 0x10000e00, 8) | (ram, 0xdbd070, 8), (ram, 0xdbd070, 8) | inferred |
| 201 | 0x7b876c | (unique, 0x10000e08, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (unique, 0x10000e08, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 202 | 0x7b8774 | (register, 0x4050, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff24, 8)) | (register, 0x4050, 8) | (register, 0x8, 8), (const, 0xffffffffffffff24, 8) | inferred |
| 203 | 0x7b8794 | (register, 0x4058, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (register, 0x4058, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 204 | 0x7b8798 | (register, 0x4060, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (register, 0x4060, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 205 | 0x7b879c | (register, 0x4068, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (register, 0x4068, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 206 | 0x7b87a0 | (register, 0x4070, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4070, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 207 | 0x7b87a4 | (register, 0x4078, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4078, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 208 | 0x7b87a8 | (register, 0x4080, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (register, 0x4080, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 209 | 0x7b87ac | (register, 0x4088, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff2c, 8)) | (register, 0x4088, 8) | (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | inferred |
| 210 | 0x7b87b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000d58, 8) | exact |
| 211 | 0x7b87b0 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 212 | 0x7b87b0 | (register, 0x40a0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (register, 0x40a0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 213 | 0x7b87b0 | (register, 0x40a8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff04, 8)) | (register, 0x40a8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff04, 8) | inferred |
| 214 | 0x7b87b0 | (register, 0x40b0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x40b0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 215 | 0x7b87b0 | (register, 0x40c0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (register, 0x40c0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 216 | 0x7b87b0 | (register, 0x40c8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff14, 8)) | (register, 0x40c8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | inferred |
| 217 | 0x7b87b0 | (register, 0x40d8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x40d8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 218 | 0x7b87b0 | (register, 0x40e0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (register, 0x40e0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 219 | 0x7b87b8 | (unique, 0x1d00, 1) = int_less((const, 0x3b, 1), (unique, 0x4a100, 1)) | (unique, 0x1d00, 1) | (const, 0x3b, 1), (unique, 0x4a100, 1) | inferred |
| 220 | 0x7b87b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x7b87d4, 1) |  | (ram, 0x7b87d4, 1), (unique, 0x1d00, 1) | inferred |
| 221 | 0x7b87c4 | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 222 | 0x7b87c4 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 223 | 0x7b87cc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x800040000000001, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x800040000000001, 8) | inferred |
| 224 | 0x7b87d0 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7b87d0 | if ((unique, 0x31400, 1)) goto (ram, 0x7b8b98, 1) |  | (ram, 0x7b8b98, 1), (unique, 0x31400, 1) | inferred |
| 226 | 0x7b87d4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x70, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x70, 1) | inferred |
| 227 | 0x7b87d8 | if ((register, 0x108, 1)) goto (ram, 0x7b8b98, 1) |  | (ram, 0x7b8b98, 1), (register, 0x108, 1) | inferred |
| 228 | 0x7b87dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffefc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffefc, 8) | inferred |
| 229 | 0x7b87e4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 230 | 0x7b87ec | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 231 | 0x7b87f4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 232 | 0x7b87fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 233 | 0x7b8804 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 234 | 0x7b880c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 235 | 0x7b8818 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 236 | 0x7b881c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 237 | 0x7b8820 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 238 | 0x7b8824 | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 239 | 0x7b8828 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 240 | 0x7b882c | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff0c, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | inferred |
| 241 | 0x7b8830 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 242 | 0x7b883c | (stack, 0xfffffffffffffefc, 4) = copy((const, 0x1, 4)) | (stack, 0xfffffffffffffefc, 4) | (const, 0x1, 4) | inferred |
| 243 | 0x7b8860 | (register, 0x40d8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff44, 8)) | (register, 0x40d8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff44, 8) | inferred |
| 244 | 0x7b8864 | (register, 0x40a0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff14, 8)) | (register, 0x40a0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff14, 8) | inferred |
| 245 | 0x7b8868 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff04, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff04, 8) | inferred |
| 246 | 0x7b886c | (register, 0x40a8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff34, 8)) | (register, 0x40a8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff34, 8) | inferred |
| 247 | 0x7b8870 | (register, 0x40c0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff24, 8)) | (register, 0x40c0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff24, 8) | inferred |
| 248 | 0x7b8874 | (register, 0x40d0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (register, 0x40d0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 249 | 0x7b8878 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff08, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff08, 8) | inferred |
| 250 | 0x7b887c | (register, 0x40b0, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff18, 8)) | (register, 0x40b0, 8) | (register, 0x8, 8), (const, 0xffffffffffffff18, 8) | inferred |
| 251 | 0x7b8880 | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((unique, 0x10000eba, 8), (unique, 0x10000ad7, 8), (unique, 0x10000ec2, 8), (unique, 0x10000eca, 8), (unique, 0x10000ed2, 8), (unique, 0x10000eda, 8), (unique, 0x10000ee2, 8), (unique, 0x10000eea, 8), (unique, 0x10000ef2, 8), (unique, 0x10000efa, 8), (unique, 0x10000f02, 8), (unique, 0x10000f0a, 8), (unique, 0x10000f12, 8), (unique, 0x10000f1a, 8), (unique, 0x10000f22, 8), (unique, 0x10000f2a, 8), (unique, 0x10000f32, 8), (unique, 0x10000f3a, 8), (unique, 0x10000f42, 8), (unique, 0x10000f4a, 8), (unique, 0x10000f52, 8), (unique, 0x10000f5a, 8), (unique, 0x10000f62, 8), (unique, 0x10000f6a, 8), (unique, 0x10000f72, 8), (unique, 0x10000f7a, 8), (unique, 0x10000f82, 8), (unique, 0x10000f8a, 8), (unique, 0x10000f92, 8), (unique, 0x10000f9a, 8), (unique, 0x10000fa2, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (unique, 0x10000eba, 8), (unique, 0x10000ad7, 8... | inferred |
| 252 | 0x7b8880 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x153, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x153, 4) | inferred |
| 253 | 0x7b8880 | (stack, 0xffffffffffffff00, 4) = indirect((unique, 0x10000d64, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff00, 4) | (unique, 0x10000d64, 4), (const, 0x153, 4) | inferred |
| 254 | 0x7b8880 | (stack, 0xffffffffffffff04, 4) = indirect((unique, 0x10000d68, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff04, 4) | (unique, 0x10000d68, 4), (const, 0x153, 4) | inferred |
| 255 | 0x7b8880 | (stack, 0xffffffffffffff08, 4) = indirect((unique, 0x10000d6c, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff08, 4) | (unique, 0x10000d6c, 4), (const, 0x153, 4) | inferred |
| 256 | 0x7b8880 | (stack, 0xffffffffffffff0c, 4) = indirect((unique, 0x10000d70, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff0c, 4) | (unique, 0x10000d70, 4), (const, 0x153, 4) | inferred |
| 257 | 0x7b8880 | (stack, 0xffffffffffffff10, 4) = indirect((unique, 0x10000d74, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff10, 4) | (unique, 0x10000d74, 4), (const, 0x153, 4) | inferred |
| 258 | 0x7b8880 | (stack, 0xffffffffffffff14, 4) = indirect((unique, 0x10000d78, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff14, 4) | (unique, 0x10000d78, 4), (const, 0x153, 4) | inferred |
| 259 | 0x7b8880 | (stack, 0xffffffffffffff18, 4) = indirect((unique, 0x10000d7c, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff18, 4) | (unique, 0x10000d7c, 4), (const, 0x153, 4) | inferred |
| 260 | 0x7b8880 | (stack, 0xffffffffffffff1c, 4) = indirect((unique, 0x10000d80, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff1c, 4) | (unique, 0x10000d80, 4), (const, 0x153, 4) | inferred |
| 261 | 0x7b8880 | (stack, 0xffffffffffffff20, 4) = indirect((unique, 0x10000d84, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff20, 4) | (unique, 0x10000d84, 4), (const, 0x153, 4) | inferred |
| 262 | 0x7b8880 | (stack, 0xffffffffffffff24, 4) = indirect((unique, 0x10000d88, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff24, 4) | (unique, 0x10000d88, 4), (const, 0x153, 4) | inferred |
| 263 | 0x7b8880 | (stack, 0xffffffffffffff28, 4) = indirect((unique, 0x10000d8c, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff28, 4) | (unique, 0x10000d8c, 4), (const, 0x153, 4) | inferred |
| 264 | 0x7b8880 | (stack, 0xffffffffffffff2c, 4) = indirect((unique, 0x10000d90, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff2c, 4) | (unique, 0x10000d90, 4), (const, 0x153, 4) | inferred |
| 265 | 0x7b8880 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x10000d94, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x10000d94, 4), (const, 0x153, 4) | inferred |
| 266 | 0x7b8880 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x10000d98, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x10000d98, 4), (const, 0x153, 4) | inferred |
| 267 | 0x7b8880 | (stack, 0xffffffffffffff38, 4) = indirect((unique, 0x10000d9c, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff38, 4) | (unique, 0x10000d9c, 4), (const, 0x153, 4) | inferred |
| 268 | 0x7b8880 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x10000da0, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x10000da0, 4), (const, 0x153, 4) | inferred |
| 269 | 0x7b8880 | (stack, 0xffffffffffffff40, 4) = indirect((unique, 0x10000da4, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff40, 4) | (unique, 0x10000da4, 4), (const, 0x153, 4) | inferred |
| 270 | 0x7b8880 | (stack, 0xffffffffffffff44, 4) = indirect((unique, 0x10000da8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff44, 4) | (unique, 0x10000da8, 4), (const, 0x153, 4) | inferred |
| 271 | 0x7b8880 | (stack, 0xffffffffffffff48, 4) = indirect((unique, 0x10000dac, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff48, 4) | (unique, 0x10000dac, 4), (const, 0x153, 4) | inferred |
| 272 | 0x7b8880 | (stack, 0xffffffffffffff4c, 4) = indirect((unique, 0x10000db0, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff4c, 4) | (unique, 0x10000db0, 4), (const, 0x153, 4) | inferred |
| 273 | 0x7b8880 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x10000db4, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x10000db4, 4), (const, 0x153, 4) | inferred |
| 274 | 0x7b8880 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x10000db8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x10000db8, 4), (const, 0x153, 4) | inferred |
| 275 | 0x7b8880 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x10000dbc, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x10000dbc, 4), (const, 0x153, 4) | inferred |
| 276 | 0x7b8880 | (stack, 0xffffffffffffff5c, 4) = indirect((unique, 0x10000dc0, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff5c, 4) | (unique, 0x10000dc0, 4), (const, 0x153, 4) | inferred |
| 277 | 0x7b8880 | (stack, 0xffffffffffffff60, 4) = indirect((unique, 0x10000dc4, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff60, 4) | (unique, 0x10000dc4, 4), (const, 0x153, 4) | inferred |
| 278 | 0x7b8880 | (stack, 0xffffffffffffff64, 4) = indirect((unique, 0x10000dc8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff64, 4) | (unique, 0x10000dc8, 4), (const, 0x153, 4) | inferred |
| 279 | 0x7b8880 | (stack, 0xffffffffffffff68, 4) = indirect((unique, 0x10000dcc, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x10000dcc, 4), (const, 0x153, 4) | inferred |
| 280 | 0x7b8880 | (stack, 0xffffffffffffff6c, 4) = indirect((unique, 0x10000dd0, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x10000dd0, 4), (const, 0x153, 4) | inferred |
| 281 | 0x7b8880 | (stack, 0xffffffffffffff70, 7) = indirect((unique, 0x10000dd4, 7), (const, 0x153, 4)) | (stack, 0xffffffffffffff70, 7) | (unique, 0x10000dd4, 7), (const, 0x153, 4) | inferred |
| 282 | 0x7b8880 | (stack, 0xffffffffffffff77, 1) = indirect((unique, 0x10000ddb, 1), (const, 0x153, 4)) | (stack, 0xffffffffffffff77, 1) | (unique, 0x10000ddb, 1), (const, 0x153, 4) | inferred |
| 283 | 0x7b8880 | (stack, 0xffffffffffffff78, 7) = indirect((unique, 0x10000ddc, 7), (const, 0x153, 4)) | (stack, 0xffffffffffffff78, 7) | (unique, 0x10000ddc, 7), (const, 0x153, 4) | inferred |
| 284 | 0x7b8880 | (stack, 0xffffffffffffff7f, 1) = indirect((unique, 0x10000de3, 1), (const, 0x153, 4)) | (stack, 0xffffffffffffff7f, 1) | (unique, 0x10000de3, 1), (const, 0x153, 4) | inferred |
| 285 | 0x7b8880 | (ram, 0xdb6978, 4) = indirect((unique, 0x10000de4, 4), (const, 0x153, 4)) | (ram, 0xdb6978, 4) | (unique, 0x10000de4, 4), (const, 0x153, 4) | inferred |
| 286 | 0x7b8880 | (ram, 0xdb697c, 4) = indirect((unique, 0x10000de8, 4), (const, 0x153, 4)) | (ram, 0xdb697c, 4) | (unique, 0x10000de8, 4), (const, 0x153, 4) | inferred |
| 287 | 0x7b8880 | (ram, 0xdb7574, 4) = indirect((unique, 0x10000dec, 4), (const, 0x153, 4)) | (ram, 0xdb7574, 4) | (unique, 0x10000dec, 4), (const, 0x153, 4) | inferred |
| 288 | 0x7b8880 | (ram, 0xdbcbd4, 4) = indirect((unique, 0x10000df0, 4), (const, 0x153, 4)) | (ram, 0xdbcbd4, 4) | (unique, 0x10000df0, 4), (const, 0x153, 4) | inferred |
| 289 | 0x7b8880 | (ram, 0xdbcd04, 4) = indirect((unique, 0x10000df4, 4), (const, 0x153, 4)) | (ram, 0xdbcd04, 4) | (unique, 0x10000df4, 4), (const, 0x153, 4) | inferred |
| 290 | 0x7b8880 | (ram, 0xdbd068, 8) = indirect((unique, 0x10000df8, 8), (const, 0x153, 4)) | (ram, 0xdbd068, 8) | (unique, 0x10000df8, 8), (const, 0x153, 4) | inferred |
| 291 | 0x7b8880 | (ram, 0xdbd070, 8) = indirect((unique, 0x10000e00, 8), (const, 0x153, 4)) | (ram, 0xdbd070, 8) | (unique, 0x10000e00, 8), (const, 0x153, 4) | inferred |
| 292 | 0x7b8880 | (ram, 0xdbd078, 8) = indirect((unique, 0x10000e08, 8), (const, 0x153, 4)) | (ram, 0xdbd078, 8) | (unique, 0x10000e08, 8), (const, 0x153, 4) | inferred |
| 293 | 0x7b8880 | (unique, 0x10000ad7, 8) = copy((const, 0x862e2b, 8)) | (unique, 0x10000ad7, 8) | (const, 0x862e2b, 8) | inferred |
| 294 | 0x7b8880 | (unique, 0x10000eba, 8) = cast((unique, 0x10000d58, 8)) | (unique, 0x10000eba, 8) | (unique, 0x10000d58, 8) | inferred |
| 295 | 0x7b8880 | (unique, 0x10000ec2, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000ec2, 8) | (register, 0x4010, 8) | inferred |
| 296 | 0x7b8880 | (unique, 0x10000eca, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000eca, 8) | (register, 0x4018, 8) | inferred |
| 297 | 0x7b8880 | (unique, 0x10000ed2, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000ed2, 8) | (register, 0x4020, 8) | inferred |
| 298 | 0x7b8880 | (unique, 0x10000eda, 8) = cast((register, 0x4028, 8)) | (unique, 0x10000eda, 8) | (register, 0x4028, 8) | inferred |
| 299 | 0x7b8880 | (unique, 0x10000ee2, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000ee2, 8) | (register, 0x4030, 8) | inferred |
| 300 | 0x7b8880 | (unique, 0x10000eea, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000eea, 8) | (register, 0x4038, 8) | inferred |
| 301 | 0x7b8880 | (unique, 0x10000ef2, 8) = cast((register, 0x4088, 8)) | (unique, 0x10000ef2, 8) | (register, 0x4088, 8) | inferred |
| 302 | 0x7b8880 | (unique, 0x10000efa, 8) = cast((register, 0x4080, 8)) | (unique, 0x10000efa, 8) | (register, 0x4080, 8) | inferred |
| 303 | 0x7b8880 | (unique, 0x10000f02, 8) = cast((register, 0x4078, 8)) | (unique, 0x10000f02, 8) | (register, 0x4078, 8) | inferred |
| 304 | 0x7b8880 | (unique, 0x10000f0a, 8) = cast((register, 0x4070, 8)) | (unique, 0x10000f0a, 8) | (register, 0x4070, 8) | inferred |
| 305 | 0x7b8880 | (unique, 0x10000f12, 8) = cast((register, 0x4068, 8)) | (unique, 0x10000f12, 8) | (register, 0x4068, 8) | inferred |
| 306 | 0x7b8880 | (unique, 0x10000f1a, 8) = cast((register, 0x4060, 8)) | (unique, 0x10000f1a, 8) | (register, 0x4060, 8) | inferred |
| 307 | 0x7b8880 | (unique, 0x10000f22, 8) = cast((register, 0x4058, 8)) | (unique, 0x10000f22, 8) | (register, 0x4058, 8) | inferred |
| 308 | 0x7b8880 | (unique, 0x10000f2a, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000f2a, 8) | (register, 0x40b0, 8) | inferred |
| 309 | 0x7b8880 | (unique, 0x10000f32, 8) = cast((register, 0x40e0, 8)) | (unique, 0x10000f32, 8) | (register, 0x40e0, 8) | inferred |
| 310 | 0x7b8880 | (unique, 0x10000f3a, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10000f3a, 8) | (register, 0x40d8, 8) | inferred |
| 311 | 0x7b8880 | (unique, 0x10000f42, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000f42, 8) | (register, 0x40a0, 8) | inferred |
| 312 | 0x7b8880 | (unique, 0x10000f4a, 8) = cast((register, 0x40c8, 8)) | (unique, 0x10000f4a, 8) | (register, 0x40c8, 8) | inferred |
| 313 | 0x7b8880 | (unique, 0x10000f52, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000f52, 8) | (register, 0x40a8, 8) | inferred |
| 314 | 0x7b8880 | (unique, 0x10000f5a, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10000f5a, 8) | (register, 0x40c0, 8) | inferred |
| 315 | 0x7b8880 | (unique, 0x10000f62, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000f62, 8) | (register, 0x4050, 8) | inferred |
| 316 | 0x7b8880 | (unique, 0x10000f6a, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f6a, 8) | (register, 0x4040, 8) | inferred |
| 317 | 0x7b8880 | (unique, 0x10000f72, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f72, 8) | (register, 0x4040, 8) | inferred |
| 318 | 0x7b8880 | (unique, 0x10000f7a, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f7a, 8) | (register, 0x4040, 8) | inferred |
| 319 | 0x7b8880 | (unique, 0x10000f82, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f82, 8) | (register, 0x4040, 8) | inferred |
| 320 | 0x7b8880 | (unique, 0x10000f8a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f8a, 8) | (unique, 0x23700, 8) | inferred |
| 321 | 0x7b8880 | (unique, 0x10000f92, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f92, 8) | (register, 0x4040, 8) | inferred |
| 322 | 0x7b8880 | (unique, 0x10000f9a, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000f9a, 8) | (register, 0x4040, 8) | inferred |
| 323 | 0x7b8880 | (unique, 0x10000fa2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fa2, 8) | (unique, 0x23700, 8) | inferred |
| 324 | 0x7b8884 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1d, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1d, 4) | inferred |
| 325 | 0x7b8888 | if ((register, 0x108, 1)) goto (ram, 0x7b8938, 1) |  | (ram, 0x7b8938, 1), (register, 0x108, 1) | inferred |
| 326 | 0x7b888c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 327 | 0x7b8894 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff20, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff20, 8) | inferred |
| 328 | 0x7b889c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 329 | 0x7b88a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff00, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff00, 8) | inferred |
| 330 | 0x7b88ac | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 331 | 0x7b88b4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 332 | 0x7b88bc | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff54, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff54, 8) | inferred |
| 333 | 0x7b88c4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff5c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff5c, 8) | inferred |
| 334 | 0x7b88cc | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 335 | 0x7b88d4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff28, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff28, 8) | inferred |
| 336 | 0x7b88dc | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff60, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff60, 8) | inferred |
| 337 | 0x7b88e4 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 338 | 0x7b88ec | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff2c, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff2c, 8) | inferred |
| 339 | 0x7b88f4 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 340 | 0x7b88f8 | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 341 | 0x7b88fc | (register, 0x4020, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff4c, 8)) | (register, 0x4020, 8) | (register, 0x8, 8), (const, 0xffffffffffffff4c, 8) | inferred |
| 342 | 0x7b8900 | (register, 0x4028, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff1c, 8)) | (register, 0x4028, 8) | (register, 0x8, 8), (const, 0xffffffffffffff1c, 8) | inferred |
| 343 | 0x7b8904 | (register, 0x4030, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff0c, 8)) | (register, 0x4030, 8) | (register, 0x8, 8), (const, 0xffffffffffffff0c, 8) | inferred |
| 344 | 0x7b8908 | (register, 0x4038, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff3c, 8)) | (register, 0x4038, 8) | (register, 0x8, 8), (const, 0xffffffffffffff3c, 8) | inferred |
| 345 | 0x7b8910 | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff64, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffff64, 8) | inferred |
| 346 | 0x7b892c | (register, 0x4000, 4) = (ram, 0x31cbd0, 8)((unique, 0x10000faa, 8), (unique, 0x10000aef, 8), (unique, 0x10000fb2, 8), (unique, 0x10000fba, 8), (unique, 0x10000fc2, 8), (unique, 0x10000fca, 8), (unique, 0x10000fd2, 8), (unique, 0x10000fda, 8), (unique, 0x10000fe2, 8), (unique, 0x10000fea, 8), (unique, 0x10000ff2, 8), (unique, 0x10000ffa, 8), (unique, 0x10001002, 8), (unique, 0x1000100a, 8), (unique, 0x10001012, 8), (unique, 0x1000101a, 8), (unique, 0x10001022, 8), (unique, 0x1000102a, 8), (unique, 0x10001032, 8), (unique, 0x1000103a, 8), (unique, 0x10001042, 8), (unique, 0x1000104a, 8), (unique, 0x10001052, 8), (unique, 0x1000105a, 8), (unique, 0x10001062, 8), (unique, 0x1000106a, 8), (unique, 0x10001072, 8), (unique, 0x1000107a, 8), (unique, 0x10001082, 8), (unique, 0x1000108a, 8)) | (register, 0x4000, 4) | (ram, 0x31cbd0, 8), (unique, 0x10000faa, 8), (unique, 0x10000aef, 8... | inferred |
| 347 | 0x7b892c | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x1b9, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x1b9, 4) | inferred |
| 348 | 0x7b892c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x1b9, 4) | inferred |
| 349 | 0x7b892c | (stack, 0xffffffffffffff04, 4) = indirect((stack, 0xffffffffffffff04, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x1b9, 4) | inferred |
| 350 | 0x7b892c | (stack, 0xffffffffffffff08, 4) = indirect((stack, 0xffffffffffffff08, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x1b9, 4) | inferred |
| 351 | 0x7b892c | (stack, 0xffffffffffffff0c, 4) = indirect((stack, 0xffffffffffffff0c, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (const, 0x1b9, 4) | inferred |
| 352 | 0x7b892c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x1b9, 4) | inferred |
| 353 | 0x7b892c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x1b9, 4) | inferred |
| 354 | 0x7b892c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x1b9, 4) | inferred |
| 355 | 0x7b892c | (stack, 0xffffffffffffff1c, 4) = indirect((stack, 0xffffffffffffff1c, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x1b9, 4) | inferred |
| 356 | 0x7b892c | (stack, 0xffffffffffffff20, 4) = indirect((stack, 0xffffffffffffff20, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (const, 0x1b9, 4) | inferred |
| 357 | 0x7b892c | (stack, 0xffffffffffffff24, 4) = indirect((stack, 0xffffffffffffff24, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (const, 0x1b9, 4) | inferred |
| 358 | 0x7b892c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1b9, 4) | inferred |
| 359 | 0x7b892c | (stack, 0xffffffffffffff2c, 4) = indirect((stack, 0xffffffffffffff2c, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (const, 0x1b9, 4) | inferred |
| 360 | 0x7b892c | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1b9, 4) | inferred |
| 361 | 0x7b892c | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1b9, 4) | inferred |
| 362 | 0x7b892c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1b9, 4) | inferred |
| 363 | 0x7b892c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0x1b9, 4) | inferred |
| 364 | 0x7b892c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1b9, 4) | inferred |
| 365 | 0x7b892c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1b9, 4) | inferred |
| 366 | 0x7b892c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1b9, 4) | inferred |
| 367 | 0x7b892c | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x1b9, 4) | inferred |
| 368 | 0x7b892c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b9, 4) | inferred |
| 369 | 0x7b892c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1b9, 4) | inferred |
| 370 | 0x7b892c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b9, 4) | inferred |
| 371 | 0x7b892c | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1b9, 4) | inferred |
| 372 | 0x7b892c | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b9, 4) | inferred |
| 373 | 0x7b892c | (stack, 0xffffffffffffff64, 4) = indirect((stack, 0xffffffffffffff64, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (const, 0x1b9, 4) | inferred |
| 374 | 0x7b892c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x1b9, 4) | inferred |
| 375 | 0x7b892c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x1b9, 4) | inferred |
| 376 | 0x7b892c | (stack, 0xffffffffffffff70, 7) = indirect((stack, 0xffffffffffffff70, 7), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff70, 7) | (stack, 0xffffffffffffff70, 7), (const, 0x1b9, 4) | inferred |
| 377 | 0x7b892c | (stack, 0xffffffffffffff77, 1) = indirect((stack, 0xffffffffffffff77, 1), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (const, 0x1b9, 4) | inferred |
| 378 | 0x7b892c | (stack, 0xffffffffffffff78, 7) = indirect((stack, 0xffffffffffffff78, 7), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff78, 7) | (stack, 0xffffffffffffff78, 7), (const, 0x1b9, 4) | inferred |
| 379 | 0x7b892c | (stack, 0xffffffffffffff7f, 1) = indirect((stack, 0xffffffffffffff7f, 1), (const, 0x1b9, 4)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (const, 0x1b9, 4) | inferred |
| 380 | 0x7b892c | (ram, 0xdb6978, 4) = indirect((ram, 0xdb6978, 4), (const, 0x1b9, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (const, 0x1b9, 4) | inferred |
| 381 | 0x7b892c | (ram, 0xdb697c, 4) = indirect((ram, 0xdb697c, 4), (const, 0x1b9, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (const, 0x1b9, 4) | inferred |
| 382 | 0x7b892c | (ram, 0xdb7574, 4) = indirect((ram, 0xdb7574, 4), (const, 0x1b9, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (const, 0x1b9, 4) | inferred |
| 383 | 0x7b892c | (ram, 0xdbcbd4, 4) = indirect((ram, 0xdbcbd4, 4), (const, 0x1b9, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (const, 0x1b9, 4) | inferred |
| 384 | 0x7b892c | (ram, 0xdbcd04, 4) = indirect((ram, 0xdbcd04, 4), (const, 0x1b9, 4)) | (ram, 0xdbcd04, 4) | (ram, 0xdbcd04, 4), (const, 0x1b9, 4) | inferred |
| 385 | 0x7b892c | (ram, 0xdbd068, 8) = indirect((ram, 0xdbd068, 8), (const, 0x1b9, 4)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (const, 0x1b9, 4) | inferred |
| 386 | 0x7b892c | (ram, 0xdbd070, 8) = indirect((ram, 0xdbd070, 8), (const, 0x1b9, 4)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (const, 0x1b9, 4) | inferred |
| 387 | 0x7b892c | (ram, 0xdbd078, 8) = indirect((ram, 0xdbd078, 8), (const, 0x1b9, 4)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (const, 0x1b9, 4) | inferred |
| 388 | 0x7b892c | (unique, 0x10000aef, 8) = copy((const, 0x862e82, 8)) | (unique, 0x10000aef, 8) | (const, 0x862e82, 8) | inferred |
| 389 | 0x7b892c | (unique, 0x10000faa, 8) = cast((unique, 0x10000d58, 8)) | (unique, 0x10000faa, 8) | (unique, 0x10000d58, 8) | inferred |
| 390 | 0x7b892c | (unique, 0x10000fb2, 8) = cast((register, 0x4010, 8)) | (unique, 0x10000fb2, 8) | (register, 0x4010, 8) | inferred |
| 391 | 0x7b892c | (unique, 0x10000fba, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000fba, 8) | (register, 0x4018, 8) | inferred |
| 392 | 0x7b892c | (unique, 0x10000fc2, 8) = cast((register, 0x4020, 8)) | (unique, 0x10000fc2, 8) | (register, 0x4020, 8) | inferred |
| 393 | 0x7b892c | (unique, 0x10000fca, 8) = cast((register, 0x4028, 8)) | (unique, 0x10000fca, 8) | (register, 0x4028, 8) | inferred |
| 394 | 0x7b892c | (unique, 0x10000fd2, 8) = cast((register, 0x4030, 8)) | (unique, 0x10000fd2, 8) | (register, 0x4030, 8) | inferred |
| 395 | 0x7b892c | (unique, 0x10000fda, 8) = cast((register, 0x4038, 8)) | (unique, 0x10000fda, 8) | (register, 0x4038, 8) | inferred |
| 396 | 0x7b892c | (unique, 0x10000fe2, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000fe2, 8) | (register, 0x4040, 8) | inferred |
| 397 | 0x7b892c | (unique, 0x10000fea, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000fea, 8) | (register, 0x4040, 8) | inferred |
| 398 | 0x7b892c | (unique, 0x10000ff2, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ff2, 8) | (register, 0x4040, 8) | inferred |
| 399 | 0x7b892c | (unique, 0x10000ffa, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000ffa, 8) | (register, 0x4040, 8) | inferred |
| 400 | 0x7b892c | (unique, 0x10001002, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10001002, 8) | (register, 0x40b0, 8) | inferred |
| 401 | 0x7b892c | (unique, 0x1000100a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000100a, 8) | (unique, 0x23700, 8) | inferred |
| 402 | 0x7b892c | (unique, 0x10001012, 8) = cast((register, 0x40d0, 8)) | (unique, 0x10001012, 8) | (register, 0x40d0, 8) | inferred |
| 403 | 0x7b892c | (unique, 0x1000101a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000101a, 8) | (register, 0x4040, 8) | inferred |
| 404 | 0x7b892c | (unique, 0x10001022, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001022, 8) | (register, 0x4040, 8) | inferred |
| 405 | 0x7b892c | (unique, 0x1000102a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000102a, 8) | (register, 0x4040, 8) | inferred |
| 406 | 0x7b892c | (unique, 0x10001032, 8) = cast((register, 0x40d8, 8)) | (unique, 0x10001032, 8) | (register, 0x40d8, 8) | inferred |
| 407 | 0x7b892c | (unique, 0x1000103a, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000103a, 8) | (register, 0x40a0, 8) | inferred |
| 408 | 0x7b892c | (unique, 0x10001042, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001042, 8) | (unique, 0x23700, 8) | inferred |
| 409 | 0x7b892c | (unique, 0x1000104a, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000104a, 8) | (register, 0x40a8, 8) | inferred |
| 410 | 0x7b892c | (unique, 0x10001052, 8) = cast((register, 0x40c0, 8)) | (unique, 0x10001052, 8) | (register, 0x40c0, 8) | inferred |
| 411 | 0x7b892c | (unique, 0x1000105a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000105a, 8) | (register, 0x4040, 8) | inferred |
| 412 | 0x7b892c | (unique, 0x10001062, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001062, 8) | (register, 0x4040, 8) | inferred |
| 413 | 0x7b892c | (unique, 0x1000106a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000106a, 8) | (register, 0x4040, 8) | inferred |
| 414 | 0x7b892c | (unique, 0x10001072, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001072, 8) | (register, 0x4040, 8) | inferred |
| 415 | 0x7b892c | (unique, 0x1000107a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000107a, 8) | (unique, 0x23700, 8) | inferred |
| 416 | 0x7b892c | (unique, 0x10001082, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001082, 8) | (register, 0x4040, 8) | inferred |
| 417 | 0x7b892c | (unique, 0x1000108a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000108a, 8) | (register, 0x4040, 8) | inferred |
| 418 | 0x7b8930 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1c, 4) | inferred |
| 419 | 0x7b8934 | if ((register, 0x108, 1)) goto (ram, 0x7b8a3c, 1) |  | (ram, 0x7b8a3c, 1), (register, 0x108, 1) | inferred |
| 420 | 0x7b8938 | (stack, 0xfffffffffffffefc, 4) = phi((stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffefc, 4) | inferred |
| 421 | 0x7b8938 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4) | inferred |
| 422 | 0x7b8938 | (stack, 0xffffffffffffff04, 4) = phi((stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4)) | (stack, 0xffffffffffffff04, 4) | (stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff04, 4) | inferred |
| 423 | 0x7b8938 | (stack, 0xffffffffffffff08, 4) = phi((stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)) | (stack, 0xffffffffffffff08, 4) | (stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4) | inferred |
| 424 | 0x7b8938 | (stack, 0xffffffffffffff0c, 4) = phi((stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4)) | (stack, 0xffffffffffffff0c, 4) | (stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0c, 4) | inferred |
| 425 | 0x7b8938 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4) | inferred |
| 426 | 0x7b8938 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4) | inferred |
| 427 | 0x7b8938 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4) | inferred |
| 428 | 0x7b8938 | (stack, 0xffffffffffffff1c, 4) = phi((stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4)) | (stack, 0xffffffffffffff1c, 4) | (stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1c, 4) | inferred |
| 429 | 0x7b8938 | (stack, 0xffffffffffffff20, 4) = phi((stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 4) | (stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 430 | 0x7b8938 | (stack, 0xffffffffffffff24, 4) = phi((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)) | (stack, 0xffffffffffffff24, 4) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4) | inferred |
| 431 | 0x7b8938 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 432 | 0x7b8938 | (stack, 0xffffffffffffff2c, 4) = phi((stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4)) | (stack, 0xffffffffffffff2c, 4) | (stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 433 | 0x7b8938 | (stack, 0xffffffffffffff30, 4) = phi((stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4) | inferred |
| 434 | 0x7b8938 | (stack, 0xffffffffffffff34, 4) = phi((stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 435 | 0x7b8938 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4) | inferred |
| 436 | 0x7b8938 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 437 | 0x7b8938 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 438 | 0x7b8938 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 439 | 0x7b8938 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 440 | 0x7b8938 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 441 | 0x7b8938 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 442 | 0x7b8938 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 443 | 0x7b8938 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 444 | 0x7b8938 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 445 | 0x7b8938 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 446 | 0x7b8938 | (stack, 0xffffffffffffff64, 4) = phi((stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4)) | (stack, 0xffffffffffffff64, 4) | (stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff64, 4) | inferred |
| 447 | 0x7b8938 | (stack, 0xffffffffffffff68, 4) = phi((stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4) | inferred |
| 448 | 0x7b8938 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 449 | 0x7b8938 | (stack, 0xffffffffffffff70, 7) = phi((stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7)) | (stack, 0xffffffffffffff70, 7) | (stack, 0xffffffffffffff70, 7), (stack, 0xffffffffffffff70, 7) | inferred |
| 450 | 0x7b8938 | (stack, 0xffffffffffffff77, 1) = phi((stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1)) | (stack, 0xffffffffffffff77, 1) | (stack, 0xffffffffffffff77, 1), (stack, 0xffffffffffffff77, 1) | inferred |
| 451 | 0x7b8938 | (stack, 0xffffffffffffff78, 7) = phi((stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7)) | (stack, 0xffffffffffffff78, 7) | (stack, 0xffffffffffffff78, 7), (stack, 0xffffffffffffff78, 7) | inferred |
| 452 | 0x7b8938 | (stack, 0xffffffffffffff7f, 1) = phi((stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1)) | (stack, 0xffffffffffffff7f, 1) | (stack, 0xffffffffffffff7f, 1), (stack, 0xffffffffffffff7f, 1) | inferred |
| 453 | 0x7b8938 | (ram, 0xdb6978, 4) = phi((ram, 0xdb6978, 4), (ram, 0xdb6978, 4)) | (ram, 0xdb6978, 4) | (ram, 0xdb6978, 4), (ram, 0xdb6978, 4) | inferred |
| 454 | 0x7b8938 | (ram, 0xdb697c, 4) = phi((ram, 0xdb697c, 4), (ram, 0xdb697c, 4)) | (ram, 0xdb697c, 4) | (ram, 0xdb697c, 4), (ram, 0xdb697c, 4) | inferred |
| 455 | 0x7b8938 | (ram, 0xdb7574, 4) = phi((ram, 0xdb7574, 4), (ram, 0xdb7574, 4)) | (ram, 0xdb7574, 4) | (ram, 0xdb7574, 4), (ram, 0xdb7574, 4) | inferred |
| 456 | 0x7b8938 | (ram, 0xdbcbd4, 4) = phi((ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4)) | (ram, 0xdbcbd4, 4) | (ram, 0xdbcbd4, 4), (ram, 0xdbcbd4, 4) | inferred |
| 457 | 0x7b8938 | (ram, 0xdbcd04, 4) = phi((ram, 0xdbcd04, 4), (ram, 0xdbcd04, 4)) | (ram, 0xdbcd04, 4) | (ram, 0xdbcd04, 4), (ram, 0xdbcd04, 4) | inferred |
| 458 | 0x7b8938 | (ram, 0xdbd068, 8) = phi((ram, 0xdbd068, 8), (ram, 0xdbd068, 8)) | (ram, 0xdbd068, 8) | (ram, 0xdbd068, 8), (ram, 0xdbd068, 8) | inferred |
| 459 | 0x7b8938 | (ram, 0xdbd070, 8) = phi((ram, 0xdbd070, 8), (ram, 0xdbd070, 8)) | (ram, 0xdbd070, 8) | (ram, 0xdbd070, 8), (ram, 0xdbd070, 8) | inferred |
| 460 | 0x7b8938 | (ram, 0xdbd078, 8) = phi((ram, 0xdbd078, 8), (ram, 0xdbd078, 8)) | (ram, 0xdbd078, 8) | (ram, 0xdbd078, 8), (ram, 0xdbd078, 8) | inferred |
| 461 | 0x7b8948 | (register, 0x4008, 4) = trunc((stack, 0xffffffffffffff68, 4)) | (register, 0x4008, 4) | (stack, 0xffffffffffffff68, 4) | inferred |
| 462 | 0x7b8950 | (register, 0x4000, 4) = trunc((stack, 0xffffffffffffff6c, 4)) | (register, 0x4000, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 463 | 0x7b8958 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffff1c, 4), (const, 0x42800000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffff1c, 4), (const, 0x42800000, 4) | inferred |
| 464 | 0x7b8958 | (register, 0x4060, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4060, 4) | (unique, 0x170900, 4) | inferred |
| 465 | 0x7b895c | (register, 0x4020, 4) = trunc((stack, 0xffffffffffffff64, 4)) | (register, 0x4020, 4) | (stack, 0xffffffffffffff64, 4) | inferred |
| 466 | 0x7b8964 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffff08, 4), (const, 0x42800000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffff08, 4), (const, 0x42800000, 4) | inferred |
| 467 | 0x7b8964 | (register, 0x4050, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4050, 4) | (unique, 0x170900, 4) | inferred |
| 468 | 0x7b8970 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffff5c, 4)) | (register, 0x4040, 4) | (stack, 0xffffffffffffff5c, 4) | inferred |
| 469 | 0x7b897c | (register, 0x4010, 8) = piece((register, 0x4014, 4), (register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4014, 4), (register, 0x4010, 4) | inferred |
| 470 | 0x7b897c | (register, 0x4014, 4) = copy((unique, 0x10001092, 4)) | (register, 0x4014, 4) | (unique, 0x10001092, 4) | inferred |
| 471 | 0x7b897c | (register, 0x4010, 4) = copy((unique, 0x10001096, 4)) | (register, 0x4010, 4) | (unique, 0x10001096, 4) | inferred |
| 472 | 0x7b897c | (unique, 0x10001092, 4) = cast((stack, 0xffffffffffffff3c, 4)) | (unique, 0x10001092, 4) | (stack, 0xffffffffffffff3c, 4) | inferred |
| 473 | 0x7b897c | (unique, 0x10001096, 4) = cast((stack, 0xffffffffffffff4c, 4)) | (unique, 0x10001096, 4) | (stack, 0xffffffffffffff4c, 4) | inferred |
| 474 | 0x7b8988 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffff18, 4), (const, 0x42800000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x42800000, 4) | inferred |
| 475 | 0x7b8988 | (register, 0x4058, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4058, 4) | (unique, 0x170900, 4) | inferred |
| 476 | 0x7b8990 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffff04, 4), (const, 0x42800000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffff04, 4), (const, 0x42800000, 4) | inferred |
| 477 | 0x7b8990 | (register, 0x4070, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4070, 4) | (unique, 0x170900, 4) | inferred |
| 478 | 0x7b899c | (register, 0x4028, 4) = trunc((stack, 0xffffffffffffff60, 4)) | (register, 0x4028, 4) | (stack, 0xffffffffffffff60, 4) | inferred |
| 479 | 0x7b89a4 | (unique, 0x10000a6e, 8) = piece((unique, 0x10000a72, 4), (unique, 0x10000a6e, 4)) | (unique, 0x10000a6e, 8) | (unique, 0x10000a72, 4), (unique, 0x10000a6e, 4) | inferred |
| 480 | 0x7b89a4 | (unique, 0x10000a72, 4) = copy((unique, 0x1000109a, 4)) | (unique, 0x10000a72, 4) | (unique, 0x1000109a, 4) | inferred |
| 481 | 0x7b89a4 | (unique, 0x10000a6e, 4) = copy((unique, 0x1000109e, 4)) | (unique, 0x10000a6e, 4) | (unique, 0x1000109e, 4) | inferred |
| 482 | 0x7b89a4 | (unique, 0x1000109a, 4) = cast((stack, 0xffffffffffffff34, 4)) | (unique, 0x1000109a, 4) | (stack, 0xffffffffffffff34, 4) | inferred |
| 483 | 0x7b89a4 | (unique, 0x1000109e, 4) = cast((stack, 0xffffffffffffff44, 4)) | (unique, 0x1000109e, 4) | (stack, 0xffffffffffffff44, 4) | inferred |
| 484 | 0x7b89a8 | (unique, 0x29600, 8) = int_and((unique, 0x10000a36, 8), (const, 0xffffffffff, 8)) | (unique, 0x29600, 8) | (unique, 0x10000a36, 8), (const, 0xffffffffff, 8) | inferred |
| 485 | 0x7b89a8 | (unique, 0x10000a36, 8) = piece((register, 0x4060, 4), (stack, 0xffffffffffffff2c, 4)) | (unique, 0x10000a36, 8) | (register, 0x4060, 4), (stack, 0xffffffffffffff2c, 4) | inferred |
| 486 | 0x7b89b0 | (unique, 0x10000a8e, 8) = piece((unique, 0x10000a92, 4), (unique, 0x10000a8e, 4)) | (unique, 0x10000a8e, 8) | (unique, 0x10000a92, 4), (unique, 0x10000a8e, 4) | inferred |
| 487 | 0x7b89b0 | (unique, 0x10000a92, 4) = copy((unique, 0x100010a2, 4)) | (unique, 0x10000a92, 4) | (unique, 0x100010a2, 4) | inferred |
| 488 | 0x7b89b0 | (unique, 0x10000a8e, 4) = copy((unique, 0x100010a6, 4)) | (unique, 0x10000a8e, 4) | (unique, 0x100010a6, 4) | inferred |
| 489 | 0x7b89b0 | (unique, 0x100010a2, 4) = cast((stack, 0xffffffffffffff30, 4)) | (unique, 0x100010a2, 4) | (stack, 0xffffffffffffff30, 4) | inferred |
| 490 | 0x7b89b0 | (unique, 0x100010a6, 4) = cast((stack, 0xffffffffffffff40, 4)) | (unique, 0x100010a6, 4) | (stack, 0xffffffffffffff40, 4) | inferred |
| 491 | 0x7b89b8 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffff14, 4), (const, 0x42800000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x42800000, 4) | inferred |
| 492 | 0x7b89b8 | (register, 0x4078, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4078, 4) | (unique, 0x170900, 4) | inferred |
| 493 | 0x7b89bc | (register, 0x4030, 8) = piece((register, 0x4034, 4), (register, 0x4030, 4)) | (register, 0x4030, 8) | (register, 0x4034, 4), (register, 0x4030, 4) | inferred |
| 494 | 0x7b89bc | (register, 0x4034, 4) = copy((unique, 0x100010aa, 4)) | (register, 0x4034, 4) | (unique, 0x100010aa, 4) | inferred |
| 495 | 0x7b89bc | (register, 0x4030, 4) = copy((unique, 0x100010ae, 4)) | (register, 0x4030, 4) | (unique, 0x100010ae, 4) | inferred |
| 496 | 0x7b89bc | (unique, 0x100010aa, 4) = cast((stack, 0xffffffffffffff38, 4)) | (unique, 0x100010aa, 4) | (stack, 0xffffffffffffff38, 4) | inferred |
| 497 | 0x7b89bc | (unique, 0x100010ae, 4) = cast((stack, 0xffffffffffffff48, 4)) | (unique, 0x100010ae, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 498 | 0x7b89c0 | (unique, 0x170900, 4) = float_mult((stack, 0xffffffffffffff10, 4), (const, 0x42800000, 4)) | (unique, 0x170900, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x42800000, 4) | inferred |
| 499 | 0x7b89c0 | (register, 0x4088, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4088, 4) | (unique, 0x170900, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -480 | local_1e0 | undefined8 | local | 0 | 0 | 0 |
| -472 | local_1d8 | undefined8 | local | 0 | 0 | 0 |
| -464 | local_1d0 | undefined8 | local | 0 | 0 | 0 |
| -456 | local_1c8 | undefined8 | local | 0 | 0 | 0 |
| -448 | local_1c0 | undefined8 | local | 0 | 0 | 0 |
| -440 | local_1b8 | undefined4 | local | 0 | 0 | 0 |
| -432 | local_1b0 | undefined8 | local | 0 | 0 | 0 |
| -416 | local_1a0 | undefined8 | local | 0 | 0 | 0 |
| -408 | local_198 | undefined8 | local | 0 | 0 | 0 |
| -400 | local_190 | undefined8 | local | 0 | 0 | 0 |
| -384 | local_180 | undefined8 | local | 0 | 0 | 0 |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined8 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined8 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined8 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined8 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined8 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined8 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -236 | local_ec | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -228 | local_e4 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8688\n0x7b8710"]
    BB1["Block 1\n0x7b8734\n0x7b8740"]
    BB2["Block 2\n0x7b8714\n0x7b8714"]
    BB3["Block 3\n0x7b8718\n0x7b8730"]
    BB4["Block 4\n0x7b8744\n0x7b876c"]
    BB5["Block 5\n0x7b876c\n0x7b876c"]
    BB6["Block 6\n0x7b87b0\n0x7b87b8"]
    BB7["Block 7\n0x7b87bc\n0x7b87d0"]
    BB8["Block 8\n0x7b87d4\n0x7b87d8"]
    BB9["Block 9\n0x7b87dc\n0x7b8888"]
    BB10["Block 10\n0x7b888c\n0x7b8934"]
    BB11["Block 11\n0x7b8938\n0x7b8a38"]
    BB12["Block 12\n0x7b8a3c\n0x7b8b74"]
    BB13["Block 13\n0x7b8b98\n0x7b8bc4"]
    BB14["Block 14\n0x7b8bc8\n0x7b8bf8"]
    BB15["Block 15\n0x7b8bfc\n0x7b8c0c"]
    BB16["Block 16\n0x7b8c10\n0x7b8c1c"]
    BB17["Block 17\n0x7b8c20\n0x7b8c30"]
    BB18["Block 18\n0x7b8c34\n0x7b8c40"]
    BB19["Block 19\n0x7b8c44\n0x7b8c54"]
    BB20["Block 20\n0x7b8c58\n0x7b8c70"]
    BB21["Block 21\n0x7b8c94\n0x7b8c94"]
    BB22["Block 22\n0x7b8c74\n0x7b8c90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB5
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b8688 | 0x7b8710 | 0 | 2 |
| 1 | 0x7b8734 | 0x7b8740 | 1 | 1 |
| 2 | 0x7b8714 | 0x7b8714 | 1 | 2 |
| 3 | 0x7b8718 | 0x7b8730 | 1 | 1 |
| 4 | 0x7b8744 | 0x7b876c | 3 | 1 |
| 5 | 0x7b876c | 0x7b876c | 2 | 2 |
| 6 | 0x7b87b0 | 0x7b87b8 | 1 | 2 |
| 7 | 0x7b87bc | 0x7b87d0 | 1 | 2 |
| 8 | 0x7b87d4 | 0x7b87d8 | 2 | 2 |
| 9 | 0x7b87dc | 0x7b8888 | 1 | 2 |
| 10 | 0x7b888c | 0x7b8934 | 1 | 2 |
| 11 | 0x7b8938 | 0x7b8a38 | 2 | 1 |
| 12 | 0x7b8a3c | 0x7b8b74 | 1 | 1 |
| 13 | 0x7b8b98 | 0x7b8bc4 | 4 | 1 |
| 14 | 0x7b8bc8 | 0x7b8bf8 | 1 | 2 |
| 15 | 0x7b8bfc | 0x7b8c0c | 1 | 1 |
| 16 | 0x7b8c10 | 0x7b8c1c | 2 | 2 |
| 17 | 0x7b8c20 | 0x7b8c30 | 1 | 1 |
| 18 | 0x7b8c34 | 0x7b8c40 | 2 | 2 |
| 19 | 0x7b8c44 | 0x7b8c54 | 1 | 1 |
| 20 | 0x7b8c58 | 0x7b8c70 | 2 | 2 |
| 21 | 0x7b8c94 | 0x7b8c94 | 1 | 0 |
| 22 | 0x7b8c74 | 0x7b8c90 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7b8688\n0x7b8713"]
    BB1["Block 1\n0x7b8714\n0x7b8717"]
    BB2["Block 2\n0x7b8718\n0x7b8733"]
    BB3["Block 3\n0x7b8734\n0x7b8743"]
    BB4["Block 4\n0x7b8744\n0x7b876f"]
    BB5["Block 5\n0x7b8770\n0x7b87af"]
    BB6["Block 6\n0x7b87b0\n0x7b87bb"]
    BB7["Block 7\n0x7b87bc\n0x7b87d3"]
    BB8["Block 8\n0x7b87d4\n0x7b87db"]
    BB9["Block 9\n0x7b87dc\n0x7b887f"]
    BB10["Block 10\n0x7b8880\n0x7b888b"]
    BB11["Block 11\n0x7b888c\n0x7b892b"]
    BB12["Block 12\n0x7b892c\n0x7b8937"]
    BB13["Block 13\n0x7b8938\n0x7b8a3b"]
    BB14["Block 14\n0x7b8a3c\n0x7b8aab"]
    BB15["Block 15\n0x7b8aac\n0x7b8b77"]
    BB16["Block 16\n0x7b8b78\n0x7b8b97"]
    BB17["Block 17\n0x7b8b98\n0x7b8bc7"]
    BB18["Block 18\n0x7b8bc8\n0x7b8bfb"]
    BB19["Block 19\n0x7b8bfc\n0x7b8c0f"]
    BB20["Block 20\n0x7b8c10\n0x7b8c1f"]
    BB21["Block 21\n0x7b8c20\n0x7b8c33"]
    BB22["Block 22\n0x7b8c34\n0x7b8c43"]
    BB23["Block 23\n0x7b8c44\n0x7b8c57"]
    BB24["Block 24\n0x7b8c58\n0x7b8c73"]
    BB25["Block 25\n0x7b8c74\n0x7b8c93"]
    BB26["Block 26\n0x7b8c94\n0x7b8c97"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7b8688 | 0x7b8713 | 35 |
| 1 | 0x7b8714 | 0x7b8717 | 1 |
| 2 | 0x7b8718 | 0x7b8733 | 7 |
| 3 | 0x7b8734 | 0x7b8743 | 4 |
| 4 | 0x7b8744 | 0x7b876f | 11 |
| 5 | 0x7b8770 | 0x7b87af | 16 |
| 6 | 0x7b87b0 | 0x7b87bb | 3 |
| 7 | 0x7b87bc | 0x7b87d3 | 6 |
| 8 | 0x7b87d4 | 0x7b87db | 2 |
| 9 | 0x7b87dc | 0x7b887f | 41 |
| 10 | 0x7b8880 | 0x7b888b | 3 |
| 11 | 0x7b888c | 0x7b892b | 40 |
| 12 | 0x7b892c | 0x7b8937 | 3 |
| 13 | 0x7b8938 | 0x7b8a3b | 65 |
| 14 | 0x7b8a3c | 0x7b8aab | 28 |
| 15 | 0x7b8aac | 0x7b8b77 | 51 |
| 16 | 0x7b8b78 | 0x7b8b97 | 8 |
| 17 | 0x7b8b98 | 0x7b8bc7 | 12 |
| 18 | 0x7b8bc8 | 0x7b8bfb | 13 |
| 19 | 0x7b8bfc | 0x7b8c0f | 5 |
| 20 | 0x7b8c10 | 0x7b8c1f | 4 |
| 21 | 0x7b8c20 | 0x7b8c33 | 5 |
| 22 | 0x7b8c34 | 0x7b8c43 | 4 |
| 23 | 0x7b8c44 | 0x7b8c57 | 5 |
| 24 | 0x7b8c58 | 0x7b8c73 | 7 |
| 25 | 0x7b8c74 | 0x7b8c93 | 8 |
| 26 | 0x7b8c94 | 0x7b8c97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 10 | 12 |
| 6 | 13 |
| 5 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32d730, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x7b8c98, 8) |
| call_arg | callee: (ram, 0x31cbd0, 8) |
| call_arg | callee: (ram, 0x7b8f7c, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32f800, 8) |
| call_arg | callee: (ram, 0x7b9100, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    WaterLevelInitialise["WaterLevelInitialise"]
    ChangeWaterConfiguration_caller["ChangeWaterConfiguration"]
    ChangeWaterConfiguration_caller --> WaterLevelInitialise
    WaterLevelInitialise_caller["WaterLevelInitialise"]
    WaterLevelInitialise_caller --> WaterLevelInitialise
    None_callee[""]
    WaterLevelInitialise -->|"call"| None_callee
    memset_callee["memset"]
    WaterLevelInitialise -->|"call"| memset_callee
    OpenFile_callee["OpenFile"]
    WaterLevelInitialise -->|"call"| OpenFile_callee
    LoadLine_callee["LoadLine"]
    WaterLevelInitialise -->|"call"| LoadLine_callee
    sscanf_callee["sscanf"]
    WaterLevelInitialise -->|"call"| sscanf_callee
    sscanf_callee["sscanf"]
    WaterLevelInitialise -->|"call"| sscanf_callee
    AddWaterLevelQuad_callee["AddWaterLevelQuad"]
    WaterLevelInitialise -->|"call"| AddWaterLevelQuad_callee
    sscanf_callee["sscanf"]
    WaterLevelInitialise -->|"call"| sscanf_callee
    AddWaterLevelTriangle_callee["AddWaterLevelTriangle"]
    WaterLevelInitialise -->|"call"| AddWaterLevelTriangle_callee
    LoadLine_callee["LoadLine"]
    WaterLevelInitialise -->|"call"| LoadLine_callee
    CloseFile_callee["CloseFile"]
    WaterLevelInitialise -->|"call"| CloseFile_callee
    FillQuadsAndTrianglesList_callee["FillQuadsAndTrianglesList"]
    WaterLevelInitialise -->|"call"| FillQuadsAndTrianglesList_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    WaterLevelInitialise -->|"call"| PushCurrentTxd_callee
    FindTxdSlot_callee["FindTxdSlot"]
    WaterLevelInitialise -->|"call"| FindTxdSlot_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    WaterLevelInitialise -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    WaterLevelInitialise -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    WaterLevelInitialise -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    WaterLevelInitialise -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    WaterLevelInitialise -->|"call"| PopCurrentTxd_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    WaterLevelInitialise -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ChangeWaterConfiguration` | `CWaterLevel` | `0x7bff48` |
| `WaterLevelInitialise` | `CWaterLevel` | `0x320e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x7b86a8` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x7b86f8` | No | Yes | memset |
| `OpenFile` | `CFileMgr` | `0x32d730` | `0x7b8750` | No | Yes | OpenFile |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7b8764` | No | Yes | LoadLine |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7b8880` | No | Yes | sscanf |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7b892c` | No | Yes | sscanf |
| `AddWaterLevelQuad` | `CWaterLevel` | `0x7b8c98` | `0x7b8a34` | No | No |  |
| `sscanf` | `<EXTERNAL>` | `0x31cbd0` | `0x7b8aac` | No | Yes | sscanf |
| `AddWaterLevelTriangle` | `CWaterLevel` | `0x7b8f7c` | `0x7b8b74` | No | No |  |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x7b8b9c` | No | Yes | LoadLine |
| `CloseFile` | `CFileMgr` | `0x32f800` | `0x7b8bcc` | No | Yes | CloseFile |
| `FillQuadsAndTrianglesList` | `CWaterLevel` | `0x7b9100` | `0x7b8bd0` | No | No |  |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7b8bd4` | No | Yes | PushCurrentTxd |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7b8be0` | No | Yes | FindTxdSlot |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7b8be8` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x7b8c08` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7b8c2c` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7b8c50` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7b8c58` | No | Yes | PopCurrentTxd |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x7b8c94` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9417e0` | — | — | DATA | No | Yes |
| `0x320e6c` | CWaterLevel::WaterLevelInitialise | CWaterLevel | COMPUTED_CALL | Yes | Yes |
| `0x885d68` | — | — | INDIRECTION | No | Yes |
| `0x908088` | — | — | DATA | No | Yes |
| `0x7bff64` | CWaterLevel::ChangeWaterConfiguration | CWaterLevel | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```


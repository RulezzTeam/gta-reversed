# Function: `Init`

> **Qualified Name:** `C3dMarkers::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e41dc` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `C3dMarkers` |
| **Class** | `C3dMarkers` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x7e41dc` .. `0x7e4423` |

## Function Metadata

**Comment:**

specialfx.cpp:2902
DWARF DIE: 128ed2f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7e41dc
 * Qualified namespace: C3dMarkers
 * Class / struct (namespace): C3dMarkers
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: ChangeDir @ 0x3259f0 | CFileMgr
 * CALLEE: GetModelInfo @ 0x321610 | CModelInfo
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddRef @ 0x3314b0 | CBaseModelInfo
 * CALLEE: RpClumpCreate @ 0x31df50 | (global)
 * CALLEE: RwFrameSetIdentity @ 0x324900 | (global)
 * CALLEE: RpClumpAddAtomic @ 0x31ae20 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: RpClump * | RpClump
 * TYPE: RwFrame * | RwFrame
 * TYPE: uint16 * | uint16
 */

/* specialfx.cpp:2902
   DWARF DIE: 128ed2f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void C3dMarkers::Init(void)

{
  int32 index;
  uint uVar1;
  CBaseModelInfo *pCVar2;
  RpClump *pRVar3;
  long lVar4;
  uint16 *puVar5;
  RwFrame *pRVar6;
  int32 local_3c;
  int32 local_38;
  int32 local_34;
  
                    /* Unresolved local var: int32 particleTxdId@[???] */
  lVar4 = 0x20;
  puVar5 = &m_aMarkerArray[0].m_nType;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    *(RwObject **)(puVar5 + -8) = (RwObject *)0x0;
    *(undefined4 *)puVar5 = 0x101;
    *(u_native *)(puVar5 + 4) = 0;
    (((RwRGBA *)(puVar5 + 8))->super_RwRGBA_Base).field_0 =
         (anon_union_4_2_77b2c258_for_RwRGBA_Base_0)0xffffffff;
    *(undefined4 *)(puVar5 + 10) = 0x50400;
    *(uint32 *)(puVar5 + 0xc) = 0;
    *(undefined8 *)(puVar5 + 0x12) = 0x3f8000003f800000;
    *(undefined8 *)(puVar5 + 0xe) = 0x3f8000003e800000;
    *(undefined8 *)(puVar5 + 0x16) = 0;
    *(undefined8 *)(puVar5 + 0x1a) = 0x3f80000000000000;
    puVar5[0x1e] = 30000;
    *(undefined8 *)(puVar5 + 0x26) = 0;
    *(undefined8 *)(puVar5 + 0x22) = 0x477fff00;
    lVar4 = lVar4 + -1;
    puVar5 = puVar5 + 0x5c;
  } while (lVar4 != 0);
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 i@[???] */
  m_pRpClumpArray[6] = (RpClump *)0x0;
  m_pRpClumpArray[3] = (RpClump *)0x0;
  m_pRpClumpArray[2] = (RpClump *)0x0;
  m_pRpClumpArray[5] = (RpClump *)0x0;
  m_pRpClumpArray[4] = (RpClump *)0x0;
  m_pRpClumpArray[1] = (RpClump *)0x0;
  m_pRpClumpArray[0] = (RpClump *)0x0;
  NumActiveMarkers = 0;
  m_angleDiamond = 0.0;
  index = CTxdStore::FindTxdSlot("particle");
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
  CFileMgr::ChangeDir("\\");
                    /* Begin: inline RpClump * LoadMarker(char * name)
                       Unresolved local var: int index@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
  pCVar2 = CModelInfo::GetModelInfo("cylinder",&local_38);
  CStreaming::RequestModel(local_38,2);
  CStreaming::LoadAllRequestedModels(false);
  uVar1 = (*pCVar2->_vptr_CBaseModelInfo[0xb])(pCVar2);
  CBaseModelInfo::AddRef(pCVar2);
  pRVar3 = RpClumpCreate();
  pRVar6 = (((RpAtomic *)(ulong)uVar1)->object).object.parent;
  RwFrameSetIdentity(pRVar6);
  RpClumpAddAtomic(pRVar3,(RpAtomic *)(ulong)uVar1);
                    /* Begin: inline RpClump * LoadMarker(char * name)
                       Unresolved local var: int index@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
  (pRVar3->object).parent = pRVar6;
  m_pRpClumpArray[1] = pRVar3;
  pCVar2 = CModelInfo::GetModelInfo("hoop",&local_34);
  CStreaming::RequestModel(local_34,2);
  CStreaming::LoadAllRequestedModels(false);
  uVar1 = (*pCVar2->_vptr_CBaseModelInfo[0xb])(pCVar2);
  CBaseModelInfo::AddRef(pCVar2);
  pRVar3 = RpClumpCreate();
  pRVar6 = (((RpAtomic *)(ulong)uVar1)->object).object.parent;
  RwFrameSetIdentity(pRVar6);
  RpClumpAddAtomic(pRVar3,(RpAtomic *)(ulong)uVar1);
                    /* Begin: inline RpClump * LoadMarker(char * name)
                       Unresolved local var: int index@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpClump * pClump@[???]
                       Unresolved local var: RwFrame * pFrame@[???] */
  (pRVar3->object).parent = pRVar6;
  m_pRpClumpArray[4] = pRVar3;
  pCVar2 = CModelInfo::GetModelInfo("diamond_3",&local_3c);
  CStreaming::RequestModel(local_3c,2);
  CStreaming::LoadAllRequestedModels(false);
  uVar1 = (*pCVar2->_vptr_CBaseModelInfo[0xb])(pCVar2);
  CBaseModelInfo::AddRef(pCVar2);
  pRVar3 = RpClumpCreate();
  pRVar6 = (((RpAtomic *)(ulong)uVar1)->object).object.parent;
  RwFrameSetIdentity(pRVar6);
  RpClumpAddAtomic(pRVar3,(RpAtomic *)(ulong)uVar1);
  (pRVar3->object).parent = pRVar6;
  m_pRpClumpArray[0] = pRVar3;
  m_pRpClumpArray[5] = pRVar3;
  m_pRpClumpArray[6] = pRVar3;
  CTxdStore::PopCurrentTxd();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e41f8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x20, 8)` | Direct copy/assignment of a value |
| 1 | `0x7e4204` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(const, 0x0, 8), (const, 0xdfbb60, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7e4204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000175, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7e4214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x7e4214` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x7e4214` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x7e4214` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7e4214` | **CAST** | `(unique, 0x10000395, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 8 | `0x7e4218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x101, 4)` | Store value to memory address |
| 9 | `0x7e4218` | **CAST** | `(unique, 0x1000039d, 8)` | `(register, 0x4058, 8)` | Type cast without changing bit representation |
| 10 | `0x7e421c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x7e421c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7e421c` | **CAST** | `(unique, 0x100003a5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 13 | `0x7e4220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 14 | `0x7e4220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x50400, 4)` | Store value to memory address |
| 15 | `0x7e4220` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7e4220` | **PTRADD** | `(unique, 0x100003ad, 8)` | `(register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7e4220` | **PTRADD** | `(unique, 0x73e00, 8)` | `(register, 0x4058, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7e4220` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x1000028d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7e4220` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100003ad, 8)` | Type cast without changing bit representation |
| 20 | `0x7e4220` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x73e00, 8)` | Type cast without changing bit representation |
| 21 | `0x7e4224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x7e4224` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7e4224` | **CAST** | `(unique, 0x100003bd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 24 | `0x7e4228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c5, 8), (const, 0x3f8000003f80000...` | Store value to memory address |
| 25 | `0x7e4228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cd, 8), (const, 0x3f8000003e80000...` | Store value to memory address |
| 26 | `0x7e4228` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7e4228` | **PTRADD** | `(unique, 0x1000010d, 8)` | `(register, 0x4058, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x7e4228` | **CAST** | `(unique, 0x100003c5, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 29 | `0x7e4228` | **CAST** | `(unique, 0x100003cd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 30 | `0x7e422c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003d5, 8), (const, 0x0, 8)` | Store value to memory address |
| 31 | `0x7e422c` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0x16, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x7e422c` | **CAST** | `(unique, 0x100003d5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 33 | `0x7e4230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003dd, 8), (const, 0x3f8000000000000...` | Store value to memory address |
| 34 | `0x7e4230` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0x1a, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7e4230` | **CAST** | `(unique, 0x100003dd, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 36 | `0x7e4234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7530, 2)` | Store value to memory address |
| 37 | `0x7e4234` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4058, 8), (const, 0x1e, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x7e4238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 8)` | Store value to memory address |
| 39 | `0x7e4238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0x477fff00, 8)` | Store value to memory address |
| 40 | `0x7e4238` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4058, 8), (const, 0x22, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7e4238` | **PTRADD** | `(unique, 0x10000135, 8)` | `(register, 0x4058, 8), (const, 0x26, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7e4238` | **CAST** | `(unique, 0x100003e5, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 43 | `0x7e4238` | **CAST** | `(unique, 0x100003ed, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 44 | `0x7e423c` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 45 | `0x7e4240` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x5c, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7e4244` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x7e4244` | **CBRANCH** | `` | `(ram, 0x7e4214, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x7e4280` | **COPY** | `(ram, 0xdfbb58, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x7e4284` | **COPY** | `(ram, 0xdfbb40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 50 | `0x7e4284` | **COPY** | `(ram, 0xdfbb38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 51 | `0x7e4284` | **COPY** | `(ram, 0xdfbb50, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 52 | `0x7e4284` | **COPY** | `(ram, 0xdfbb48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 53 | `0x7e4288` | **COPY** | `(ram, 0xdfbb30, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x7e4288` | **COPY** | `(ram, 0xdfbb28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 55 | `0x7e428c` | **COPY** | `(ram, 0xdfd260, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x7e4290` | **COPY** | `(ram, 0xdfd268, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x7e4294` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000155, 8)` | Direct function call |
| 58 | `0x7e4294` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7e4294` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7e4294` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7e4294` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7e4294` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7e4294` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7e4294` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7e4294` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7e4294` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7e4294` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7e4294` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7e4294` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7e4294` | **COPY** | `(unique, 0x10000155, 8)` | `(const, 0x845969, 8)` | Direct copy/assignment of a value |
| 71 | `0x7e429c` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 72 | `0x7e429c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7e429c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7e429c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7e429c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7e429c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x7e429c` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x7e429c` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7e429c` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7e429c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7e429c` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7e429c` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7e429c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x7e42a8` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 85 | `0x7e42a8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x7e42a8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7e42a8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7e42a8` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7e42a8` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7e42a8` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7e42a8` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7e42a8` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x7e42a8` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x7e42a8` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x7e42a8` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7e42a8` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x7e42b4` | **CALL** | `` | `(ram, 0x3259f0, 8), (unique, 0x1000014d, 8)` | Direct function call |
| 98 | `0x7e42b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x7e42b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7e42b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x7e42b4` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x7e42b4` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7e42b4` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x7e42b4` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x7e42b4` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x7e42b4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x7e42b4` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x7e42b4` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7e42b4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7e42b4` | **COPY** | `(unique, 0x1000014d, 8)` | `(const, 0x8371f0, 8)` | Direct copy/assignment of a value |
| 111 | `0x7e42c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7e42c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x1000015d, 8), (unique, 0x23700, 8)` | Direct function call |
| 113 | `0x7e42c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7e42c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7e42c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x7e42c4` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x7e42c4` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7e42c4` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x7e42c4` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7e42c4` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x7e42c4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7e42c4` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x7e42c4` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7e42c4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7e42c4` | **COPY** | `(unique, 0x1000015d, 8)` | `(const, 0x864e28, 8)` | Direct copy/assignment of a value |
| 126 | `0x7e42d8` | **CALL** | `` | `(ram, 0x322000, 8), (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)` | Direct function call |
| 127 | `0x7e42d8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7e42d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7e42d8` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7e42d8` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x7e42d8` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7e42d8` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7e42d8` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7e42d8` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7e42d8` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7e42d8` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7e42d8` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7e42e0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 139 | `0x7e42e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7e42e0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7e42e0` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7e42e0` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7e42e0` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7e42e0` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7e42e0` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7e42e0` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7e42e0` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7e42e0` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7e42e0` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7e42e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f5, 8)` | Load value from memory address |
| 151 | `0x7e42e4` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7e42ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x7e42ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x7e42f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 155 | `0x7e42f0` | **INT_ZEXT** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x7e42f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x7e42f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x7e42f0` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7e42f0` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7e42f0` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7e42f0` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7e42f0` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7e42f0` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7e42f0` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7e42f0` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7e42f0` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7e42f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003f5, 8)` | Type cast without changing bit representation |
| 168 | `0x7e42fc` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4000, 8)` | Direct function call |
| 169 | `0x7e42fc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7e42fc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7e42fc` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7e42fc` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7e42fc` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7e42fc` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7e42fc` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7e42fc` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7e42fc` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7e42fc` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7e42fc` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7e4300` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31df50, 8)` | Direct function call |
| 181 | `0x7e4300` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7e4300` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7e4300` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7e4300` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7e4300` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x7e4300` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7e4300` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7e4300` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7e4300` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7e4300` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7e4300` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7e4304` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x7e4304` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x7e4304` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x7e4304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7e4310` | **CALL** | `` | `(ram, 0x324900, 8), (register, 0x4098, 8)` | Direct function call |
| 197 | `0x7e4310` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7e4310` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7e4310` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x7e4310` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x7e4310` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x7e4310` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7e4310` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x7e4310` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x7e4310` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x7e4310` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x7e4310` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x7e431c` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 209 | `0x7e431c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x7e431c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x7e431c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7e431c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x7e431c` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7e431c` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7e431c` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x7e431c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7e431c` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7e431c` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7e431c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7e4328` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7e432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8)` | Store value to memory address |
| 222 | `0x7e432c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x7e432c` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x7e432c` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x7e432c` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x7e432c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x7e432c` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x7e432c` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x7e432c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7e432c` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x7e432c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000215, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x7e4334` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x10000165, 8), (unique, 0x23700, 8)` | Direct function call |
| 233 | `0x7e4334` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7e4334` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7e4334` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7e4334` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(unique, 0x10000375, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x7e4334` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x7e4334` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7e4334` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x7e4334` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x7e4334` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x7e4334` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7e4334` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7e4334` | **COPY** | `(unique, 0x10000165, 8)` | `(const, 0x864e31, 8)` | Direct copy/assignment of a value |
| 245 | `0x7e4334` | **COPY** | `(unique, 0x10000375, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 246 | `0x7e4348` | **CALL** | `` | `(ram, 0x322000, 8), (stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)` | Direct function call |
| 247 | `0x7e4348` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7e4348` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x7e4348` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x7e4348` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x7e4348` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x7e4348` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7e4348` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7e4348` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7e4348` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7e4348` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7e4350` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 258 | `0x7e4350` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7e4350` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7e4350` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7e4350` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7e4350` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7e4350` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7e4350` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7e4350` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x7e4350` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x7e4350` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x7e4354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000225, 8)` | Load value from memory address |
| 269 | `0x7e4354` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7e435c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x7e435c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x7e4360` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 273 | `0x7e4360` | **INT_ZEXT** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 274 | `0x7e4360` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x7e4360` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x7e4360` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7e4360` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7e4360` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7e4360` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7e4360` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7e4360` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7e4360` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7e4360` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7e4360` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003fd, 8)` | Type cast without changing bit representation |
| 285 | `0x7e436c` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4000, 8)` | Direct function call |
| 286 | `0x7e436c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7e436c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x7e436c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x7e436c` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x7e436c` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x7e436c` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x7e436c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x7e436c` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x7e436c` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x7e436c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x7e4370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31df50, 8)` | Direct function call |
| 297 | `0x7e4370` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x7e4370` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x7e4370` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x7e4370` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x7e4370` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7e4370` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7e4370` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7e4370` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7e4370` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7e4370` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7e4374` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x7e4374` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7e4374` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(unique, 0x1000022d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7e4374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000315, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7e4380` | **CALL** | `` | `(ram, 0x324900, 8), (register, 0x4098, 8)` | Direct function call |
| 312 | `0x7e4380` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x7e4380` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x7e4380` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x7e4380` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x7e4380` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7e4380` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7e4380` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7e4380` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7e4380` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7e4380` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7e438c` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 323 | `0x7e438c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7e438c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x7e438c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x7e438c` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x7e438c` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x7e438c` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x7e438c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7e438c` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x7e438c` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x7e438c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x7e4398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc4, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7e439c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8)` | Store value to memory address |
| 335 | `0x7e439c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x7e439c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x7e439c` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x7e439c` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x7e439c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x7e439c` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x7e439c` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x7e439c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7e439c` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7e439c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000245, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7e43a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321610, 8), (unique, 0x1000016d, 8), (unique, 0x23700, 8)` | Direct function call |
| 346 | `0x7e43a4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x7e43a4` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x7e43a4` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x7e43a4` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x7e43a4` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x7e43a4` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(unique, 0x1000037d, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x7e43a4` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7e43a4` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x7e43a4` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x7e43a4` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x7e43a4` | **COPY** | `(unique, 0x1000016d, 8)` | `(const, 0x864e36, 8)` | Direct copy/assignment of a value |
| 357 | `0x7e43a4` | **COPY** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 358 | `0x7e43b8` | **CALL** | `` | `(ram, 0x322000, 8), (stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Direct function call |
| 359 | `0x7e43b8` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x7e43b8` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x7e43b8` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x7e43b8` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x7e43b8` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7e43b8` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x7e43b8` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7e43b8` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7e43b8` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7e43c0` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 369 | `0x7e43c0` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7e43c0` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7e43c0` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7e43c0` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7e43c0` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7e43c0` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7e43c0` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7e43c0` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7e43c0` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x7e43c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000255, 8)` | Load value from memory address |
| 379 | `0x7e43c4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7e43cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x7e43cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x7e43d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 383 | `0x7e43d0` | **INT_ZEXT** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 384 | `0x7e43d0` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7e43d0` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7e43d0` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7e43d0` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7e43d0` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x7e43d0` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x7e43d0` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x7e43d0` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x7e43d0` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x7e43d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000405, 8)` | Type cast without changing bit representation |
| 394 | `0x7e43dc` | **CALL** | `` | `(ram, 0x3314b0, 8), (register, 0x4000, 8)` | Direct function call |
| 395 | `0x7e43dc` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7e43dc` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7e43dc` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7e43dc` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7e43dc` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7e43dc` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7e43dc` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7e43dc` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x7e43dc` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x7e43e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31df50, 8)` | Direct function call |
| 405 | `0x7e43e0` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x7e43e0` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x7e43e0` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x7e43e0` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x7e43e0` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x7e43e0` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x7e43e0` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x7e43e0` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x7e43e0` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x7e43e4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x7e43e4` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7e43e4` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7e43e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7e43f0` | **CALL** | `` | `(ram, 0x324900, 8), (register, 0x4098, 8)` | Direct function call |
| 419 | `0x7e43f0` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x7e43f0` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x7e43f0` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x7e43f0` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x7e43f0` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x7e43f0` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x7e43f0` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x7e43f0` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x7e43f0` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x7e43fc` | **CALL** | `` | `(ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 429 | `0x7e43fc` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x7e43fc` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7e43fc` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7e43fc` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7e43fc` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7e43fc` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7e43fc` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7e43fc` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x7e43fc` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x7e4400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8)` | Store value to memory address |
| 439 | `0x7e4400` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x7e4400` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7e4400` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x7e4400` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x7e4400` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7e4400` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7e4400` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x7e4400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x7e440c` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 448 | `0x7e440c` | **INDIRECT** | `(ram, 0xdfbb28, 8)` | `(unique, 0x1000036d, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7e440c` | **INDIRECT** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x7e440c` | **INDIRECT** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x7e440c` | **INDIRECT** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x7e440c` | **INDIRECT** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x7e440c` | **INDIRECT** | `(ram, 0xdfbb50, 8)` | `(unique, 0x10000385, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x7e440c` | **INDIRECT** | `(ram, 0xdfbb58, 8)` | `(unique, 0x1000038d, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x7e440c` | **INDIRECT** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x7e440c` | **INDIRECT** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7e440c` | **COPY** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 458 | `0x7e440c` | **COPY** | `(unique, 0x10000385, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 459 | `0x7e440c` | **COPY** | `(unique, 0x1000038d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 460 | `0x7e4420` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 461 | `0x7e4420` | **COPY** | `(ram, 0xdfbb28, 8)` | `(ram, 0xdfbb28, 8)` | Direct copy/assignment of a value |
| 462 | `0x7e4420` | **COPY** | `(ram, 0xdfbb30, 8)` | `(ram, 0xdfbb30, 8)` | Direct copy/assignment of a value |
| 463 | `0x7e4420` | **COPY** | `(ram, 0xdfbb38, 8)` | `(ram, 0xdfbb38, 8)` | Direct copy/assignment of a value |
| 464 | `0x7e4420` | **COPY** | `(ram, 0xdfbb40, 8)` | `(ram, 0xdfbb40, 8)` | Direct copy/assignment of a value |
| 465 | `0x7e4420` | **COPY** | `(ram, 0xdfbb48, 8)` | `(ram, 0xdfbb48, 8)` | Direct copy/assignment of a value |
| 466 | `0x7e4420` | **COPY** | `(ram, 0xdfbb50, 8)` | `(ram, 0xdfbb50, 8)` | Direct copy/assignment of a value |
| 467 | `0x7e4420` | **COPY** | `(ram, 0xdfbb58, 8)` | `(ram, 0xdfbb58, 8)` | Direct copy/assignment of a value |
| 468 | `0x7e4420` | **COPY** | `(ram, 0xdfd260, 4)` | `(ram, 0xdfd260, 4)` | Direct copy/assignment of a value |
| 469 | `0x7e4420` | **COPY** | `(ram, 0xdfd268, 4)` | `(ram, 0xdfd268, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1167 | 1167 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1167 | 1168 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1168 | 1169 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1169 | 1170 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 1170 | 1171 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 178 | 1171 | 993 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 170 | 1843 | 1673 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 227 | 1849 | 1622 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 284 | 1855 | 1571 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1138 | 1138 | 0 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1138 | 1139 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1139 | 1140 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1140 | 1141 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1141 | 1142 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1142 | 1143 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1143 | 1144 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1144 | 1145 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1145 | 1146 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1146 | 1147 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1147 | 1148 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1148 | 1149 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1149 | 1150 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1150 | 1151 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1151 | 1152 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1152 | 1153 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1153 | 1154 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1154 | 1155 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1155 | 1156 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1156 | 1157 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 1157 | 1158 | 1 |
| local_3c | (stack, 0xffffffffffffffc4, 4) | ? | — | 292 | 1158 | 866 |
| uVar1 | (register, 0x4000, 4) | ? | — | 190 | 624 | 434 |
| uVar1 | (register, 0x4000, 4) | ? | — | 247 | 626 | 379 |
| uVar1 | (register, 0x4000, 4) | ? | — | 304 | 628 | 324 |
| lVar4 | (register, 0x4040, 8) | ? | — | 62 | 710 | 648 |
| lVar4 | (register, 0x4040, 8) | ? | — | 14 | 710 | 696 |
| lVar4 | (register, 0x4040, 8) | ? | — | 62 | 710 | 648 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 196 | 1891 | 1695 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 253 | 1892 | 1639 |
| pRVar3 | (register, 0x4000, 8) | ? | — | 310 | 1894 | 1584 |
| index | (register, 0x4000, 4) | ? | — | 136 | 143 | 7 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1196 | 1196 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1196 | 1197 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1197 | 1198 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1198 | 1199 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1199 | 1200 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1200 | 1201 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1201 | 1202 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1202 | 1203 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1203 | 1204 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1204 | 1205 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1205 | 1206 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1206 | 1207 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 1207 | 1208 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 235 | 1208 | 973 |
| pRVar6 | (register, 0x4098, 8) | ? | — | 198 | 223 | 25 |
| pRVar6 | (register, 0x4098, 8) | ? | — | 255 | 280 | 25 |
| pRVar6 | (register, 0x4098, 8) | ? | — | 312 | 322 | 10 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 800 | 1828 | 1028 |
| puVar5 | (unique, 0x23700, 8) | ? | — | 800 | 1873 | 1073 |
| puVar5 | (register, 0x4058, 8) | ? | — | 800 | 1896 | 1096 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x7e4214 | INT_ADD@0x7e423c |
| puVar5 | (register, 0x4058, 8) | 0x7e4214 | PTRADD@0x7e4214, CAST@0x7e4218, PTRADD@0x7e421c, PTRADD@0x7e4220, PTRADD@0x7e4220, PTRA... |

### SSA Def-Use Graph

Nodes: 61 | Edges: 150

## Decompiler AST

Nodes: 944 | Edges: 943

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7e41dc | — |
| block_1 | BlockNode | B1 | 0x7e4214 | — |
| block_2 | BlockNode | B2 | 0x7e4248 | — |
| stmt_0 | StmtNode | assignment | 0x7e41f8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x20, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7e4204 | 1 |
| expr_3 | ExprNode | (unique, 0x10000175, 8) (const, 0x0, 8), (const, 0xdfbb60, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7e4204 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000175, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7e4214 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7e4214 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7e4214 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7e4214 | 6 |
| expr_13 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (c... | — | — |
| stmt_14 | StmtNode | assignment | 0x7e4214 | 7 |
| expr_15 | ExprNode | (unique, 0x10000395, 8) (unique, 0xcb00, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7e4218 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x101, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7e4218 | 9 |
| expr_19 | ExprNode | (unique, 0x1000039d, 8) (register, 0x4058, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7e421c | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a5, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7e421c | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7e421c | 12 |
| expr_25 | ExprNode | (unique, 0x100003a5, 8) (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | store | 0x7e4220 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0xffffffff, 4) | — | — |
| stmt_28 | StmtNode | store | 0x7e4220 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x50400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7e4220 | 15 |
| expr_31 | ExprNode | (unique, 0x1000028d, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7e4220 | 16 |
| expr_33 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7e4220 | 17 |
| expr_35 | ExprNode | (unique, 0x73e00, 8) (register, 0x4058, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7e4220 | 18 |
| expr_37 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x1000028d, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7e4220 | 19 |
| expr_39 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003ad, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7e4220 | 20 |
| expr_41 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x73e00, 8) | — | — |
| stmt_42 | StmtNode | store | 0x7e4224 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003bd, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7e4224 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7e4224 | 23 |
| expr_47 | ExprNode | (unique, 0x100003bd, 8) (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7e4228 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003c5, 8), (const, 0x3f8000003f800000, 8) | — | — |
| stmt_50 | StmtNode | store | 0x7e4228 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cd, 8), (const, 0x3f8000003e800000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7e4228 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0xe, 8), (const, 0x2, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7e4228 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4058, 8), (const, 0x12, 8), (const, 0x2, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7e4228 | 28 |
| expr_57 | ExprNode | (unique, 0x100003c5, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7e4228 | 29 |
| expr_59 | ExprNode | (unique, 0x100003cd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_60 | StmtNode | store | 0x7e422c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003d5, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7e422c | 31 |
| expr_63 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0x16, 8), (const, 0x2, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7e422c | 32 |
| expr_65 | ExprNode | (unique, 0x100003d5, 8) (unique, 0xcb00, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7e4230 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003dd, 8), (const, 0x3f80000000000000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7e4230 | 34 |
| expr_69 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0x1a, 8), (const, 0x2, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7e4230 | 35 |
| expr_71 | ExprNode | (unique, 0x100003dd, 8) (unique, 0xcb00, 8) | — | — |
| stmt_72 | StmtNode | store | 0x7e4234 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7530, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x7e4234 | 37 |
| expr_75 | ExprNode | (unique, 0xbe00, 8) (register, 0x4058, 8), (const, 0x1e, 8), (const, 0x2, 8) | — | — |
| stmt_76 | StmtNode | store | 0x7e4238 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x7e4238 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0x477fff00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7e4238 | 40 |
| expr_81 | ExprNode | (unique, 0xcb00, 8) (register, 0x4058, 8), (const, 0x22, 8), (const, 0x2, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7e4238 | 41 |
| expr_83 | ExprNode | (unique, 0x10000135, 8) (register, 0x4058, 8), (const, 0x26, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7e4238 | 42 |
| expr_85 | ExprNode | (unique, 0x100003e5, 8) (unique, 0x10000135, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7e4238 | 43 |
| expr_87 | ExprNode | (unique, 0x100003ed, 8) (unique, 0xcb00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7e423c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7e4240 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x5c, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7e4244 | 46 |
| expr_93 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x7e4244 | 47 |
| expr_95 | ExprNode | None (ram, 0x7e4214, 1), (unique, 0x31400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x7e4280 | 48 |
| expr_97 | ExprNode | (ram, 0xdfbb58, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7e4284 | 49 |
| expr_99 | ExprNode | (ram, 0xdfbb40, 8) (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7e4284 | 50 |
| expr_101 | ExprNode | (ram, 0xdfbb38, 8) (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7e4284 | 51 |
| expr_103 | ExprNode | (ram, 0xdfbb50, 8) (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7e4284 | 52 |
| expr_105 | ExprNode | (ram, 0xdfbb48, 8) (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7e4288 | 53 |
| expr_107 | ExprNode | (ram, 0xdfbb30, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7e4288 | 54 |
| expr_109 | ExprNode | (ram, 0xdfbb28, 8) (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7e428c | 55 |
| expr_111 | ExprNode | (ram, 0xdfd260, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7e4290 | 56 |
| expr_113 | ExprNode | (ram, 0xdfd268, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x7e4294 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000155, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7e4294 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x88, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7e4294 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x88, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7e4294 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x88, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7e4294 | 61 |
| expr_123 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x88, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7e4294 | 62 |
| expr_125 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x88, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7e4294 | 63 |
| expr_127 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x88, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7e4294 | 64 |
| expr_129 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x88, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7e4294 | 65 |
| expr_131 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x88, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7e4294 | 66 |
| expr_133 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x88, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7e4294 | 67 |
| expr_135 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x88, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7e4294 | 68 |
| expr_137 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x88, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7e4294 | 69 |
| expr_139 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x88, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7e4294 | 70 |
| expr_141 | ExprNode | (unique, 0x10000155, 8) (const, 0x845969, 8) | — | — |
| stmt_142 | StmtNode | call | 0x7e429c | 71 |
| expr_143 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7e429c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7e429c | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7e429c | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7e429c | 75 |
| expr_151 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x8b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7e429c | 76 |
| expr_153 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x8b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7e429c | 77 |
| expr_155 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x8b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7e429c | 78 |
| expr_157 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x8b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7e429c | 79 |
| expr_159 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x8b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7e429c | 80 |
| expr_161 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x8b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7e429c | 81 |
| expr_163 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x8b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7e429c | 82 |
| expr_165 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x8b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7e429c | 83 |
| expr_167 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x8b, 4) | — | — |
| stmt_168 | StmtNode | call | 0x7e42a8 | 84 |
| expr_169 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7e42a8 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7e42a8 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7e42a8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7e42a8 | 88 |
| expr_177 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x8f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7e42a8 | 89 |
| expr_179 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x8f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7e42a8 | 90 |
| expr_181 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x8f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7e42a8 | 91 |
| expr_183 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x8f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7e42a8 | 92 |
| expr_185 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x8f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7e42a8 | 93 |
| expr_187 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x8f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x7e42a8 | 94 |
| expr_189 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x8f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7e42a8 | 95 |
| expr_191 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x8f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x7e42a8 | 96 |
| expr_193 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x8f, 4) | — | — |
| stmt_194 | StmtNode | call | 0x7e42b4 | 97 |
| expr_195 | ExprNode | None (ram, 0x3259f0, 8), (unique, 0x1000014d, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7e42b4 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x99, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7e42b4 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x99, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7e42b4 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x99, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x7e42b4 | 101 |
| expr_203 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0x99, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7e42b4 | 102 |
| expr_205 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0x99, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7e42b4 | 103 |
| expr_207 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0x99, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7e42b4 | 104 |
| expr_209 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0x99, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7e42b4 | 105 |
| expr_211 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0x99, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7e42b4 | 106 |
| expr_213 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0x99, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7e42b4 | 107 |
| expr_215 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0x99, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7e42b4 | 108 |
| expr_217 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0x99, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7e42b4 | 109 |
| expr_219 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0x99, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7e42b4 | 110 |
| expr_221 | ExprNode | (unique, 0x1000014d, 8) (const, 0x8371f0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7e42c0 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x7e42c4 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x1000015d, 8), (unique, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x7e42c4 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xaa, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7e42c4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7e42c4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xaa, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7e42c4 | 116 |
| expr_233 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xaa, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7e42c4 | 117 |
| expr_235 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xaa, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7e42c4 | 118 |
| expr_237 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xaa, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7e42c4 | 119 |
| expr_239 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xaa, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7e42c4 | 120 |
| expr_241 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xaa, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7e42c4 | 121 |
| expr_243 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xaa, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7e42c4 | 122 |
| expr_245 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xaa, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x7e42c4 | 123 |
| expr_247 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xaa, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7e42c4 | 124 |
| expr_249 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xaa, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7e42c4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000015d, 8) (const, 0x864e28, 8) | — | — |
| stmt_252 | StmtNode | call | 0x7e42d8 | 126 |
| expr_253 | ExprNode | None (ram, 0x322000, 8), (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7e42d8 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7e42d8 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7e42d8 | 129 |
| expr_259 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xb2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7e42d8 | 130 |
| expr_261 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xb2, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7e42d8 | 131 |
| expr_263 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xb2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7e42d8 | 132 |
| expr_265 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xb2, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7e42d8 | 133 |
| expr_267 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xb2, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7e42d8 | 134 |
| expr_269 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xb2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7e42d8 | 135 |
| expr_271 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xb2, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7e42d8 | 136 |
| expr_273 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xb2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7e42d8 | 137 |
| expr_275 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xb2, 4) | — | — |
| stmt_276 | StmtNode | call | 0x7e42e0 | 138 |
| expr_277 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7e42e0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xb6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7e42e0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7e42e0 | 141 |
| expr_283 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xb6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7e42e0 | 142 |
| expr_285 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xb6, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7e42e0 | 143 |
| expr_287 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xb6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7e42e0 | 144 |
| expr_289 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xb6, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7e42e0 | 145 |
| expr_291 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xb6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7e42e0 | 146 |
| expr_293 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xb6, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7e42e0 | 147 |
| expr_295 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xb6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7e42e0 | 148 |
| expr_297 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xb6, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7e42e0 | 149 |
| expr_299 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xb6, 4) | — | — |
| stmt_300 | StmtNode | load | 0x7e42e4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f5, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7e42e4 | 151 |
| expr_303 | ExprNode | (unique, 0x100001f5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | load | 0x7e42ec | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7e42ec | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x7e42f0 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7e42f0 | 155 |
| expr_311 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x7e42f0 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x7e42f0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xbe, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7e42f0 | 158 |
| expr_317 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xbe, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7e42f0 | 159 |
| expr_319 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xbe, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7e42f0 | 160 |
| expr_321 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xbe, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7e42f0 | 161 |
| expr_323 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xbe, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7e42f0 | 162 |
| expr_325 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xbe, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7e42f0 | 163 |
| expr_327 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xbe, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7e42f0 | 164 |
| expr_329 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xbe, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7e42f0 | 165 |
| expr_331 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xbe, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7e42f0 | 166 |
| expr_333 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xbe, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7e42f0 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (unique, 0x100003f5, 8) | — | — |
| stmt_336 | StmtNode | call | 0x7e42fc | 168 |
| expr_337 | ExprNode | None (ram, 0x3314b0, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7e42fc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7e42fc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7e42fc | 171 |
| expr_343 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xc2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7e42fc | 172 |
| expr_345 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xc2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7e42fc | 173 |
| expr_347 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xc2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7e42fc | 174 |
| expr_349 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xc2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7e42fc | 175 |
| expr_351 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xc2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7e42fc | 176 |
| expr_353 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xc2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7e42fc | 177 |
| expr_355 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xc2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7e42fc | 178 |
| expr_357 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xc2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7e42fc | 179 |
| expr_359 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xc2, 4) | — | — |
| stmt_360 | StmtNode | call | 0x7e4300 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 8) (ram, 0x31df50, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7e4300 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7e4300 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xc4, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7e4300 | 183 |
| expr_367 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xc4, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7e4300 | 184 |
| expr_369 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xc4, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x7e4300 | 185 |
| expr_371 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xc4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x7e4300 | 186 |
| expr_373 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xc4, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7e4300 | 187 |
| expr_375 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xc4, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7e4300 | 188 |
| expr_377 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xc4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7e4300 | 189 |
| expr_379 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xc4, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7e4300 | 190 |
| expr_381 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xc4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7e4300 | 191 |
| expr_383 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xc4, 4) | — | — |
| stmt_384 | StmtNode | load | 0x7e4304 | 192 |
| expr_385 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7e4304 | 193 |
| expr_387 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7e4304 | 194 |
| expr_389 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7e4304 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f5, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | call | 0x7e4310 | 196 |
| expr_393 | ExprNode | None (ram, 0x324900, 8), (register, 0x4098, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7e4310 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xca, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7e4310 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xca, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x7e4310 | 199 |
| expr_399 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xca, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x7e4310 | 200 |
| expr_401 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xca, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x7e4310 | 201 |
| expr_403 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xca, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7e4310 | 202 |
| expr_405 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xca, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7e4310 | 203 |
| expr_407 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xca, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x7e4310 | 204 |
| expr_409 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xca, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x7e4310 | 205 |
| expr_411 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xca, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7e4310 | 206 |
| expr_413 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xca, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7e4310 | 207 |
| expr_415 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xca, 4) | — | — |
| stmt_416 | StmtNode | call | 0x7e431c | 208 |
| expr_417 | ExprNode | None (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7e431c | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xce, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7e431c | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xce, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7e431c | 211 |
| expr_423 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xce, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7e431c | 212 |
| expr_425 | ExprNode | (ram, 0xdfbb30, 8) (ram, 0xdfbb30, 8), (const, 0xce, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7e431c | 213 |
| expr_427 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xce, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7e431c | 214 |
| expr_429 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xce, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x7e431c | 215 |
| expr_431 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xce, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x7e431c | 216 |
| expr_433 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xce, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7e431c | 217 |
| expr_435 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xce, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7e431c | 218 |
| expr_437 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xce, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7e431c | 219 |
| expr_439 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xce, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7e4328 | 220 |
| expr_441 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_442 | StmtNode | store | 0x7e432c | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7e432c | 222 |
| expr_445 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xdf, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x7e432c | 223 |
| expr_447 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xdf, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x7e432c | 224 |
| expr_449 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xdf, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7e432c | 225 |
| expr_451 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xdf, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7e432c | 226 |
| expr_453 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xdf, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x7e432c | 227 |
| expr_455 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xdf, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x7e432c | 228 |
| expr_457 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xdf, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x7e432c | 229 |
| expr_459 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xdf, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7e432c | 230 |
| expr_461 | ExprNode | (unique, 0x10000215, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x7e432c | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000215, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | call | 0x7e4334 | 232 |
| expr_465 | ExprNode | (register, 0x4000, 8) (ram, 0x321610, 8), (unique, 0x10000165, 8), (unique, 0... | — | — |
| stmt_466 | StmtNode | assignment | 0x7e4334 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xe3, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x7e4334 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0xe3, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x7e4334 | 235 |
| expr_471 | ExprNode | (ram, 0xdfbb28, 8) (ram, 0xdfbb28, 8), (const, 0xe3, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x7e4334 | 236 |
| expr_473 | ExprNode | (ram, 0xdfbb30, 8) (unique, 0x10000375, 8), (const, 0xe3, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x7e4334 | 237 |
| expr_475 | ExprNode | (ram, 0xdfbb38, 8) (ram, 0xdfbb38, 8), (const, 0xe3, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x7e4334 | 238 |
| expr_477 | ExprNode | (ram, 0xdfbb40, 8) (ram, 0xdfbb40, 8), (const, 0xe3, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x7e4334 | 239 |
| expr_479 | ExprNode | (ram, 0xdfbb48, 8) (ram, 0xdfbb48, 8), (const, 0xe3, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x7e4334 | 240 |
| expr_481 | ExprNode | (ram, 0xdfbb50, 8) (ram, 0xdfbb50, 8), (const, 0xe3, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x7e4334 | 241 |
| expr_483 | ExprNode | (ram, 0xdfbb58, 8) (ram, 0xdfbb58, 8), (const, 0xe3, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x7e4334 | 242 |
| expr_485 | ExprNode | (ram, 0xdfd260, 4) (ram, 0xdfd260, 4), (const, 0xe3, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x7e4334 | 243 |
| expr_487 | ExprNode | (ram, 0xdfd268, 4) (ram, 0xdfd268, 4), (const, 0xe3, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x7e4334 | 244 |
| expr_489 | ExprNode | (unique, 0x10000165, 8) (const, 0x864e31, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x7e4334 | 245 |
| expr_491 | ExprNode | (unique, 0x10000375, 8) (register, 0x4000, 8) | — | — |
| stmt_492 | StmtNode | call | 0x7e4348 | 246 |
| expr_493 | ExprNode | None (ram, 0x322000, 8), (stack, 0xffffffffffffffcc, 4), (const, 0x2, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x7e4348 | 247 |
| expr_495 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7e41f8 | (register, 0x4040, 8) = copy((const, 0x20, 8)) | (register, 0x4040, 8) | (const, 0x20, 8) | inferred |
| 1 | 0x7e4204 | (unique, 0x10000175, 8) = ptrsub((const, 0x0, 8), (const, 0xdfbb60, 8)) | (unique, 0x10000175, 8) | (const, 0x0, 8), (const, 0xdfbb60, 8) | inferred |
| 2 | 0x7e4204 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000175, 8), (const, 0x60, 8) | inferred |
| 3 | 0x7e4214 | *((unique, 0x10000395, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000395, 8), (const, 0x0, 8) | exact |
| 4 | 0x7e4214 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x7e4214 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7e4214 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8), (const, 0x2, 8) | inferred |
| 7 | 0x7e4214 | (unique, 0x10000395, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000395, 8) | (unique, 0xcb00, 8) | inferred |
| 8 | 0x7e4218 | *((unique, 0x1000039d, 8)) = (const, 0x101, 4) |  | (const, 0x1b1, 4), (unique, 0x1000039d, 8), (const, 0x101, 4) | exact |
| 9 | 0x7e4218 | (unique, 0x1000039d, 8) = cast((register, 0x4058, 8)) | (unique, 0x1000039d, 8) | (register, 0x4058, 8) | inferred |
| 10 | 0x7e421c | *((unique, 0x100003a5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a5, 8), (const, 0x0, 8) | exact |
| 11 | 0x7e421c | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x4, 8), (const, 0x2, 8) | inferred |
| 12 | 0x7e421c | (unique, 0x100003a5, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003a5, 8) | (unique, 0xc200, 8) | inferred |
| 13 | 0x7e4220 | *((unique, 0x1000034d, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x1000034d, 8), (const, 0xffffffff, 4) | exact |
| 14 | 0x7e4220 | *((unique, 0x100003b5, 8)) = (const, 0x50400, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b5, 8), (const, 0x50400, 4) | exact |
| 15 | 0x7e4220 | (unique, 0x1000028d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7e4220 | (unique, 0x100003ad, 8) = ptradd((register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8)) | (unique, 0x100003ad, 8) | (register, 0x4058, 8), (const, 0x8, 8), (const, 0x2, 8) | inferred |
| 17 | 0x7e4220 | (unique, 0x73e00, 8) = ptradd((register, 0x4058, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x73e00, 8) | (register, 0x4058, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 18 | 0x7e4220 | (unique, 0x1000034d, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x0, 8)) | (unique, 0x1000034d, 8) | (unique, 0x1000028d, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7e4220 | (unique, 0xef00, 8) = cast((unique, 0x100003ad, 8)) | (unique, 0xef00, 8) | (unique, 0x100003ad, 8) | inferred |
| 20 | 0x7e4220 | (unique, 0x100003b5, 8) = cast((unique, 0x73e00, 8)) | (unique, 0x100003b5, 8) | (unique, 0x73e00, 8) | inferred |
| 21 | 0x7e4224 | *((unique, 0x100003bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003bd, 8), (const, 0x0, 4) | exact |
| 22 | 0x7e4224 | (unique, 0xc000, 8) = ptradd((register, 0x4058, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 23 | 0x7e4224 | (unique, 0x100003bd, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100003bd, 8) | (unique, 0xc000, 8) | inferred |
| 24 | 0x7e4228 | *((unique, 0x100003c5, 8)) = (const, 0x3f8000003f800000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003c5, 8), (const, 0x3f8000003f800... | exact |
| 25 | 0x7e4228 | *((unique, 0x100003cd, 8)) = (const, 0x3f8000003e800000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003cd, 8), (const, 0x3f8000003e800... | exact |
| 26 | 0x7e4228 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 27 | 0x7e4228 | (unique, 0x1000010d, 8) = ptradd((register, 0x4058, 8), (const, 0x12, 8), (const, 0x2, 8)) | (unique, 0x1000010d, 8) | (register, 0x4058, 8), (const, 0x12, 8), (const, 0x2, 8) | inferred |
| 28 | 0x7e4228 | (unique, 0x100003c5, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x100003c5, 8) | (unique, 0x1000010d, 8) | inferred |
| 29 | 0x7e4228 | (unique, 0x100003cd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003cd, 8) | (unique, 0xcb00, 8) | inferred |
| 30 | 0x7e422c | *((unique, 0x100003d5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003d5, 8), (const, 0x0, 8) | exact |
| 31 | 0x7e422c | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0x16, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0x16, 8), (const, 0x2, 8) | inferred |
| 32 | 0x7e422c | (unique, 0x100003d5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003d5, 8) | (unique, 0xcb00, 8) | inferred |
| 33 | 0x7e4230 | *((unique, 0x100003dd, 8)) = (const, 0x3f80000000000000, 8) |  | (const, 0x1b1, 4), (unique, 0x100003dd, 8), (const, 0x3f80000000000... | exact |
| 34 | 0x7e4230 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0x1a, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0x1a, 8), (const, 0x2, 8) | inferred |
| 35 | 0x7e4230 | (unique, 0x100003dd, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003dd, 8) | (unique, 0xcb00, 8) | inferred |
| 36 | 0x7e4234 | *((unique, 0xbe00, 8)) = (const, 0x7530, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x7530, 2) | exact |
| 37 | 0x7e4234 | (unique, 0xbe00, 8) = ptradd((register, 0x4058, 8), (const, 0x1e, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (register, 0x4058, 8), (const, 0x1e, 8), (const, 0x2, 8) | inferred |
| 38 | 0x7e4238 | *((unique, 0x100003e5, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003e5, 8), (const, 0x0, 8) | exact |
| 39 | 0x7e4238 | *((unique, 0x100003ed, 8)) = (const, 0x477fff00, 8) |  | (const, 0x1b1, 4), (unique, 0x100003ed, 8), (const, 0x477fff00, 8) | exact |
| 40 | 0x7e4238 | (unique, 0xcb00, 8) = ptradd((register, 0x4058, 8), (const, 0x22, 8), (const, 0x2, 8)) | (unique, 0xcb00, 8) | (register, 0x4058, 8), (const, 0x22, 8), (const, 0x2, 8) | inferred |
| 41 | 0x7e4238 | (unique, 0x10000135, 8) = ptradd((register, 0x4058, 8), (const, 0x26, 8), (const, 0x2, 8)) | (unique, 0x10000135, 8) | (register, 0x4058, 8), (const, 0x26, 8), (const, 0x2, 8) | inferred |
| 42 | 0x7e4238 | (unique, 0x100003e5, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x100003e5, 8) | (unique, 0x10000135, 8) | inferred |
| 43 | 0x7e4238 | (unique, 0x100003ed, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100003ed, 8) | (unique, 0xcb00, 8) | inferred |
| 44 | 0x7e423c | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 45 | 0x7e4240 | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x5c, 8), (const, 0x2, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x5c, 8), (const, 0x2, 8) | inferred |
| 46 | 0x7e4244 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7e4244 | if ((unique, 0x31400, 1)) goto (ram, 0x7e4214, 1) |  | (ram, 0x7e4214, 1), (unique, 0x31400, 1) | inferred |
| 48 | 0x7e4280 | (ram, 0xdfbb58, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb58, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x7e4284 | (ram, 0xdfbb40, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb40, 8) | (const, 0x0, 8) | inferred |
| 50 | 0x7e4284 | (ram, 0xdfbb38, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb38, 8) | (const, 0x0, 8) | inferred |
| 51 | 0x7e4284 | (ram, 0xdfbb50, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb50, 8) | (const, 0x0, 8) | inferred |
| 52 | 0x7e4284 | (ram, 0xdfbb48, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb48, 8) | (const, 0x0, 8) | inferred |
| 53 | 0x7e4288 | (ram, 0xdfbb30, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb30, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x7e4288 | (ram, 0xdfbb28, 8) = copy((const, 0x0, 8)) | (ram, 0xdfbb28, 8) | (const, 0x0, 8) | inferred |
| 55 | 0x7e428c | (ram, 0xdfd260, 4) = copy((const, 0x0, 4)) | (ram, 0xdfd260, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x7e4290 | (ram, 0xdfd268, 4) = copy((const, 0x0, 4)) | (ram, 0xdfd268, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x7e4294 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000155, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000155, 8) | inferred |
| 58 | 0x7e4294 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x88, 4) | inferred |
| 59 | 0x7e4294 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x88, 4) | inferred |
| 60 | 0x7e4294 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x88, 4) | inferred |
| 61 | 0x7e4294 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x88, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x88, 4) | inferred |
| 62 | 0x7e4294 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x88, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x88, 4) | inferred |
| 63 | 0x7e4294 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x88, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x88, 4) | inferred |
| 64 | 0x7e4294 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x88, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x88, 4) | inferred |
| 65 | 0x7e4294 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x88, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x88, 4) | inferred |
| 66 | 0x7e4294 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x88, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x88, 4) | inferred |
| 67 | 0x7e4294 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x88, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x88, 4) | inferred |
| 68 | 0x7e4294 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x88, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x88, 4) | inferred |
| 69 | 0x7e4294 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x88, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x88, 4) | inferred |
| 70 | 0x7e4294 | (unique, 0x10000155, 8) = copy((const, 0x845969, 8)) | (unique, 0x10000155, 8) | (const, 0x845969, 8) | inferred |
| 71 | 0x7e429c | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 72 | 0x7e429c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4) | inferred |
| 73 | 0x7e429c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | inferred |
| 74 | 0x7e429c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4) | inferred |
| 75 | 0x7e429c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x8b, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x8b, 4) | inferred |
| 76 | 0x7e429c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x8b, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x8b, 4) | inferred |
| 77 | 0x7e429c | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x8b, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x8b, 4) | inferred |
| 78 | 0x7e429c | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x8b, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x8b, 4) | inferred |
| 79 | 0x7e429c | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x8b, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x8b, 4) | inferred |
| 80 | 0x7e429c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x8b, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x8b, 4) | inferred |
| 81 | 0x7e429c | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x8b, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x8b, 4) | inferred |
| 82 | 0x7e429c | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x8b, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x8b, 4) | inferred |
| 83 | 0x7e429c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x8b, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x8b, 4) | inferred |
| 84 | 0x7e42a8 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 85 | 0x7e42a8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x8f, 4) | inferred |
| 86 | 0x7e42a8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8f, 4) | inferred |
| 87 | 0x7e42a8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x8f, 4) | inferred |
| 88 | 0x7e42a8 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x8f, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x8f, 4) | inferred |
| 89 | 0x7e42a8 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x8f, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x8f, 4) | inferred |
| 90 | 0x7e42a8 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x8f, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x8f, 4) | inferred |
| 91 | 0x7e42a8 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x8f, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x8f, 4) | inferred |
| 92 | 0x7e42a8 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x8f, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x8f, 4) | inferred |
| 93 | 0x7e42a8 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x8f, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x8f, 4) | inferred |
| 94 | 0x7e42a8 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x8f, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x8f, 4) | inferred |
| 95 | 0x7e42a8 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x8f, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x8f, 4) | inferred |
| 96 | 0x7e42a8 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x8f, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x8f, 4) | inferred |
| 97 | 0x7e42b4 | (ram, 0x3259f0, 8)((unique, 0x1000014d, 8)) |  | (ram, 0x3259f0, 8), (unique, 0x1000014d, 8) | inferred |
| 98 | 0x7e42b4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x99, 4) | inferred |
| 99 | 0x7e42b4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x99, 4) | inferred |
| 100 | 0x7e42b4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x99, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x99, 4) | inferred |
| 101 | 0x7e42b4 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x99, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x99, 4) | inferred |
| 102 | 0x7e42b4 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x99, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x99, 4) | inferred |
| 103 | 0x7e42b4 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x99, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x99, 4) | inferred |
| 104 | 0x7e42b4 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x99, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x99, 4) | inferred |
| 105 | 0x7e42b4 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x99, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x99, 4) | inferred |
| 106 | 0x7e42b4 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x99, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x99, 4) | inferred |
| 107 | 0x7e42b4 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x99, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x99, 4) | inferred |
| 108 | 0x7e42b4 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x99, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x99, 4) | inferred |
| 109 | 0x7e42b4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x99, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x99, 4) | inferred |
| 110 | 0x7e42b4 | (unique, 0x1000014d, 8) = copy((const, 0x8371f0, 8)) | (unique, 0x1000014d, 8) | (const, 0x8371f0, 8) | inferred |
| 111 | 0x7e42c0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 112 | 0x7e42c4 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x1000015d, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x1000015d, 8), (unique, 0x23700, 8) | inferred |
| 113 | 0x7e42c4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xaa, 4) | inferred |
| 114 | 0x7e42c4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xaa, 4) | inferred |
| 115 | 0x7e42c4 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xaa, 4) | inferred |
| 116 | 0x7e42c4 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xaa, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xaa, 4) | inferred |
| 117 | 0x7e42c4 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xaa, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xaa, 4) | inferred |
| 118 | 0x7e42c4 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xaa, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xaa, 4) | inferred |
| 119 | 0x7e42c4 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xaa, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xaa, 4) | inferred |
| 120 | 0x7e42c4 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xaa, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xaa, 4) | inferred |
| 121 | 0x7e42c4 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xaa, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xaa, 4) | inferred |
| 122 | 0x7e42c4 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xaa, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xaa, 4) | inferred |
| 123 | 0x7e42c4 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xaa, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xaa, 4) | inferred |
| 124 | 0x7e42c4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xaa, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xaa, 4) | inferred |
| 125 | 0x7e42c4 | (unique, 0x1000015d, 8) = copy((const, 0x864e28, 8)) | (unique, 0x1000015d, 8) | (const, 0x864e28, 8) | inferred |
| 126 | 0x7e42d8 | (ram, 0x322000, 8)((stack, 0xffffffffffffffc8, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (stack, 0xffffffffffffffc8, 4), (const, 0x2, 4) | inferred |
| 127 | 0x7e42d8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb2, 4) | inferred |
| 128 | 0x7e42d8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb2, 4) | inferred |
| 129 | 0x7e42d8 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xb2, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xb2, 4) | inferred |
| 130 | 0x7e42d8 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xb2, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xb2, 4) | inferred |
| 131 | 0x7e42d8 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xb2, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xb2, 4) | inferred |
| 132 | 0x7e42d8 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xb2, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xb2, 4) | inferred |
| 133 | 0x7e42d8 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xb2, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xb2, 4) | inferred |
| 134 | 0x7e42d8 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xb2, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xb2, 4) | inferred |
| 135 | 0x7e42d8 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xb2, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xb2, 4) | inferred |
| 136 | 0x7e42d8 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xb2, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xb2, 4) | inferred |
| 137 | 0x7e42d8 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xb2, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xb2, 4) | inferred |
| 138 | 0x7e42e0 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 139 | 0x7e42e0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xb6, 4) | inferred |
| 140 | 0x7e42e0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xb6, 4) | inferred |
| 141 | 0x7e42e0 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xb6, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xb6, 4) | inferred |
| 142 | 0x7e42e0 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xb6, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xb6, 4) | inferred |
| 143 | 0x7e42e0 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xb6, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xb6, 4) | inferred |
| 144 | 0x7e42e0 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xb6, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xb6, 4) | inferred |
| 145 | 0x7e42e0 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xb6, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xb6, 4) | inferred |
| 146 | 0x7e42e0 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xb6, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xb6, 4) | inferred |
| 147 | 0x7e42e0 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xb6, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xb6, 4) | inferred |
| 148 | 0x7e42e0 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xb6, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xb6, 4) | inferred |
| 149 | 0x7e42e0 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xb6, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xb6, 4) | inferred |
| 150 | 0x7e42e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f5, 8) | exact |
| 151 | 0x7e42e4 | (unique, 0x100001f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7e42ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x7e42ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 154 | 0x7e42f0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x7e42f0 | (unique, 0x100003f5, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100003f5, 8) | (register, 0x4000, 4) | inferred |
| 156 | 0x7e42f0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xbe, 4) | inferred |
| 157 | 0x7e42f0 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xbe, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xbe, 4) | inferred |
| 158 | 0x7e42f0 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xbe, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xbe, 4) | inferred |
| 159 | 0x7e42f0 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xbe, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xbe, 4) | inferred |
| 160 | 0x7e42f0 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xbe, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xbe, 4) | inferred |
| 161 | 0x7e42f0 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xbe, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xbe, 4) | inferred |
| 162 | 0x7e42f0 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xbe, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xbe, 4) | inferred |
| 163 | 0x7e42f0 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xbe, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xbe, 4) | inferred |
| 164 | 0x7e42f0 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xbe, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xbe, 4) | inferred |
| 165 | 0x7e42f0 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xbe, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xbe, 4) | inferred |
| 166 | 0x7e42f0 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xbe, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xbe, 4) | inferred |
| 167 | 0x7e42f0 | (register, 0x4000, 8) = cast((unique, 0x100003f5, 8)) | (register, 0x4000, 8) | (unique, 0x100003f5, 8) | inferred |
| 168 | 0x7e42fc | (ram, 0x3314b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4000, 8) | inferred |
| 169 | 0x7e42fc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc2, 4) | inferred |
| 170 | 0x7e42fc | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4) | inferred |
| 171 | 0x7e42fc | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xc2, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xc2, 4) | inferred |
| 172 | 0x7e42fc | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xc2, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xc2, 4) | inferred |
| 173 | 0x7e42fc | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xc2, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xc2, 4) | inferred |
| 174 | 0x7e42fc | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xc2, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xc2, 4) | inferred |
| 175 | 0x7e42fc | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xc2, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xc2, 4) | inferred |
| 176 | 0x7e42fc | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xc2, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xc2, 4) | inferred |
| 177 | 0x7e42fc | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xc2, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xc2, 4) | inferred |
| 178 | 0x7e42fc | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xc2, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xc2, 4) | inferred |
| 179 | 0x7e42fc | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xc2, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xc2, 4) | inferred |
| 180 | 0x7e4300 | (register, 0x4000, 8) = (ram, 0x31df50, 8)() | (register, 0x4000, 8) | (ram, 0x31df50, 8) | inferred |
| 181 | 0x7e4300 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc4, 4) | inferred |
| 182 | 0x7e4300 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xc4, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xc4, 4) | inferred |
| 183 | 0x7e4300 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xc4, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xc4, 4) | inferred |
| 184 | 0x7e4300 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xc4, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xc4, 4) | inferred |
| 185 | 0x7e4300 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xc4, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xc4, 4) | inferred |
| 186 | 0x7e4300 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xc4, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xc4, 4) | inferred |
| 187 | 0x7e4300 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xc4, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xc4, 4) | inferred |
| 188 | 0x7e4300 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xc4, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xc4, 4) | inferred |
| 189 | 0x7e4300 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xc4, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xc4, 4) | inferred |
| 190 | 0x7e4300 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xc4, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xc4, 4) | inferred |
| 191 | 0x7e4300 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xc4, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xc4, 4) | inferred |
| 192 | 0x7e4304 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x7e4304 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x7e4304 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7e4304 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f5, 8), (const, 0x8, 8) | inferred |
| 196 | 0x7e4310 | (ram, 0x324900, 8)((register, 0x4098, 8)) |  | (ram, 0x324900, 8), (register, 0x4098, 8) | inferred |
| 197 | 0x7e4310 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xca, 4) | inferred |
| 198 | 0x7e4310 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xca, 4) | inferred |
| 199 | 0x7e4310 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xca, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xca, 4) | inferred |
| 200 | 0x7e4310 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xca, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xca, 4) | inferred |
| 201 | 0x7e4310 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xca, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xca, 4) | inferred |
| 202 | 0x7e4310 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xca, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xca, 4) | inferred |
| 203 | 0x7e4310 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xca, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xca, 4) | inferred |
| 204 | 0x7e4310 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xca, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xca, 4) | inferred |
| 205 | 0x7e4310 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xca, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xca, 4) | inferred |
| 206 | 0x7e4310 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xca, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xca, 4) | inferred |
| 207 | 0x7e4310 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xca, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xca, 4) | inferred |
| 208 | 0x7e431c | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x7e431c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xce, 4) | inferred |
| 210 | 0x7e431c | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xce, 4) | inferred |
| 211 | 0x7e431c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xce, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xce, 4) | inferred |
| 212 | 0x7e431c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xce, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xce, 4) | inferred |
| 213 | 0x7e431c | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xce, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xce, 4) | inferred |
| 214 | 0x7e431c | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xce, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xce, 4) | inferred |
| 215 | 0x7e431c | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xce, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xce, 4) | inferred |
| 216 | 0x7e431c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xce, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xce, 4) | inferred |
| 217 | 0x7e431c | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xce, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xce, 4) | inferred |
| 218 | 0x7e431c | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xce, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xce, 4) | inferred |
| 219 | 0x7e431c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xce, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xce, 4) | inferred |
| 220 | 0x7e4328 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 221 | 0x7e432c | *((unique, 0xc200, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | exact |
| 222 | 0x7e432c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xdf, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xdf, 4) | inferred |
| 223 | 0x7e432c | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xdf, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xdf, 4) | inferred |
| 224 | 0x7e432c | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xdf, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xdf, 4) | inferred |
| 225 | 0x7e432c | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xdf, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xdf, 4) | inferred |
| 226 | 0x7e432c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xdf, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xdf, 4) | inferred |
| 227 | 0x7e432c | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xdf, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xdf, 4) | inferred |
| 228 | 0x7e432c | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xdf, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xdf, 4) | inferred |
| 229 | 0x7e432c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xdf, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xdf, 4) | inferred |
| 230 | 0x7e432c | (unique, 0x10000215, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7e432c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000215, 8), (const, 0x8, 8) | inferred |
| 232 | 0x7e4334 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x10000165, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x10000165, 8), (unique, 0x23700, 8) | inferred |
| 233 | 0x7e4334 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xe3, 4) | inferred |
| 234 | 0x7e4334 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0xe3, 4) | inferred |
| 235 | 0x7e4334 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xe3, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xe3, 4) | inferred |
| 236 | 0x7e4334 | (ram, 0xdfbb30, 8) = indirect((unique, 0x10000375, 8), (const, 0xe3, 4)) | (ram, 0xdfbb30, 8) | (unique, 0x10000375, 8), (const, 0xe3, 4) | inferred |
| 237 | 0x7e4334 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xe3, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xe3, 4) | inferred |
| 238 | 0x7e4334 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xe3, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xe3, 4) | inferred |
| 239 | 0x7e4334 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xe3, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xe3, 4) | inferred |
| 240 | 0x7e4334 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xe3, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xe3, 4) | inferred |
| 241 | 0x7e4334 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xe3, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xe3, 4) | inferred |
| 242 | 0x7e4334 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xe3, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xe3, 4) | inferred |
| 243 | 0x7e4334 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xe3, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xe3, 4) | inferred |
| 244 | 0x7e4334 | (unique, 0x10000165, 8) = copy((const, 0x864e31, 8)) | (unique, 0x10000165, 8) | (const, 0x864e31, 8) | inferred |
| 245 | 0x7e4334 | (unique, 0x10000375, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000375, 8) | (register, 0x4000, 8) | inferred |
| 246 | 0x7e4348 | (ram, 0x322000, 8)((stack, 0xffffffffffffffcc, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (stack, 0xffffffffffffffcc, 4), (const, 0x2, 4) | inferred |
| 247 | 0x7e4348 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4) | inferred |
| 248 | 0x7e4348 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xeb, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xeb, 4) | inferred |
| 249 | 0x7e4348 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xeb, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xeb, 4) | inferred |
| 250 | 0x7e4348 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xeb, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xeb, 4) | inferred |
| 251 | 0x7e4348 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xeb, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xeb, 4) | inferred |
| 252 | 0x7e4348 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xeb, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xeb, 4) | inferred |
| 253 | 0x7e4348 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xeb, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xeb, 4) | inferred |
| 254 | 0x7e4348 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xeb, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xeb, 4) | inferred |
| 255 | 0x7e4348 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xeb, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xeb, 4) | inferred |
| 256 | 0x7e4348 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xeb, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xeb, 4) | inferred |
| 257 | 0x7e4350 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 258 | 0x7e4350 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xef, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xef, 4) | inferred |
| 259 | 0x7e4350 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xef, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xef, 4) | inferred |
| 260 | 0x7e4350 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xef, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xef, 4) | inferred |
| 261 | 0x7e4350 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xef, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xef, 4) | inferred |
| 262 | 0x7e4350 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xef, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xef, 4) | inferred |
| 263 | 0x7e4350 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xef, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xef, 4) | inferred |
| 264 | 0x7e4350 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xef, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xef, 4) | inferred |
| 265 | 0x7e4350 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xef, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xef, 4) | inferred |
| 266 | 0x7e4350 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xef, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xef, 4) | inferred |
| 267 | 0x7e4350 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xef, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xef, 4) | inferred |
| 268 | 0x7e4354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000225, 8) | exact |
| 269 | 0x7e4354 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7e435c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x7e435c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 272 | 0x7e4360 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x7e4360 | (unique, 0x100003fd, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100003fd, 8) | (register, 0x4000, 4) | inferred |
| 274 | 0x7e4360 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xf7, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xf7, 4) | inferred |
| 275 | 0x7e4360 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xf7, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xf7, 4) | inferred |
| 276 | 0x7e4360 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xf7, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xf7, 4) | inferred |
| 277 | 0x7e4360 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xf7, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xf7, 4) | inferred |
| 278 | 0x7e4360 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xf7, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xf7, 4) | inferred |
| 279 | 0x7e4360 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xf7, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xf7, 4) | inferred |
| 280 | 0x7e4360 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xf7, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xf7, 4) | inferred |
| 281 | 0x7e4360 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xf7, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xf7, 4) | inferred |
| 282 | 0x7e4360 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xf7, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xf7, 4) | inferred |
| 283 | 0x7e4360 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xf7, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xf7, 4) | inferred |
| 284 | 0x7e4360 | (register, 0x4000, 8) = cast((unique, 0x100003fd, 8)) | (register, 0x4000, 8) | (unique, 0x100003fd, 8) | inferred |
| 285 | 0x7e436c | (ram, 0x3314b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4000, 8) | inferred |
| 286 | 0x7e436c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xfb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xfb, 4) | inferred |
| 287 | 0x7e436c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xfb, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xfb, 4) | inferred |
| 288 | 0x7e436c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xfb, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xfb, 4) | inferred |
| 289 | 0x7e436c | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xfb, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xfb, 4) | inferred |
| 290 | 0x7e436c | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xfb, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xfb, 4) | inferred |
| 291 | 0x7e436c | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xfb, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xfb, 4) | inferred |
| 292 | 0x7e436c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xfb, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xfb, 4) | inferred |
| 293 | 0x7e436c | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xfb, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xfb, 4) | inferred |
| 294 | 0x7e436c | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xfb, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xfb, 4) | inferred |
| 295 | 0x7e436c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xfb, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xfb, 4) | inferred |
| 296 | 0x7e4370 | (register, 0x4000, 8) = (ram, 0x31df50, 8)() | (register, 0x4000, 8) | (ram, 0x31df50, 8) | inferred |
| 297 | 0x7e4370 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xfd, 4) | inferred |
| 298 | 0x7e4370 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0xfd, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0xfd, 4) | inferred |
| 299 | 0x7e4370 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0xfd, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0xfd, 4) | inferred |
| 300 | 0x7e4370 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0xfd, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0xfd, 4) | inferred |
| 301 | 0x7e4370 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0xfd, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0xfd, 4) | inferred |
| 302 | 0x7e4370 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0xfd, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0xfd, 4) | inferred |
| 303 | 0x7e4370 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0xfd, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0xfd, 4) | inferred |
| 304 | 0x7e4370 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0xfd, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0xfd, 4) | inferred |
| 305 | 0x7e4370 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0xfd, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0xfd, 4) | inferred |
| 306 | 0x7e4370 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0xfd, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0xfd, 4) | inferred |
| 307 | 0x7e4374 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x7e4374 | (unique, 0x1000022d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7e4374 | (unique, 0x10000315, 8) = ptrsub((unique, 0x1000022d, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (unique, 0x1000022d, 8), (const, 0x0, 8) | inferred |
| 310 | 0x7e4374 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000315, 8), (const, 0x8, 8) | inferred |
| 311 | 0x7e4380 | (ram, 0x324900, 8)((register, 0x4098, 8)) |  | (ram, 0x324900, 8), (register, 0x4098, 8) | inferred |
| 312 | 0x7e4380 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x103, 4) | inferred |
| 313 | 0x7e4380 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x103, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x103, 4) | inferred |
| 314 | 0x7e4380 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x103, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x103, 4) | inferred |
| 315 | 0x7e4380 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x103, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x103, 4) | inferred |
| 316 | 0x7e4380 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x103, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x103, 4) | inferred |
| 317 | 0x7e4380 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x103, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x103, 4) | inferred |
| 318 | 0x7e4380 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x103, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x103, 4) | inferred |
| 319 | 0x7e4380 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x103, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x103, 4) | inferred |
| 320 | 0x7e4380 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x103, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x103, 4) | inferred |
| 321 | 0x7e4380 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x103, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x103, 4) | inferred |
| 322 | 0x7e438c | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 323 | 0x7e438c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x107, 4) | inferred |
| 324 | 0x7e438c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x107, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x107, 4) | inferred |
| 325 | 0x7e438c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x107, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x107, 4) | inferred |
| 326 | 0x7e438c | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x107, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x107, 4) | inferred |
| 327 | 0x7e438c | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x107, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x107, 4) | inferred |
| 328 | 0x7e438c | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x107, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x107, 4) | inferred |
| 329 | 0x7e438c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x107, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x107, 4) | inferred |
| 330 | 0x7e438c | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x107, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x107, 4) | inferred |
| 331 | 0x7e438c | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x107, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x107, 4) | inferred |
| 332 | 0x7e438c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x107, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x107, 4) | inferred |
| 333 | 0x7e4398 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc4, 8) | inferred |
| 334 | 0x7e439c | *((unique, 0xc200, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | exact |
| 335 | 0x7e439c | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x118, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x118, 4) | inferred |
| 336 | 0x7e439c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x118, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x118, 4) | inferred |
| 337 | 0x7e439c | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x118, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x118, 4) | inferred |
| 338 | 0x7e439c | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x118, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x118, 4) | inferred |
| 339 | 0x7e439c | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x118, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x118, 4) | inferred |
| 340 | 0x7e439c | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x118, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x118, 4) | inferred |
| 341 | 0x7e439c | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x118, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x118, 4) | inferred |
| 342 | 0x7e439c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x118, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x118, 4) | inferred |
| 343 | 0x7e439c | (unique, 0x10000245, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000245, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 344 | 0x7e439c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000245, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000245, 8), (const, 0x8, 8) | inferred |
| 345 | 0x7e43a4 | (register, 0x4000, 8) = (ram, 0x321610, 8)((unique, 0x1000016d, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x321610, 8), (unique, 0x1000016d, 8), (unique, 0x23700, 8) | inferred |
| 346 | 0x7e43a4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x11c, 4) | inferred |
| 347 | 0x7e43a4 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x11c, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x11c, 4) | inferred |
| 348 | 0x7e43a4 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x11c, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x11c, 4) | inferred |
| 349 | 0x7e43a4 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x11c, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x11c, 4) | inferred |
| 350 | 0x7e43a4 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x11c, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x11c, 4) | inferred |
| 351 | 0x7e43a4 | (ram, 0xdfbb48, 8) = indirect((unique, 0x1000037d, 8), (const, 0x11c, 4)) | (ram, 0xdfbb48, 8) | (unique, 0x1000037d, 8), (const, 0x11c, 4) | inferred |
| 352 | 0x7e43a4 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x11c, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x11c, 4) | inferred |
| 353 | 0x7e43a4 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x11c, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x11c, 4) | inferred |
| 354 | 0x7e43a4 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x11c, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x11c, 4) | inferred |
| 355 | 0x7e43a4 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x11c, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x11c, 4) | inferred |
| 356 | 0x7e43a4 | (unique, 0x1000016d, 8) = copy((const, 0x864e36, 8)) | (unique, 0x1000016d, 8) | (const, 0x864e36, 8) | inferred |
| 357 | 0x7e43a4 | (unique, 0x1000037d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8) | inferred |
| 358 | 0x7e43b8 | (ram, 0x322000, 8)((stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)) |  | (ram, 0x322000, 8), (stack, 0xffffffffffffffc4, 4), (const, 0x2, 4) | inferred |
| 359 | 0x7e43b8 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x124, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x124, 4) | inferred |
| 360 | 0x7e43b8 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x124, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x124, 4) | inferred |
| 361 | 0x7e43b8 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x124, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x124, 4) | inferred |
| 362 | 0x7e43b8 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x124, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x124, 4) | inferred |
| 363 | 0x7e43b8 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x124, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x124, 4) | inferred |
| 364 | 0x7e43b8 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x124, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x124, 4) | inferred |
| 365 | 0x7e43b8 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x124, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x124, 4) | inferred |
| 366 | 0x7e43b8 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x124, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x124, 4) | inferred |
| 367 | 0x7e43b8 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x124, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x124, 4) | inferred |
| 368 | 0x7e43c0 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 369 | 0x7e43c0 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x128, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x128, 4) | inferred |
| 370 | 0x7e43c0 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x128, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x128, 4) | inferred |
| 371 | 0x7e43c0 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x128, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x128, 4) | inferred |
| 372 | 0x7e43c0 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x128, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x128, 4) | inferred |
| 373 | 0x7e43c0 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x128, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x128, 4) | inferred |
| 374 | 0x7e43c0 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x128, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x128, 4) | inferred |
| 375 | 0x7e43c0 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x128, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x128, 4) | inferred |
| 376 | 0x7e43c0 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x128, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x128, 4) | inferred |
| 377 | 0x7e43c0 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x128, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x128, 4) | inferred |
| 378 | 0x7e43c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000255, 8) | exact |
| 379 | 0x7e43c4 | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 380 | 0x7e43cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x7e43cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 382 | 0x7e43d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 383 | 0x7e43d0 | (unique, 0x10000405, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000405, 8) | (register, 0x4000, 4) | inferred |
| 384 | 0x7e43d0 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x130, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x130, 4) | inferred |
| 385 | 0x7e43d0 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x130, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x130, 4) | inferred |
| 386 | 0x7e43d0 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x130, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x130, 4) | inferred |
| 387 | 0x7e43d0 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x130, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x130, 4) | inferred |
| 388 | 0x7e43d0 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x130, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x130, 4) | inferred |
| 389 | 0x7e43d0 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x130, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x130, 4) | inferred |
| 390 | 0x7e43d0 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x130, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x130, 4) | inferred |
| 391 | 0x7e43d0 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x130, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x130, 4) | inferred |
| 392 | 0x7e43d0 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x130, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x130, 4) | inferred |
| 393 | 0x7e43d0 | (register, 0x4000, 8) = cast((unique, 0x10000405, 8)) | (register, 0x4000, 8) | (unique, 0x10000405, 8) | inferred |
| 394 | 0x7e43dc | (ram, 0x3314b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3314b0, 8), (register, 0x4000, 8) | inferred |
| 395 | 0x7e43dc | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x134, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x134, 4) | inferred |
| 396 | 0x7e43dc | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x134, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x134, 4) | inferred |
| 397 | 0x7e43dc | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x134, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x134, 4) | inferred |
| 398 | 0x7e43dc | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x134, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x134, 4) | inferred |
| 399 | 0x7e43dc | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x134, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x134, 4) | inferred |
| 400 | 0x7e43dc | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x134, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x134, 4) | inferred |
| 401 | 0x7e43dc | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x134, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x134, 4) | inferred |
| 402 | 0x7e43dc | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x134, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x134, 4) | inferred |
| 403 | 0x7e43dc | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x134, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x134, 4) | inferred |
| 404 | 0x7e43e0 | (register, 0x4000, 8) = (ram, 0x31df50, 8)() | (register, 0x4000, 8) | (ram, 0x31df50, 8) | inferred |
| 405 | 0x7e43e0 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x136, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x136, 4) | inferred |
| 406 | 0x7e43e0 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x136, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x136, 4) | inferred |
| 407 | 0x7e43e0 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x136, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x136, 4) | inferred |
| 408 | 0x7e43e0 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x136, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x136, 4) | inferred |
| 409 | 0x7e43e0 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x136, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x136, 4) | inferred |
| 410 | 0x7e43e0 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x136, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x136, 4) | inferred |
| 411 | 0x7e43e0 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x136, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x136, 4) | inferred |
| 412 | 0x7e43e0 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x136, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x136, 4) | inferred |
| 413 | 0x7e43e0 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x136, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x136, 4) | inferred |
| 414 | 0x7e43e4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x7e43e4 | (unique, 0x1000025d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x7e43e4 | (unique, 0x10000335, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 417 | 0x7e43e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x8, 8) | inferred |
| 418 | 0x7e43f0 | (ram, 0x324900, 8)((register, 0x4098, 8)) |  | (ram, 0x324900, 8), (register, 0x4098, 8) | inferred |
| 419 | 0x7e43f0 | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x13c, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x13c, 4) | inferred |
| 420 | 0x7e43f0 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x13c, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x13c, 4) | inferred |
| 421 | 0x7e43f0 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x13c, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x13c, 4) | inferred |
| 422 | 0x7e43f0 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x13c, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x13c, 4) | inferred |
| 423 | 0x7e43f0 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x13c, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x13c, 4) | inferred |
| 424 | 0x7e43f0 | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x13c, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x13c, 4) | inferred |
| 425 | 0x7e43f0 | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x13c, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x13c, 4) | inferred |
| 426 | 0x7e43f0 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x13c, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x13c, 4) | inferred |
| 427 | 0x7e43f0 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x13c, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x13c, 4) | inferred |
| 428 | 0x7e43fc | (ram, 0x31ae20, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x31ae20, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 429 | 0x7e43fc | (ram, 0xdfbb28, 8) = indirect((ram, 0xdfbb28, 8), (const, 0x140, 4)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8), (const, 0x140, 4) | inferred |
| 430 | 0x7e43fc | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x140, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x140, 4) | inferred |
| 431 | 0x7e43fc | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x140, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x140, 4) | inferred |
| 432 | 0x7e43fc | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x140, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x140, 4) | inferred |
| 433 | 0x7e43fc | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x140, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x140, 4) | inferred |
| 434 | 0x7e43fc | (ram, 0xdfbb50, 8) = indirect((ram, 0xdfbb50, 8), (const, 0x140, 4)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8), (const, 0x140, 4) | inferred |
| 435 | 0x7e43fc | (ram, 0xdfbb58, 8) = indirect((ram, 0xdfbb58, 8), (const, 0x140, 4)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8), (const, 0x140, 4) | inferred |
| 436 | 0x7e43fc | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x140, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x140, 4) | inferred |
| 437 | 0x7e43fc | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x140, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x140, 4) | inferred |
| 438 | 0x7e4400 | *((unique, 0xc200, 8)) = (register, 0x4098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8) | exact |
| 439 | 0x7e4400 | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x142, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x142, 4) | inferred |
| 440 | 0x7e4400 | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x142, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x142, 4) | inferred |
| 441 | 0x7e4400 | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x142, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x142, 4) | inferred |
| 442 | 0x7e4400 | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x142, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x142, 4) | inferred |
| 443 | 0x7e4400 | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x142, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x142, 4) | inferred |
| 444 | 0x7e4400 | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x142, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x142, 4) | inferred |
| 445 | 0x7e4400 | (unique, 0x1000026d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 446 | 0x7e4400 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x8, 8) | inferred |
| 447 | 0x7e440c | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 448 | 0x7e440c | (ram, 0xdfbb28, 8) = indirect((unique, 0x1000036d, 8), (const, 0x14c, 4)) | (ram, 0xdfbb28, 8) | (unique, 0x1000036d, 8), (const, 0x14c, 4) | inferred |
| 449 | 0x7e440c | (ram, 0xdfbb30, 8) = indirect((ram, 0xdfbb30, 8), (const, 0x14c, 4)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8), (const, 0x14c, 4) | inferred |
| 450 | 0x7e440c | (ram, 0xdfbb38, 8) = indirect((ram, 0xdfbb38, 8), (const, 0x14c, 4)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8), (const, 0x14c, 4) | inferred |
| 451 | 0x7e440c | (ram, 0xdfbb40, 8) = indirect((ram, 0xdfbb40, 8), (const, 0x14c, 4)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8), (const, 0x14c, 4) | inferred |
| 452 | 0x7e440c | (ram, 0xdfbb48, 8) = indirect((ram, 0xdfbb48, 8), (const, 0x14c, 4)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8), (const, 0x14c, 4) | inferred |
| 453 | 0x7e440c | (ram, 0xdfbb50, 8) = indirect((unique, 0x10000385, 8), (const, 0x14c, 4)) | (ram, 0xdfbb50, 8) | (unique, 0x10000385, 8), (const, 0x14c, 4) | inferred |
| 454 | 0x7e440c | (ram, 0xdfbb58, 8) = indirect((unique, 0x1000038d, 8), (const, 0x14c, 4)) | (ram, 0xdfbb58, 8) | (unique, 0x1000038d, 8), (const, 0x14c, 4) | inferred |
| 455 | 0x7e440c | (ram, 0xdfd260, 4) = indirect((ram, 0xdfd260, 4), (const, 0x14c, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4), (const, 0x14c, 4) | inferred |
| 456 | 0x7e440c | (ram, 0xdfd268, 4) = indirect((ram, 0xdfd268, 4), (const, 0x14c, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4), (const, 0x14c, 4) | inferred |
| 457 | 0x7e440c | (unique, 0x1000036d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8) | inferred |
| 458 | 0x7e440c | (unique, 0x10000385, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000385, 8) | (register, 0x4000, 8) | inferred |
| 459 | 0x7e440c | (unique, 0x1000038d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000038d, 8) | (register, 0x4000, 8) | inferred |
| 460 | 0x7e4420 | return  |  | (const, 0x0, 8) | inferred |
| 461 | 0x7e4420 | (ram, 0xdfbb28, 8) = copy((ram, 0xdfbb28, 8)) | (ram, 0xdfbb28, 8) | (ram, 0xdfbb28, 8) | inferred |
| 462 | 0x7e4420 | (ram, 0xdfbb30, 8) = copy((ram, 0xdfbb30, 8)) | (ram, 0xdfbb30, 8) | (ram, 0xdfbb30, 8) | inferred |
| 463 | 0x7e4420 | (ram, 0xdfbb38, 8) = copy((ram, 0xdfbb38, 8)) | (ram, 0xdfbb38, 8) | (ram, 0xdfbb38, 8) | inferred |
| 464 | 0x7e4420 | (ram, 0xdfbb40, 8) = copy((ram, 0xdfbb40, 8)) | (ram, 0xdfbb40, 8) | (ram, 0xdfbb40, 8) | inferred |
| 465 | 0x7e4420 | (ram, 0xdfbb48, 8) = copy((ram, 0xdfbb48, 8)) | (ram, 0xdfbb48, 8) | (ram, 0xdfbb48, 8) | inferred |
| 466 | 0x7e4420 | (ram, 0xdfbb50, 8) = copy((ram, 0xdfbb50, 8)) | (ram, 0xdfbb50, 8) | (ram, 0xdfbb50, 8) | inferred |
| 467 | 0x7e4420 | (ram, 0xdfbb58, 8) = copy((ram, 0xdfbb58, 8)) | (ram, 0xdfbb58, 8) | (ram, 0xdfbb58, 8) | inferred |
| 468 | 0x7e4420 | (ram, 0xdfd260, 4) = copy((ram, 0xdfd260, 4)) | (ram, 0xdfd260, 4) | (ram, 0xdfd260, 4) | inferred |
| 469 | 0x7e4420 | (ram, 0xdfd268, 4) = copy((ram, 0xdfd268, 4)) | (ram, 0xdfd268, 4) | (ram, 0xdfd268, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e41dc\n0x7e4210"]
    BB1["Block 1\n0x7e4214\n0x7e4244"]
    BB2["Block 2\n0x7e4248\n0x7e4420"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e41dc | 0x7e4210 | 0 | 1 |
| 1 | 0x7e4214 | 0x7e4244 | 2 | 2 |
| 2 | 0x7e4248 | 0x7e4420 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7e41dc\n0x7e4213"]
    BB1["Block 1\n0x7e4214\n0x7e4247"]
    BB2["Block 2\n0x7e4248\n0x7e4423"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7e41dc | 0x7e4213 | 14 |
| 1 | 0x7e4214 | 0x7e4247 | 13 |
| 2 | 0x7e4248 | 0x7e4423 | 119 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000395, 8) |
| global_write | addr: (unique, 0x1000039d, 8) |
| global_write | addr: (unique, 0x100003a5, 8) |
| global_write | addr: (unique, 0x1000034d, 8) |
| global_write | addr: (unique, 0x100003b5, 8) |
| global_write | addr: (unique, 0x100003bd, 8) |
| global_write | addr: (unique, 0x100003c5, 8) |
| global_write | addr: (unique, 0x100003cd, 8) |
| global_write | addr: (unique, 0x100003d5, 8) |
| global_write | addr: (unique, 0x100003dd, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x100003e5, 8) |
| global_write | addr: (unique, 0x100003ed, 8) |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x3259f0, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3314b0, 8) |
| call_arg | callee: (ram, 0x31df50, 8) |
| call_arg | callee: (ram, 0x324900, 8) |
| call_arg | callee: (ram, 0x31ae20, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321610, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    FindTxdSlot_callee["FindTxdSlot"]
    Init -->|"call"| FindTxdSlot_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    Init -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Init -->|"call"| SetCurrentTxd_callee
    ChangeDir_callee["ChangeDir"]
    Init -->|"call"| ChangeDir_callee
    GetModelInfo_callee["GetModelInfo"]
    Init -->|"call"| GetModelInfo_callee
    RequestModel_callee["RequestModel"]
    Init -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    Init -->|"call"| LoadAllRequestedModels_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    AddRef_callee["AddRef"]
    Init -->|"call"| AddRef_callee
    RpClumpCreate_callee["RpClumpCreate"]
    Init -->|"call"| RpClumpCreate_callee
    RwFrameSetIdentity_callee["RwFrameSetIdentity"]
    Init -->|"call"| RwFrameSetIdentity_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    Init -->|"call"| RpClumpAddAtomic_callee
    GetModelInfo_callee["GetModelInfo"]
    Init -->|"call"| GetModelInfo_callee
    RequestModel_callee["RequestModel"]
    Init -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    Init -->|"call"| LoadAllRequestedModels_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    AddRef_callee["AddRef"]
    Init -->|"call"| AddRef_callee
    RpClumpCreate_callee["RpClumpCreate"]
    Init -->|"call"| RpClumpCreate_callee
    RwFrameSetIdentity_callee["RwFrameSetIdentity"]
    Init -->|"call"| RwFrameSetIdentity_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    Init -->|"call"| RpClumpAddAtomic_callee
    GetModelInfo_callee["GetModelInfo"]
    Init -->|"call"| GetModelInfo_callee
    RequestModel_callee["RequestModel"]
    Init -->|"call"| RequestModel_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    Init -->|"call"| LoadAllRequestedModels_callee
    None_callee[""]
    Init --->|"indirect"| None_callee
    AddRef_callee["AddRef"]
    Init -->|"call"| AddRef_callee
    RpClumpCreate_callee["RpClumpCreate"]
    Init -->|"call"| RpClumpCreate_callee
    RwFrameSetIdentity_callee["RwFrameSetIdentity"]
    Init -->|"call"| RwFrameSetIdentity_callee
    RpClumpAddAtomic_callee["RpClumpAddAtomic"]
    Init -->|"call"| RpClumpAddAtomic_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Init -->|"call"| PopCurrentTxd_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CSpecialFX` | `0x7e3f64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7e4294` | No | Yes | FindTxdSlot |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7e429c` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7e42a8` | No | Yes | SetCurrentTxd |
| `ChangeDir` | `CFileMgr` | `0x3259f0` | `0x7e42b4` | No | Yes | ChangeDir |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x7e42c4` | No | Yes | GetModelInfo |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7e42d8` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x7e42e0` | No | Yes | LoadAllRequestedModels |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7e42f0` | Yes | No |  |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x7e42fc` | No | Yes | AddRef |
| `RpClumpCreate` | `—` | `0x31df50` | `0x7e4300` | No | Yes | RpClumpCreate |
| `RwFrameSetIdentity` | `—` | `0x324900` | `0x7e4310` | No | Yes | RwFrameSetIdentity |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x7e431c` | No | Yes | RpClumpAddAtomic |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x7e4334` | No | Yes | GetModelInfo |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7e4348` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x7e4350` | No | Yes | LoadAllRequestedModels |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7e4360` | Yes | No |  |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x7e436c` | No | Yes | AddRef |
| `RpClumpCreate` | `—` | `0x31df50` | `0x7e4370` | No | Yes | RpClumpCreate |
| `RwFrameSetIdentity` | `—` | `0x324900` | `0x7e4380` | No | Yes | RwFrameSetIdentity |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x7e438c` | No | Yes | RpClumpAddAtomic |
| `GetModelInfo` | `CModelInfo` | `0x321610` | `0x7e43a4` | No | Yes | GetModelInfo |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7e43b8` | No | Yes | RequestModel |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x7e43c0` | No | Yes | LoadAllRequestedModels |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7e43d0` | Yes | No |  |
| `AddRef` | `CBaseModelInfo` | `0x3314b0` | `0x7e43dc` | No | Yes | AddRef |
| `RpClumpCreate` | `—` | `0x31df50` | `0x7e43e0` | No | Yes | RpClumpCreate |
| `RwFrameSetIdentity` | `—` | `0x324900` | `0x7e43f0` | No | Yes | RwFrameSetIdentity |
| `RpClumpAddAtomic` | `—` | `0x31ae20` | `0x7e43fc` | No | Yes | RpClumpAddAtomic |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7e440c` | No | Yes | PopCurrentTxd |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886b90` | — | — | INDIRECTION | No | Yes |
| `0x90c1c0` | — | — | DATA | No | Yes |
| `0x7e4060` | CSpecialFX::Init | CSpecialFX | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | C3dMarkers::Init | C3dMarkers | DATA | Yes | Yes |

## Class Context: `C3dMarkers`

```mermaid
classDiagram
    class C3dMarkers {
        undefined ?
        User3dMarkerDelete()
        LoadUser3dMarkers()
        PlaceMarkerCone()
        SaveUser3dMarkers()
        ForceRender()
    }
    note "No inheritance relations found"
```

